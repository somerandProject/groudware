package cz.acrobits.softphone.call;

import j$.util.Optional;
import j$.util.function.Supplier;
import java.util.Objects;

public final class GuiCallHandler$$ExternalSyntheticBackport0 {
    public static Optional m(Optional optional, Supplier supplier) {
        Objects.requireNonNull(supplier);
        if (optional.isPresent()) {
            return optional;
        }
        Optional optional2 = (Optional) supplier.get();
        Objects.requireNonNull(optional2);
        return optional2;
    }
}
