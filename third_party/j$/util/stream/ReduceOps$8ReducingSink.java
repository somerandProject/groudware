package j$.util.stream;

import j$.util.function.Consumer;
import j$.util.function.LongBinaryOperator;
import j$.util.stream.Node;
import j$.util.stream.Sink;

class ReduceOps$8ReducingSink implements ReduceOps$AccumulatingSink, Sink.OfLong {
    private long state;
    final long val$identity;
    final LongBinaryOperator val$operator;

    ReduceOps$8ReducingSink(long j, LongBinaryOperator longBinaryOperator) {
        this.val$identity = j;
        this.val$operator = longBinaryOperator;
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
        this.state = this.val$operator.applyAsLong(this.state, j);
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
    public void begin(long j) {
        this.state = this.val$identity;
    }

    @Override
    public boolean cancellationRequested() {
        return false;
    }

    @Override
    public void combine(ReduceOps$AccumulatingSink reduceOps$AccumulatingSink) {
        accept(((ReduceOps$8ReducingSink) reduceOps$AccumulatingSink).state);
    }

    @Override
    public void end() {
    }

    @Override
    public Object get() {
        return Long.valueOf(this.state);
    }
}
