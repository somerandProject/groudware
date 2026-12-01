package j$.util.stream;

import j$.util.Optional;
import j$.util.Spliterator;
import j$.util.Spliterators;
import j$.util.function.BiConsumer;
import j$.util.function.BiFunction;
import j$.util.function.BinaryOperator;
import j$.util.function.Consumer;
import j$.util.function.Function;
import j$.util.function.IntFunction;
import j$.util.function.Predicate;
import j$.util.function.Predicate$$ExternalSyntheticLambda1;
import j$.util.function.Supplier;
import j$.util.function.ToDoubleFunction;
import j$.util.function.ToIntFunction;
import j$.util.function.ToLongFunction;
import j$.util.stream.Collector;
import j$.util.stream.ForEachOps$ForEachOp;
import j$.util.stream.IntPipeline;
import j$.util.stream.Node;
import java.util.Comparator;
import java.util.Iterator;
import java.util.Objects;

abstract class ReferencePipeline extends AbstractPipeline implements Stream {
    public static final int $r8$clinit = 0;

    class AnonymousClass3 extends StatelessOp {
        public final int $r8$classId;
        final Function val$mapper;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass3(ReferencePipeline referencePipeline, AbstractPipeline abstractPipeline, int i, int i2, Function function, int i3) {
            super(abstractPipeline, i, i2);
            this.$r8$classId = i3;
            this.val$mapper = function;
        }

        @Override
        Sink opWrapSink(int i, Sink sink) {
            switch (this.$r8$classId) {
                case 0:
                    return new ReferencePipeline$2$1(this, sink, 2);
                default:
                    return new ReferencePipeline$2$1(this, sink, 6);
            }
        }
    }

    class Head extends ReferencePipeline {
        Head(Spliterator spliterator, int i, boolean z) {
            super(spliterator, i, z);
        }

        Head(Supplier supplier, int i, boolean z) {
            super(supplier, i, z);
        }

        @Override
        public void forEach(Consumer consumer) {
            if (isParallel()) {
                super.forEach(consumer);
            } else {
                sourceStageSpliterator().forEachRemaining(consumer);
            }
        }

        @Override
        public void forEachOrdered(Consumer consumer) {
            if (!isParallel()) {
                sourceStageSpliterator().forEachRemaining(consumer);
            } else {
                Objects.requireNonNull(consumer);
                evaluate(new ForEachOps$ForEachOp.OfRef(consumer, true));
            }
        }

        @Override
        final boolean opIsStateful() {
            throw new UnsupportedOperationException();
        }

        @Override
        final Sink opWrapSink(int i, Sink sink) {
            throw new UnsupportedOperationException();
        }
    }

    abstract class StatefulOp extends ReferencePipeline {
        StatefulOp(AbstractPipeline abstractPipeline, int i, int i2) {
            super(abstractPipeline, i2);
        }

        @Override
        final boolean opIsStateful() {
            return true;
        }
    }

    abstract class StatelessOp extends ReferencePipeline {
        StatelessOp(AbstractPipeline abstractPipeline, int i, int i2) {
            super(abstractPipeline, i2);
        }

        @Override
        final boolean opIsStateful() {
            return false;
        }
    }

    ReferencePipeline(Spliterator spliterator, int i, boolean z) {
        super(spliterator, i, z);
    }

    ReferencePipeline(Supplier supplier, int i, boolean z) {
        super(supplier, i, z);
    }

    ReferencePipeline(AbstractPipeline abstractPipeline, int i) {
        super(abstractPipeline, i);
    }

    @Override
    public final boolean allMatch(Predicate predicate) {
        return ((Boolean) evaluate(Node.CC.makeRef(predicate, MatchOps$MatchKind.ALL))).booleanValue();
    }

    @Override
    public final boolean anyMatch(Predicate predicate) {
        return ((Boolean) evaluate(Node.CC.makeRef(predicate, MatchOps$MatchKind.ANY))).booleanValue();
    }

    @Override
    public final Object collect(Supplier supplier, BiConsumer biConsumer, BiConsumer biConsumer2) {
        return evaluate(Node.CC.makeRef(supplier, biConsumer, biConsumer2));
    }

