package j$.util.stream;

import j$.util.function.Consumer;
import j$.util.function.DoubleBinaryOperator;
import j$.util.stream.Node;
import j$.util.stream.Sink;

class ReduceOps$11ReducingSink implements ReduceOps$AccumulatingSink, Sink.OfDouble {
    private double state;
    final double val$identity;
    final DoubleBinaryOperator val$operator;

    ReduceOps$11ReducingSink(double d, DoubleBinaryOperator doubleBinaryOperator) {
        this.val$identity = d;
        this.val$operator = doubleBinaryOperator;
    }

    @Override
    public void accept(double d) {
        this.state = this.val$operator.applyAsDouble(this.state, d);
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
    public void begin(long j) {
        this.state = this.val$identity;
    }

    @Override
    public boolean cancellationRequested() {
        return false;
    }

    @Override
    public void combine(ReduceOps$AccumulatingSink reduceOps$AccumulatingSink) {
        accept(((ReduceOps$11ReducingSink) reduceOps$AccumulatingSink).state);
    }

    @Override
    public void end() {
    }

    @Override
    public Object get() {
        return Double.valueOf(this.state);
    }
}
