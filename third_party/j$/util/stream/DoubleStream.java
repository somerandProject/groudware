package j$.util.stream;

import j$.util.DoubleSummaryStatistics;
import j$.util.Objects;
import j$.util.OptionalDouble;
import j$.util.PrimitiveIterator;
import j$.util.Spliterator;
import j$.util.function.BiConsumer;
import j$.util.function.DoubleBinaryOperator;
import j$.util.function.DoubleConsumer;
import j$.util.function.DoubleFunction;
import j$.util.function.DoubleToLongFunction;
import j$.util.function.IntPredicate$VivifiedWrapper;
import j$.util.function.ObjDoubleConsumer;
import j$.util.function.Supplier;
import j$.util.stream.BaseStream;
import j$.util.stream.IntStream;
import j$.util.stream.LongStream;
import j$.util.stream.Stream;
import java.util.Iterator;
import java.util.function.DoublePredicate;
import java.util.function.DoubleToIntFunction;
import java.util.function.DoubleUnaryOperator;

public interface DoubleStream extends BaseStream {
    boolean allMatch(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper);

    boolean anyMatch(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper);

    OptionalDouble average();

    Stream boxed();

    Object collect(Supplier supplier, ObjDoubleConsumer objDoubleConsumer, BiConsumer biConsumer);

    long count();

    DoubleStream distinct();

    DoubleStream filter(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper);

    OptionalDouble findAny();

    OptionalDouble findFirst();

    DoubleStream flatMap(DoubleFunction doubleFunction);

    void forEach(DoubleConsumer doubleConsumer);

    void forEachOrdered(DoubleConsumer doubleConsumer);

    PrimitiveIterator.OfDouble iterator();

    DoubleStream limit(long j);

    DoubleStream map(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper);

    IntStream mapToInt(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper);

    LongStream mapToLong(DoubleToLongFunction doubleToLongFunction);

    Stream mapToObj(DoubleFunction doubleFunction);

    OptionalDouble max();

    OptionalDouble min();

    boolean noneMatch(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper);

    @Override
    DoubleStream parallel();

    DoubleStream peek(DoubleConsumer doubleConsumer);

    double reduce(double d, DoubleBinaryOperator doubleBinaryOperator);

    OptionalDouble reduce(DoubleBinaryOperator doubleBinaryOperator);

    @Override
    DoubleStream sequential();

    DoubleStream skip(long j);

    DoubleStream sorted();

    @Override
    Spliterator.OfDouble spliterator();

    double sum();

    DoubleSummaryStatistics summaryStatistics();

    double[] toArray();

    public final class Wrapper implements java.util.stream.DoubleStream {
        private Wrapper() {
        }

        public static java.util.stream.DoubleStream convert(DoubleStream doubleStream) {
            if (doubleStream == null) {
                return null;
            }
            return doubleStream.new Wrapper();
        }

        @Override
        public boolean allMatch(DoublePredicate doublePredicate) {
            return DoubleStream.this.allMatch(IntPredicate$VivifiedWrapper.convert(doublePredicate));
        }

        @Override
        public boolean anyMatch(DoublePredicate doublePredicate) {
            return DoubleStream.this.anyMatch(IntPredicate$VivifiedWrapper.convert(doublePredicate));
        }

        @Override
        public java.util.OptionalDouble average() {
            return Objects.convert(DoubleStream.this.average());
        }

        @Override
        public java.util.stream.Stream boxed() {
            return Stream.Wrapper.convert(DoubleStream.this.boxed());
        }

        @Override
        public void close() {
            DoubleStream.this.close();
        }

        @Override
        public Object collect(java.util.function.Supplier supplier, java.util.function.ObjDoubleConsumer objDoubleConsumer, java.util.function.BiConsumer biConsumer) {
            return DoubleStream.this.collect(Supplier.VivifiedWrapper.convert(supplier), objDoubleConsumer == null ? null : new IntPredicate$VivifiedWrapper(objDoubleConsumer), BiConsumer.VivifiedWrapper.convert(biConsumer));
        }

        @Override
        public long count() {
            return DoubleStream.this.count();
        }

        @Override
        public java.util.stream.DoubleStream distinct() {
            return convert(DoubleStream.this.distinct());
        }

        @Override
        public java.util.stream.DoubleStream filter(DoublePredicate doublePredicate) {
            return convert(DoubleStream.this.filter(IntPredicate$VivifiedWrapper.convert(doublePredicate)));
        }

        @Override
        public java.util.OptionalDouble findAny() {
            return Objects.convert(DoubleStream.this.findAny());
        }

        @Override
        public java.util.OptionalDouble findFirst() {
            return Objects.convert(DoubleStream.this.findFirst());
        }

        @Override
        public java.util.stream.DoubleStream flatMap(java.util.function.DoubleFunction doubleFunction) {
            return convert(DoubleStream.this.flatMap(doubleFunction == null ? null : new IntPredicate$VivifiedWrapper(doubleFunction)));
        }

        @Override
        public void forEach(java.util.function.DoubleConsumer doubleConsumer) {
            DoubleStream.this.forEach(DoubleConsumer.VivifiedWrapper.convert(doubleConsumer));
        }

        @Override
        public void forEachOrdered(java.util.function.DoubleConsumer doubleConsumer) {
            DoubleStream.this.forEachOrdered(DoubleConsumer.VivifiedWrapper.convert(doubleConsumer));
        }

