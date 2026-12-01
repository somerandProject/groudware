package j$.util.stream;

import j$.util.OptionalLong;
import j$.util.function.Consumer;
import j$.util.function.LongBinaryOperator;
import j$.util.stream.Node;
import j$.util.stream.Sink;

class ReduceOps$9ReducingSink implements ReduceOps$AccumulatingSink, Sink.OfLong {
    private boolean empty;
    private long state;
    final LongBinaryOperator val$operator;

    ReduceOps$9ReducingSink(LongBinaryOperator longBinaryOperator) {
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
        if (this.empty) {
            this.empty = false;
        } else {
            j = this.val$operator.applyAsLong(this.state, j);
        }
        this.state = j;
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
        this.empty = true;
        this.state = 0L;
    }

    @Override
    public boolean cancellationRequested() {
        return false;
    }

    @Override
    public void combine(ReduceOps$AccumulatingSink reduceOps$AccumulatingSink) {
        ReduceOps$9ReducingSink reduceOps$9ReducingSink = (ReduceOps$9ReducingSink) reduceOps$AccumulatingSink;
        if (reduceOps$9ReducingSink.empty) {
            return;
        }
        accept(reduceOps$9ReducingSink.state);
    }

    @Override
    public void end() {
    }

    @Override
    public Object get() {
        return this.empty ? OptionalLong.empty() : OptionalLong.of(this.state);
    }
}
