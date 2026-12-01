package j$.util.stream;

import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.Supplier;
import j$.util.stream.Node;
import java.util.Objects;

final class StreamSpliterators$WrappingSpliterator extends StreamSpliterators$AbstractWrappingSpliterator {
    StreamSpliterators$WrappingSpliterator(Node.CC cc, Spliterator spliterator, boolean z) {
        super(cc, spliterator, z);
    }

    StreamSpliterators$WrappingSpliterator(Node.CC cc, Supplier supplier, boolean z) {
        super(cc, supplier, z);
    }

    @Override
    public void forEachRemaining(Consumer consumer) {
        if (this.buffer != null || this.finished) {
            while (tryAdvance(consumer)) {
            }
            return;
        }
        Objects.requireNonNull(consumer);
        init();
        this.ph.wrapAndCopyInto(new StreamSpliterators$WrappingSpliterator$$ExternalSyntheticLambda1(consumer, 0), this.spliterator);
        this.finished = true;
    }

    @Override
    void initPartialTraversalState() {
        SpinedBuffer spinedBuffer = new SpinedBuffer();
        this.buffer = spinedBuffer;
        this.bufferSink = this.ph.wrapSink(new StreamSpliterators$WrappingSpliterator$$ExternalSyntheticLambda1(spinedBuffer, 1));
        this.pusher = new Collectors$$ExternalSyntheticLambda26(this, 9);
    }

    @Override
    public boolean tryAdvance(Consumer consumer) {
        Object obj;
        Objects.requireNonNull(consumer);
        boolean doAdvance = doAdvance();
        if (doAdvance) {
            SpinedBuffer spinedBuffer = (SpinedBuffer) this.buffer;
            long j = this.nextToConsume;
            if (spinedBuffer.spineIndex != 0) {
                if (j >= spinedBuffer.count()) {
                    throw new IndexOutOfBoundsException(Long.toString(j));
                }
                for (int i = 0; i <= spinedBuffer.spineIndex; i++) {
                    long[] jArr = spinedBuffer.priorElementCount;
                    long j2 = jArr[i];
                    Object[][] objArr = spinedBuffer.spine;
                    if (j < j2 + objArr[i].length) {
                        obj = objArr[i][(int) (j - jArr[i])];
                    }
                }
                throw new IndexOutOfBoundsException(Long.toString(j));
            }
            if (j >= spinedBuffer.elementIndex) {
                throw new IndexOutOfBoundsException(Long.toString(j));
            }
            obj = spinedBuffer.curChunk[(int) j];
            consumer.accept(obj);
        }
        return doAdvance;
    }

    @Override
    StreamSpliterators$AbstractWrappingSpliterator wrap(Spliterator spliterator) {
        return new StreamSpliterators$WrappingSpliterator(this.ph, spliterator, this.isParallel);
    }
}