        @Override
        public boolean isParallel() {
            return DoubleStream.this.isParallel();
        }

        @Override
        public Iterator<Double> iterator() {
            return DoubleStream.this.iterator();
        }

        @Override
        public Iterator<Double> iterator2() {
            return PrimitiveIterator.OfDouble.Wrapper.convert(DoubleStream.this.iterator());
        }

        @Override
        public java.util.stream.DoubleStream limit(long j) {
            return convert(DoubleStream.this.limit(j));
        }

        @Override
        public java.util.stream.DoubleStream map(DoubleUnaryOperator doubleUnaryOperator) {
            return convert(DoubleStream.this.map(doubleUnaryOperator == null ? null : new IntPredicate$VivifiedWrapper(doubleUnaryOperator)));
        }

        @Override
        public java.util.stream.IntStream mapToInt(DoubleToIntFunction doubleToIntFunction) {
            return IntStream.Wrapper.convert(DoubleStream.this.mapToInt(doubleToIntFunction == null ? null : new IntPredicate$VivifiedWrapper(doubleToIntFunction)));
        }

        @Override
        public java.util.stream.LongStream mapToLong(java.util.function.DoubleToLongFunction doubleToLongFunction) {
            return LongStream.Wrapper.convert(DoubleStream.this.mapToLong(doubleToLongFunction == null ? null : new IntPredicate$VivifiedWrapper(doubleToLongFunction)));
        }

        @Override
        public java.util.stream.Stream mapToObj(java.util.function.DoubleFunction doubleFunction) {
            return Stream.Wrapper.convert(DoubleStream.this.mapToObj(doubleFunction == null ? null : new IntPredicate$VivifiedWrapper(doubleFunction)));
        }

        @Override
        public java.util.OptionalDouble max() {
            return Objects.convert(DoubleStream.this.max());
        }

        @Override
        public java.util.OptionalDouble min() {
            return Objects.convert(DoubleStream.this.min());
        }

        @Override
        public boolean noneMatch(DoublePredicate doublePredicate) {
            return DoubleStream.this.noneMatch(IntPredicate$VivifiedWrapper.convert(doublePredicate));
        }

        /* JADX WARN: Type inference failed for: r2v2, types: [java.util.stream.BaseStream, java.util.stream.DoubleStream] */
        @Override
        public java.util.stream.DoubleStream onClose(Runnable runnable) {
            return BaseStream.Wrapper.convert(DoubleStream.this.onClose(runnable));
        }

        /* JADX WARN: Type inference failed for: r0v2, types: [java.util.stream.BaseStream, java.util.stream.DoubleStream] */
        @Override
        public java.util.stream.DoubleStream parallel() {
            return BaseStream.Wrapper.convert(DoubleStream.this.parallel());
        }

        @Override
        public java.util.stream.DoubleStream parallel2() {
            return convert(DoubleStream.this.parallel());
        }

        @Override
        public java.util.stream.DoubleStream peek(java.util.function.DoubleConsumer doubleConsumer) {
            return convert(DoubleStream.this.peek(DoubleConsumer.VivifiedWrapper.convert(doubleConsumer)));
        }

        @Override
        public double reduce(double d, java.util.function.DoubleBinaryOperator doubleBinaryOperator) {
            return DoubleStream.this.reduce(d, doubleBinaryOperator == null ? null : new IntPredicate$VivifiedWrapper(doubleBinaryOperator));
        }

        /* JADX WARN: Type inference failed for: r0v2, types: [java.util.stream.BaseStream, java.util.stream.DoubleStream] */
        @Override
        public java.util.stream.DoubleStream sequential() {
            return BaseStream.Wrapper.convert(DoubleStream.this.sequential());
        }

        @Override
        public java.util.stream.DoubleStream sequential2() {
            return convert(DoubleStream.this.sequential());
        }

        @Override
        public java.util.stream.DoubleStream skip(long j) {
            return convert(DoubleStream.this.skip(j));
        }

        @Override
        public java.util.stream.DoubleStream sorted() {
            return convert(DoubleStream.this.sorted());
        }

        @Override
        public java.util.Spliterator<Double> spliterator() {
            return Spliterator.OfDouble.Wrapper.convert(DoubleStream.this.spliterator());
        }

        @Override
        public java.util.Spliterator<Double> spliterator2() {
            return Spliterator.Wrapper.convert(DoubleStream.this.spliterator());
        }

        @Override
        public double sum() {
            return DoubleStream.this.sum();
        }

        @Override
        public java.util.DoubleSummaryStatistics summaryStatistics() {
            DoubleStream.this.summaryStatistics();
            throw new Error("Java 8+ API desugaring (library desugaring) cannot convert to java.util.DoubleSummaryStatistics");
        }

        @Override
        public double[] toArray() {
            return DoubleStream.this.toArray();
        }

        /* JADX WARN: Type inference failed for: r0v2, types: [java.util.stream.BaseStream, java.util.stream.DoubleStream] */
        @Override
        public java.util.stream.DoubleStream unordered() {
            return BaseStream.Wrapper.convert(DoubleStream.this.unordered());
        }

        @Override
        public java.util.OptionalDouble reduce(java.util.function.DoubleBinaryOperator doubleBinaryOperator) {
            return Objects.convert(DoubleStream.this.reduce(doubleBinaryOperator == null ? null : new IntPredicate$VivifiedWrapper(doubleBinaryOperator)));
        }
    }
}
