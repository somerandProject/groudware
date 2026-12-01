package j$.util.stream;

import j$.util.DesugarArrays;
import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.IntConsumer;
import j$.util.function.IntFunction;
import j$.util.stream.Node;
import java.util.Arrays;

class Nodes$IntArrayNode implements Node.OfInt {
    final int[] array;
    int curSize;

    Nodes$IntArrayNode(long j) {
        if (j >= 2147483639) {
            throw new IllegalArgumentException("Stream size exceeds max array size");
        }
        this.array = new int[(int) j];
        this.curSize = 0;
    }

    Nodes$IntArrayNode(int[] iArr) {
        this.array = iArr;
        this.curSize = iArr.length;
    }

    @Override
    public Object[] asArray(IntFunction intFunction) {
        return Node.CC.$default$asArray(this, intFunction);
    }

    @Override
    public Object asPrimitiveArray() {
        int[] iArr = this.array;
        int length = iArr.length;
        int i = this.curSize;
        return length == i ? iArr : Arrays.copyOf(iArr, i);
    }

    @Override
    public void copyInto(Object obj, int i) {
        System.arraycopy(this.array, 0, (int[]) obj, i, this.curSize);
    }

    @Override
    public void copyInto(Integer[] numArr, int i) {
        Node.CC.$default$copyInto(this, numArr, i);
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
        IntConsumer intConsumer = (IntConsumer) obj;
        for (int i = 0; i < this.curSize; i++) {
            intConsumer.accept(this.array[i]);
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
        return DesugarArrays.spliterator(this.array, 0, this.curSize);
    }

    public String toString() {
        return String.format("IntArrayNode[%d][%s]", Integer.valueOf(this.array.length - this.curSize), Arrays.toString(this.array));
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
        return DesugarArrays.spliterator(this.array, 0, this.curSize);
    }
}
