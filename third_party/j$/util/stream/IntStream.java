package j$.util.stream;

import j$.util.IntSummaryStatistics;
import j$.util.Objects;
import j$.util.OptionalDouble;
import j$.util.OptionalInt;
import j$.util.PrimitiveIterator;
import j$.util.Spliterator;
import j$.util.Spliterators;
import j$.util.function.BiConsumer;
import j$.util.function.IntBinaryOperator;
import j$.util.function.IntConsumer;
import j$.util.function.IntFunction;
import j$.util.function.IntPredicate$VivifiedWrapper;
import j$.util.function.IntToLongFunction;
import j$.util.function.ObjIntConsumer;
import j$.util.function.Supplier;
import j$.util.stream.BaseStream;
import j$.util.stream.DoubleStream;
import j$.util.stream.LongStream;
import j$.util.stream.Stream;
import java.util.Iterator;
import java.util.function.IntPredicate;
import java.util.function.IntToDoubleFunction;
import java.util.function.IntUnaryOperator;

public interface IntStream extends BaseStream {

    public final class CC {
        public static IntStream of(int... iArr) {
            return StreamSupport.intStream(Spliterators.spliterator(iArr, 0, iArr.length, 1040), false);
        }

        public static IntStream range(int i, int i2) {
            return i >= i2 ? StreamSupport.intStream(Spliterators.emptyIntSpliterator(), false) : StreamSupport.intStream(new Streams$RangeIntSpliterator(i, i2, false), false);
        }

        public static IntStream rangeClosed(int i, int i2) {
            return i > i2 ? StreamSupport.intStream(Spliterators.emptyIntSpliterator(), false) : StreamSupport.intStream(new Streams$RangeIntSpliterator(i, i2, true), false);
        }
    }

    boolean allMatch$1(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper);

    boolean anyMatch$1(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper);

    DoubleStream asDoubleStream();

    LongStream asLongStream();

    OptionalDouble average();

    Stream<Integer> boxed();

    Object collect(Supplier supplier, ObjIntConsumer objIntConsumer, BiConsumer biConsumer);

    long count();

    IntStream distinct();

    IntStream filter(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper);

    OptionalInt findAny();

    OptionalInt findFirst();

    IntStream flatMap(IntFunction intFunction);

    void forEach(IntConsumer intConsumer);

    void forEachOrdered(IntConsumer intConsumer);

    @Override
    PrimitiveIterator.OfInt iterator();

    IntStream limit(long j);

    IntStream map(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper);

    DoubleStream mapToDouble(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper);

    LongStream mapToLong(IntToLongFunction intToLongFunction);

    <U> Stream<U> mapToObj(IntFunction<? extends U> intFunction);

    OptionalInt max();

    OptionalInt min();

    boolean noneMatch$1(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper);

    @Override
    IntStream parallel();

    IntStream peek(IntConsumer intConsumer);

    int reduce(int i, IntBinaryOperator intBinaryOperator);

    OptionalInt reduce(IntBinaryOperator intBinaryOperator);

    @Override
    IntStream sequential();

    IntStream skip(long j);

    IntStream sorted();

    @Override
    Spliterator.OfInt spliterator();

    int sum();

    IntSummaryStatistics summaryStatistics();

    int[] toArray();

    public final class Wrapper implements java.util.stream.IntStream {
        private Wrapper() {
        }

        public static java.util.stream.IntStream convert(IntStream intStream) {
            if (intStream == null) {
                return null;
            }
            return intStream.new Wrapper();
        }

        @Override
        public boolean allMatch(IntPredicate intPredicate) {
            return IntStream.this.allMatch$1(IntPredicate$VivifiedWrapper.convert(intPredicate));
        }

        @Override
        public boolean anyMatch(IntPredicate intPredicate) {
            return IntStream.this.anyMatch$1(IntPredicate$VivifiedWrapper.convert(intPredicate));
        }

        @Override
        public java.util.stream.DoubleStream asDoubleStream() {
            return DoubleStream.Wrapper.convert(IntStream.this.asDoubleStream());
        }

        @Override
        public java.util.stream.LongStream asLongStream() {
            return LongStream.Wrapper.convert(IntStream.this.asLongStream());
        }

        @Override
        public java.util.OptionalDouble average() {
            return Objects.convert(IntStream.this.average());
        }

        @Override
        public java.util.stream.Stream boxed() {
            return Stream.Wrapper.convert(IntStream.this.boxed());
        }

        @Override
        public void close() {
            IntStream.this.close();
        }

        @Override
        public Object collect(java.util.function.Supplier supplier, java.util.function.ObjIntConsumer objIntConsumer, java.util.function.BiConsumer biConsumer) {
            return IntStream.this.collect(Supplier.VivifiedWrapper.convert(supplier), objIntConsumer == null ? null : new IntPredicate$VivifiedWrapper(objIntConsumer), BiConsumer.VivifiedWrapper.convert(biConsumer));
        }

        @Override
        public long count() {
            return IntStream.this.count();
        }

        @Override
        public java.util.stream.IntStream distinct() {
            return convert(IntStream.this.distinct());
        }

        @Override
        public java.util.stream.IntStream filter(IntPredicate intPredicate) {
            return convert(IntStream.this.filter(IntPredicate$VivifiedWrapper.convert(intPredicate)));
        }

        @Override
        public java.util.OptionalInt findAny() {
            return Objects.convert(IntStream.this.findAny());
        }

        @Override
        public java.util.OptionalInt findFirst() {
            return Objects.convert(IntStream.this.findFirst());
        }

