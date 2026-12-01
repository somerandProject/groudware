package j$.util.stream;

import j$.util.LongSummaryStatistics;
import j$.util.OptionalDouble;
import j$.util.OptionalLong;
import j$.util.PrimitiveIterator;
import j$.util.Spliterator;
import j$.util.Spliterators;
import j$.util.function.BiConsumer;
import j$.util.function.IntFunction;
import j$.util.function.IntPredicate$VivifiedWrapper;
import j$.util.function.LongBinaryOperator;
import j$.util.function.LongConsumer;
import j$.util.function.LongFunction;
import j$.util.function.LongUnaryOperator;
import j$.util.function.ObjLongConsumer;
import j$.util.function.Supplier;
import j$.util.stream.ForEachOps$ForEachOp;
import j$.util.stream.IntPipeline;
import j$.util.stream.Node;
import j$.util.stream.SpinedBuffer;
import j$.util.stream.StreamSpliterators$DelegatingSpliterator;
import java.util.Arrays;
import java.util.Iterator;
import java.util.Objects;

abstract class LongPipeline extends AbstractPipeline implements LongStream {
    public static final int $r8$clinit = 0;

    class Head extends LongPipeline {
        Head(Spliterator spliterator, int i, boolean z) {
            super(spliterator, i, z);
        }

        @Override
        public void forEach(LongConsumer longConsumer) {
            if (isParallel()) {
                super.forEach(longConsumer);
            } else {
                LongPipeline.adapt(sourceStageSpliterator()).forEachRemaining(longConsumer);
            }
        }

