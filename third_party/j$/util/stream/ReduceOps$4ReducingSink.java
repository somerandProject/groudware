package j$.util.stream;

import j$.util.function.BiConsumer;
import j$.util.function.Consumer;
import j$.util.function.Supplier;
import j$.util.stream.Node;

class ReduceOps$4ReducingSink extends ReduceOps$Box implements ReduceOps$AccumulatingSink {
    final BiConsumer val$accumulator;
    final BiConsumer val$reducer;
    final Supplier val$seedFactory;

    ReduceOps$4ReducingSink(Supplier supplier, BiConsumer biConsumer, BiConsumer biConsumer2) {
        this.val$seedFactory = supplier;
        this.val$accumulator = biConsumer;
        this.val$reducer = biConsumer2;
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
        this.val$accumulator.accept(this.state, obj);
    }

    @Override
    public Consumer andThen(Consumer consumer) {
        return Consumer.CC.$default$andThen(this, consumer);
    }

    @Override
    public void begin(long j) {
        this.state = this.val$seedFactory.get();
    }

    @Override
    public boolean cancellationRequested() {
        return false;
    }

    @Override
    public void combine(ReduceOps$AccumulatingSink reduceOps$AccumulatingSink) {
        this.val$reducer.accept(this.state, ((ReduceOps$4ReducingSink) reduceOps$AccumulatingSink).state);
    }

    @Override
    public void end() {
    }
}
