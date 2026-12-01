package j$.util.stream;

import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.DoubleConsumer;
import j$.util.function.IntConsumer;
import j$.util.function.LongConsumer;
import j$.util.stream.Node;
import j$.util.stream.Sink;

abstract class ForEachOps$ForEachOp implements TerminalOp, TerminalSink {
    private final boolean ordered;

    final class OfDouble extends ForEachOps$ForEachOp implements Sink.OfDouble {
        final DoubleConsumer consumer;

        OfDouble(DoubleConsumer doubleConsumer, boolean z) {
            super(z);
            this.consumer = doubleConsumer;
        }

        @Override
        public void accept(double d) {
            this.consumer.accept(d);
        }

        @Override
        public void accept(Double d) {
            Node.CC.$default$accept(this, d);
        }
    }

    final class OfInt extends ForEachOps$ForEachOp implements Sink.OfInt {
        final IntConsumer consumer;

        OfInt(IntConsumer intConsumer, boolean z) {
            super(z);
            this.consumer = intConsumer;
        }

        @Override
        public void accept(int i) {
            this.consumer.accept(i);
        }

        @Override
        public void accept(Integer num) {
            Node.CC.$default$accept(this, num);
        }
    }

    final class OfLong extends ForEachOps$ForEachOp implements Sink.OfLong {
        final LongConsumer consumer;

        OfLong(LongConsumer longConsumer, boolean z) {
            super(z);
            this.consumer = longConsumer;
        }

        @Override
        public void accept(long j) {
            this.consumer.accept(j);
        }

        @Override
        public void accept(Long l) {
            Node.CC.$default$accept(this, l);
        }
    }

    final class OfRef extends ForEachOps$ForEachOp {
        final Consumer consumer;

        OfRef(Consumer consumer, boolean z) {
            super(z);
            this.consumer = consumer;
        }

        @Override
        public void accept(Object obj) {
            this.consumer.accept(obj);
        }
    }

    protected ForEachOps$ForEachOp(boolean z) {
        this.ordered = z;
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
    public Object evaluateParallel(Node.CC cc, Spliterator spliterator) {
        (this.ordered ? new ForEachOps$ForEachOrderedTask(cc, spliterator, this) : new ForEachOps$ForEachTask(cc, spliterator, cc.wrapSink(this))).invoke();
        return null;
    }

    @Override
    public Object evaluateSequential(Node.CC cc, Spliterator spliterator) {
        AbstractPipeline abstractPipeline = (AbstractPipeline) cc;
        abstractPipeline.copyInto(abstractPipeline.wrapSink(this), spliterator);
        return null;
    }

    @Override
    public Object get() {
        return null;
    }

    @Override
    public int getOpFlags() {
        if (this.ordered) {
            return 0;
        }
        return StreamOpFlag.NOT_ORDERED;
    }
}
