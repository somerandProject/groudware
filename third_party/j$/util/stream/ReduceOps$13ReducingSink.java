package j$.util.stream;

import j$.util.function.BinaryOperator;
import j$.util.function.Consumer;
import j$.util.function.ObjDoubleConsumer;
import j$.util.function.Supplier;
import j$.util.stream.Node;
import j$.util.stream.Sink;

class ReduceOps$13ReducingSink extends ReduceOps$Box implements ReduceOps$AccumulatingSink, Sink.OfDouble {
    final ObjDoubleConsumer val$accumulator;
    final BinaryOperator val$combiner;
    final Supplier val$supplier;

    ReduceOps$13ReducingSink(Supplier supplier, ObjDoubleConsumer objDoubleConsumer, BinaryOperator binaryOperator) {
        this.val$supplier = supplier;
        this.val$accumulator = objDoubleConsumer;
        this.val$combiner = binaryOperator;
    }

    @Override
    public void accept(double d) {
        this.val$accumulator.accept(this.state, d);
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
        this.state = this.val$supplier.get();
    }

    @Override
    public boolean cancellationRequested() {
        return false;
    }

    @Override
    public void combine(ReduceOps$AccumulatingSink reduceOps$AccumulatingSink) {
        this.state = this.val$combiner.apply(this.state, ((ReduceOps$13ReducingSink) reduceOps$AccumulatingSink).state);
    }

    @Override
    public void end() {
    }
}
