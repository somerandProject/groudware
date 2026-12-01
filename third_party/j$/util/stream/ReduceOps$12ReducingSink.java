package j$.util.stream;

import j$.util.OptionalDouble;
import j$.util.function.Consumer;
import j$.util.function.DoubleBinaryOperator;
import j$.util.stream.Node;
import j$.util.stream.Sink;

class ReduceOps$12ReducingSink implements ReduceOps$AccumulatingSink, Sink.OfDouble {
    private boolean empty;
    private double state;
    final DoubleBinaryOperator val$operator;

    ReduceOps$12ReducingSink(DoubleBinaryOperator doubleBinaryOperator) {
        this.val$operator = doubleBinaryOperator;
    }

    @Override
    public void accept(double d) {
        if (this.empty) {
            this.empty = false;
        } else {
            d = this.val$operator.applyAsDouble(this.state, d);
        }
        this.state = d;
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
        this.empty = true;
        this.state = 0.0d;
    }

    @Override
    public boolean cancellationRequested() {
        return false;
    }

    @Override
    public void combine(ReduceOps$AccumulatingSink reduceOps$AccumulatingSink) {
        ReduceOps$12ReducingSink reduceOps$12ReducingSink = (ReduceOps$12ReducingSink) reduceOps$AccumulatingSink;
        if (reduceOps$12ReducingSink.empty) {
            return;
        }
        accept(reduceOps$12ReducingSink.state);
    }

    @Override
    public void end() {
    }

    @Override
    public Object get() {
        return this.empty ? OptionalDouble.empty() : OptionalDouble.of(this.state);
    }
}
