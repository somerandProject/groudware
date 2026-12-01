package j$.util.stream;

import j$.util.function.IntPredicate$VivifiedWrapper;
import j$.util.stream.Node;
import j$.util.stream.Sink;

class MatchOps$2MatchSink extends MatchOps$BooleanTerminalSink implements Sink.OfInt {
    final MatchOps$MatchKind val$matchKind;
    final IntPredicate$VivifiedWrapper val$predicate;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    MatchOps$2MatchSink(MatchOps$MatchKind matchOps$MatchKind, IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper) {
        super(matchOps$MatchKind);
        this.val$matchKind = matchOps$MatchKind;
        this.val$predicate = intPredicate$VivifiedWrapper;
    }

    @Override
    public void accept(int i) {
        boolean z;
        boolean z2;
        if (this.stop) {
            return;
        }
        boolean test = this.val$predicate.test(i);
        z = this.val$matchKind.stopOnPredicateMatches;
        if (test == z) {
            this.stop = true;
            z2 = this.val$matchKind.shortCircuitResult;
            this.value = z2;
        }
    }

    @Override
    public void accept(Integer num) {
        Node.CC.$default$accept(this, num);
    }
}
