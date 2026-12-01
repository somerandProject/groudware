package j$.util.stream;

import j$.util.function.Consumer;
import j$.util.function.IntConsumer;
import j$.util.stream.Node;
import j$.util.stream.Sink;
import j$.util.stream.SpinedBuffer;

public final class StreamSpliterators$IntWrappingSpliterator$$ExternalSyntheticLambda2 implements Sink.OfInt {
    public final int $r8$classId;
    public final Object f$0;

    public StreamSpliterators$IntWrappingSpliterator$$ExternalSyntheticLambda2(Object obj, int i) {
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
    public final void accept(int i) {
        switch (this.$r8$classId) {
            case 0:
                ((SpinedBuffer.OfInt) this.f$0).accept(i);
                break;
            default:
                ((IntConsumer) this.f$0).accept(i);
                break;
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

    public void accept(Integer num) {
        switch (this.$r8$classId) {
            case 0:
                Node.CC.$default$accept(this, num);
                break;
            default:
                Node.CC.$default$accept(this, num);
                break;
        }
    }

    @Override
    public void accept(Object obj) {
        switch (this.$r8$classId) {
            case 0:
                accept((Integer) obj);
                break;
            default:
                accept((Integer) obj);
                break;
        }
    }
}
