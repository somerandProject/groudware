package cz.acrobits.libsoftphone.badge;

import j$.util.function.Supplier;
import java.util.Objects;

public final class BadgeServiceMock$$ExternalSyntheticBackport0 {
    public static Object m(Object obj, Supplier supplier) {
        if (obj != null) {
            return obj;
        }
        Objects.requireNonNull(supplier, "supplier");
        Object obj2 = supplier.get();
        Objects.requireNonNull(obj2, "supplier.get()");
        return obj2;
    }
}
