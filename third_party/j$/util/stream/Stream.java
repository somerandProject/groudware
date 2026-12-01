package j$.util.stream;

import j$.util.DesugarArrays;
import j$.util.Spliterator;
import j$.util.function.BiConsumer;
import j$.util.function.BiFunction;
import j$.util.function.Consumer;
import j$.util.function.Function;
import j$.util.function.IntFunction;
import j$.util.function.IntPredicate$VivifiedWrapper;
import j$.util.function.Predicate;
import j$.util.function.Supplier;
import j$.util.function.ToDoubleFunction;
import j$.util.function.ToIntFunction;
import j$.util.function.ToLongFunction;
import j$.util.stream.BaseStream;
import j$.util.stream.Collector;
import j$.util.stream.DoubleStream;
import j$.util.stream.IntStream;
import j$.util.stream.LongStream;
import j$.util.stream.ReferencePipeline;
import java.util.Comparator;
import java.util.Iterator;
import java.util.Objects;
import java.util.Optional;
import java.util.function.BiConsumer;
import java.util.function.BiFunction;
import java.util.function.BinaryOperator;
import java.util.function.Function;
import java.util.function.IntFunction;
import java.util.function.Predicate;
import java.util.function.Supplier;
import java.util.function.ToDoubleFunction;
import java.util.function.ToIntFunction;
import java.util.function.ToLongFunction;

public interface Stream<T> extends BaseStream {

    public final class CC<T> {
        public static <T> Builder<T> builder() {
            return new Streams$StreamBuilderImpl();
        }

        public static <T> Stream<T> concat(Stream<? extends T> stream, Stream<? extends T> stream2) {
            Objects.requireNonNull(stream);
            Objects.requireNonNull(stream2);
            final Spliterator spliterator = stream.spliterator();
            final Spliterator spliterator2 = stream2.spliterator();
            Spliterator spliterator3 = new Spliterator(spliterator, spliterator2) {
                protected final Spliterator aSpliterator;
                protected final Spliterator bSpliterator;
                boolean beforeSplit = true;
                final boolean unsized;

                {
                    this.aSpliterator = spliterator;
                    this.bSpliterator = spliterator2;
                    this.unsized = spliterator2.estimateSize() + spliterator.estimateSize() < 0;
                }

                @Override
                public int characteristics() {
                    if (this.beforeSplit) {
                        return this.aSpliterator.characteristics() & this.bSpliterator.characteristics() & (~((this.unsized ? 16448 : 0) | 5));
                    }
                    return this.bSpliterator.characteristics();
                }

                @Override
                public long estimateSize() {
                    if (!this.beforeSplit) {
                        return this.bSpliterator.estimateSize();
                    }
                    long estimateSize = this.bSpliterator.estimateSize() + this.aSpliterator.estimateSize();
                    if (estimateSize >= 0) {
                        return estimateSize;
                    }
                    return Long.MAX_VALUE;
                }

                @Override
                public void forEachRemaining(Consumer consumer) {
                    if (this.beforeSplit) {
                        this.aSpliterator.forEachRemaining(consumer);
                    }
                    this.bSpliterator.forEachRemaining(consumer);
                }

                @Override
                public Comparator getComparator() {
                    if (this.beforeSplit) {
                        throw new IllegalStateException();
                    }
                    return this.bSpliterator.getComparator();
                }

                @Override
                public long getExactSizeIfKnown() {
                    return j$.util.Objects.$default$getExactSizeIfKnown(this);
                }

                @Override
                public boolean hasCharacteristics(int i) {
                    return j$.util.Objects.$default$hasCharacteristics(this, i);
                }

                @Override
                public boolean tryAdvance(Consumer consumer) {
                    if (this.beforeSplit) {
                        boolean tryAdvance = this.aSpliterator.tryAdvance(consumer);
                        if (tryAdvance) {
                            return tryAdvance;
                        }
                        this.beforeSplit = false;
                    }
                    return this.bSpliterator.tryAdvance(consumer);
                }

                @Override
                public Spliterator trySplit() {
                    Spliterator trySplit = this.beforeSplit ? this.aSpliterator : this.bSpliterator.trySplit();
                    this.beforeSplit = false;
                    return trySplit;
                }
            };
            ReferencePipeline.Head head = new ReferencePipeline.Head(spliterator3, StreamOpFlag.fromCharacteristics(spliterator3), stream.isParallel() || stream2.isParallel());
            head.onClose(new Streams$1(stream, stream2, 1));
            return head;
        }

        public static <T> Stream<T> of(T t) {
            Streams$StreamBuilderImpl streams$StreamBuilderImpl = new Streams$StreamBuilderImpl(t);
            return new ReferencePipeline.Head((Spliterator) streams$StreamBuilderImpl, StreamOpFlag.fromCharacteristics(streams$StreamBuilderImpl), false);
        }

