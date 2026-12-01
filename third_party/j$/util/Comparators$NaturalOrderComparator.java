package j$.util;

import j$.util.Comparator;
import j$.util.function.Function;
import j$.util.function.ToDoubleFunction;
import j$.util.function.ToIntFunction;
import j$.util.function.ToLongFunction;
import java.util.Collections;

enum Comparators$NaturalOrderComparator implements java.util.Comparator, Comparator {
    INSTANCE;

    @Override
    public int compare(Object obj, Object obj2) {
        return ((Comparable) obj).compareTo((Comparable) obj2);
    }

    @Override
    public java.util.Comparator reversed() {
        return Collections.reverseOrder();
    }

    @Override
    public java.util.Comparator thenComparing(Function function) {
        java.util.Comparator thenComparing;
        thenComparing = Objects.thenComparing(this, Comparator.CC.comparing(function));
        return thenComparing;
    }

    @Override
    public java.util.Comparator thenComparing(Function function, java.util.Comparator comparator) {
        return Comparator.CC.$default$thenComparing(this, function, comparator);
    }

    @Override
    public java.util.Comparator thenComparing(java.util.Comparator comparator) {
        return Comparator.CC.$default$thenComparing(this, comparator);
    }

    @Override
    public java.util.Comparator thenComparing(java.util.function.Function function) {
        java.util.Comparator thenComparing;
        thenComparing = Objects.thenComparing(this, Comparator.CC.comparing(Function.VivifiedWrapper.convert(function)));
        return thenComparing;
    }

    @Override
    public java.util.Comparator thenComparingDouble(ToDoubleFunction toDoubleFunction) {
        return Comparator.CC.$default$thenComparingDouble(this, toDoubleFunction);
    }

    @Override
    public java.util.Comparator thenComparingDouble(java.util.function.ToDoubleFunction toDoubleFunction) {
        return Comparator.CC.$default$thenComparingDouble(this, ToDoubleFunction.VivifiedWrapper.convert(toDoubleFunction));
    }

    @Override
    public java.util.Comparator thenComparingInt(ToIntFunction toIntFunction) {
        return Comparator.CC.$default$thenComparingInt(this, toIntFunction);
    }

    @Override
    public java.util.Comparator thenComparingInt(java.util.function.ToIntFunction toIntFunction) {
        return Comparator.CC.$default$thenComparingInt(this, ToIntFunction.VivifiedWrapper.convert(toIntFunction));
    }

    @Override
    public java.util.Comparator thenComparingLong(ToLongFunction toLongFunction) {
        java.util.Comparator thenComparing;
        thenComparing = Objects.thenComparing(this, Comparator.CC.comparingLong(toLongFunction));
        return thenComparing;
    }

    @Override
    public java.util.Comparator thenComparingLong(java.util.function.ToLongFunction toLongFunction) {
        java.util.Comparator thenComparing;
        thenComparing = Objects.thenComparing(this, Comparator.CC.comparingLong(ToLongFunction.VivifiedWrapper.convert(toLongFunction)));
        return thenComparing;
    }

    @Override
    public java.util.Comparator thenComparing(java.util.function.Function function, java.util.Comparator comparator) {
        return Comparator.CC.$default$thenComparing(this, Function.VivifiedWrapper.convert(function), comparator);
    }
}
