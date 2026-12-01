package j$.util.stream;

import j$.util.DesugarArrays;
import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.IntFunction;
import j$.util.stream.Node;
import java.util.Arrays;

class Nodes$ArrayNode implements Node {
    final Object[] array;
    int curSize;

    Nodes$ArrayNode(long j, IntFunction intFunction) {
        if (j >= 2147483639) {
            throw new IllegalArgumentException("Stream size exceeds max array size");
        }
        this.array = (Object[]) intFunction.apply((int) j);
        this.curSize = 0;
    }

    Nodes$ArrayNode(Object[] objArr) {
        this.array = objArr;
        this.curSize = objArr.length;
    }

    @Override
    public Object[] asArray(IntFunction intFunction) {
        Object[] objArr = this.array;
        if (objArr.length == this.curSize) {
            return objArr;
        }
        throw new IllegalStateException();
    }

    @Override
    public void copyInto(Object[] objArr, int i) {
        System.arraycopy(this.array, 0, objArr, i, this.curSize);
    }

    @Override
    public long count() {
        return this.curSize;
    }

    @Override
    public void forEach(Consumer consumer) {
        for (int i = 0; i < this.curSize; i++) {
            consumer.accept(this.array[i]);
        }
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
        return DesugarArrays.spliterator(this.array, 0, this.curSize);
    }

    public String toString() {
        return String.format("ArrayNode[%d][%s]", Integer.valueOf(this.array.length - this.curSize), Arrays.toString(this.array));
    }

    @Override
    public Node truncate(long j, long j2, IntFunction intFunction) {
        return Node.CC.$default$truncate(this, j, j2, intFunction);
    }
}
