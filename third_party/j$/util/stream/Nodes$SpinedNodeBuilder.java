package j$.util.stream;

import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.IntFunction;
import j$.util.stream.Node;

final class Nodes$SpinedNodeBuilder extends SpinedBuffer implements Node, Node.Builder {
    Nodes$SpinedNodeBuilder() {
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
        super.accept(obj);
    }

    @Override
    public Object[] asArray(IntFunction intFunction) {
        long count = count();
        if (count >= 2147483639) {
            throw new IllegalArgumentException("Stream size exceeds max array size");
        }
        Object[] objArr = (Object[]) intFunction.apply((int) count);
        copyInto(objArr, 0);
        return objArr;
    }

    @Override
    public void begin(long j) {
        clear();
        ensureCapacity(j);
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
    public void copyInto(Object[] objArr, int i) {
        super.copyInto(objArr, i);
    }

    @Override
    public void end() {
    }

    @Override
    public void forEach(Consumer consumer) {
        super.forEach(consumer);
    }

    @Override
    public Node getChild(int i) {
        throw new IndexOutOfBoundsException();
    }

    @Override
    public int getChildCount() {
        return 0;
    }

    @Override
    public Spliterator spliterator() {
        return super.spliterator();
    }

    @Override
    public Node truncate(long j, long j2, IntFunction intFunction) {
        return Node.CC.$default$truncate(this, j, j2, intFunction);
    }
}
