package j$.util.stream;

import j$.util.function.IntPredicate$VivifiedWrapper;
import j$.util.stream.Node;
import j$.util.stream.Sink;

class MatchOps$4MatchSink extends MatchOps$BooleanTerminalSink implements Sink.OfDouble {
    final MatchOps$MatchKind val$matchKind;
    final IntPredicate$VivifiedWrapper val$predicate;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    MatchOps$4MatchSink(MatchOps$MatchKind matchOps$MatchKind, IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper) {
        super(matchOps$MatchKind);
        this.val$matchKind = matchOps$MatchKind;
        this.val$predicate = intPredicate$VivifiedWrapper;
    }

    @Override
    public void accept(double d) {
        boolean z;
        boolean z2;
        if (this.stop) {
            return;
        }
        boolean test = this.val$predicate.test(d);
        z = this.val$matchKind.stopOnPredicateMatches;
        if (test == z) {
            this.stop = true;
            z2 = this.val$matchKind.shortCircuitResult;
            this.value = z2;
        }
    }

    @Override
    public void accept(Double d) {
        Node.CC.$default$accept(this, d);
    }
}
