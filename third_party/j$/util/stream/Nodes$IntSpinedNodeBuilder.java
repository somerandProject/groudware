package j$.util.stream;

import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.IntConsumer;
import j$.util.function.IntFunction;
import j$.util.stream.Node;
import j$.util.stream.SpinedBuffer;

final class Nodes$IntSpinedNodeBuilder extends SpinedBuffer.OfInt implements Node.OfInt, Node.Builder.OfInt {
    Nodes$IntSpinedNodeBuilder() {
    }

    @Override
    public void accept(double d) {
        Node.CC.$default$accept();
        throw null;
    }

    @Override
    public void accept(int i) {
        super.accept(i);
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
    public Object[] asArray(IntFunction intFunction) {
        return Node.CC.$default$asArray(this, intFunction);
    }

    @Override
    public Object asPrimitiveArray() {
        return (int[]) super.asPrimitiveArray();
    }

    @Override
    public void begin(long j) {
        clear();
        ensureCapacity(j);
    }

    @Override
    public Node.OfInt build() {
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
        super.copyInto((int[]) obj, i);
    }

    @Override
    public void copyInto(Integer[] numArr, int i) {
        Node.CC.$default$copyInto(this, numArr, i);
    }

    @Override
    public void end() {
    }

    @Override
    public void forEach(Object obj) {
        super.forEach((IntConsumer) obj);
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
    public Spliterator.OfInt spliterator() {
        return super.spliterator();
    }

    @Override
    public Spliterator.OfPrimitive spliterator() {
        return super.spliterator();
    }

    @Override
    public Node.OfInt truncate(long j, long j2, IntFunction intFunction) {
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
