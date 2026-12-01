package j$.util.stream;

import j$.util.Spliterator;
import j$.util.stream.Node;
import java.util.Objects;

abstract class ReduceOps$ReduceOp implements TerminalOp {
    private final int inputShape;

    ReduceOps$ReduceOp(int i) {
        this.inputShape = i;
    }

    @Override
    public Object evaluateParallel(Node.CC cc, Spliterator spliterator) {
        return ((ReduceOps$AccumulatingSink) new ReduceOps$ReduceTask(this, cc, spliterator).invoke()).get();
    }

    @Override
    public Object evaluateSequential(Node.CC cc, Spliterator spliterator) {
        ReduceOps$AccumulatingSink makeSink = makeSink();
        AbstractPipeline abstractPipeline = (AbstractPipeline) cc;
        Objects.requireNonNull(makeSink);
        abstractPipeline.copyInto(abstractPipeline.wrapSink(makeSink), spliterator);
        return makeSink.get();
    }

    @Override
    public int getOpFlags() {
        return 0;
    }

    public abstract ReduceOps$AccumulatingSink makeSink();
}
