package j$.util.stream;

import j$.util.concurrent.ConcurrentHashMap;
import j$.util.function.BiConsumer;
import j$.util.function.Consumer;
import j$.util.function.IntPredicate$VivifiedWrapper;
import j$.util.function.Predicate;
import j$.util.function.Supplier;
import java.util.concurrent.atomic.AtomicBoolean;

public final class MatchOps$$ExternalSyntheticLambda0 implements Consumer, Supplier {
    public final int $r8$classId;
    public final Object f$0;
    public final Object f$1;

    public MatchOps$$ExternalSyntheticLambda0(Object obj, Object obj2, int i) {
        this.$r8$classId = i;
        this.f$0 = obj;
        this.f$1 = obj2;
    }

    @Override
    public void accept(Object obj) {
        switch (this.$r8$classId) {
            case 1:
                AtomicBoolean atomicBoolean = (AtomicBoolean) this.f$0;
                ConcurrentHashMap concurrentHashMap = (ConcurrentHashMap) this.f$1;
                int i = DistinctOps$1.$r8$clinit;
                if (obj != null) {
                    concurrentHashMap.putIfAbsent(obj, Boolean.TRUE);
                    break;
                } else {
                    atomicBoolean.set(true);
                    break;
                }
            case 5:
                BiConsumer biConsumer = (BiConsumer) this.f$0;
                Object obj2 = this.f$1;
                int i2 = ReferencePipeline.$r8$clinit;
                biConsumer.accept(obj2, obj);
                break;
            default:
                ((StreamSpliterators$DistinctSpliterator) this.f$0).m1415xb9bff3f1((Consumer) this.f$1, obj);
                break;
        }
    }

    @Override
    public Consumer andThen(Consumer consumer) {
        switch (this.$r8$classId) {
            case 1:
                break;
            case 5:
                break;
        }
        return Consumer.CC.$default$andThen(this, consumer);
    }

    @Override
    public Object get() {
        switch (this.$r8$classId) {
            case 0:
                return new MatchOps$4MatchSink((MatchOps$MatchKind) this.f$0, (IntPredicate$VivifiedWrapper) this.f$1);
            case 1:
            default:
                final MatchOps$MatchKind matchOps$MatchKind = (MatchOps$MatchKind) this.f$0;
                final Predicate predicate = (Predicate) this.f$1;
                return new MatchOps$BooleanTerminalSink(predicate) {
                    final Predicate val$predicate;

                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(MatchOps$MatchKind.this);
                        this.val$predicate = predicate;
                    }

                    @Override
                    public void accept(Object obj) {
                        boolean z;
                        boolean z2;
                        if (this.stop) {
                            return;
                        }
                        boolean test = this.val$predicate.test(obj);
                        z = MatchOps$MatchKind.this.stopOnPredicateMatches;
                        if (test == z) {
                            this.stop = true;
                            z2 = MatchOps$MatchKind.this.shortCircuitResult;
                            this.value = z2;
                        }
                    }
                };
            case 2:
                return new MatchOps$2MatchSink((MatchOps$MatchKind) this.f$0, (IntPredicate$VivifiedWrapper) this.f$1);
            case 3:
                return new MatchOps$3MatchSink((MatchOps$MatchKind) this.f$0, (IntPredicate$VivifiedWrapper) this.f$1);
        }
    }
}
