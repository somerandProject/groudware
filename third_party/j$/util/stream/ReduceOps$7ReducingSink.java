package j$.util.stream;

import j$.util.function.BinaryOperator;
import j$.util.function.Consumer;
import j$.util.function.ObjIntConsumer;
import j$.util.function.Supplier;
import j$.util.stream.Node;
import j$.util.stream.Sink;

class ReduceOps$7ReducingSink extends ReduceOps$Box implements ReduceOps$AccumulatingSink, Sink.OfInt {
    final ObjIntConsumer val$accumulator;
    final BinaryOperator val$combiner;
    final Supplier val$supplier;

    ReduceOps$7ReducingSink(Supplier supplier, ObjIntConsumer objIntConsumer, BinaryOperator binaryOperator) {
        this.val$supplier = supplier;
        this.val$accumulator = objIntConsumer;
        this.val$combiner = binaryOperator;
    }

    @Override
    public void accept(double d) {
        Node.CC.$default$accept();
        throw null;
    }

    @Override
    public void accept(int i) {
        this.val$accumulator.accept(this.state, i);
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
        this.state = this.val$supplier.get();
    }

    @Override
    public boolean cancellationRequested() {
        return false;
    }

    @Override
    public void combine(ReduceOps$AccumulatingSink reduceOps$AccumulatingSink) {
        this.state = this.val$combiner.apply(this.state, ((ReduceOps$7ReducingSink) reduceOps$AccumulatingSink).state);
    }

    @Override
    public void end() {
    }
}