    @Override
    public final Object collect(final Collector collector) {
        Object evaluate;
        if (isParallel() && collector.characteristics().contains(Collector.Characteristics.CONCURRENT) && (!isOrdered() || collector.characteristics().contains(Collector.Characteristics.UNORDERED))) {
            evaluate = collector.supplier().get();
            forEach(new MatchOps$$ExternalSyntheticLambda0(collector.accumulator(), evaluate, 5));
        } else {
            Objects.requireNonNull(collector);
            final Supplier supplier = collector.supplier();
            final BiConsumer accumulator = collector.accumulator();
            final BinaryOperator combiner = collector.combiner();
            final int i = 1;
            evaluate = evaluate(new ReduceOps$ReduceOp(i) {
                @Override
                public int getOpFlags() {
                    if (collector.characteristics().contains(Collector.Characteristics.UNORDERED)) {
                        return StreamOpFlag.NOT_ORDERED;
                    }
                    return 0;
                }

                @Override
                public ReduceOps$AccumulatingSink makeSink() {
                    return new ReduceOps$3ReducingSink(supplier, accumulator, combiner);
                }
            });
        }
        return collector.characteristics().contains(Collector.Characteristics.IDENTITY_FINISH) ? evaluate : collector.finisher().apply(evaluate);
    }

    @Override
    public final long count() {
        return ((LongPipeline) mapToLong(FindOps$$ExternalSyntheticLambda1.INSTANCE$13)).sum();
    }

    @Override
    public final Stream distinct() {
        return new DistinctOps$1(this, 1, StreamOpFlag.IS_DISTINCT | StreamOpFlag.NOT_SIZED);
    }

    @Override
    final Node evaluateToNode(Node.CC cc, Spliterator spliterator, boolean z, IntFunction intFunction) {
        return Node.CC.collect(cc, spliterator, z, intFunction);
    }

    @Override
    public final Stream filter(Predicate predicate) {
        Objects.requireNonNull(predicate);
        return new IntPipeline.AnonymousClass4(this, this, 1, StreamOpFlag.NOT_SIZED, predicate, 4);
    }

    @Override
    public final Optional findAny() {
        return (Optional) evaluate(new FindOps$FindOp(false, 1, Optional.empty(), Node$$ExternalSyntheticLambda0.INSTANCE$11, FindOps$$ExternalSyntheticLambda7.INSTANCE));
    }

    @Override
    public final Optional findFirst() {
        return (Optional) evaluate(new FindOps$FindOp(true, 1, Optional.empty(), Node$$ExternalSyntheticLambda0.INSTANCE$11, FindOps$$ExternalSyntheticLambda7.INSTANCE));
    }

    @Override
    public final Stream flatMap(Function function) {
        Objects.requireNonNull(function);
        return new AnonymousClass3(this, this, 1, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT | StreamOpFlag.NOT_SIZED, function, 1);
    }

    @Override
    public final DoubleStream flatMapToDouble(Function function) {
        Objects.requireNonNull(function);
        return new IntPipeline.AnonymousClass6(this, this, 1, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT | StreamOpFlag.NOT_SIZED, function, 7);
    }

    @Override
    public final IntStream flatMapToInt(Function function) {
        Objects.requireNonNull(function);
        return new IntPipeline.AnonymousClass3(this, this, 1, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT | StreamOpFlag.NOT_SIZED, function, 7);
    }

    @Override
    public final LongStream flatMapToLong(Function function) {
        Objects.requireNonNull(function);
        return new IntPipeline.AnonymousClass5(this, this, 1, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT | StreamOpFlag.NOT_SIZED, function, 6);
    }

    @Override
    public void forEach(Consumer consumer) {
        Objects.requireNonNull(consumer);
        evaluate(new ForEachOps$ForEachOp.OfRef(consumer, false));
    }

    @Override
    public void forEachOrdered(Consumer consumer) {
        Objects.requireNonNull(consumer);
        evaluate(new ForEachOps$ForEachOp.OfRef(consumer, true));
    }

    @Override
    final void forEachWithCancel(Spliterator spliterator, Sink sink) {
        while (!sink.cancellationRequested() && spliterator.tryAdvance(sink)) {
        }
    }

    @Override
    final int getOutputShape$enumunboxing$() {
        return 1;
    }

    @Override
    public final Iterator iterator() {
        return Spliterators.iterator(spliterator());
    }

    @Override
    final Spliterator lazySpliterator(Supplier supplier) {
        return new StreamSpliterators$DelegatingSpliterator(supplier);
    }

