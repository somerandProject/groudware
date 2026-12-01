package j$.util.stream;

import j$.util.Objects;
import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.LongConsumer;
import j$.util.function.Supplier;
import j$.util.stream.Node;
import j$.util.stream.SpinedBuffer;

final class StreamSpliterators$LongWrappingSpliterator extends StreamSpliterators$AbstractWrappingSpliterator implements Spliterator.OfLong {
    StreamSpliterators$LongWrappingSpliterator(Node.CC cc, Spliterator spliterator, boolean z) {
        super(cc, spliterator, z);
    }

    StreamSpliterators$LongWrappingSpliterator(Node.CC cc, Supplier supplier, boolean z) {
        super(cc, supplier, z);
    }

    @Override
    public void forEachRemaining(Consumer consumer) {
        Objects.$default$forEachRemaining(this, consumer);
    }

    @Override
    public void forEachRemaining(LongConsumer longConsumer) {
        if (this.buffer != null || this.finished) {
            while (tryAdvance(longConsumer)) {
            }
            return;
        }
        java.util.Objects.requireNonNull(longConsumer);
        init();
        this.ph.wrapAndCopyInto(new StreamSpliterators$LongWrappingSpliterator$$ExternalSyntheticLambda2(longConsumer, 1), this.spliterator);
        this.finished = true;
    }

    @Override
    void initPartialTraversalState() {
        SpinedBuffer.OfLong ofLong = new SpinedBuffer.OfLong();
        this.buffer = ofLong;
        this.bufferSink = this.ph.wrapSink(new StreamSpliterators$LongWrappingSpliterator$$ExternalSyntheticLambda2(ofLong, 0));
        this.pusher = new Collectors$$ExternalSyntheticLambda26(this, 8);
    }

    @Override
    public boolean tryAdvance(Consumer consumer) {
        return Objects.$default$tryAdvance(this, consumer);
    }

    @Override
    public boolean tryAdvance(LongConsumer longConsumer) {
        java.util.Objects.requireNonNull(longConsumer);
        boolean doAdvance = doAdvance();
        if (doAdvance) {
            SpinedBuffer.OfLong ofLong = (SpinedBuffer.OfLong) this.buffer;
            long j = this.nextToConsume;
            int chunkFor = ofLong.chunkFor(j);
            longConsumer.accept((ofLong.spineIndex == 0 && chunkFor == 0) ? ((long[]) ofLong.curChunk)[(int) j] : ((long[][]) ofLong.spine)[chunkFor][(int) (j - ofLong.priorElementCount[chunkFor])]);
        }
        return doAdvance;
    }

    @Override
    public Spliterator.OfLong trySplit() {
        return (Spliterator.OfLong) super.trySplit();
    }

    @Override
    StreamSpliterators$AbstractWrappingSpliterator wrap(Spliterator spliterator) {
        return new StreamSpliterators$LongWrappingSpliterator(this.ph, spliterator, this.isParallel);
    }
}
