package j$.util.stream;

import j$.util.function.Consumer;
import j$.util.function.DoubleConsumer;
import j$.util.function.IntConsumer;
import j$.util.function.LongConsumer;
import j$.util.stream.Node;
import java.util.Objects;

interface Sink extends Consumer {

    public abstract class ChainedDouble implements OfDouble {
        protected final Sink downstream;

        public ChainedDouble(Sink sink) {
            Objects.requireNonNull(sink);
            this.downstream = sink;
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
        public void accept(Double d) {
            Node.CC.$default$accept(this, d);
        }

        @Override
        public Consumer andThen(Consumer consumer) {
            return Consumer.CC.$default$andThen(this, consumer);
        }

        @Override
        public boolean cancellationRequested() {
            return this.downstream.cancellationRequested();
        }

        @Override
        public void end() {
            this.downstream.end();
        }
    }

    public abstract class ChainedInt implements OfInt {
        protected final Sink downstream;

        public ChainedInt(Sink sink) {
            Objects.requireNonNull(sink);
            this.downstream = sink;
        }

        @Override
        public void accept(double d) {
            Node.CC.$default$accept();
            throw null;
        }

        @Override
        public void accept(long j) {
            Node.CC.$default$acceptb();
            throw null;
        }

        @Override
        public void accept(Integer num) {
            Node.CC.$default$accept(this, num);
        }

        @Override
        public Consumer andThen(Consumer consumer) {
            return Consumer.CC.$default$andThen(this, consumer);
        }

        @Override
        public boolean cancellationRequested() {
            return this.downstream.cancellationRequested();
        }

        @Override
        public void end() {
            this.downstream.end();
        }
    }

    public abstract class ChainedLong implements OfLong {
        protected final Sink downstream;

        public ChainedLong(Sink sink) {
            Objects.requireNonNull(sink);
            this.downstream = sink;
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
        public void accept(Long l) {
            Node.CC.$default$accept(this, l);
        }

        @Override
        public Consumer andThen(Consumer consumer) {
            return Consumer.CC.$default$andThen(this, consumer);
        }

        @Override
        public boolean cancellationRequested() {
            return this.downstream.cancellationRequested();
        }

        @Override
        public void end() {
            this.downstream.end();
        }
    }

    public abstract class ChainedReference implements Sink {
        protected final Sink downstream;

        public ChainedReference(Sink sink) {
            Objects.requireNonNull(sink);
            this.downstream = sink;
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
        public Consumer andThen(Consumer consumer) {
            return Consumer.CC.$default$andThen(this, consumer);
        }

        @Override
        public boolean cancellationRequested() {
            return this.downstream.cancellationRequested();
        }

        @Override
        public void end() {
            this.downstream.end();
        }
    }

    public interface OfDouble extends Sink, DoubleConsumer {
        @Override
        void accept(double d);
    }

    public interface OfInt extends Sink, IntConsumer {
        @Override
        void accept(int i);
    }

    public interface OfLong extends Sink, LongConsumer {
        @Override
        void accept(long j);
    }

    void accept(double d);

    void accept(int i);

    void accept(long j);

    void begin(long j);

    boolean cancellationRequested();

    void end();
}
