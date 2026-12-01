package j$.util.stream;

import j$.util.IntSummaryStatistics;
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
import j$.util.stream.DistinctOps$1;
import j$.util.stream.DoublePipeline;
import j$.util.stream.ForEachOps$ForEachOp;
import j$.util.stream.LongPipeline;
import j$.util.stream.Node;
import j$.util.stream.ReferencePipeline;
import j$.util.stream.Sink;
import j$.util.stream.SpinedBuffer;
import j$.util.stream.StreamSpliterators$DelegatingSpliterator;
import java.util.Arrays;
import java.util.Iterator;
import java.util.Objects;

abstract class IntPipeline extends AbstractPipeline implements IntStream {
    public static final int $r8$clinit = 0;

    class AnonymousClass1 extends LongPipeline.StatelessOp {
        public final int $r8$classId;

        class C00421 extends Sink.ChainedInt {
            public final int $r8$classId;
            final Object this$1;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            public C00421(AbstractPipeline abstractPipeline, Sink sink, int i) {
                super(sink);
                this.$r8$classId = i;
                this.this$1 = abstractPipeline;
            }

            @Override
            public void accept(int i) {
                switch (this.$r8$classId) {
                    case 0:
                        this.downstream.accept(i);
                        return;
                    case 1:
                        ((IntConsumer) ((AnonymousClass3) this.this$1).val$mapper).accept(i);
                        this.downstream.accept(i);
                        return;
                    case 2:
                        this.downstream.accept(i);
                        return;
                    case 3:
                        this.downstream.accept(((IntPredicate$VivifiedWrapper) ((AnonymousClass3) this.this$1).val$mapper).applyAsInt(i));
                        return;
                    case 4:
                        this.downstream.accept((Sink) ((IntFunction) ((AnonymousClass4) this.this$1).val$mapper).apply(i));
                        return;
                    case 5:
                        this.downstream.accept(((IntToLongFunction) ((AnonymousClass5) this.this$1).val$mapper).applyAsLong(i));
                        return;
                    case 6:
                        this.downstream.accept(((IntPredicate$VivifiedWrapper) ((AnonymousClass6) this.this$1).val$mapper).applyAsDouble(i));
                        return;
                    case 7:
                        IntStream intStream = (IntStream) ((IntFunction) ((AnonymousClass3) this.this$1).val$mapper).apply(i);
                        if (intStream != null) {
                            try {
                                intStream.sequential().forEach(new IntPipeline$$ExternalSyntheticLambda6(this, 1));
                            } catch (Throwable th) {
                                try {
                                    intStream.close();
                                } catch (Throwable th2) {
                                    th.addSuppressed(th2);
                                }
                                throw th;
                            }
                        }
                        if (intStream != null) {
                            intStream.close();
                            return;
                        }
                        return;
                    default:
                        if (((IntPredicate$VivifiedWrapper) ((AnonymousClass3) this.this$1).val$mapper).test(i)) {
                            this.downstream.accept(i);
                            return;
                        }
                        return;
                }
            }

            @Override
            public void begin(long j) {
                switch (this.$r8$classId) {
                    case 7:
                        this.downstream.begin(-1L);
                        break;
                    case 8:
                        this.downstream.begin(-1L);
                        break;
                    default:
                        this.downstream.begin(j);
                        break;
                }
            }
        }

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass1(AbstractPipeline abstractPipeline, AbstractPipeline abstractPipeline2, int i, int i2, int i3) {
            super(abstractPipeline2, i, i2);
            this.$r8$classId = i3;
        }

        @Override
        Sink opWrapSink(int i, Sink sink) {
            switch (this.$r8$classId) {
                case 0:
                    return new C00421(this, sink, 0);
                default:
                    return sink;
            }
        }
    }

