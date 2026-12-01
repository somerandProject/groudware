package j$.util.stream;

import j$.util.Spliterator;
import j$.util.function.BinaryOperator;
import j$.util.function.IntFunction;
import j$.util.function.LongFunction;
import j$.util.stream.Node;
import java.util.concurrent.CountedCompleter;

class Nodes$CollectorTask extends AbstractTask {
    protected final LongFunction builderFactory;
    protected final BinaryOperator concFactory;
    protected final Node.CC helper;

    final class OfInt extends Nodes$CollectorTask {
        public static final int $r8$clinit = 0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public OfInt(Node.CC cc, Spliterator spliterator, int i) {
            super(cc, spliterator, FindOps$$ExternalSyntheticLambda2.INSTANCE$8, DistinctOps$1$$ExternalSyntheticLambda3.INSTANCE$2);
            if (i == 1) {
                super(cc, spliterator, FindOps$$ExternalSyntheticLambda1.INSTANCE$12, Collectors$$ExternalSyntheticLambda82.INSTANCE$3);
            } else if (i != 2) {
            } else {
                super(cc, spliterator, FindOps$$ExternalSyntheticLambda3.INSTANCE$5, SliceOps$$ExternalSyntheticLambda0.INSTANCE$3);
            }
        }

        public OfInt(Node.CC cc, IntFunction intFunction, Spliterator spliterator) {
            super(cc, spliterator, new Collectors$$ExternalSyntheticLambda26(intFunction, 4), SliceOps$2$$ExternalSyntheticLambda0.INSTANCE$3);
        }
    }

    Nodes$CollectorTask(Node.CC cc, Spliterator spliterator, LongFunction longFunction, BinaryOperator binaryOperator) {
        super(cc, spliterator);
        this.helper = cc;
        this.builderFactory = longFunction;
        this.concFactory = binaryOperator;
    }

    Nodes$CollectorTask(Nodes$CollectorTask nodes$CollectorTask, Spliterator spliterator) {
        super(nodes$CollectorTask, spliterator);
        this.helper = nodes$CollectorTask.helper;
        this.builderFactory = nodes$CollectorTask.builderFactory;
        this.concFactory = nodes$CollectorTask.concFactory;
    }

    @Override
    protected Object doLeaf() {
        Node.Builder builder = (Node.Builder) this.builderFactory.apply(this.helper.exactOutputSizeIfKnown(this.spliterator));
        this.helper.wrapAndCopyInto(builder, this.spliterator);
        return builder.build();
    }

    @Override
    protected AbstractTask makeChild(Spliterator spliterator) {
        return new Nodes$CollectorTask(this, spliterator);
    }

    @Override
    public void onCompletion(CountedCompleter countedCompleter) {
        if (!isLeaf()) {
            setLocalResult((Node) this.concFactory.apply((Node) ((Nodes$CollectorTask) this.leftChild).getLocalResult(), (Node) ((Nodes$CollectorTask) this.rightChild).getLocalResult()));
        }
        this.spliterator = null;
        this.rightChild = null;
        this.leftChild = null;
    }
}
