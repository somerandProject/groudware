package j$.util.stream;

import j$.util.function.BiConsumer;
import j$.util.function.BinaryOperator;
import j$.util.function.Function;
import j$.util.function.Supplier;
import j$.util.stream.Collector;
import java.util.Collection;
import java.util.Collections;
import java.util.EnumSet;
import java.util.List;
import java.util.Map;
import java.util.Set;

public final class Collectors {
    static final Set CH_ID;
    static final Set CH_NOID;
    static final Set CH_UNORDERED_ID;

    class CollectorImpl implements Collector {
        private final BiConsumer accumulator;
        private final Set characteristics;
        private final BinaryOperator combiner;
        private final Function finisher;
        private final Supplier supplier;

        CollectorImpl(Supplier supplier, BiConsumer biConsumer, BinaryOperator binaryOperator, Function function, Set set) {
            this.supplier = supplier;
            this.accumulator = biConsumer;
            this.combiner = binaryOperator;
            this.finisher = function;
            this.characteristics = set;
        }

        CollectorImpl(Supplier supplier, BiConsumer biConsumer, BinaryOperator binaryOperator, Set set) {
            Set set2 = Collectors.CH_ID;
            Node$$ExternalSyntheticLambda0 node$$ExternalSyntheticLambda0 = Node$$ExternalSyntheticLambda0.INSTANCE$4;
            this.supplier = supplier;
            this.accumulator = biConsumer;
            this.combiner = binaryOperator;
            this.finisher = node$$ExternalSyntheticLambda0;
            this.characteristics = set;
        }

        @Override
        public BiConsumer accumulator() {
            return this.accumulator;
        }

        @Override
        public Set characteristics() {
            return this.characteristics;
        }

        @Override
        public BinaryOperator combiner() {
            return this.combiner;
        }

        @Override
        public Function finisher() {
            return this.finisher;
        }

        @Override
        public Supplier supplier() {
            return this.supplier;
        }
    }

    static {
        Collector.Characteristics characteristics = Collector.Characteristics.CONCURRENT;
        Collector.Characteristics characteristics2 = Collector.Characteristics.UNORDERED;
        Collector.Characteristics characteristics3 = Collector.Characteristics.IDENTITY_FINISH;
        Collections.unmodifiableSet(EnumSet.of(characteristics, characteristics2, characteristics3));
        Collections.unmodifiableSet(EnumSet.of(characteristics, characteristics2));
        CH_ID = Collections.unmodifiableSet(EnumSet.of(characteristics3));
        CH_UNORDERED_ID = Collections.unmodifiableSet(EnumSet.of(characteristics2, characteristics3));
        CH_NOID = Collections.emptySet();
    }

    static double computeFinalSum(double[] dArr) {
        double d = dArr[0] + dArr[1];
        double d2 = dArr[dArr.length - 1];
        return (Double.isNaN(d) && Double.isInfinite(d2)) ? d2 : d;
    }

    public static <T, K, A, D> Collector<T, ?, Map<K, D>> groupingBy(Function<? super T, ? extends K> function, Collector<? super T, A, D> collector) {
        FindOps$$ExternalSyntheticLambda2 findOps$$ExternalSyntheticLambda2 = FindOps$$ExternalSyntheticLambda2.INSTANCE$3;
        Collectors$$ExternalSyntheticLambda4 collectors$$ExternalSyntheticLambda4 = new Collectors$$ExternalSyntheticLambda4(function, collector.supplier(), collector.accumulator(), 2);
        Collectors$$ExternalSyntheticLambda26 collectors$$ExternalSyntheticLambda26 = new Collectors$$ExternalSyntheticLambda26(collector.combiner(), 0);
        return collector.characteristics().contains(Collector.Characteristics.IDENTITY_FINISH) ? new CollectorImpl(findOps$$ExternalSyntheticLambda2, collectors$$ExternalSyntheticLambda4, collectors$$ExternalSyntheticLambda26, CH_ID) : new CollectorImpl(findOps$$ExternalSyntheticLambda2, collectors$$ExternalSyntheticLambda4, collectors$$ExternalSyntheticLambda26, new Collectors$$ExternalSyntheticLambda24(collector.finisher()), CH_NOID);
    }

    public static Collector<CharSequence, ?, String> joining(CharSequence charSequence) {
        return joining(charSequence, "", "");
    }

    public static Collector<CharSequence, ?, String> joining(CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3) {
        return new CollectorImpl(new Collectors$$ExternalSyntheticLambda4(charSequence, charSequence2, charSequence3, 1), FindOps$$ExternalSyntheticLambda3.INSTANCE$1, Collectors$$ExternalSyntheticLambda39.INSTANCE, FindOps$$ExternalSyntheticLambda1.INSTANCE$3, CH_NOID);
    }

    static double[] sumWithCompensation(double[] dArr, double d) {
        double d2 = d - dArr[1];
        double d3 = dArr[0];
        double d4 = d3 + d2;
        dArr[1] = (d4 - d3) - d2;
        dArr[0] = d4;
        return dArr;
    }

    public static <T, C extends Collection<T>> Collector<T, ?, C> toCollection(Supplier<C> supplier) {
        return new CollectorImpl(supplier, Node$$ExternalSyntheticLambda0.INSTANCE$2, FindOps$$ExternalSyntheticLambda1.INSTANCE$2, CH_ID);
    }

    public static <T> Collector<T, ?, List<T>> toList() {
        return new CollectorImpl(Node$$ExternalSyntheticLambda0.INSTANCE$5, FindOps$$ExternalSyntheticLambda1.INSTANCE$1, FindOps$$ExternalSyntheticLambda2.INSTANCE$2, CH_ID);
    }

    public static <T, K, U> Collector<T, ?, Map<K, U>> toMap(Function<? super T, ? extends K> function, Function<? super T, ? extends U> function2) {
        Node$$ExternalSyntheticLambda0 node$$ExternalSyntheticLambda0 = Node$$ExternalSyntheticLambda0.INSTANCE$3;
        int i = 0;
        return new CollectorImpl(FindOps$$ExternalSyntheticLambda2.INSTANCE$3, new Collectors$$ExternalSyntheticLambda4(function, function2, node$$ExternalSyntheticLambda0, i), new Collectors$$ExternalSyntheticLambda26(node$$ExternalSyntheticLambda0, i), CH_ID);
    }

    public static <T> Collector<T, ?, Set<T>> toSet() {
        return new CollectorImpl(FindOps$$ExternalSyntheticLambda3.INSTANCE$3, FindOps$$ExternalSyntheticLambda2.INSTANCE$1, FindOps$$ExternalSyntheticLambda3.INSTANCE$2, CH_UNORDERED_ID);
    }
}