    class AnonymousClass2 extends DoublePipeline.StatelessOp {
        public final int $r8$classId;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass2(AbstractPipeline abstractPipeline, AbstractPipeline abstractPipeline2, int i, int i2, int i3) {
            super(abstractPipeline2, i, i2);
            this.$r8$classId = i3;
        }

        @Override
        Sink opWrapSink(int i, Sink sink) {
            switch (this.$r8$classId) {
                case 0:
                    return new AnonymousClass1.C00421(this, sink, 2);
                case 1:
                    return sink;
                default:
                    return new LongPipeline$1$1(this, sink, 0);
            }
        }
    }

    class AnonymousClass3 extends StatelessOp {
        public final int $r8$classId;
        final Object val$mapper;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass3(AbstractPipeline abstractPipeline, AbstractPipeline abstractPipeline2, int i, int i2, Object obj, int i3) {
            super(abstractPipeline2, i, i2);
            this.$r8$classId = i3;
            this.val$mapper = obj;
        }

        @Override
        Sink opWrapSink(int i, Sink sink) {
            int i2 = 3;
            switch (this.$r8$classId) {
                case 0:
                    return new AnonymousClass1.C00421(this, sink, i2);
                case 1:
                    return new DoublePipeline$1$1(this, sink, 2);
                case 2:
                    return new AnonymousClass1.C00421(this, sink, 1);
                case 3:
                    return new AnonymousClass1.C00421(this, sink, 7);
                case 4:
                    return new AnonymousClass1.C00421(this, sink, 8);
                case 5:
                    return new LongPipeline$1$1(this, sink, i2);
                case 6:
                    return new ReferencePipeline$2$1(this, sink, i2);
                default:
                    return new DistinctOps$1.AnonymousClass2(this, sink);
            }
        }
    }

    class AnonymousClass4 extends ReferencePipeline.StatelessOp {
        public final int $r8$classId;
        final Object val$mapper;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass4(AbstractPipeline abstractPipeline, AbstractPipeline abstractPipeline2, int i, int i2, Object obj, int i3) {
            super(abstractPipeline2, i, i2);
            this.$r8$classId = i3;
            this.val$mapper = obj;
        }

        @Override
        Sink opWrapSink(int i, Sink sink) {
            int i2 = 1;
            switch (this.$r8$classId) {
                case 0:
                    return new AnonymousClass1.C00421(this, sink, 4);
                case 1:
                    return new DoublePipeline$1$1(this, sink, i2);
                case 2:
                    return new LongPipeline$1$1(this, sink, 2);
                case 3:
                    return new ReferencePipeline$2$1(this, sink, i2);
                default:
                    return new ReferencePipeline$2$1(this, sink, 0);
            }
        }
    }

    class AnonymousClass5 extends LongPipeline.StatelessOp {
        public final int $r8$classId;
        final Object val$mapper;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass5(AbstractPipeline abstractPipeline, AbstractPipeline abstractPipeline2, int i, int i2, Object obj, int i3) {
            super(abstractPipeline2, i, i2);
            this.$r8$classId = i3;
            this.val$mapper = obj;
        }

        @Override
        Sink opWrapSink(int i, Sink sink) {
            int i2 = 5;
            switch (this.$r8$classId) {
                case 0:
                    return new AnonymousClass1.C00421(this, sink, i2);
                case 1:
                    return new DoublePipeline$1$1(this, sink, 3);
                case 2:
                    return new LongPipeline$1$1(this, sink, 1);
                case 3:
                    return new LongPipeline$1$1(this, sink, i2);
                case 4:
                    return new LongPipeline$1$1(this, sink, 6);
                case 5:
                    return new LongPipeline$1$1(this, sink, 7);
                case 6:
                    return new DistinctOps$1.AnonymousClass2(this, sink);
                default:
                    return new ReferencePipeline$2$1(this, sink, 4);
            }
        }
    }

