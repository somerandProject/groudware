package j$.util.stream;

import j$.util.Optional;
import j$.util.OptionalDouble;
import j$.util.OptionalInt;
import j$.util.OptionalLong;
import j$.util.function.Consumer;
import j$.util.stream.Node;
import j$.util.stream.Sink;

abstract class FindOps$FindSink implements TerminalSink {
    boolean hasValue;
    Object value;

    final class OfDouble extends FindOps$FindSink implements Sink.OfDouble {
        OfDouble() {
        }

        @Override
        public void accept(double d) {
            accept(Double.valueOf(d));
        }

        @Override
        public Object get() {
            if (this.hasValue) {
                return OptionalDouble.of(((Double) this.value).doubleValue());
            }
            return null;
        }
    }

    final class OfInt extends FindOps$FindSink implements Sink.OfInt {
        OfInt() {
        }

        @Override
        public void accept(int i) {
            accept(Integer.valueOf(i));
        }

        @Override
        public Object get() {
            if (this.hasValue) {
                return OptionalInt.of(((Integer) this.value).intValue());
            }
            return null;
        }
    }

    final class OfLong extends FindOps$FindSink implements Sink.OfLong {
        OfLong() {
        }

        @Override
        public void accept(long j) {
            accept(Long.valueOf(j));
        }

        @Override
        public Object get() {
            if (this.hasValue) {
                return OptionalLong.of(((Long) this.value).longValue());
            }
            return null;
        }
    }

    final class OfRef extends FindOps$FindSink {
        OfRef() {
        }

        @Override
        public Object get() {
            if (this.hasValue) {
                return Optional.of(this.value);
            }
            return null;
        }
    }

    FindOps$FindSink() {
    }

    @Override
    public void accept(double d) {
        Node.CC.$default$accept();
        throw null;
    }

    @Override
    public void accept(int i) {
        Node.CC.$default$accepta();
        throw null;
    }

    @Override
    public void accept(long j) {
        Node.CC.$default$acceptb();
        throw null;
    }

    @Override
    public void accept(Object obj) {
        if (this.hasValue) {
            return;
        }
        this.hasValue = true;
        this.value = obj;
    }

    @Override
    public Consumer andThen(Consumer consumer) {
        return Consumer.CC.$default$andThen(this, consumer);
    }

    @Override
    public void begin(long j) {
    }

    @Override
    public boolean cancellationRequested() {
        return this.hasValue;
    }

    @Override
    public void end() {
    }
}
