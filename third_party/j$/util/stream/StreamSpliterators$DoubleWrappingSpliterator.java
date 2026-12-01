package j$.util.stream;

import j$.util.Objects;
import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.DoubleConsumer;
import j$.util.function.Supplier;
import j$.util.stream.Node;
import j$.util.stream.SpinedBuffer;

final class StreamSpliterators$DoubleWrappingSpliterator extends StreamSpliterators$AbstractWrappingSpliterator implements Spliterator.OfDouble {
    StreamSpliterators$DoubleWrappingSpliterator(Node.CC cc, Spliterator spliterator, boolean z) {
        super(cc, spliterator, z);
    }

    StreamSpliterators$DoubleWrappingSpliterator(Node.CC cc, Supplier supplier, boolean z) {
        super(cc, supplier, z);
    }

    @Override
    public void forEachRemaining(Consumer consumer) {
        Objects.$default$forEachRemaining(this, consumer);
    }

    @Override
    public void forEachRemaining(DoubleConsumer doubleConsumer) {
        if (this.buffer != null || this.finished) {
            while (tryAdvance(doubleConsumer)) {
            }
            return;
        }
        java.util.Objects.requireNonNull(doubleConsumer);
        init();
        this.ph.wrapAndCopyInto(new StreamSpliterators$DoubleWrappingSpliterator$$ExternalSyntheticLambda2(doubleConsumer, 1), this.spliterator);
        this.finished = true;
    }

    @Override
    void initPartialTraversalState() {
        SpinedBuffer.OfDouble ofDouble = new SpinedBuffer.OfDouble();
        this.buffer = ofDouble;
        this.bufferSink = this.ph.wrapSink(new StreamSpliterators$DoubleWrappingSpliterator$$ExternalSyntheticLambda2(ofDouble, 0));
        this.pusher = new Collectors$$ExternalSyntheticLambda26(this, 6);
    }

    @Override
    public boolean tryAdvance(Consumer consumer) {
        return Objects.$default$tryAdvance(this, consumer);
    }

    @Override
    public boolean tryAdvance(DoubleConsumer doubleConsumer) {
        java.util.Objects.requireNonNull(doubleConsumer);
        boolean doAdvance = doAdvance();
        if (doAdvance) {
            SpinedBuffer.OfDouble ofDouble = (SpinedBuffer.OfDouble) this.buffer;
            long j = this.nextToConsume;
            int chunkFor = ofDouble.chunkFor(j);
            doubleConsumer.accept((ofDouble.spineIndex == 0 && chunkFor == 0) ? ((double[]) ofDouble.curChunk)[(int) j] : ((double[][]) ofDouble.spine)[chunkFor][(int) (j - ofDouble.priorElementCount[chunkFor])]);
        }
        return doAdvance;
    }

    @Override
    public Spliterator.OfDouble trySplit() {
        return (Spliterator.OfDouble) super.trySplit();
    }

    @Override
    StreamSpliterators$AbstractWrappingSpliterator wrap(Spliterator spliterator) {
        return new StreamSpliterators$DoubleWrappingSpliterator(this.ph, spliterator, this.isParallel);
    }
}
