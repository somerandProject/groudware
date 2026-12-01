package j$.util.stream;

import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.stream.ReferencePipeline;
import j$.util.stream.Stream;
import java.util.Objects;

final class Streams$StreamBuilderImpl extends Streams$AbstractStreamBuilderImpl implements Stream.Builder {
    SpinedBuffer buffer;
    Object first;

    Streams$StreamBuilderImpl() {
        super(null);
    }

    Streams$StreamBuilderImpl(Object obj) {
        super(null);
        this.first = obj;
        this.count = -2;
    }

    @Override
    public void accept(Object obj) {
        int i = this.count;
        if (i == 0) {
            this.first = obj;
            this.count = i + 1;
        } else {
            if (i <= 0) {
                throw new IllegalStateException();
            }
            if (this.buffer == null) {
                SpinedBuffer spinedBuffer = new SpinedBuffer();
                this.buffer = spinedBuffer;
                spinedBuffer.accept(this.first);
                this.count++;
            }
            this.buffer.accept(obj);
        }
    }

    @Override
    public Stream.Builder add(Object obj) {
        accept(obj);
        return this;
    }

    @Override
    public Consumer andThen(Consumer consumer) {
        return Consumer.CC.$default$andThen(this, consumer);
    }

    @Override
    public Stream build() {
        int i = this.count;
        if (i < 0) {
            throw new IllegalStateException();
        }
        this.count = (-i) - 1;
        return i < 2 ? new ReferencePipeline.Head((Spliterator) this, StreamOpFlag.fromCharacteristics(this), false) : StreamSupport.stream(this.buffer.spliterator(), false);
    }

    @Override
    public void forEachRemaining(Consumer consumer) {
        Objects.requireNonNull(consumer);
        if (this.count == -2) {
            consumer.accept(this.first);
            this.count = -1;
        }
    }

    @Override
    public boolean tryAdvance(Consumer consumer) {
        Objects.requireNonNull(consumer);
        if (this.count != -2) {
            return false;
        }
        consumer.accept(this.first);
        this.count = -1;
        return true;
    }
}
