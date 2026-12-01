package j$.util.stream;

import j$.util.function.IntPredicate$VivifiedWrapper;
import j$.util.stream.Node;
import j$.util.stream.Sink;

class MatchOps$3MatchSink extends MatchOps$BooleanTerminalSink implements Sink.OfLong {
    final MatchOps$MatchKind val$matchKind;
    final IntPredicate$VivifiedWrapper val$predicate;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    MatchOps$3MatchSink(MatchOps$MatchKind matchOps$MatchKind, IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper) {
        super(matchOps$MatchKind);
        this.val$matchKind = matchOps$MatchKind;
        this.val$predicate = intPredicate$VivifiedWrapper;
    }

    @Override
    public void accept(long j) {
        boolean z;
        boolean z2;
        if (this.stop) {
            return;
        }
        boolean test = this.val$predicate.test(j);
        z = this.val$matchKind.stopOnPredicateMatches;
        if (test == z) {
            this.stop = true;
            z2 = this.val$matchKind.shortCircuitResult;
            this.value = z2;
        }
    }

    @Override
    public void accept(Long l) {
        Node.CC.$default$accept(this, l);
    }
}