        public static <T> Stream<T> of(T... tArr) {
            return DesugarArrays.stream(tArr);
        }
    }

    public interface Builder<T> extends Consumer<T> {
        Builder<T> add(T t);

        Stream<T> build();
    }

    public final class Wrapper implements java.util.stream.Stream {
        private Wrapper() {
        }

        public static java.util.stream.Stream convert(Stream stream) {
            if (stream == null) {
                return null;
            }
            return new Wrapper();
        }

        @Override
        public boolean allMatch(Predicate predicate) {
            return Stream.this.allMatch(Predicate.VivifiedWrapper.convert(predicate));
        }

        @Override
        public boolean anyMatch(java.util.function.Predicate predicate) {
            return Stream.this.anyMatch(Predicate.VivifiedWrapper.convert(predicate));
        }

        @Override
        public void close() {
            Stream.this.close();
        }

        @Override
        public Object collect(Supplier supplier, BiConsumer biConsumer, BiConsumer biConsumer2) {
            return Stream.this.collect(Supplier.VivifiedWrapper.convert(supplier), BiConsumer.VivifiedWrapper.convert(biConsumer), BiConsumer.VivifiedWrapper.convert(biConsumer2));
        }

        @Override
        public Object collect(java.util.stream.Collector collector) {
            return Stream.this.collect(Collector.VivifiedWrapper.convert(collector));
        }

        @Override
        public long count() {
            return Stream.this.count();
        }

        @Override
        public java.util.stream.Stream distinct() {
            return convert(Stream.this.distinct());
        }

        @Override
        public java.util.stream.Stream filter(java.util.function.Predicate predicate) {
            return convert(Stream.this.filter(Predicate.VivifiedWrapper.convert(predicate)));
        }

        @Override
        public Optional findAny() {
            return j$.util.Objects.convert(Stream.this.findAny());
        }

        @Override
        public Optional findFirst() {
            return j$.util.Objects.convert(Stream.this.findFirst());
        }

        @Override
        public java.util.stream.Stream flatMap(Function function) {
            return convert(Stream.this.flatMap(Function.VivifiedWrapper.convert(function)));
        }

        @Override
        public java.util.stream.DoubleStream flatMapToDouble(java.util.function.Function function) {
            return DoubleStream.Wrapper.convert(Stream.this.flatMapToDouble(Function.VivifiedWrapper.convert(function)));
        }

        @Override
        public java.util.stream.IntStream flatMapToInt(java.util.function.Function function) {
            return IntStream.Wrapper.convert(Stream.this.flatMapToInt(Function.VivifiedWrapper.convert(function)));
        }

        @Override
        public java.util.stream.LongStream flatMapToLong(java.util.function.Function function) {
            return LongStream.Wrapper.convert(Stream.this.flatMapToLong(Function.VivifiedWrapper.convert(function)));
        }

        @Override
        public void forEach(java.util.function.Consumer consumer) {
            Stream.this.forEach(Consumer.VivifiedWrapper.convert(consumer));
        }

        @Override
        public void forEachOrdered(java.util.function.Consumer consumer) {
            Stream.this.forEachOrdered(Consumer.VivifiedWrapper.convert(consumer));
        }

        @Override
        public boolean isParallel() {
            return Stream.this.isParallel();
        }

        @Override
        public Iterator iterator() {
            return Stream.this.iterator();
        }

        @Override
        public java.util.stream.Stream limit(long j) {
            return convert(Stream.this.limit(j));
        }

        @Override
        public java.util.stream.Stream map(java.util.function.Function function) {
            return convert(Stream.this.map(Function.VivifiedWrapper.convert(function)));
        }

        @Override
        public java.util.stream.DoubleStream mapToDouble(ToDoubleFunction toDoubleFunction) {
            return DoubleStream.Wrapper.convert(Stream.this.mapToDouble(ToDoubleFunction.VivifiedWrapper.convert(toDoubleFunction)));
        }

        @Override
        public java.util.stream.IntStream mapToInt(ToIntFunction toIntFunction) {
            return IntStream.Wrapper.convert(Stream.this.mapToInt(ToIntFunction.VivifiedWrapper.convert(toIntFunction)));
        }

        @Override
        public java.util.stream.LongStream mapToLong(ToLongFunction toLongFunction) {
            return LongStream.Wrapper.convert(Stream.this.mapToLong(ToLongFunction.VivifiedWrapper.convert(toLongFunction)));
        }

        @Override
        public Optional max(Comparator comparator) {
            return j$.util.Objects.convert(Stream.this.max(comparator));
        }

        @Override
        public Optional min(Comparator comparator) {
            return j$.util.Objects.convert(Stream.this.min(comparator));
        }

