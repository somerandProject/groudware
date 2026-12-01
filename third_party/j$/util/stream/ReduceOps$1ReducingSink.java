package j$.util.stream;

import j$.util.function.BiFunction;
import j$.util.function.BinaryOperator;
import j$.util.function.Consumer;
import j$.util.stream.Node;

class ReduceOps$1ReducingSink extends ReduceOps$Box implements ReduceOps$AccumulatingSink {
    final BinaryOperator val$combiner;
    final BiFunction val$reducer;
    final Object val$seed;

    ReduceOps$1ReducingSink(Object obj, BiFunction biFunction, BinaryOperator binaryOperator) {
        this.val$seed = obj;
        this.val$reducer = biFunction;
        this.val$combiner = binaryOperator;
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
        this.state = this.val$reducer.apply(this.state, obj);
    }

    @Override
    public Consumer andThen(Consumer consumer) {
        return Consumer.CC.$default$andThen(this, consumer);
    }

    @Override
    public void begin(long j) {
        this.state = this.val$seed;
    }

    @Override
    public boolean cancellationRequested() {
        return false;
    }

    @Override
    public void combine(ReduceOps$AccumulatingSink reduceOps$AccumulatingSink) {
        this.state = this.val$combiner.apply(this.state, ((ReduceOps$1ReducingSink) reduceOps$AccumulatingSink).state);
    }

    @Override
    public void end() {
    }
}
