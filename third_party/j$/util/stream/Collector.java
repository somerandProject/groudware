package j$.util.stream;

import j$.util.function.BiConsumer;
import j$.util.function.BinaryOperator;
import j$.util.function.Function;
import j$.util.function.IntPredicate$VivifiedWrapper;
import j$.util.function.Supplier;
import java.util.Set;

public interface Collector<T, A, R> {

    public enum Characteristics {
        CONCURRENT,
        UNORDERED,
        IDENTITY_FINISH
    }

    public final class VivifiedWrapper implements Collector {
        final java.util.stream.Collector wrappedValue;

        private VivifiedWrapper(java.util.stream.Collector collector) {
            this.wrappedValue = collector;
        }

        public static Collector convert(java.util.stream.Collector collector) {
            if (collector == null) {
                return null;
            }
            return new VivifiedWrapper(collector);
        }

        @Override
        public BiConsumer accumulator() {
            return BiConsumer.VivifiedWrapper.convert(this.wrappedValue.accumulator());
        }

        @Override
        public Set characteristics() {
            return this.wrappedValue.characteristics();
        }

        @Override
        public BinaryOperator combiner() {
            return IntPredicate$VivifiedWrapper.convert(this.wrappedValue.combiner());
        }

        @Override
        public Function finisher() {
            return Function.VivifiedWrapper.convert(this.wrappedValue.finisher());
        }

        @Override
        public Supplier supplier() {
            return Supplier.VivifiedWrapper.convert(this.wrappedValue.supplier());
        }
    }

    BiConsumer accumulator();

    Set characteristics();

    BinaryOperator combiner();

    Function finisher();

    Supplier supplier();
}
