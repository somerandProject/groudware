package j$.util.function;

import j$.util.function.Predicate;

public final class Predicate$$ExternalSyntheticLambda2 implements Predicate {
    public final int $r8$classId;
    public final Predicate f$0;
    public final Predicate f$1;

    public Predicate$$ExternalSyntheticLambda2(Predicate predicate, Predicate predicate2, int i) {
        this.$r8$classId = i;
        this.f$0 = predicate;
        this.f$1 = predicate2;
    }

    @Override
    public Predicate and(Predicate predicate) {
        switch (this.$r8$classId) {
        }
        return Predicate.CC.$default$and(this, predicate);
    }

    @Override
    public Predicate negate() {
        switch (this.$r8$classId) {
        }
        return Predicate.CC.$default$negate(this);
    }

    @Override
    public Predicate or(Predicate predicate) {
        switch (this.$r8$classId) {
        }
        return Predicate.CC.$default$or(this, predicate);
    }

    @Override
    public final boolean test(Object obj) {
        switch (this.$r8$classId) {
            case 0:
                Predicate predicate = this.f$0;
                Predicate predicate2 = this.f$1;
                if (!predicate.test(obj) || !predicate2.test(obj)) {
                    break;
                }
                break;
            default:
                Predicate predicate3 = this.f$0;
                Predicate predicate4 = this.f$1;
                if (!predicate3.test(obj) && !predicate4.test(obj)) {
                    break;
                }
                break;
        }
        return false;
    }
}
