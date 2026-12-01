package j$.util.stream;

import j$.util.LongSummaryStatistics;
import j$.util.Objects;
import j$.util.OptionalDouble;
import j$.util.OptionalLong;
import j$.util.PrimitiveIterator;
import j$.util.Spliterator;
import j$.util.function.BiConsumer;
import j$.util.function.IntPredicate$VivifiedWrapper;
import j$.util.function.LongBinaryOperator;
import j$.util.function.LongConsumer;
import j$.util.function.LongFunction;
import j$.util.function.LongUnaryOperator;
import j$.util.function.ObjLongConsumer;
import j$.util.function.Supplier;
import j$.util.stream.BaseStream;
import j$.util.stream.DoubleStream;
import j$.util.stream.IntStream;
import j$.util.stream.Stream;
import java.util.Iterator;
import java.util.function.LongPredicate;
import java.util.function.LongToDoubleFunction;
import java.util.function.LongToIntFunction;

public interface LongStream extends BaseStream {
    boolean allMatch$2(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper);

    boolean anyMatch$2(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper);

    DoubleStream asDoubleStream();

    OptionalDouble average();

    Stream<Long> boxed();

    Object collect(Supplier supplier, ObjLongConsumer objLongConsumer, BiConsumer biConsumer);

    long count();

    LongStream distinct();

    LongStream filter(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper);

    OptionalLong findAny();

    OptionalLong findFirst();

    LongStream flatMap(LongFunction longFunction);

    void forEach(LongConsumer longConsumer);

    void forEachOrdered(LongConsumer longConsumer);

    @Override
    PrimitiveIterator.OfLong iterator();

    LongStream limit(long j);

    LongStream map(LongUnaryOperator longUnaryOperator);

    DoubleStream mapToDouble$1(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper);

    IntStream mapToInt$1(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper);

    Stream mapToObj(LongFunction longFunction);

    OptionalLong max();

    OptionalLong min();

    boolean noneMatch$2(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper);

    @Override
    LongStream parallel();

    LongStream peek(LongConsumer longConsumer);

    long reduce(long j, LongBinaryOperator longBinaryOperator);

    OptionalLong reduce(LongBinaryOperator longBinaryOperator);

    @Override
    LongStream sequential();

    LongStream skip(long j);

    LongStream sorted();

    @Override
    Spliterator.OfLong spliterator();

    long sum();

    LongSummaryStatistics summaryStatistics();

    long[] toArray();

    public final class Wrapper implements java.util.stream.LongStream {
        private Wrapper() {
        }

        public static java.util.stream.LongStream convert(LongStream longStream) {
            if (longStream == null) {
                return null;
            }
            return longStream.new Wrapper();
        }

        @Override
        public boolean allMatch(LongPredicate longPredicate) {
            return LongStream.this.allMatch$2(IntPredicate$VivifiedWrapper.convert(longPredicate));
        }

        @Override
        public boolean anyMatch(LongPredicate longPredicate) {
            return LongStream.this.anyMatch$2(IntPredicate$VivifiedWrapper.convert(longPredicate));
        }

        @Override
        public java.util.stream.DoubleStream asDoubleStream() {
            return DoubleStream.Wrapper.convert(LongStream.this.asDoubleStream());
        }

        @Override
        public java.util.OptionalDouble average() {
            return Objects.convert(LongStream.this.average());
        }

        @Override
        public java.util.stream.Stream boxed() {
            return Stream.Wrapper.convert(LongStream.this.boxed());
        }

        @Override
        public void close() {
            LongStream.this.close();
        }

        @Override
        public Object collect(java.util.function.Supplier supplier, java.util.function.ObjLongConsumer objLongConsumer, java.util.function.BiConsumer biConsumer) {
            return LongStream.this.collect(Supplier.VivifiedWrapper.convert(supplier), objLongConsumer == null ? null : new IntPredicate$VivifiedWrapper(objLongConsumer), BiConsumer.VivifiedWrapper.convert(biConsumer));
        }

        @Override
        public long count() {
            return LongStream.this.count();
        }

        @Override
        public java.util.stream.LongStream distinct() {
            return convert(LongStream.this.distinct());
        }

        @Override
        public java.util.stream.LongStream filter(LongPredicate longPredicate) {
            return convert(LongStream.this.filter(IntPredicate$VivifiedWrapper.convert(longPredicate)));
        }

        @Override
        public java.util.OptionalLong findAny() {
            return Objects.convert(LongStream.this.findAny());
        }

        @Override
        public java.util.OptionalLong findFirst() {
            return Objects.convert(LongStream.this.findFirst());
        }

        @Override
        public java.util.stream.LongStream flatMap(java.util.function.LongFunction longFunction) {
            return convert(LongStream.this.flatMap(longFunction == null ? null : new IntPredicate$VivifiedWrapper(longFunction)));
        }

        @Override
        public void forEach(java.util.function.LongConsumer longConsumer) {
            LongStream.this.forEach(LongConsumer.VivifiedWrapper.convert(longConsumer));
        }

        @Override
        public void forEachOrdered(java.util.function.LongConsumer longConsumer) {
            LongStream.this.forEachOrdered(LongConsumer.VivifiedWrapper.convert(longConsumer));
        }

