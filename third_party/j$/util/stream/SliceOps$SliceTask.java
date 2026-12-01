package j$.util.stream;

import j$.util.Spliterator;
import j$.util.function.IntFunction;
import j$.util.stream.Node;
import java.util.concurrent.CountedCompleter;

final class SliceOps$SliceTask extends AbstractShortCircuitTask {
    private volatile boolean completed;
    private final IntFunction generator;
    private final AbstractPipeline op;
    private final long targetOffset;
    private final long targetSize;
    private long thisNodeSize;

    SliceOps$SliceTask(AbstractPipeline abstractPipeline, Node.CC cc, Spliterator spliterator, IntFunction intFunction, long j, long j2) {
        super(cc, spliterator);
        this.op = abstractPipeline;
        this.generator = intFunction;
        this.targetOffset = j;
        this.targetSize = j2;
    }

    SliceOps$SliceTask(SliceOps$SliceTask sliceOps$SliceTask, Spliterator spliterator) {
        super(sliceOps$SliceTask, spliterator);
        this.op = sliceOps$SliceTask.op;
        this.generator = sliceOps$SliceTask.generator;
        this.targetOffset = sliceOps$SliceTask.targetOffset;
        this.targetSize = sliceOps$SliceTask.targetSize;
    }

    private long completedSize(long j) {
        if (this.completed) {
            return this.thisNodeSize;
        }
        SliceOps$SliceTask sliceOps$SliceTask = (SliceOps$SliceTask) this.leftChild;
        SliceOps$SliceTask sliceOps$SliceTask2 = (SliceOps$SliceTask) this.rightChild;
        if (sliceOps$SliceTask == null || sliceOps$SliceTask2 == null) {
            return this.thisNodeSize;
        }
        long completedSize = sliceOps$SliceTask.completedSize(j);
        return completedSize >= j ? completedSize : completedSize + sliceOps$SliceTask2.completedSize(j);
    }

    @Override
    protected void cancel() {
        this.canceled = true;
        if (this.completed) {
            setLocalResult(getEmptyResult());
        }
    }

    @Override
    protected Object doLeaf() {
        if (isRoot()) {
            Node.Builder makeNodeBuilder = this.op.makeNodeBuilder(StreamOpFlag.SIZED.isPreserved(this.op.sourceOrOpFlags) ? this.op.exactOutputSizeIfKnown(this.spliterator) : -1L, this.generator);
            Sink opWrapSink = this.op.opWrapSink(this.helper.getStreamAndOpFlags(), makeNodeBuilder);
            Node.CC cc = this.helper;
            cc.copyIntoWithCancel(cc.wrapSink(opWrapSink), this.spliterator);
            return makeNodeBuilder.build();
        }
        Node.CC cc2 = this.helper;
        Node.Builder makeNodeBuilder2 = cc2.makeNodeBuilder(-1L, this.generator);
        cc2.wrapAndCopyInto(makeNodeBuilder2, this.spliterator);
        Node build = makeNodeBuilder2.build();
        this.thisNodeSize = build.count();
        this.completed = true;
        this.spliterator = null;
        return build;
    }

    @Override
    public final Node getEmptyResult() {
        return Node.CC.emptyNode(this.op.getOutputShape$enumunboxing$());
    }

    @Override
    protected AbstractTask makeChild(Spliterator spliterator) {
        return new SliceOps$SliceTask(this, spliterator);
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0065  */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final void onCompletion(CountedCompleter countedCompleter) {
        SliceOps$SliceTask sliceOps$SliceTask;
        Node conc;
        boolean z = true;
        if (!isLeaf()) {
            this.thisNodeSize = ((SliceOps$SliceTask) this.leftChild).thisNodeSize + ((SliceOps$SliceTask) this.rightChild).thisNodeSize;
            if (this.canceled) {
                this.thisNodeSize = 0L;
            } else if (this.thisNodeSize != 0) {
                conc = ((SliceOps$SliceTask) this.leftChild).thisNodeSize == 0 ? (Node) ((SliceOps$SliceTask) this.rightChild).getLocalResult() : Node.CC.conc(this.op.getOutputShape$enumunboxing$(), (Node) ((SliceOps$SliceTask) this.leftChild).getLocalResult(), (Node) ((SliceOps$SliceTask) this.rightChild).getLocalResult());
                Node node = conc;
                if (isRoot()) {
                    node = node.truncate(this.targetOffset, this.targetSize >= 0 ? Math.min(node.count(), this.targetOffset + this.targetSize) : this.thisNodeSize, this.generator);
                }
                setLocalResult(node);
                this.completed = true;
            }
            conc = getEmptyResult();
            Node node2 = conc;
            if (isRoot()) {
            }
            setLocalResult(node2);
            this.completed = true;
        }
        if (this.targetSize >= 0 && !isRoot()) {
            long j = this.targetOffset + this.targetSize;
            long completedSize = this.completed ? this.thisNodeSize : completedSize(j);
            if (completedSize < j) {
                SliceOps$SliceTask sliceOps$SliceTask2 = (SliceOps$SliceTask) getParent();
                SliceOps$SliceTask sliceOps$SliceTask3 = this;
                while (true) {
                    if (sliceOps$SliceTask2 != null) {
                        if (sliceOps$SliceTask3 == sliceOps$SliceTask2.rightChild && (sliceOps$SliceTask = (SliceOps$SliceTask) sliceOps$SliceTask2.leftChild) != null) {
                            completedSize += sliceOps$SliceTask.completedSize(j);
                            if (completedSize >= j) {
                                break;
                            }
                        }
                        sliceOps$SliceTask3 = sliceOps$SliceTask2;
                        sliceOps$SliceTask2 = (SliceOps$SliceTask) sliceOps$SliceTask2.getParent();
                    } else if (completedSize < j) {
                        z = false;
                    }
                }
            }
            if (z) {
                cancelLaterNodes();
            }
        }
        this.spliterator = null;
        this.rightChild = null;
        this.leftChild = null;
    }
}
