package j$.util.stream;

import j$.util.function.Consumer;
import j$.util.function.LongConsumer;
import j$.util.stream.Node;
import j$.util.stream.Sink;
import j$.util.stream.SpinedBuffer;

public final class StreamSpliterators$LongWrappingSpliterator$$ExternalSyntheticLambda2 implements Sink.OfLong {
    public final int $r8$classId;
    public final Object f$0;

    public StreamSpliterators$LongWrappingSpliterator$$ExternalSyntheticLambda2(Object obj, int i) {
        this.$r8$classId = i;
        this.f$0 = obj;
    }

    @Override
    public void accept(double d) {
        switch (this.$r8$classId) {
            case 0:
                Node.CC.$default$accept();
                throw null;
            default:
                Node.CC.$default$accept();
                throw null;
        }
    }

    @Override
    public Consumer andThen(Consumer consumer) {
        switch (this.$r8$classId) {
        }
        return Consumer.CC.$default$andThen(this, consumer);
    }

    @Override
    public void begin(long j) {
    }

    @Override
    public boolean cancellationRequested() {
        return false;
    }

    @Override
    public void end() {
    }

    @Override
    public void accept(int i) {
        switch (this.$r8$classId) {
            case 0:
                Node.CC.$default$accepta();
                throw null;
            default:
                Node.CC.$default$accepta();
                throw null;
        }
    }

    @Override
    public final void accept(long j) {
        switch (this.$r8$classId) {
            case 0:
                ((SpinedBuffer.OfLong) this.f$0).accept(j);
                break;
            default:
                ((LongConsumer) this.f$0).accept(j);
                break;
        }
    }

    public void accept(Long l) {
        switch (this.$r8$classId) {
            case 0:
                Node.CC.$default$accept(this, l);
                break;
            default:
                Node.CC.$default$accept(this, l);
                break;
        }
    }

    @Override
    public void accept(Object obj) {
        switch (this.$r8$classId) {
            case 0:
                accept((Long) obj);
                break;
            default:
                accept((Long) obj);
                break;
        }
    }
}