    class AnonymousClass6 extends DoublePipeline.StatelessOp {
        public final int $r8$classId;
        final Object val$mapper;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass6(AbstractPipeline abstractPipeline, AbstractPipeline abstractPipeline2, int i, int i2, Object obj, int i3) {
            super(abstractPipeline2, i, i2);
            this.$r8$classId = i3;
            this.val$mapper = obj;
        }

        @Override
        Sink opWrapSink(int i, Sink sink) {
            int i2 = 5;
            int i3 = 4;
            int i4 = 6;
            switch (this.$r8$classId) {
                case 0:
                    return new AnonymousClass1.C00421(this, sink, i4);
                case 1:
                    return new DoublePipeline$1$1(this, sink, 0);
                case 2:
                    return new DoublePipeline$1$1(this, sink, i3);
                case 3:
                    return new DoublePipeline$1$1(this, sink, i2);
                case 4:
                    return new DoublePipeline$1$1(this, sink, i4);
                case 5:
                    return new LongPipeline$1$1(this, sink, i3);
                case 6:
                    return new ReferencePipeline$2$1(this, sink, i2);
                default:
                    return new DistinctOps$1.AnonymousClass2(this, sink);
            }
        }
    }

    class Head extends IntPipeline {
        Head(Spliterator spliterator, int i, boolean z) {
            super(spliterator, i, z);
        }

        @Override
        public void forEach(IntConsumer intConsumer) {
            if (isParallel()) {
                super.forEach(intConsumer);
            } else {
                IntPipeline.adapt(sourceStageSpliterator()).forEachRemaining(intConsumer);
            }
        }

