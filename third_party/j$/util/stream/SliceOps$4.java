package j$.util.stream;

import j$.util.Spliterator;
import j$.util.function.IntFunction;
import j$.util.stream.DoublePipeline;
import j$.util.stream.Node;
import j$.util.stream.Sink;
import j$.util.stream.StreamSpliterators$SliceSpliterator;
import j$.util.stream.StreamSpliterators$UnorderedSliceSpliterator;

class SliceOps$4 extends DoublePipeline.StatefulOp {
    public static final int $r8$clinit = 0;
    final long val$limit;
    final long val$skip;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    SliceOps$4(AbstractPipeline abstractPipeline, int i, int i2, long j, long j2) {
        super(abstractPipeline, i, i2);
        this.val$skip = j;
        this.val$limit = j2;
    }

    @Override
    Node opEvaluateParallel(Node.CC cc, Spliterator spliterator, IntFunction intFunction) {
        long exactOutputSizeIfKnown = cc.exactOutputSizeIfKnown(spliterator);
        if (exactOutputSizeIfKnown > 0 && spliterator.hasCharacteristics(16384)) {
            return Node.CC.collectDouble(cc, Node.CC.access$200(cc.getSourceShape$enumunboxing$(), spliterator, this.val$skip, this.val$limit), true);
        }
        return !StreamOpFlag.ORDERED.isKnown(cc.getStreamAndOpFlags()) ? Node.CC.collectDouble(this, unorderedSkipLimitSpliterator((Spliterator.OfDouble) cc.wrapSpliterator(spliterator), this.val$skip, this.val$limit, exactOutputSizeIfKnown), true) : (Node) new SliceOps$SliceTask(this, cc, spliterator, intFunction, this.val$skip, this.val$limit).invoke();
    }

    @Override
    Spliterator opEvaluateParallelLazy(Node.CC cc, Spliterator spliterator) {
        long calcSliceFence;
        long exactOutputSizeIfKnown = cc.exactOutputSizeIfKnown(spliterator);
        if (exactOutputSizeIfKnown > 0 && spliterator.hasCharacteristics(16384)) {
            Spliterator.OfDouble ofDouble = (Spliterator.OfDouble) cc.wrapSpliterator(spliterator);
            long j = this.val$skip;
            calcSliceFence = Node.CC.calcSliceFence(j, this.val$limit);
            return new StreamSpliterators$SliceSpliterator.OfDouble(ofDouble, j, calcSliceFence);
        }
        return !StreamOpFlag.ORDERED.isKnown(cc.getStreamAndOpFlags()) ? unorderedSkipLimitSpliterator((Spliterator.OfDouble) cc.wrapSpliterator(spliterator), this.val$skip, this.val$limit, exactOutputSizeIfKnown) : ((Node) new SliceOps$SliceTask(this, cc, spliterator, FindOps$$ExternalSyntheticLambda5.INSTANCE$2, this.val$skip, this.val$limit).invoke()).spliterator();
    }

    @Override
    Sink opWrapSink(int i, Sink sink) {
        return new Sink.ChainedDouble(sink) {
            long m;
            long n;

            {
                this.n = SliceOps$4.this.val$skip;
                long j = SliceOps$4.this.val$limit;
                this.m = j < 0 ? Long.MAX_VALUE : j;
            }

            @Override
            public void accept(double d) {
                long j = this.n;
                if (j != 0) {
                    this.n = j - 1;
                    return;
                }
                long j2 = this.m;
                if (j2 > 0) {
                    this.m = j2 - 1;
                    this.downstream.accept(d);
                }
            }

            @Override
            public void begin(long j) {
                this.downstream.begin(Node.CC.access$300(j, SliceOps$4.this.val$skip, this.m));
            }

            @Override
            public boolean cancellationRequested() {
                return this.m == 0 || this.downstream.cancellationRequested();
            }
        };
    }

    Spliterator.OfDouble unorderedSkipLimitSpliterator(Spliterator.OfDouble ofDouble, long j, long j2, long j3) {
        long j4;
        long j5 = 0;
        if (j <= j3) {
            j4 = j2 >= 0 ? Math.min(j2, j3 - j) : j3 - j;
        } else {
            j5 = j;
            j4 = j2;
        }
        return new StreamSpliterators$UnorderedSliceSpliterator.OfDouble(ofDouble, j5, j4);
    }
}
