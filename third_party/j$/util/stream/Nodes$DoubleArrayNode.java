package j$.util.stream;

import j$.util.Spliterator;
import j$.util.Spliterators;
import j$.util.function.Consumer;
import j$.util.function.DoubleConsumer;
import j$.util.function.IntFunction;
import j$.util.stream.Node;
import java.util.Arrays;

class Nodes$DoubleArrayNode implements Node.OfDouble {
    final double[] array;
    int curSize;

    Nodes$DoubleArrayNode(long j) {
        if (j >= 2147483639) {
            throw new IllegalArgumentException("Stream size exceeds max array size");
        }
        this.array = new double[(int) j];
        this.curSize = 0;
    }

    Nodes$DoubleArrayNode(double[] dArr) {
        this.array = dArr;
        this.curSize = dArr.length;
    }

    @Override
    public Object[] asArray(IntFunction intFunction) {
        return Node.CC.$default$asArray(this, intFunction);
    }

    @Override
    public Object asPrimitiveArray() {
        double[] dArr = this.array;
        int length = dArr.length;
        int i = this.curSize;
        return length == i ? dArr : Arrays.copyOf(dArr, i);
    }

    @Override
    public void copyInto(Object obj, int i) {
        System.arraycopy(this.array, 0, (double[]) obj, i, this.curSize);
    }

    @Override
    public void copyInto(Double[] dArr, int i) {
        Node.CC.$default$copyInto(this, dArr, i);
    }

    @Override
    public long count() {
        return this.curSize;
    }

    @Override
    public void forEach(Consumer consumer) {
        Node.CC.$default$forEach(this, consumer);
    }

    @Override
    public void forEach(Object obj) {
        DoubleConsumer doubleConsumer = (DoubleConsumer) obj;
        for (int i = 0; i < this.curSize; i++) {
            doubleConsumer.accept(this.array[i]);
        }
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
    public Spliterator.OfPrimitive spliterator() {
        return Spliterators.spliterator(this.array, 0, this.curSize, 1040);
    }

    public String toString() {
        return String.format("DoubleArrayNode[%d][%s]", Integer.valueOf(this.array.length - this.curSize), Arrays.toString(this.array));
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
        return Spliterators.spliterator(this.array, 0, this.curSize, 1040);
    }
}