        @Override
        public void forEachOrdered(IntConsumer intConsumer) {
            if (!isParallel()) {
                IntPipeline.adapt(sourceStageSpliterator()).forEachRemaining(intConsumer);
            } else {
                Objects.requireNonNull(intConsumer);
                evaluate(new ForEachOps$ForEachOp.OfInt(intConsumer, true));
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
        public IntStream parallel() {
            parallel();
            return this;
        }

        @Override
        public IntStream sequential() {
            sequential();
            return this;
        }
    }

    abstract class StatefulOp extends IntPipeline {
        StatefulOp(AbstractPipeline abstractPipeline, int i, int i2) {
            super(abstractPipeline, i2);
        }

        @Override
        final boolean opIsStateful() {
            return true;
        }

        @Override
        public IntStream parallel() {
            parallel();
            return this;
        }

        @Override
        public IntStream sequential() {
            sequential();
            return this;
        }
    }

    abstract class StatelessOp extends IntPipeline {
        StatelessOp(AbstractPipeline abstractPipeline, int i, int i2) {
            super(abstractPipeline, i2);
        }

        @Override
        final boolean opIsStateful() {
            return false;
        }

        @Override
        public IntStream parallel() {
            parallel();
            return this;
        }

        @Override
        public IntStream sequential() {
            sequential();
            return this;
        }
    }

    IntPipeline(Spliterator spliterator, int i, boolean z) {
        super(spliterator, i, z);
    }

    IntPipeline(AbstractPipeline abstractPipeline, int i) {
        super(abstractPipeline, i);
    }

    public static Spliterator.OfInt adapt(Spliterator spliterator) {
        if (spliterator instanceof Spliterator.OfInt) {
            return (Spliterator.OfInt) spliterator;
        }
        if (!Tripwire.ENABLED) {
            throw new UnsupportedOperationException("IntStream.adapt(Spliterator<Integer> s)");
        }
        Tripwire.trip(AbstractPipeline.class, "using IntStream.adapt(Spliterator<Integer> s)");
        throw null;
    }

    @Override
    public final boolean allMatch$1(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper) {
        return ((Boolean) evaluate(Node.CC.makeInt(intPredicate$VivifiedWrapper, MatchOps$MatchKind.ALL))).booleanValue();
    }

    @Override
    public final boolean anyMatch$1(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper) {
        return ((Boolean) evaluate(Node.CC.makeInt(intPredicate$VivifiedWrapper, MatchOps$MatchKind.ANY))).booleanValue();
    }

    @Override
    public final DoubleStream asDoubleStream() {
        return new AnonymousClass2(this, this, 2, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT, 0);
    }

    @Override
    public final LongStream asLongStream() {
        return new AnonymousClass1(this, this, 2, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT, 0);
    }

    @Override
    public final OptionalDouble average() {
        return ((long[]) collect(new Supplier() {
            @Override
            public final Object get() {
                int i = IntPipeline.$r8$clinit;
                return new long[2];
            }
        }, FindOps$$ExternalSyntheticLambda1.INSTANCE$8, FindOps$$ExternalSyntheticLambda5.INSTANCE$1))[0] > 0 ? OptionalDouble.of(r0[1] / r0[0]) : OptionalDouble.empty();
    }

    @Override
    public final Stream boxed() {
        return mapToObj(FindOps$$ExternalSyntheticLambda3.INSTANCE$4);
    }

    @Override
    public final Object collect(Supplier supplier, ObjIntConsumer objIntConsumer, BiConsumer biConsumer) {
        IntPipeline$$ExternalSyntheticLambda2 intPipeline$$ExternalSyntheticLambda2 = new IntPipeline$$ExternalSyntheticLambda2(biConsumer, 0);
        Objects.requireNonNull(supplier);
        Objects.requireNonNull(objIntConsumer);
        return evaluate(new ReduceOps$1(2, intPipeline$$ExternalSyntheticLambda2, objIntConsumer, supplier, 4));
    }

    @Override
    public final long count() {
        return ((LongPipeline) mapToLong(Node$$ExternalSyntheticLambda0.INSTANCE$15)).sum();
    }

    @Override
    public final IntStream distinct() {
        return ((ReferencePipeline) mapToObj(FindOps$$ExternalSyntheticLambda3.INSTANCE$4)).distinct().mapToInt(Node$$ExternalSyntheticLambda0.INSTANCE$13);
    }

    @Override
    final Node evaluateToNode(Node.CC cc, Spliterator spliterator, boolean z, IntFunction intFunction) {
        return Node.CC.collectInt(cc, spliterator, z);
    }

    @Override
    public final IntStream filter(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper) {
        Objects.requireNonNull(intPredicate$VivifiedWrapper);
        return new AnonymousClass3(this, this, 2, StreamOpFlag.NOT_SIZED, intPredicate$VivifiedWrapper, 4);
    }

    @Override
    public final OptionalInt findAny() {
        return (OptionalInt) evaluate(new FindOps$FindOp(false, 2, OptionalInt.empty(), FindOps$$ExternalSyntheticLambda2.INSTANCE, FindOps$$ExternalSyntheticLambda5.INSTANCE));
    }

    @Override
    public final OptionalInt findFirst() {
        return (OptionalInt) evaluate(new FindOps$FindOp(true, 2, OptionalInt.empty(), FindOps$$ExternalSyntheticLambda2.INSTANCE, FindOps$$ExternalSyntheticLambda5.INSTANCE));
    }

    @Override
    public final IntStream flatMap(IntFunction intFunction) {
        return new AnonymousClass3(this, this, 2, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT | StreamOpFlag.NOT_SIZED, intFunction, 3);
    }

    @Override
    public void forEach(IntConsumer intConsumer) {
        Objects.requireNonNull(intConsumer);
        evaluate(new ForEachOps$ForEachOp.OfInt(intConsumer, false));
    }

    @Override
    public void forEachOrdered(IntConsumer intConsumer) {
        Objects.requireNonNull(intConsumer);
        evaluate(new ForEachOps$ForEachOp.OfInt(intConsumer, true));
    }

    @Override
    final void forEachWithCancel(Spliterator spliterator, Sink sink) {
        IntConsumer intPipeline$$ExternalSyntheticLambda6;
        Spliterator.OfInt adapt = adapt(spliterator);
        if (sink instanceof IntConsumer) {
            intPipeline$$ExternalSyntheticLambda6 = (IntConsumer) sink;
        } else {
            if (Tripwire.ENABLED) {
                Tripwire.trip(AbstractPipeline.class, "using IntStream.adapt(Sink<Integer> s)");
                throw null;
            }
            intPipeline$$ExternalSyntheticLambda6 = new IntPipeline$$ExternalSyntheticLambda6(sink, 0);
        }
        while (!sink.cancellationRequested() && adapt.tryAdvance(intPipeline$$ExternalSyntheticLambda6)) {
        }
    }

    @Override
    final int getOutputShape$enumunboxing$() {
        return 2;
    }

    @Override
    public final PrimitiveIterator.OfInt iterator() {
        return Spliterators.iterator(spliterator());
    }

    @Override
    public Iterator iterator() {
        return Spliterators.iterator(spliterator());
    }

    @Override
    Spliterator lazySpliterator(Supplier supplier) {
        return new StreamSpliterators$DelegatingSpliterator.OfInt(supplier);
    }

    @Override
    public final IntStream limit(long j) {
        if (j >= 0) {
            return Node.CC.makeInt(this, 0L, j);
        }
        throw new IllegalArgumentException(Long.toString(j));
    }

    @Override
    final Node.Builder makeNodeBuilder(long j, IntFunction intFunction) {
        return Node.CC.intBuilder(j);
    }

    @Override
    public final IntStream map(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper) {
        Objects.requireNonNull(intPredicate$VivifiedWrapper);
        return new AnonymousClass3(this, this, 2, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT, intPredicate$VivifiedWrapper, 0);
    }

    @Override
    public final DoubleStream mapToDouble(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper) {
        Objects.requireNonNull(intPredicate$VivifiedWrapper);
        return new AnonymousClass6(this, this, 2, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT, intPredicate$VivifiedWrapper, 0);
    }

    @Override
    public final LongStream mapToLong(IntToLongFunction intToLongFunction) {
        Objects.requireNonNull(intToLongFunction);
        return new AnonymousClass5(this, this, 2, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT, intToLongFunction, 0);
    }

    @Override
    public final Stream mapToObj(IntFunction intFunction) {
        Objects.requireNonNull(intFunction);
        return new AnonymousClass4(this, this, 2, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT, intFunction, 0);
    }

    @Override
    public final OptionalInt max() {
        return reduce(FindOps$$ExternalSyntheticLambda1.INSTANCE$9);
    }

    @Override
    public final OptionalInt min() {
        return reduce(FindOps$$ExternalSyntheticLambda2.INSTANCE$6);
    }

    @Override
    public final boolean noneMatch$1(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper) {
        return ((Boolean) evaluate(Node.CC.makeInt(intPredicate$VivifiedWrapper, MatchOps$MatchKind.NONE))).booleanValue();
    }

    @Override
    public final IntStream peek(IntConsumer intConsumer) {
        Objects.requireNonNull(intConsumer);
        return new AnonymousClass3(this, this, 2, 0, intConsumer, 2);
    }

    @Override
    public final int reduce(int i, IntBinaryOperator intBinaryOperator) {
        Objects.requireNonNull(intBinaryOperator);
        return ((Integer) evaluate(new ReduceOps$5(2, intBinaryOperator, i))).intValue();
    }

    @Override
    public final IntStream skip(long j) {
        if (j >= 0) {
            return j == 0 ? this : Node.CC.makeInt(this, j, -1L);
        }
        throw new IllegalArgumentException(Long.toString(j));
    }

    @Override
    public final IntStream sorted() {
        return new StatefulOp(this) {
            {
                int i = StreamOpFlag.IS_ORDERED | StreamOpFlag.IS_SORTED;
            }

            @Override
            public Node opEvaluateParallel(Node.CC cc, Spliterator spliterator, IntFunction intFunction) {
                if (StreamOpFlag.SORTED.isKnown(cc.getStreamAndOpFlags())) {
                    return cc.evaluate(spliterator, false, intFunction);
                }
                int[] iArr = (int[]) ((Node.OfInt) cc.evaluate(spliterator, true, intFunction)).asPrimitiveArray();
                Arrays.sort(iArr);
                return new Nodes$IntArrayNode(iArr);
            }

            @Override
            public Sink opWrapSink(int i, final Sink sink) {
                Objects.requireNonNull(sink);
                return StreamOpFlag.SORTED.isKnown(i) ? sink : StreamOpFlag.SIZED.isKnown(i) ? new SortedOps$AbstractIntSortingSink(sink) {
                    private int[] array;
                    private int offset;

                    @Override
                    public void accept(int i2) {
                        int[] iArr = this.array;
                        int i3 = this.offset;
                        this.offset = i3 + 1;
                        iArr[i3] = i2;
                    }

                    @Override
                    public void begin(long j) {
                        if (j >= 2147483639) {
                            throw new IllegalArgumentException("Stream size exceeds max array size");
                        }
                        this.array = new int[(int) j];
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
                } : new SortedOps$AbstractIntSortingSink(sink) {
                    private SpinedBuffer.OfInt b;

                    @Override
                    public void accept(int i2) {
                        this.b.accept(i2);
                    }

                    @Override
                    public void begin(long j) {
                        if (j >= 2147483639) {
                            throw new IllegalArgumentException("Stream size exceeds max array size");
                        }
                        this.b = j > 0 ? new SpinedBuffer.OfInt((int) j) : new SpinedBuffer.OfInt();
                    }

                    @Override
                    public void end() {
                        int[] iArr = (int[]) this.b.asPrimitiveArray();
                        Arrays.sort(iArr);
                        this.downstream.begin(iArr.length);
                        int i2 = 0;
                        if (this.cancellationWasRequested) {
                            int length = iArr.length;
                            while (i2 < length) {
                                int i3 = iArr[i2];
                                if (this.downstream.cancellationRequested()) {
                                    break;
                                }
                                this.downstream.accept(i3);
                                i2++;
                            }
                        } else {
                            int length2 = iArr.length;
                            while (i2 < length2) {
                                this.downstream.accept(iArr[i2]);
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
    public final Spliterator.OfInt spliterator() {
        return adapt(super.spliterator());
    }

    @Override
    public final int sum() {
        return ((Integer) evaluate(new ReduceOps$5(2, Node$$ExternalSyntheticLambda0.INSTANCE$14, 0))).intValue();
    }

    @Override
    public final IntSummaryStatistics summaryStatistics() {
        return (IntSummaryStatistics) collect(Collectors$$ExternalSyntheticLambda39.INSTANCE$1, Node$$ExternalSyntheticLambda0.INSTANCE$12, FindOps$$ExternalSyntheticLambda4.INSTANCE$1);
    }

    @Override
    public final int[] toArray() {
        return (int[]) Node.CC.flattenInt((Node.OfInt) evaluateToArrayNode(Collectors$$ExternalSyntheticLambda39.INSTANCE$3)).asPrimitiveArray();
    }

    @Override
    public BaseStream unordered() {
        return !isOrdered() ? this : new StatelessOp(this, this, 2, StreamOpFlag.NOT_ORDERED) {
            @Override
            Sink opWrapSink(int i, Sink sink) {
                return sink;
            }
        };
    }

    @Override
    final Spliterator wrap(Node.CC cc, Supplier supplier, boolean z) {
        return new StreamSpliterators$IntWrappingSpliterator(cc, supplier, z);
    }

    @Override
    public final OptionalInt reduce(IntBinaryOperator intBinaryOperator) {
        Objects.requireNonNull(intBinaryOperator);
        return (OptionalInt) evaluate(new ReduceOps$2(2, intBinaryOperator, 2));
    }
}
