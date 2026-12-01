package j$.util.stream;

import j$.util.Objects;
import j$.util.Spliterator;
import j$.util.function.BooleanSupplier;
import j$.util.function.Supplier;
import j$.util.stream.Node;
import java.util.Comparator;

abstract class StreamSpliterators$AbstractWrappingSpliterator implements Spliterator {
    AbstractSpinedBuffer buffer;
    Sink bufferSink;
    boolean finished;
    final boolean isParallel;
    long nextToConsume;
    final Node.CC ph;
    BooleanSupplier pusher;
    Spliterator spliterator;
    private Supplier spliteratorSupplier;

    StreamSpliterators$AbstractWrappingSpliterator(Node.CC cc, Spliterator spliterator, boolean z) {
        this.ph = cc;
        this.spliteratorSupplier = null;
        this.spliterator = spliterator;
        this.isParallel = z;
    }

    StreamSpliterators$AbstractWrappingSpliterator(Node.CC cc, Supplier supplier, boolean z) {
        this.ph = cc;
        this.spliteratorSupplier = supplier;
        this.spliterator = null;
        this.isParallel = z;
    }

    private boolean fillBuffer() {
        boolean tryAdvance;
        while (this.buffer.count() == 0) {
            if (!this.bufferSink.cancellationRequested()) {
                Collectors$$ExternalSyntheticLambda26 collectors$$ExternalSyntheticLambda26 = (Collectors$$ExternalSyntheticLambda26) this.pusher;
                switch (collectors$$ExternalSyntheticLambda26.$r8$classId) {
                    case 6:
                        StreamSpliterators$DoubleWrappingSpliterator streamSpliterators$DoubleWrappingSpliterator = (StreamSpliterators$DoubleWrappingSpliterator) collectors$$ExternalSyntheticLambda26.f$0;
                        tryAdvance = streamSpliterators$DoubleWrappingSpliterator.spliterator.tryAdvance(streamSpliterators$DoubleWrappingSpliterator.bufferSink);
                        break;
                    case 7:
                        StreamSpliterators$IntWrappingSpliterator streamSpliterators$IntWrappingSpliterator = (StreamSpliterators$IntWrappingSpliterator) collectors$$ExternalSyntheticLambda26.f$0;
                        tryAdvance = streamSpliterators$IntWrappingSpliterator.spliterator.tryAdvance(streamSpliterators$IntWrappingSpliterator.bufferSink);
                        break;
                    case 8:
                        StreamSpliterators$LongWrappingSpliterator streamSpliterators$LongWrappingSpliterator = (StreamSpliterators$LongWrappingSpliterator) collectors$$ExternalSyntheticLambda26.f$0;
                        tryAdvance = streamSpliterators$LongWrappingSpliterator.spliterator.tryAdvance(streamSpliterators$LongWrappingSpliterator.bufferSink);
                        break;
                    default:
                        StreamSpliterators$WrappingSpliterator streamSpliterators$WrappingSpliterator = (StreamSpliterators$WrappingSpliterator) collectors$$ExternalSyntheticLambda26.f$0;
                        tryAdvance = streamSpliterators$WrappingSpliterator.spliterator.tryAdvance(streamSpliterators$WrappingSpliterator.bufferSink);
                        break;
                }
                if (tryAdvance) {
                    continue;
                }
            }
            if (this.finished) {
                return false;
            }
            this.bufferSink.end();
            this.finished = true;
        }
        return true;
    }

    @Override
    public final int characteristics() {
        init();
        int streamFlags = StreamOpFlag.toStreamFlags(this.ph.getStreamAndOpFlags()) & StreamOpFlag.SPLITERATOR_CHARACTERISTICS_MASK;
        return (streamFlags & 64) != 0 ? (streamFlags & (-16449)) | (this.spliterator.characteristics() & 16448) : streamFlags;
    }

    final boolean doAdvance() {
        AbstractSpinedBuffer abstractSpinedBuffer = this.buffer;
        if (abstractSpinedBuffer == null) {
            if (this.finished) {
                return false;
            }
            init();
            initPartialTraversalState();
            this.nextToConsume = 0L;
            this.bufferSink.begin(this.spliterator.getExactSizeIfKnown());
            return fillBuffer();
        }
        long j = this.nextToConsume + 1;
        this.nextToConsume = j;
        boolean z = j < abstractSpinedBuffer.count();
        if (z) {
            return z;
        }
        this.nextToConsume = 0L;
        this.buffer.clear();
        return fillBuffer();
    }

    @Override
    public final long estimateSize() {
        init();
        return this.spliterator.estimateSize();
    }

    @Override
    public Comparator getComparator() {
        if (Objects.$default$hasCharacteristics(this, 4)) {
            return null;
        }
        throw new IllegalStateException();
    }

    @Override
    public final long getExactSizeIfKnown() {
        init();
        if (StreamOpFlag.SIZED.isKnown(this.ph.getStreamAndOpFlags())) {
            return this.spliterator.getExactSizeIfKnown();
        }
        return -1L;
    }

    @Override
    public boolean hasCharacteristics(int i) {
        return Objects.$default$hasCharacteristics(this, i);
    }

    final void init() {
        if (this.spliterator == null) {
            this.spliterator = (Spliterator) this.spliteratorSupplier.get();
            this.spliteratorSupplier = null;
        }
    }

    abstract void initPartialTraversalState();

    public final String toString() {
        return String.format("%s[%s]", getClass().getName(), this.spliterator);
    }

    @Override
    public Spliterator trySplit() {
        if (!this.isParallel || this.finished) {
            return null;
        }
        init();
        Spliterator trySplit = this.spliterator.trySplit();
        if (trySplit == null) {
            return null;
        }
        return wrap(trySplit);
    }

    abstract StreamSpliterators$AbstractWrappingSpliterator wrap(Spliterator spliterator);
}