        @Override
        public java.util.stream.IntStream flatMap(java.util.function.IntFunction intFunction) {
            return convert(IntStream.this.flatMap(IntFunction.VivifiedWrapper.convert(intFunction)));
        }

        @Override
        public void forEach(java.util.function.IntConsumer intConsumer) {
            IntStream.this.forEach(IntConsumer.VivifiedWrapper.convert(intConsumer));
        }

        @Override
        public void forEachOrdered(java.util.function.IntConsumer intConsumer) {
            IntStream.this.forEachOrdered(IntConsumer.VivifiedWrapper.convert(intConsumer));
        }

        @Override
        public boolean isParallel() {
            return IntStream.this.isParallel();
        }

        @Override
        public Iterator<Integer> iterator() {
            return IntStream.this.iterator();
        }

        @Override
        public Iterator<Integer> iterator2() {
            return PrimitiveIterator.OfInt.Wrapper.convert(IntStream.this.iterator());
        }

        @Override
        public java.util.stream.IntStream limit(long j) {
            return convert(IntStream.this.limit(j));
        }

        @Override
        public java.util.stream.IntStream map(IntUnaryOperator intUnaryOperator) {
            return convert(IntStream.this.map(intUnaryOperator == null ? null : new IntPredicate$VivifiedWrapper(intUnaryOperator)));
        }

        @Override
        public java.util.stream.DoubleStream mapToDouble(IntToDoubleFunction intToDoubleFunction) {
            return DoubleStream.Wrapper.convert(IntStream.this.mapToDouble(intToDoubleFunction == null ? null : new IntPredicate$VivifiedWrapper(intToDoubleFunction)));
        }

        @Override
        public java.util.stream.LongStream mapToLong(java.util.function.IntToLongFunction intToLongFunction) {
            return LongStream.Wrapper.convert(IntStream.this.mapToLong(intToLongFunction == null ? null : new IntPredicate$VivifiedWrapper(intToLongFunction)));
        }

        @Override
        public java.util.stream.Stream mapToObj(java.util.function.IntFunction intFunction) {
            return Stream.Wrapper.convert(IntStream.this.mapToObj(IntFunction.VivifiedWrapper.convert(intFunction)));
        }

        @Override
        public java.util.OptionalInt max() {
            return Objects.convert(IntStream.this.max());
        }

        @Override
        public java.util.OptionalInt min() {
            return Objects.convert(IntStream.this.min());
        }

        @Override
        public boolean noneMatch(IntPredicate intPredicate) {
            return IntStream.this.noneMatch$1(IntPredicate$VivifiedWrapper.convert(intPredicate));
        }

        /* JADX WARN: Type inference failed for: r2v2, types: [java.util.stream.BaseStream, java.util.stream.IntStream] */
        @Override
        public java.util.stream.IntStream onClose(Runnable runnable) {
            return BaseStream.Wrapper.convert(IntStream.this.onClose(runnable));
        }

        /* JADX WARN: Type inference failed for: r0v2, types: [java.util.stream.BaseStream, java.util.stream.IntStream] */
        @Override
        public java.util.stream.IntStream parallel() {
            return BaseStream.Wrapper.convert(IntStream.this.parallel());
        }

        @Override
        public java.util.stream.IntStream parallel2() {
            return convert(IntStream.this.parallel());
        }

        @Override
        public java.util.stream.IntStream peek(java.util.function.IntConsumer intConsumer) {
            return convert(IntStream.this.peek(IntConsumer.VivifiedWrapper.convert(intConsumer)));
        }

        @Override
        public int reduce(int i, java.util.function.IntBinaryOperator intBinaryOperator) {
            return IntStream.this.reduce(i, intBinaryOperator == null ? null : new IntPredicate$VivifiedWrapper(intBinaryOperator));
        }

        /* JADX WARN: Type inference failed for: r0v2, types: [java.util.stream.BaseStream, java.util.stream.IntStream] */
        @Override
        public java.util.stream.IntStream sequential() {
            return BaseStream.Wrapper.convert(IntStream.this.sequential());
        }

        @Override
        public java.util.stream.IntStream sequential2() {
            return convert(IntStream.this.sequential());
        }

        @Override
        public java.util.stream.IntStream skip(long j) {
            return convert(IntStream.this.skip(j));
        }

        @Override
        public java.util.stream.IntStream sorted() {
            return convert(IntStream.this.sorted());
        }

        @Override
        public java.util.Spliterator<Integer> spliterator() {
            return Spliterator.OfInt.Wrapper.convert(IntStream.this.spliterator());
        }

        @Override
        public java.util.Spliterator<Integer> spliterator2() {
            return Spliterator.Wrapper.convert(IntStream.this.spliterator());
        }

        @Override
        public int sum() {
            return IntStream.this.sum();
        }

        @Override
        public java.util.IntSummaryStatistics summaryStatistics() {
            IntStream.this.summaryStatistics();
            throw new Error("Java 8+ API desugaring (library desugaring) cannot convert to java.util.IntSummaryStatistics");
        }

        @Override
        public int[] toArray() {
            return IntStream.this.toArray();
        }

        /* JADX WARN: Type inference failed for: r0v2, types: [java.util.stream.BaseStream, java.util.stream.IntStream] */
        @Override
        public java.util.stream.IntStream unordered() {
            return BaseStream.Wrapper.convert(IntStream.this.unordered());
        }

        @Override
        public java.util.OptionalInt reduce(java.util.function.IntBinaryOperator intBinaryOperator) {
            return Objects.convert(IntStream.this.reduce(intBinaryOperator == null ? null : new IntPredicate$VivifiedWrapper(intBinaryOperator)));
        }
    }
}
