package j$.util.stream;

import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.IntFunction;
import j$.util.function.LongConsumer;
import j$.util.stream.Node;
import j$.util.stream.SpinedBuffer;

final class Nodes$LongSpinedNodeBuilder extends SpinedBuffer.OfLong implements Node.OfLong, Node.Builder.OfLong {
    Nodes$LongSpinedNodeBuilder() {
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
        super.accept(j);
    }

    @Override
    public void accept(Long l) {
        Node.CC.$default$accept(this, l);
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
        return (long[]) super.asPrimitiveArray();
    }

    @Override
    public void begin(long j) {
        clear();
        ensureCapacity(j);
    }

    @Override
    public Node.OfLong build() {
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
        super.copyInto((long[]) obj, i);
    }

    @Override
    public void copyInto(Long[] lArr, int i) {
        Node.CC.$default$copyInto(this, lArr, i);
    }

    @Override
    public void end() {
    }

    @Override
    public void forEach(Object obj) {
        super.forEach((LongConsumer) obj);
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
    public Spliterator.OfLong spliterator() {
        return super.spliterator();
    }

    @Override
    public Spliterator.OfPrimitive spliterator() {
        return super.spliterator();
    }

    @Override
    public Node.OfLong truncate(long j, long j2, IntFunction intFunction) {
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
