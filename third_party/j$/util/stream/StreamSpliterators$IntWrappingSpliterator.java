package j$.util.stream;

import j$.util.Objects;
import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.IntConsumer;
import j$.util.function.Supplier;
import j$.util.stream.Node;
import j$.util.stream.SpinedBuffer;

final class StreamSpliterators$IntWrappingSpliterator extends StreamSpliterators$AbstractWrappingSpliterator implements Spliterator.OfInt {
    StreamSpliterators$IntWrappingSpliterator(Node.CC cc, Spliterator spliterator, boolean z) {
        super(cc, spliterator, z);
    }

    StreamSpliterators$IntWrappingSpliterator(Node.CC cc, Supplier supplier, boolean z) {
        super(cc, supplier, z);
    }

    @Override
    public void forEachRemaining(Consumer consumer) {
        Objects.$default$forEachRemaining(this, consumer);
    }

    @Override
    public void forEachRemaining(IntConsumer intConsumer) {
        if (this.buffer != null || this.finished) {
            while (tryAdvance(intConsumer)) {
            }
            return;
        }
        java.util.Objects.requireNonNull(intConsumer);
        init();
        this.ph.wrapAndCopyInto(new StreamSpliterators$IntWrappingSpliterator$$ExternalSyntheticLambda2(intConsumer, 1), this.spliterator);
        this.finished = true;
    }

    @Override
    void initPartialTraversalState() {
        SpinedBuffer.OfInt ofInt = new SpinedBuffer.OfInt();
        this.buffer = ofInt;
        this.bufferSink = this.ph.wrapSink(new StreamSpliterators$IntWrappingSpliterator$$ExternalSyntheticLambda2(ofInt, 0));
        this.pusher = new Collectors$$ExternalSyntheticLambda26(this, 7);
    }

    @Override
    public boolean tryAdvance(Consumer consumer) {
        return Objects.$default$tryAdvance(this, consumer);
    }

    @Override
    public boolean tryAdvance(IntConsumer intConsumer) {
        java.util.Objects.requireNonNull(intConsumer);
        boolean doAdvance = doAdvance();
        if (doAdvance) {
            SpinedBuffer.OfInt ofInt = (SpinedBuffer.OfInt) this.buffer;
            long j = this.nextToConsume;
            int chunkFor = ofInt.chunkFor(j);
            intConsumer.accept((ofInt.spineIndex == 0 && chunkFor == 0) ? ((int[]) ofInt.curChunk)[(int) j] : ((int[][]) ofInt.spine)[chunkFor][(int) (j - ofInt.priorElementCount[chunkFor])]);
        }
        return doAdvance;
    }

    @Override
    public Spliterator.OfInt trySplit() {
        return (Spliterator.OfInt) super.trySplit();
    }

    @Override
    StreamSpliterators$AbstractWrappingSpliterator wrap(Spliterator spliterator) {
        return new StreamSpliterators$IntWrappingSpliterator(this.ph, spliterator, this.isParallel);
    }
}