        @Override
        public boolean noneMatch(java.util.function.Predicate predicate) {
            return Stream.this.noneMatch(Predicate.VivifiedWrapper.convert(predicate));
        }

        @Override
        public java.util.stream.BaseStream onClose(Runnable runnable) {
            return BaseStream.Wrapper.convert(Stream.this.onClose(runnable));
        }

        @Override
        public java.util.stream.BaseStream parallel() {
            return BaseStream.Wrapper.convert(Stream.this.parallel());
        }

        @Override
        public java.util.stream.Stream peek(java.util.function.Consumer consumer) {
            return convert(Stream.this.peek(Consumer.VivifiedWrapper.convert(consumer)));
        }

        @Override
        public Object reduce(Object obj, BiFunction biFunction, BinaryOperator binaryOperator) {
            return Stream.this.reduce(obj, BiFunction.VivifiedWrapper.convert(biFunction), IntPredicate$VivifiedWrapper.convert(binaryOperator));
        }

        @Override
        public Object reduce(Object obj, BinaryOperator binaryOperator) {
            return Stream.this.reduce(obj, IntPredicate$VivifiedWrapper.convert(binaryOperator));
        }

        @Override
        public Optional reduce(BinaryOperator binaryOperator) {
            return j$.util.Objects.convert(Stream.this.reduce(IntPredicate$VivifiedWrapper.convert(binaryOperator)));
        }

        @Override
        public java.util.stream.BaseStream sequential() {
            return BaseStream.Wrapper.convert(Stream.this.sequential());
        }

        @Override
        public java.util.stream.Stream skip(long j) {
            return convert(Stream.this.skip(j));
        }

        @Override
        public java.util.stream.Stream sorted() {
            return convert(Stream.this.sorted());
        }

        @Override
        public java.util.stream.Stream sorted(Comparator comparator) {
            return convert(Stream.this.sorted(comparator));
        }

        @Override
        public java.util.Spliterator spliterator() {
            return Spliterator.Wrapper.convert(Stream.this.spliterator());
        }

        @Override
        public Object[] toArray() {
            return Stream.this.toArray();
        }

        @Override
        public Object[] toArray(IntFunction intFunction) {
            return Stream.this.toArray(IntFunction.VivifiedWrapper.convert(intFunction));
        }

        @Override
        public java.util.stream.BaseStream unordered() {
            return BaseStream.Wrapper.convert(Stream.this.unordered());
        }
    }

    boolean allMatch(j$.util.function.Predicate<? super T> predicate);

    boolean anyMatch(j$.util.function.Predicate<? super T> predicate);

    Object collect(j$.util.function.Supplier supplier, j$.util.function.BiConsumer biConsumer, j$.util.function.BiConsumer biConsumer2);

    <R, A> R collect(Collector<? super T, A, R> collector);

    long count();

    Stream<T> distinct();

    Stream<T> filter(j$.util.function.Predicate<? super T> predicate);

    j$.util.Optional<T> findAny();

    j$.util.Optional<T> findFirst();

    <R> Stream<R> flatMap(j$.util.function.Function<? super T, ? extends Stream<? extends R>> function);

    DoubleStream flatMapToDouble(j$.util.function.Function function);

    IntStream flatMapToInt(j$.util.function.Function function);

    LongStream flatMapToLong(j$.util.function.Function function);

    void forEach(Consumer<? super T> consumer);

    void forEachOrdered(Consumer consumer);

    @Override
    Iterator<T> iterator();

    Stream limit(long j);

    <R> Stream<R> map(j$.util.function.Function<? super T, ? extends R> function);

    DoubleStream mapToDouble(j$.util.function.ToDoubleFunction toDoubleFunction);

    IntStream mapToInt(j$.util.function.ToIntFunction<? super T> toIntFunction);

    LongStream mapToLong(j$.util.function.ToLongFunction<? super T> toLongFunction);

    j$.util.Optional max(Comparator comparator);

    j$.util.Optional min(Comparator comparator);

    boolean noneMatch(j$.util.function.Predicate<? super T> predicate);

    Stream<T> peek(Consumer<? super T> consumer);

    j$.util.Optional<T> reduce(j$.util.function.BinaryOperator<T> binaryOperator);

    <U> U reduce(U u, j$.util.function.BiFunction<U, ? super T, U> biFunction, j$.util.function.BinaryOperator<U> binaryOperator);

    Object reduce(Object obj, j$.util.function.BinaryOperator binaryOperator);

    Stream skip(long j);

    Stream<T> sorted();

    Stream<T> sorted(Comparator<? super T> comparator);

    Object[] toArray();

    <A> A[] toArray(j$.util.function.IntFunction<A[]> intFunction);
}
