package j$.util.stream;

import j$.util.Spliterator;
import j$.util.stream.Node;
import java.util.concurrent.CountedCompleter;

final class ReduceOps$ReduceTask extends AbstractTask {
    private final ReduceOps$ReduceOp op;

    ReduceOps$ReduceTask(ReduceOps$ReduceOp reduceOps$ReduceOp, Node.CC cc, Spliterator spliterator) {
        super(cc, spliterator);
        this.op = reduceOps$ReduceOp;
    }

    ReduceOps$ReduceTask(ReduceOps$ReduceTask reduceOps$ReduceTask, Spliterator spliterator) {
        super(reduceOps$ReduceTask, spliterator);
        this.op = reduceOps$ReduceTask.op;
    }

    @Override
    protected Object doLeaf() {
        Node.CC cc = this.helper;
        ReduceOps$AccumulatingSink makeSink = this.op.makeSink();
        cc.wrapAndCopyInto(makeSink, this.spliterator);
        return makeSink;
    }

    @Override
    protected AbstractTask makeChild(Spliterator spliterator) {
        return new ReduceOps$ReduceTask(this, spliterator);
    }

    @Override
    public void onCompletion(CountedCompleter countedCompleter) {
        if (!isLeaf()) {
            ReduceOps$AccumulatingSink reduceOps$AccumulatingSink = (ReduceOps$AccumulatingSink) ((ReduceOps$ReduceTask) this.leftChild).getLocalResult();
            reduceOps$AccumulatingSink.combine((ReduceOps$AccumulatingSink) ((ReduceOps$ReduceTask) this.rightChild).getLocalResult());
            setLocalResult(reduceOps$AccumulatingSink);
        }
        this.spliterator = null;
        this.rightChild = null;
        this.leftChild = null;
    }
}
