package j$.util.function;

import j$.util.function.BiFunction;
import j$.util.function.Predicate;
import java.util.Comparator;

public final class Predicate$$ExternalSyntheticLambda1 implements BinaryOperator, Predicate {
    public final int $r8$classId;
    public final Object f$0;

    public Predicate$$ExternalSyntheticLambda1(Object obj, int i) {
        this.$r8$classId = i;
        this.f$0 = obj;
    }

    @Override
    public Predicate and(Predicate predicate) {
        return Predicate.CC.$default$and(this, predicate);
    }

    @Override
    public BiFunction andThen(Function function) {
        switch (this.$r8$classId) {
        }
        return BiFunction.CC.$default$andThen(this, function);
    }

    @Override
    public Object apply(Object obj, Object obj2) {
        switch (this.$r8$classId) {
            case 1:
                if (((Comparator) this.f$0).compare(obj, obj2) < 0) {
                    break;
                }
                break;
            default:
                if (((Comparator) this.f$0).compare(obj, obj2) > 0) {
                    break;
                }
                break;
        }
        return obj2;
    }

    @Override
    public Predicate negate() {
        return Predicate.CC.$default$negate(this);
    }

    @Override
    public Predicate or(Predicate predicate) {
        return Predicate.CC.$default$or(this, predicate);
    }

    @Override
    public boolean test(Object obj) {
        return !((Predicate) this.f$0).test(obj);
    }
}
