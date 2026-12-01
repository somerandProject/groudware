package j$.util.stream;

import j$.util.OptionalInt;
import j$.util.function.Consumer;
import j$.util.function.IntBinaryOperator;
import j$.util.stream.Node;
import j$.util.stream.Sink;

class ReduceOps$6ReducingSink implements ReduceOps$AccumulatingSink, Sink.OfInt {
    private boolean empty;
    private int state;
    final IntBinaryOperator val$operator;

    ReduceOps$6ReducingSink(IntBinaryOperator intBinaryOperator) {
        this.val$operator = intBinaryOperator;
    }

    @Override
    public void accept(double d) {
        Node.CC.$default$accept();
        throw null;
    }

    @Override
    public void accept(int i) {
        if (this.empty) {
            this.empty = false;
        } else {
            i = this.val$operator.applyAsInt(this.state, i);
        }
        this.state = i;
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
        this.empty = true;
        this.state = 0;
    }

    @Override
    public boolean cancellationRequested() {
        return false;
    }

    @Override
    public void combine(ReduceOps$AccumulatingSink reduceOps$AccumulatingSink) {
        ReduceOps$6ReducingSink reduceOps$6ReducingSink = (ReduceOps$6ReducingSink) reduceOps$AccumulatingSink;
        if (reduceOps$6ReducingSink.empty) {
            return;
        }
        accept(reduceOps$6ReducingSink.state);
    }

    @Override
    public void end() {
    }

    @Override
    public Object get() {
        return this.empty ? OptionalInt.empty() : OptionalInt.of(this.state);
    }
}
