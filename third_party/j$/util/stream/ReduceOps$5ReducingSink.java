package j$.util.stream;

import j$.util.function.Consumer;
import j$.util.function.IntBinaryOperator;
import j$.util.stream.Node;
import j$.util.stream.Sink;

class ReduceOps$5ReducingSink implements ReduceOps$AccumulatingSink, Sink.OfInt {
    private int state;
    final int val$identity;
    final IntBinaryOperator val$operator;

    ReduceOps$5ReducingSink(int i, IntBinaryOperator intBinaryOperator) {
        this.val$identity = i;
        this.val$operator = intBinaryOperator;
    }

    @Override
    public void accept(double d) {
        Node.CC.$default$accept();
        throw null;
    }

    @Override
    public void accept(int i) {
        this.state = this.val$operator.applyAsInt(this.state, i);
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
    public void begin(long j) {
        this.state = this.val$identity;
    }

    @Override
    public boolean cancellationRequested() {
        return false;
    }

    @Override
    public void combine(ReduceOps$AccumulatingSink reduceOps$AccumulatingSink) {
        accept(((ReduceOps$5ReducingSink) reduceOps$AccumulatingSink).state);
    }

    @Override
    public void end() {
    }

    @Override
    public Object get() {
        return Integer.valueOf(this.state);
    }
}
