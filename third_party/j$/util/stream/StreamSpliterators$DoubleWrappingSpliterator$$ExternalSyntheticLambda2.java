package j$.util.stream;

import j$.util.function.Consumer;
import j$.util.function.DoubleConsumer;
import j$.util.stream.Node;
import j$.util.stream.Sink;
import j$.util.stream.SpinedBuffer;

public final class StreamSpliterators$DoubleWrappingSpliterator$$ExternalSyntheticLambda2 implements Sink.OfDouble {
    public final int $r8$classId;
    public final Object f$0;

    public StreamSpliterators$DoubleWrappingSpliterator$$ExternalSyntheticLambda2(Object obj, int i) {
        this.$r8$classId = i;
        this.f$0 = obj;
    }

    @Override
    public final void accept(double d) {
        switch (this.$r8$classId) {
            case 0:
                ((SpinedBuffer.OfDouble) this.f$0).accept(d);
                break;
            default:
                ((DoubleConsumer) this.f$0).accept(d);
                break;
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
    public void accept(long j) {
        switch (this.$r8$classId) {
            case 0:
                Node.CC.$default$acceptb();
                throw null;
            default:
                Node.CC.$default$acceptb();
                throw null;
        }
    }

    public void accept(Double d) {
        switch (this.$r8$classId) {
            case 0:
                Node.CC.$default$accept(this, d);
                break;
            default:
                Node.CC.$default$accept(this, d);
                break;
        }
    }

    @Override
    public void accept(Object obj) {
        switch (this.$r8$classId) {
            case 0:
                accept((Double) obj);
                break;
            default:
                accept((Double) obj);
                break;
        }
    }
}
