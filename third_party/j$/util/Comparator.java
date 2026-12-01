package j$.util;

import j$.util.function.Function;
import j$.util.function.ToDoubleFunction;
import j$.util.function.ToIntFunction;
import j$.util.function.ToLongFunction;

public interface Comparator<T> {
    int compare(T t, T t2);

    boolean equals(Object obj);

    java.util.Comparator<T> reversed();

    <U extends Comparable<? super U>> java.util.Comparator<T> thenComparing(Function<? super T, ? extends U> function);

    <U> java.util.Comparator<T> thenComparing(Function<? super T, ? extends U> function, java.util.Comparator<? super U> comparator);

    java.util.Comparator<T> thenComparing(java.util.Comparator<? super T> comparator);

    java.util.Comparator<T> thenComparingDouble(ToDoubleFunction<? super T> toDoubleFunction);

    java.util.Comparator<T> thenComparingInt(ToIntFunction<? super T> toIntFunction);

    java.util.Comparator<T> thenComparingLong(ToLongFunction<? super T> toLongFunction);

    public final class CC<T> {
        public static java.util.Comparator $default$thenComparing(java.util.Comparator comparator, Function function, java.util.Comparator comparator2) {
            java.util.Objects.requireNonNull(function);
            java.util.Objects.requireNonNull(comparator2);
            return Objects.thenComparing(comparator, new Comparator$$ExternalSyntheticLambda0(comparator2, function, 1));
        }

        public static java.util.Comparator $default$thenComparingDouble(java.util.Comparator comparator, ToDoubleFunction toDoubleFunction) {
            java.util.Objects.requireNonNull(toDoubleFunction);
            return Objects.thenComparing(comparator, new Comparator$$ExternalSyntheticLambda2(toDoubleFunction, 1));
        }

        public static java.util.Comparator $default$thenComparingInt(java.util.Comparator comparator, ToIntFunction toIntFunction) {
            java.util.Objects.requireNonNull(toIntFunction);
            return Objects.thenComparing(comparator, new Comparator$$ExternalSyntheticLambda2(toIntFunction, 2));
        }

        public static <T, U extends Comparable<? super U>> java.util.Comparator<T> comparing(Function<? super T, ? extends U> function) {
            java.util.Objects.requireNonNull(function);
            return new Comparator$$ExternalSyntheticLambda2(function, 0);
        }

        public static <T> java.util.Comparator<T> comparingLong(ToLongFunction<? super T> toLongFunction) {
            java.util.Objects.requireNonNull(toLongFunction);
            return new Comparator$$ExternalSyntheticLambda2(toLongFunction, 3);
        }

        public static java.util.Comparator naturalOrder() {
            return Comparators$NaturalOrderComparator.INSTANCE;
        }

        public static java.util.Comparator $default$thenComparing(java.util.Comparator comparator, java.util.Comparator comparator2) {
            java.util.Objects.requireNonNull(comparator2);
            return new Comparator$$ExternalSyntheticLambda0(comparator, comparator2, 0);
        }
    }
}
