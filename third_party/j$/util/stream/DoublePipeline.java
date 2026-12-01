package j$.util.stream;

import j$.util.DoubleSummaryStatistics;
import j$.util.OptionalDouble;
import j$.util.PrimitiveIterator;
import j$.util.Spliterator;
import j$.util.Spliterators;
import j$.util.function.BiConsumer;
import j$.util.function.DoubleBinaryOperator;
import j$.util.function.DoubleConsumer;
import j$.util.function.DoubleFunction;
import j$.util.function.DoubleToLongFunction;
import j$.util.function.IntFunction;
import j$.util.function.IntPredicate$VivifiedWrapper;
import j$.util.function.ObjDoubleConsumer;
import j$.util.function.Supplier;
import j$.util.stream.ForEachOps$ForEachOp;
import j$.util.stream.IntPipeline;
import j$.util.stream.Node;
import j$.util.stream.SpinedBuffer;
import j$.util.stream.StreamSpliterators$DelegatingSpliterator;
import java.util.Arrays;
import java.util.Iterator;
import java.util.Objects;

abstract class DoublePipeline extends AbstractPipeline implements DoubleStream {
    public static final int $r8$clinit = 0;

    class Head extends DoublePipeline {
        Head(Spliterator spliterator, int i, boolean z) {
            super(spliterator, i, z);
        }

        @Override
        public void forEach(DoubleConsumer doubleConsumer) {
            if (isParallel()) {
                super.forEach(doubleConsumer);
            } else {
                DoublePipeline.adapt(sourceStageSpliterator()).forEachRemaining(doubleConsumer);
            }
        }