        @Override
        public void forEachOrdered(LongConsumer longConsumer) {
            if (!isParallel()) {
                LongPipeline.adapt(sourceStageSpliterator()).forEachRemaining(longConsumer);
            } else {
                Objects.requireNonNull(longConsumer);
                evaluate(new ForEachOps$ForEachOp.OfLong(longConsumer, true));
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

        @Override
        public LongStream parallel() {
            parallel();
            return this;
        }

        @Override
        public LongStream sequential() {
            sequential();
            return this;
        }
    }

    abstract class StatefulOp extends LongPipeline {
        StatefulOp(AbstractPipeline abstractPipeline, int i, int i2) {
            super(abstractPipeline, i2);
        }

        @Override
        final boolean opIsStateful() {
            return true;
        }

        @Override
        public LongStream parallel() {
            parallel();
            return this;
        }

        @Override
        public LongStream sequential() {
            sequential();
            return this;
        }
    }

    abstract class StatelessOp extends LongPipeline {
        StatelessOp(AbstractPipeline abstractPipeline, int i, int i2) {
            super(abstractPipeline, i2);
        }

        @Override
        final boolean opIsStateful() {
            return false;
        }

        @Override
        public LongStream parallel() {
            parallel();
            return this;
        }

        @Override
        public LongStream sequential() {
            sequential();
            return this;
        }
    }

    LongPipeline(Spliterator spliterator, int i, boolean z) {
        super(spliterator, i, z);
    }

    LongPipeline(AbstractPipeline abstractPipeline, int i) {
        super(abstractPipeline, i);
    }

    public static Spliterator.OfLong adapt(Spliterator spliterator) {
        if (spliterator instanceof Spliterator.OfLong) {
            return (Spliterator.OfLong) spliterator;
        }
        if (!Tripwire.ENABLED) {
            throw new UnsupportedOperationException("LongStream.adapt(Spliterator<Long> s)");
        }
        Tripwire.trip(AbstractPipeline.class, "using LongStream.adapt(Spliterator<Long> s)");
        throw null;
    }

    @Override
    public final boolean allMatch$2(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper) {
        return ((Boolean) evaluate(Node.CC.makeLong(intPredicate$VivifiedWrapper, MatchOps$MatchKind.ALL))).booleanValue();
    }

    @Override
    public final boolean anyMatch$2(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper) {
        return ((Boolean) evaluate(Node.CC.makeLong(intPredicate$VivifiedWrapper, MatchOps$MatchKind.ANY))).booleanValue();
    }

    @Override
    public final DoubleStream asDoubleStream() {
        return new IntPipeline.AnonymousClass2(this, this, 3, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT, 2);
    }

    @Override
    public final OptionalDouble average() {
        return ((long[]) collect(new Supplier() {
            @Override
            public final Object get() {
                int i = LongPipeline.$r8$clinit;
                return new long[2];
            }
        }, FindOps$$ExternalSyntheticLambda1.INSTANCE$10, FindOps$$ExternalSyntheticLambda7.INSTANCE$1))[0] > 0 ? OptionalDouble.of(r0[1] / r0[0]) : OptionalDouble.empty();
    }

    @Override
    public final Stream boxed() {
        return mapToObj(Node$$ExternalSyntheticLambda0.INSTANCE$19);
    }

    @Override
    public final Object collect(Supplier supplier, ObjLongConsumer objLongConsumer, BiConsumer biConsumer) {
        IntPipeline$$ExternalSyntheticLambda2 intPipeline$$ExternalSyntheticLambda2 = new IntPipeline$$ExternalSyntheticLambda2(biConsumer, 2);
        Objects.requireNonNull(supplier);
        Objects.requireNonNull(objLongConsumer);
        return evaluate(new ReduceOps$1(3, intPipeline$$ExternalSyntheticLambda2, objLongConsumer, supplier, 1));
    }

    @Override
    public final long count() {
        return ((LongPipeline) map(Node$$ExternalSyntheticLambda0.INSTANCE$20)).sum();
    }

    @Override
    public final LongStream distinct() {
        return ((ReferencePipeline) mapToObj(Node$$ExternalSyntheticLambda0.INSTANCE$19)).distinct().mapToLong(Node$$ExternalSyntheticLambda0.INSTANCE$17);
    }

    @Override
    final Node evaluateToNode(Node.CC cc, Spliterator spliterator, boolean z, IntFunction intFunction) {
        return Node.CC.collectLong(cc, spliterator, z);
    }

    @Override
    public final LongStream filter(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper) {
        Objects.requireNonNull(intPredicate$VivifiedWrapper);
        return new IntPipeline.AnonymousClass5(this, this, 3, StreamOpFlag.NOT_SIZED, intPredicate$VivifiedWrapper, 4);
    }

    @Override
    public final OptionalLong findAny() {
        return (OptionalLong) evaluate(new FindOps$FindOp(false, 3, OptionalLong.empty(), FindOps$$ExternalSyntheticLambda3.INSTANCE, FindOps$$ExternalSyntheticLambda6.INSTANCE));
    }

    @Override
    public final OptionalLong findFirst() {
        return (OptionalLong) evaluate(new FindOps$FindOp(true, 3, OptionalLong.empty(), FindOps$$ExternalSyntheticLambda3.INSTANCE, FindOps$$ExternalSyntheticLambda6.INSTANCE));
    }

    @Override
    public final LongStream flatMap(LongFunction longFunction) {
        return new IntPipeline.AnonymousClass5(this, this, 3, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT | StreamOpFlag.NOT_SIZED, longFunction, 3);
    }

    @Override
    public void forEach(LongConsumer longConsumer) {
        Objects.requireNonNull(longConsumer);
        evaluate(new ForEachOps$ForEachOp.OfLong(longConsumer, false));
    }

    @Override
    public void forEachOrdered(LongConsumer longConsumer) {
        Objects.requireNonNull(longConsumer);
        evaluate(new ForEachOps$ForEachOp.OfLong(longConsumer, true));
    }

    @Override
    final void forEachWithCancel(Spliterator spliterator, Sink sink) {
        LongConsumer longPipeline$$ExternalSyntheticLambda7;
        Spliterator.OfLong adapt = adapt(spliterator);
        if (sink instanceof LongConsumer) {
            longPipeline$$ExternalSyntheticLambda7 = (LongConsumer) sink;
        } else {
            if (Tripwire.ENABLED) {
                Tripwire.trip(AbstractPipeline.class, "using LongStream.adapt(Sink<Long> s)");
                throw null;
            }
            longPipeline$$ExternalSyntheticLambda7 = new LongPipeline$$ExternalSyntheticLambda7(sink, 0);
        }
        while (!sink.cancellationRequested() && adapt.tryAdvance(longPipeline$$ExternalSyntheticLambda7)) {
        }
    }

    @Override
    final int getOutputShape$enumunboxing$() {
        return 3;
    }

    @Override
    public final PrimitiveIterator.OfLong iterator() {
        return Spliterators.iterator(spliterator());
    }

    @Override
    public Iterator iterator() {
        return Spliterators.iterator(spliterator());
    }

    @Override
    Spliterator lazySpliterator(Supplier supplier) {
        return new StreamSpliterators$DelegatingSpliterator.OfLong(supplier);
    }

    @Override
    public final LongStream limit(long j) {
        if (j >= 0) {
            return Node.CC.makeLong(this, 0L, j);
        }
        throw new IllegalArgumentException(Long.toString(j));
    }

    @Override
    final Node.Builder makeNodeBuilder(long j, IntFunction intFunction) {
        return Node.CC.longBuilder(j);
    }

    @Override
    public final LongStream map(LongUnaryOperator longUnaryOperator) {
        Objects.requireNonNull(longUnaryOperator);
        return new IntPipeline.AnonymousClass5(this, this, 3, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT, longUnaryOperator, 2);
    }

    @Override
    public final DoubleStream mapToDouble$1(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper) {
        Objects.requireNonNull(intPredicate$VivifiedWrapper);
        return new IntPipeline.AnonymousClass6(this, this, 3, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT, intPredicate$VivifiedWrapper, 5);
    }

    @Override
    public final IntStream mapToInt$1(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper) {
        Objects.requireNonNull(intPredicate$VivifiedWrapper);
        return new IntPipeline.AnonymousClass3(this, this, 3, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT, intPredicate$VivifiedWrapper, 5);
    }

    @Override
    public final Stream mapToObj(LongFunction longFunction) {
        Objects.requireNonNull(longFunction);
        return new IntPipeline.AnonymousClass4(this, this, 3, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT, longFunction, 2);
    }

    @Override
    public final OptionalLong max() {
        return reduce(FindOps$$ExternalSyntheticLambda1.INSTANCE$11);
    }

    @Override
    public final OptionalLong min() {
        return reduce(FindOps$$ExternalSyntheticLambda2.INSTANCE$7);
    }

    @Override
    public final boolean noneMatch$2(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper) {
        return ((Boolean) evaluate(Node.CC.makeLong(intPredicate$VivifiedWrapper, MatchOps$MatchKind.NONE))).booleanValue();
    }

    @Override
    public final LongStream peek(LongConsumer longConsumer) {
        Objects.requireNonNull(longConsumer);
        return new IntPipeline.AnonymousClass5(this, this, 3, 0, longConsumer, 5);
    }

    @Override
    public final long reduce(long j, LongBinaryOperator longBinaryOperator) {
        Objects.requireNonNull(longBinaryOperator);
        return ((Long) evaluate(new ReduceOps$8(3, longBinaryOperator, j))).longValue();
    }

    @Override
    public final LongStream skip(long j) {
        if (j >= 0) {
            return j == 0 ? this : Node.CC.makeLong(this, j, -1L);
        }
        throw new IllegalArgumentException(Long.toString(j));
    }

    @Override
    public final LongStream sorted() {
        return new StatefulOp(this) {
            {
                int i = StreamOpFlag.IS_ORDERED | StreamOpFlag.IS_SORTED;
            }

            @Override
            public Node opEvaluateParallel(Node.CC cc, Spliterator spliterator, IntFunction intFunction) {
                if (StreamOpFlag.SORTED.isKnown(cc.getStreamAndOpFlags())) {
                    return cc.evaluate(spliterator, false, intFunction);
                }
                long[] jArr = (long[]) ((Node.OfLong) cc.evaluate(spliterator, true, intFunction)).asPrimitiveArray();
                Arrays.sort(jArr);
                return new Nodes$LongArrayNode(jArr);
            }

            @Override
            public Sink opWrapSink(int i, final Sink sink) {
                Objects.requireNonNull(sink);
                return StreamOpFlag.SORTED.isKnown(i) ? sink : StreamOpFlag.SIZED.isKnown(i) ? new SortedOps$AbstractLongSortingSink(sink) {
                    private long[] array;
                    private int offset;

                    @Override
                    public void accept(long j) {
                        long[] jArr = this.array;
                        int i2 = this.offset;
                        this.offset = i2 + 1;
                        jArr[i2] = j;
                    }

                    @Override
                    public void begin(long j) {
                        if (j >= 2147483639) {
                            throw new IllegalArgumentException("Stream size exceeds max array size");
                        }
                        this.array = new long[(int) j];
                    }

                    @Override
                    public void end() {
                        int i2 = 0;
                        Arrays.sort(this.array, 0, this.offset);
                        this.downstream.begin(this.offset);
                        if (this.cancellationWasRequested) {
                            while (i2 < this.offset && !this.downstream.cancellationRequested()) {
                                this.downstream.accept(this.array[i2]);
                                i2++;
                            }
                        } else {
                            while (i2 < this.offset) {
                                this.downstream.accept(this.array[i2]);
                                i2++;
                            }
                        }
                        this.downstream.end();
                        this.array = null;
                    }
                } : new SortedOps$AbstractLongSortingSink(sink) {
                    private SpinedBuffer.OfLong b;

                    @Override
                    public void accept(long j) {
                        this.b.accept(j);
                    }

                    @Override
                    public void begin(long j) {
                        if (j >= 2147483639) {
                            throw new IllegalArgumentException("Stream size exceeds max array size");
                        }
                        this.b = j > 0 ? new SpinedBuffer.OfLong((int) j) : new SpinedBuffer.OfLong();
                    }

                    @Override
                    public void end() {
                        long[] jArr = (long[]) this.b.asPrimitiveArray();
                        Arrays.sort(jArr);
                        this.downstream.begin(jArr.length);
                        int i2 = 0;
                        if (this.cancellationWasRequested) {
                            int length = jArr.length;
                            while (i2 < length) {
                                long j = jArr[i2];
                                if (this.downstream.cancellationRequested()) {
                                    break;
                                }
                                this.downstream.accept(j);
                                i2++;
                            }
                        } else {
                            int length2 = jArr.length;
                            while (i2 < length2) {
                                this.downstream.accept(jArr[i2]);
                                i2++;
                            }
                        }
                        this.downstream.end();
                    }
                };
            }
        };
    }

    @Override
    public final Spliterator.OfLong spliterator() {
        return adapt(super.spliterator());
    }

    @Override
    public final long sum() {
        return ((Long) evaluate(new ReduceOps$8(3, Node$$ExternalSyntheticLambda0.INSTANCE$18, 0L))).longValue();
    }

    @Override
    public final LongSummaryStatistics summaryStatistics() {
        return (LongSummaryStatistics) collect(Collectors$$ExternalSyntheticLambda82.INSTANCE, Node$$ExternalSyntheticLambda0.INSTANCE$16, FindOps$$ExternalSyntheticLambda6.INSTANCE$1);
    }

    @Override
    public final long[] toArray() {
        return (long[]) Node.CC.flattenLong((Node.OfLong) evaluateToArrayNode(Collectors$$ExternalSyntheticLambda82.INSTANCE$2)).asPrimitiveArray();
    }

    @Override
    public BaseStream unordered() {
        return !isOrdered() ? this : new IntPipeline.AnonymousClass1(this, this, 3, StreamOpFlag.NOT_ORDERED, 1);
    }

    @Override
    final Spliterator wrap(Node.CC cc, Supplier supplier, boolean z) {
        return new StreamSpliterators$LongWrappingSpliterator(cc, supplier, z);
    }

    @Override
    public final OptionalLong reduce(LongBinaryOperator longBinaryOperator) {
        Objects.requireNonNull(longBinaryOperator);
        int i = 3;
        return (OptionalLong) evaluate(new ReduceOps$2(i, longBinaryOperator, i));
    }
}