    @Override
    public final Stream limit(long j) {
        if (j >= 0) {
            return Node.CC.makeRef(this, 0L, j);
        }
        throw new IllegalArgumentException(Long.toString(j));
    }

    @Override
    final Node.Builder makeNodeBuilder(long j, IntFunction intFunction) {
        return Node.CC.builder(j, intFunction);
    }

    @Override
    public final Stream map(Function function) {
        Objects.requireNonNull(function);
        return new AnonymousClass3(this, this, 1, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT, function, 0);
    }

    @Override
    public final DoubleStream mapToDouble(ToDoubleFunction toDoubleFunction) {
        Objects.requireNonNull(toDoubleFunction);
        return new IntPipeline.AnonymousClass6(this, this, 1, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT, toDoubleFunction, 6);
    }

    @Override
    public final IntStream mapToInt(ToIntFunction toIntFunction) {
        Objects.requireNonNull(toIntFunction);
        return new IntPipeline.AnonymousClass3(this, this, 1, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT, toIntFunction, 6);
    }

    @Override
    public final LongStream mapToLong(ToLongFunction toLongFunction) {
        Objects.requireNonNull(toLongFunction);
        return new IntPipeline.AnonymousClass5(this, this, 1, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT, toLongFunction, 7);
    }

    @Override
    public final Optional max(Comparator comparator) {
        Objects.requireNonNull(comparator);
        return reduce(new Predicate$$ExternalSyntheticLambda1(comparator, 1));
    }

    @Override
    public final Optional min(Comparator comparator) {
        Objects.requireNonNull(comparator);
        return reduce(new Predicate$$ExternalSyntheticLambda1(comparator, 2));
    }

    @Override
    public final boolean noneMatch(Predicate predicate) {
        return ((Boolean) evaluate(Node.CC.makeRef(predicate, MatchOps$MatchKind.NONE))).booleanValue();
    }

    @Override
    public final Stream peek(Consumer consumer) {
        Objects.requireNonNull(consumer);
        return new IntPipeline.AnonymousClass4(this, this, 1, 0, consumer, 3);
    }

    @Override
    public final Optional reduce(BinaryOperator binaryOperator) {
        Objects.requireNonNull(binaryOperator);
        return (Optional) evaluate(new ReduceOps$2(1, binaryOperator, 0));
    }

    @Override
    public final Object reduce(Object obj, BiFunction biFunction, BinaryOperator binaryOperator) {
        return evaluate(Node.CC.makeRef(obj, biFunction, binaryOperator));
    }

    @Override
    public final Object reduce(Object obj, BinaryOperator binaryOperator) {
        return evaluate(Node.CC.makeRef(obj, binaryOperator, binaryOperator));
    }

    @Override
    public final Stream skip(long j) {
        if (j >= 0) {
            return j == 0 ? this : Node.CC.makeRef(this, j, -1L);
        }
        throw new IllegalArgumentException(Long.toString(j));
    }

    @Override
    public final Stream sorted() {
        return new SortedOps$OfRef(this);
    }

    @Override
    public final Object[] toArray() {
        DistinctOps$1$$ExternalSyntheticLambda3 distinctOps$1$$ExternalSyntheticLambda3 = DistinctOps$1$$ExternalSyntheticLambda3.INSTANCE$3;
        return Node.CC.flatten(evaluateToArrayNode(distinctOps$1$$ExternalSyntheticLambda3), distinctOps$1$$ExternalSyntheticLambda3).asArray(distinctOps$1$$ExternalSyntheticLambda3);
    }

    @Override
    public final Object[] toArray(IntFunction intFunction) {
        return Node.CC.flatten(evaluateToArrayNode(intFunction), intFunction).asArray(intFunction);
    }

    @Override
    public BaseStream unordered() {
        return !isOrdered() ? this : new StatelessOp(this, this, 1, StreamOpFlag.NOT_ORDERED) {
            @Override
            Sink opWrapSink(int i, Sink sink) {
                return sink;
            }
        };
    }

    @Override
    final Spliterator wrap(Node.CC cc, Supplier supplier, boolean z) {
        return new StreamSpliterators$WrappingSpliterator(cc, supplier, z);
    }

    @Override
    public final Stream sorted(Comparator comparator) {
        return new SortedOps$OfRef(this, comparator);
    }
}
