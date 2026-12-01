package j$.util.stream;

import j$.util.function.Consumer;
import j$.util.stream.Node;

public final class StreamSpliterators$WrappingSpliterator$$ExternalSyntheticLambda1 implements Sink {
    public final int $r8$classId;
    public final Object f$0;

    public StreamSpliterators$WrappingSpliterator$$ExternalSyntheticLambda1(Object obj, int i) {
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

    @Override
    public final void accept(Object obj) {
        switch (this.$r8$classId) {
            case 0:
                ((Consumer) this.f$0).accept(obj);
                break;
            default:
                ((SpinedBuffer) this.f$0).accept(obj);
                break;
        }
    }
}
