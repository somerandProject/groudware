package j$.util.stream;

import j$.util.DesugarArrays;
import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.IntFunction;
import j$.util.function.LongConsumer;
import j$.util.stream.Node;
import java.util.Arrays;

class Nodes$LongArrayNode implements Node.OfLong {
    final long[] array;
    int curSize;

    Nodes$LongArrayNode(long j) {
        if (j >= 2147483639) {
            throw new IllegalArgumentException("Stream size exceeds max array size");
        }
        this.array = new long[(int) j];
        this.curSize = 0;
    }

    Nodes$LongArrayNode(long[] jArr) {
        this.array = jArr;
        this.curSize = jArr.length;
    }

    @Override
    public Object[] asArray(IntFunction intFunction) {
        return Node.CC.$default$asArray(this, intFunction);
    }

    @Override
    public Object asPrimitiveArray() {
        long[] jArr = this.array;
        int length = jArr.length;
        int i = this.curSize;
        return length == i ? jArr : Arrays.copyOf(jArr, i);
    }

    @Override
    public void copyInto(Object obj, int i) {
        System.arraycopy(this.array, 0, (long[]) obj, i, this.curSize);
    }

    @Override
    public void copyInto(Long[] lArr, int i) {
        Node.CC.$default$copyInto(this, lArr, i);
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
        LongConsumer longConsumer = (LongConsumer) obj;
        for (int i = 0; i < this.curSize; i++) {
            longConsumer.accept(this.array[i]);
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
        return String.format("LongArrayNode[%d][%s]", Integer.valueOf(this.array.length - this.curSize), Arrays.toString(this.array));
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
        return DesugarArrays.spliterator(this.array, 0, this.curSize);
    }
}
