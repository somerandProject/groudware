package j$.util.stream;

import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.DoubleConsumer;
import j$.util.function.IntFunction;
import j$.util.stream.Node;
import j$.util.stream.SpinedBuffer;

final class Nodes$DoubleSpinedNodeBuilder extends SpinedBuffer.OfDouble implements Node.OfDouble, Node.Builder.OfDouble {
    Nodes$DoubleSpinedNodeBuilder() {
    }

    @Override
    public void accept(double d) {
        super.accept(d);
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
    public Object[] asArray(IntFunction intFunction) {
        return Node.CC.$default$asArray(this, intFunction);
    }

    @Override
    public Object asPrimitiveArray() {
        return (double[]) super.asPrimitiveArray();
    }

    @Override
    public void begin(long j) {
        clear();
        ensureCapacity(j);
    }

    @Override
    public Node.OfDouble build() {
        return this;
    }

    @Override
    public Node build() {
        return this;
    }

    @Override
    public boolean cancellationRequested() {
        return false;
    }

    @Override
    public void copyInto(Object obj, int i) {
        super.copyInto((double[]) obj, i);
    }

    @Override
    public void copyInto(Double[] dArr, int i) {
        Node.CC.$default$copyInto(this, dArr, i);
    }

    @Override
    public void end() {
    }

    @Override
    public void forEach(Object obj) {
        super.forEach((DoubleConsumer) obj);
    }

    @Override
    public Node.OfPrimitive getChild(int i) {
        throw new IndexOutOfBoundsException();
    }

    @Override
    public int getChildCount() {
        return 0;
    }

    @Override
    public Spliterator.OfDouble spliterator() {
        return super.spliterator();
    }

    @Override
    public Spliterator.OfPrimitive spliterator() {
        return super.spliterator();
    }

    @Override
    public Node.OfDouble truncate(long j, long j2, IntFunction intFunction) {
        return Node.CC.$default$truncate(this, j, j2);
    }

    @Override
    public Node getChild(int i) {
        getChild(i);
        throw null;
    }

    @Override
    public Spliterator spliterator() {
        return super.spliterator();
    }
}
