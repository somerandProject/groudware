package j$.util.stream;

import j$.util.Spliterator;
import j$.util.stream.Node;

final class MatchOps$MatchTask extends AbstractShortCircuitTask {
    private final MatchOps$MatchOp op;

    MatchOps$MatchTask(MatchOps$MatchOp matchOps$MatchOp, Node.CC cc, Spliterator spliterator) {
        super(cc, spliterator);
        this.op = matchOps$MatchOp;
    }

    MatchOps$MatchTask(MatchOps$MatchTask matchOps$MatchTask, Spliterator spliterator) {
        super(matchOps$MatchTask, spliterator);
        this.op = matchOps$MatchTask.op;
    }

    @Override
    protected Object doLeaf() {
        boolean z;
        Node.CC cc = this.helper;
        MatchOps$BooleanTerminalSink matchOps$BooleanTerminalSink = (MatchOps$BooleanTerminalSink) this.op.sinkSupplier.get();
        cc.wrapAndCopyInto(matchOps$BooleanTerminalSink, this.spliterator);
        boolean z2 = matchOps$BooleanTerminalSink.value;
        z = this.op.matchKind.shortCircuitResult;
        if (z2 != z) {
            return null;
        }
        shortCircuit(Boolean.valueOf(z2));
        return null;
    }

    @Override
    protected Object getEmptyResult() {
        boolean z;
        z = this.op.matchKind.shortCircuitResult;
        return Boolean.valueOf(!z);
    }

    @Override
    protected AbstractTask makeChild(Spliterator spliterator) {
        return new MatchOps$MatchTask(this, spliterator);
    }
}
