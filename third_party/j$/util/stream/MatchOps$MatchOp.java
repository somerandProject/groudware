package j$.util.stream;

import j$.util.Spliterator;
import j$.util.function.Supplier;
import j$.util.stream.Node;
import java.util.Objects;

final class MatchOps$MatchOp implements TerminalOp {
    private final int inputShape;
    final MatchOps$MatchKind matchKind;
    final Supplier sinkSupplier;

    MatchOps$MatchOp(int i, MatchOps$MatchKind matchOps$MatchKind, Supplier supplier) {
        this.inputShape = i;
        this.matchKind = matchOps$MatchKind;
        this.sinkSupplier = supplier;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override
    public Object evaluateParallel(Node.CC cc, Spliterator spliterator) {
        return (Boolean) new MatchOps$MatchTask(this, cc, spliterator).invoke();
    }

    @Override
    public Object evaluateSequential(Node.CC cc, Spliterator spliterator) {
        MatchOps$BooleanTerminalSink matchOps$BooleanTerminalSink = (MatchOps$BooleanTerminalSink) this.sinkSupplier.get();
        AbstractPipeline abstractPipeline = (AbstractPipeline) cc;
        Objects.requireNonNull(matchOps$BooleanTerminalSink);
        abstractPipeline.copyInto(abstractPipeline.wrapSink(matchOps$BooleanTerminalSink), spliterator);
        return Boolean.valueOf(matchOps$BooleanTerminalSink.value);
    }

    @Override
    public int getOpFlags() {
        return StreamOpFlag.IS_SHORT_CIRCUIT | StreamOpFlag.NOT_ORDERED;
    }
}
