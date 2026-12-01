package j$.util;

import j$.util.function.Function;
import java.io.Serializable;

public final class Comparator$$ExternalSyntheticLambda0 implements java.util.Comparator, Serializable {
    public final int $r8$classId;
    public final java.util.Comparator f$0;
    public final Object f$1;

    public Comparator$$ExternalSyntheticLambda0(java.util.Comparator comparator, Object obj, int i) {
        this.$r8$classId = i;
        this.f$0 = comparator;
        this.f$1 = obj;
    }

    @Override
    public final int compare(Object obj, Object obj2) {
        switch (this.$r8$classId) {
            case 0:
                java.util.Comparator comparator = this.f$0;
                java.util.Comparator comparator2 = (java.util.Comparator) this.f$1;
                int compare = comparator.compare(obj, obj2);
                return compare != 0 ? compare : comparator2.compare(obj, obj2);
            default:
                java.util.Comparator comparator3 = this.f$0;
                Function function = (Function) this.f$1;
                return comparator3.compare(function.apply(obj), function.apply(obj2));
        }
    }
}