        @Override
        public void forEachOrdered(DoubleConsumer doubleConsumer) {
            if (!isParallel()) {
                DoublePipeline.adapt(sourceStageSpliterator()).forEachRemaining(doubleConsumer);
            } else {
                Objects.requireNonNull(doubleConsumer);
                evaluate(new ForEachOps$ForEachOp.OfDouble(doubleConsumer, true));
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
        public DoubleStream parallel() {
            parallel();
            return this;
        }

        @Override
        public DoubleStream sequential() {
            sequential();
            return this;
        }
    }

    abstract class StatefulOp extends DoublePipeline {
        StatefulOp(AbstractPipeline abstractPipeline, int i, int i2) {
            super(abstractPipeline, i2);
        }

        @Override
        final boolean opIsStateful() {
            return true;
        }

        @Override
        public DoubleStream parallel() {
            parallel();
            return this;
        }

        @Override
        public DoubleStream sequential() {
            sequential();
            return this;
        }
    }

    abstract class StatelessOp extends DoublePipeline {
        StatelessOp(AbstractPipeline abstractPipeline, int i, int i2) {
            super(abstractPipeline, i2);
        }

        @Override
        final boolean opIsStateful() {
            return false;
        }

        @Override
        public DoubleStream parallel() {
            parallel();
            return this;
        }

        @Override
        public DoubleStream sequential() {
            sequential();
            return this;
        }
    }

    DoublePipeline(Spliterator spliterator, int i, boolean z) {
        super(spliterator, i, z);
    }

    DoublePipeline(AbstractPipeline abstractPipeline, int i) {
        super(abstractPipeline, i);
    }

    public static Spliterator.OfDouble adapt(Spliterator spliterator) {
        if (spliterator instanceof Spliterator.OfDouble) {
            return (Spliterator.OfDouble) spliterator;
        }
        if (!Tripwire.ENABLED) {
            throw new UnsupportedOperationException("DoubleStream.adapt(Spliterator<Double> s)");
        }
        Tripwire.trip(AbstractPipeline.class, "using DoubleStream.adapt(Spliterator<Double> s)");
        throw null;
    }

    @Override
    public final boolean allMatch(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper) {
        return ((Boolean) evaluate(Node.CC.makeDouble(intPredicate$VivifiedWrapper, MatchOps$MatchKind.ALL))).booleanValue();
    }

    @Override
    public final boolean anyMatch(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper) {
        return ((Boolean) evaluate(Node.CC.makeDouble(intPredicate$VivifiedWrapper, MatchOps$MatchKind.ANY))).booleanValue();
    }

    @Override
    public final OptionalDouble average() {
        double[] dArr = (double[]) collect(SliceOps$$ExternalSyntheticLambda0.INSTANCE$1, FindOps$$ExternalSyntheticLambda1.INSTANCE$5, SliceOps$$ExternalSyntheticLambda0.INSTANCE$2);
        return dArr[2] > 0.0d ? OptionalDouble.of(Collectors.computeFinalSum(dArr) / dArr[2]) : OptionalDouble.empty();
    }

    @Override
    public final Stream boxed() {
        return mapToObj(Node$$ExternalSyntheticLambda0.INSTANCE$9);
    }

    @Override
    public final Object collect(Supplier supplier, ObjDoubleConsumer objDoubleConsumer, BiConsumer biConsumer) {
        IntPipeline$$ExternalSyntheticLambda2 intPipeline$$ExternalSyntheticLambda2 = new IntPipeline$$ExternalSyntheticLambda2(biConsumer, 1);
        Objects.requireNonNull(supplier);
        Objects.requireNonNull(objDoubleConsumer);
        return evaluate(new ReduceOps$1(4, intPipeline$$ExternalSyntheticLambda2, objDoubleConsumer, supplier, 2));
    }

    @Override
    public final long count() {
        return ((LongPipeline) mapToLong(Node$$ExternalSyntheticLambda0.INSTANCE$10)).sum();
    }

    @Override
    public final DoubleStream distinct() {
        return ((ReferencePipeline) mapToObj(Node$$ExternalSyntheticLambda0.INSTANCE$9)).distinct().mapToDouble(Node$$ExternalSyntheticLambda0.INSTANCE$7);
    }

    @Override
    final Node evaluateToNode(Node.CC cc, Spliterator spliterator, boolean z, IntFunction intFunction) {
        return Node.CC.collectDouble(cc, spliterator, z);
    }

    @Override
    public final DoubleStream filter(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper) {
        Objects.requireNonNull(intPredicate$VivifiedWrapper);
        return new IntPipeline.AnonymousClass6(this, this, 4, StreamOpFlag.NOT_SIZED, intPredicate$VivifiedWrapper, 3);
    }

    @Override
    public final OptionalDouble findAny() {
        return (OptionalDouble) evaluate(new FindOps$FindOp(false, 4, OptionalDouble.empty(), FindOps$$ExternalSyntheticLambda1.INSTANCE, FindOps$$ExternalSyntheticLambda4.INSTANCE));
    }

    @Override
    public final OptionalDouble findFirst() {
        return (OptionalDouble) evaluate(new FindOps$FindOp(true, 4, OptionalDouble.empty(), FindOps$$ExternalSyntheticLambda1.INSTANCE, FindOps$$ExternalSyntheticLambda4.INSTANCE));
    }

    @Override
    public final DoubleStream flatMap(DoubleFunction doubleFunction) {
        return new IntPipeline.AnonymousClass6(this, this, 4, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT | StreamOpFlag.NOT_SIZED, doubleFunction, 2);
    }

    @Override
    public void forEach(DoubleConsumer doubleConsumer) {
        Objects.requireNonNull(doubleConsumer);
        evaluate(new ForEachOps$ForEachOp.OfDouble(doubleConsumer, false));
    }

    @Override
    public void forEachOrdered(DoubleConsumer doubleConsumer) {
        Objects.requireNonNull(doubleConsumer);
        evaluate(new ForEachOps$ForEachOp.OfDouble(doubleConsumer, true));
    }

    @Override
    final void forEachWithCancel(Spliterator spliterator, Sink sink) {
        DoubleConsumer doublePipeline$$ExternalSyntheticLambda6;
        Spliterator.OfDouble adapt = adapt(spliterator);
        if (sink instanceof DoubleConsumer) {
            doublePipeline$$ExternalSyntheticLambda6 = (DoubleConsumer) sink;
        } else {
            if (Tripwire.ENABLED) {
                Tripwire.trip(AbstractPipeline.class, "using DoubleStream.adapt(Sink<Double> s)");
                throw null;
            }
            doublePipeline$$ExternalSyntheticLambda6 = new DoublePipeline$$ExternalSyntheticLambda6(sink, 0);
        }
        while (!sink.cancellationRequested() && adapt.tryAdvance(doublePipeline$$ExternalSyntheticLambda6)) {
        }
    }

    @Override
    final int getOutputShape$enumunboxing$() {
        return 4;
    }

    @Override
    public final PrimitiveIterator.OfDouble iterator() {
        return Spliterators.iterator(spliterator());
    }

    @Override
    public Iterator iterator() {
        return Spliterators.iterator(spliterator());
    }

    @Override
    Spliterator lazySpliterator(Supplier supplier) {
        return new StreamSpliterators$DelegatingSpliterator.OfDouble(supplier);
    }

    @Override
    public final DoubleStream limit(long j) {
        if (j >= 0) {
            return Node.CC.makeDouble(this, 0L, j);
        }
        throw new IllegalArgumentException(Long.toString(j));
    }

    @Override
    final Node.Builder makeNodeBuilder(long j, IntFunction intFunction) {
        return Node.CC.doubleBuilder(j);
    }

    @Override
    public final DoubleStream map(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper) {
        Objects.requireNonNull(intPredicate$VivifiedWrapper);
        return new IntPipeline.AnonymousClass6(this, this, 4, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT, intPredicate$VivifiedWrapper, 1);
    }

    @Override
    public final IntStream mapToInt(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper) {
        Objects.requireNonNull(intPredicate$VivifiedWrapper);
        return new IntPipeline.AnonymousClass3(this, this, 4, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT, intPredicate$VivifiedWrapper, 1);
    }

    @Override
    public final LongStream mapToLong(DoubleToLongFunction doubleToLongFunction) {
        Objects.requireNonNull(doubleToLongFunction);
        return new IntPipeline.AnonymousClass5(this, this, 4, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT, doubleToLongFunction, 1);
    }

    @Override
    public final Stream mapToObj(DoubleFunction doubleFunction) {
        Objects.requireNonNull(doubleFunction);
        return new IntPipeline.AnonymousClass4(this, this, 4, StreamOpFlag.NOT_SORTED | StreamOpFlag.NOT_DISTINCT, doubleFunction, 1);
    }

    @Override
    public final OptionalDouble max() {
        return reduce(Node$$ExternalSyntheticLambda0.INSTANCE$8);
    }

    @Override
    public final OptionalDouble min() {
        return reduce(FindOps$$ExternalSyntheticLambda1.INSTANCE$6);
    }

    @Override
    public final boolean noneMatch(IntPredicate$VivifiedWrapper intPredicate$VivifiedWrapper) {
        return ((Boolean) evaluate(Node.CC.makeDouble(intPredicate$VivifiedWrapper, MatchOps$MatchKind.NONE))).booleanValue();
    }

    @Override
    public final DoubleStream peek(DoubleConsumer doubleConsumer) {
        Objects.requireNonNull(doubleConsumer);
        return new IntPipeline.AnonymousClass6(this, this, 4, 0, doubleConsumer, 4);
    }

    @Override
    public final double reduce(final double d, final DoubleBinaryOperator doubleBinaryOperator) {
        Objects.requireNonNull(doubleBinaryOperator);
        final int i = 4;
        return ((Double) evaluate(new ReduceOps$ReduceOp(i) {
            @Override
            public ReduceOps$AccumulatingSink makeSink() {
                return new ReduceOps$11ReducingSink(d, doubleBinaryOperator);
            }
        })).doubleValue();
    }

    @Override
    public final DoubleStream skip(long j) {
        if (j >= 0) {
            return j == 0 ? this : Node.CC.makeDouble(this, j, -1L);
        }
        throw new IllegalArgumentException(Long.toString(j));
    }

    @Override
    public final DoubleStream sorted() {
        return new StatefulOp(this) {
            {
                int i = StreamOpFlag.IS_ORDERED | StreamOpFlag.IS_SORTED;
            }

            @Override
            public Node opEvaluateParallel(Node.CC cc, Spliterator spliterator, IntFunction intFunction) {
                if (StreamOpFlag.SORTED.isKnown(cc.getStreamAndOpFlags())) {
                    return cc.evaluate(spliterator, false, intFunction);
                }
                double[] dArr = (double[]) ((Node.OfDouble) cc.evaluate(spliterator, true, intFunction)).asPrimitiveArray();
                Arrays.sort(dArr);
                return new Nodes$DoubleArrayNode(dArr);
            }

            @Override
            public Sink opWrapSink(int i, final Sink sink) {
                Objects.requireNonNull(sink);
                return StreamOpFlag.SORTED.isKnown(i) ? sink : StreamOpFlag.SIZED.isKnown(i) ? new SortedOps$AbstractDoubleSortingSink(sink) {
                    private double[] array;
                    private int offset;

                    @Override
                    public void accept(double d) {
                        double[] dArr = this.array;
                        int i2 = this.offset;
                        this.offset = i2 + 1;
                        dArr[i2] = d;
                    }

                    @Override
                    public void begin(long j) {
                        if (j >= 2147483639) {
                            throw new IllegalArgumentException("Stream size exceeds max array size");
                        }
                        this.array = new double[(int) j];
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
                } : new SortedOps$AbstractDoubleSortingSink(sink) {
                    private SpinedBuffer.OfDouble b;

                    @Override
                    public void accept(double d) {
                        this.b.accept(d);
                    }

                    @Override
                    public void begin(long j) {
                        if (j >= 2147483639) {
                            throw new IllegalArgumentException("Stream size exceeds max array size");
                        }
                        this.b = j > 0 ? new SpinedBuffer.OfDouble((int) j) : new SpinedBuffer.OfDouble();
                    }

                    @Override
                    public void end() {
                        double[] dArr = (double[]) this.b.asPrimitiveArray();
                        Arrays.sort(dArr);
                        this.downstream.begin(dArr.length);
                        int i2 = 0;
                        if (this.cancellationWasRequested) {
                            int length = dArr.length;
                            while (i2 < length) {
                                double d = dArr[i2];
                                if (this.downstream.cancellationRequested()) {
                                    break;
                                }
                                this.downstream.accept(d);
                                i2++;
                            }
                        } else {
                            int length2 = dArr.length;
                            while (i2 < length2) {
                                this.downstream.accept(dArr[i2]);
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
    public final Spliterator.OfDouble spliterator() {
        return adapt(super.spliterator());
    }

    @Override
    public final double sum() {
        return Collectors.computeFinalSum((double[]) collect(SliceOps$2$$ExternalSyntheticLambda0.INSTANCE$1, FindOps$$ExternalSyntheticLambda2.INSTANCE$4, SliceOps$2$$ExternalSyntheticLambda0.INSTANCE$2));
    }

    @Override
    public final DoubleSummaryStatistics summaryStatistics() {
        return (DoubleSummaryStatistics) collect(FindOps$$ExternalSyntheticLambda1.INSTANCE$4, Node$$ExternalSyntheticLambda0.INSTANCE$6, DistinctOps$1$$ExternalSyntheticLambda3.INSTANCE$1);
    }

    @Override
    public final double[] toArray() {
        return (double[]) Node.CC.flattenDouble((Node.OfDouble) evaluateToArrayNode(FindOps$$ExternalSyntheticLambda1.INSTANCE$7)).asPrimitiveArray();
    }

    @Override
    public BaseStream unordered() {
        return !isOrdered() ? this : new IntPipeline.AnonymousClass2(this, this, 4, StreamOpFlag.NOT_ORDERED, 1);
    }

    @Override
    final Spliterator wrap(Node.CC cc, Supplier supplier, boolean z) {
        return new StreamSpliterators$DoubleWrappingSpliterator(cc, supplier, z);
    }

    @Override
    public final OptionalDouble reduce(DoubleBinaryOperator doubleBinaryOperator) {
        Objects.requireNonNull(doubleBinaryOperator);
        return (OptionalDouble) evaluate(new ReduceOps$2(4, doubleBinaryOperator, 1));
    }
}