        @Override
        public boolean isParallel() {
            return LongStream.this.isParallel();
        }

        @Override
        public Iterator<Long> iterator() {
            return LongStream.this.iterator();
        }

        @Override
        public Iterator<Long> iterator2() {
            return PrimitiveIterator.OfLong.Wrapper.convert(LongStream.this.iterator());
        }

        @Override
        public java.util.stream.LongStream limit(long j) {
            return convert(LongStream.this.limit(j));
        }

        @Override
        public java.util.stream.LongStream map(java.util.function.LongUnaryOperator longUnaryOperator) {
            return convert(LongStream.this.map(longUnaryOperator == null ? null : new IntPredicate$VivifiedWrapper(longUnaryOperator)));
        }

        @Override
        public java.util.stream.DoubleStream mapToDouble(LongToDoubleFunction longToDoubleFunction) {
            return DoubleStream.Wrapper.convert(LongStream.this.mapToDouble$1(longToDoubleFunction == null ? null : new IntPredicate$VivifiedWrapper(longToDoubleFunction)));
        }

        @Override
        public java.util.stream.IntStream mapToInt(LongToIntFunction longToIntFunction) {
            return IntStream.Wrapper.convert(LongStream.this.mapToInt$1(longToIntFunction == null ? null : new IntPredicate$VivifiedWrapper(longToIntFunction)));
        }

        @Override
        public java.util.stream.Stream mapToObj(java.util.function.LongFunction longFunction) {
            return Stream.Wrapper.convert(LongStream.this.mapToObj(longFunction == null ? null : new IntPredicate$VivifiedWrapper(longFunction)));
        }

        @Override
        public java.util.OptionalLong max() {
            return Objects.convert(LongStream.this.max());
        }

        @Override
        public java.util.OptionalLong min() {
            return Objects.convert(LongStream.this.min());
        }

        @Override
        public boolean noneMatch(LongPredicate longPredicate) {
            return LongStream.this.noneMatch$2(IntPredicate$VivifiedWrapper.convert(longPredicate));
        }

        /* JADX WARN: Type inference failed for: r2v2, types: [java.util.stream.BaseStream, java.util.stream.LongStream] */
        @Override
        public java.util.stream.LongStream onClose(Runnable runnable) {
            return BaseStream.Wrapper.convert(LongStream.this.onClose(runnable));
        }

        /* JADX WARN: Type inference failed for: r0v2, types: [java.util.stream.BaseStream, java.util.stream.LongStream] */
        @Override
        public java.util.stream.LongStream parallel() {
            return BaseStream.Wrapper.convert(LongStream.this.parallel());
        }

        @Override
        public java.util.stream.LongStream parallel2() {
            return convert(LongStream.this.parallel());
        }

        @Override
        public java.util.stream.LongStream peek(java.util.function.LongConsumer longConsumer) {
            return convert(LongStream.this.peek(LongConsumer.VivifiedWrapper.convert(longConsumer)));
        }

        @Override
        public long reduce(long j, java.util.function.LongBinaryOperator longBinaryOperator) {
            return LongStream.this.reduce(j, longBinaryOperator == null ? null : new IntPredicate$VivifiedWrapper(longBinaryOperator));
        }

        /* JADX WARN: Type inference failed for: r0v2, types: [java.util.stream.BaseStream, java.util.stream.LongStream] */
        @Override
        public java.util.stream.LongStream sequential() {
            return BaseStream.Wrapper.convert(LongStream.this.sequential());
        }

        @Override
        public java.util.stream.LongStream sequential2() {
            return convert(LongStream.this.sequential());
        }

        @Override
        public java.util.stream.LongStream skip(long j) {
            return convert(LongStream.this.skip(j));
        }

        @Override
        public java.util.stream.LongStream sorted() {
            return convert(LongStream.this.sorted());
        }

        @Override
        public java.util.Spliterator<Long> spliterator() {
            return Spliterator.OfLong.Wrapper.convert(LongStream.this.spliterator());
        }

        @Override
        public java.util.Spliterator<Long> spliterator2() {
            return Spliterator.Wrapper.convert(LongStream.this.spliterator());
        }

        @Override
        public long sum() {
            return LongStream.this.sum();
        }

        @Override
        public java.util.LongSummaryStatistics summaryStatistics() {
            LongStream.this.summaryStatistics();
            throw new Error("Java 8+ API desugaring (library desugaring) cannot convert to java.util.LongSummaryStatistics");
        }

        @Override
        public long[] toArray() {
            return LongStream.this.toArray();
        }

        /* JADX WARN: Type inference failed for: r0v2, types: [java.util.stream.BaseStream, java.util.stream.LongStream] */
        @Override
        public java.util.stream.LongStream unordered() {
            return BaseStream.Wrapper.convert(LongStream.this.unordered());
        }

        @Override
        public java.util.OptionalLong reduce(java.util.function.LongBinaryOperator longBinaryOperator) {
            return Objects.convert(LongStream.this.reduce(longBinaryOperator == null ? null : new IntPredicate$VivifiedWrapper(longBinaryOperator)));
        }
    }
}
