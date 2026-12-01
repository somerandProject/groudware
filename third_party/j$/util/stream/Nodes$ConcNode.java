package j$.util.stream;

import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.IntFunction;
import j$.util.stream.Node;
import j$.util.stream.Nodes$InternalNodeSpliterator;
import java.util.Objects;

final class Nodes$ConcNode extends Nodes$AbstractConcNode {

    final class OfDouble extends OfPrimitive implements Node.OfDouble {
        OfDouble(Node.OfDouble ofDouble, Node.OfDouble ofDouble2) {
            super(ofDouble, ofDouble2);
        }

        @Override
        public void copyInto(Double[] dArr, int i) {
            Node.CC.$default$copyInto(this, dArr, i);
        }

        @Override
        public void forEach(Consumer consumer) {
            Node.CC.$default$forEach(this, consumer);
        }

        @Override
        public Spliterator.OfPrimitive spliterator() {
            return new Nodes$InternalNodeSpliterator.OfDouble(this);
        }

        @Override
        public Node.OfDouble truncate(long j, long j2, IntFunction intFunction) {
            return Node.CC.$default$truncate(this, j, j2);
        }

        @Override
        public double[] newArray(int i) {
            return new double[i];
        }

        @Override
        public Spliterator spliterator() {
            return new Nodes$InternalNodeSpliterator.OfDouble(this);
        }
    }

    final class OfInt extends OfPrimitive implements Node.OfInt {
        OfInt(Node.OfInt ofInt, Node.OfInt ofInt2) {
            super(ofInt, ofInt2);
        }

        @Override
        public void copyInto(Integer[] numArr, int i) {
            Node.CC.$default$copyInto(this, numArr, i);
        }

        @Override
        public void forEach(Consumer consumer) {
            Node.CC.$default$forEach(this, consumer);
        }

        @Override
        public Spliterator.OfPrimitive spliterator() {
            return new Nodes$InternalNodeSpliterator.OfInt(this);
        }

        @Override
        public Node.OfInt truncate(long j, long j2, IntFunction intFunction) {
            return Node.CC.$default$truncate(this, j, j2);
        }

        @Override
        public int[] newArray(int i) {
            return new int[i];
        }

        @Override
        public Spliterator spliterator() {
            return new Nodes$InternalNodeSpliterator.OfInt(this);
        }
    }

    final class OfLong extends OfPrimitive implements Node.OfLong {
        OfLong(Node.OfLong ofLong, Node.OfLong ofLong2) {
            super(ofLong, ofLong2);
        }

        @Override
        public void copyInto(Long[] lArr, int i) {
            Node.CC.$default$copyInto(this, lArr, i);
        }

        @Override
        public void forEach(Consumer consumer) {
            Node.CC.$default$forEach(this, consumer);
        }

        @Override
        public Spliterator.OfPrimitive spliterator() {
            return new Nodes$InternalNodeSpliterator.OfLong(this);
        }

        @Override
        public Node.OfLong truncate(long j, long j2, IntFunction intFunction) {
            return Node.CC.$default$truncate(this, j, j2);
        }

        @Override
        public long[] newArray(int i) {
            return new long[i];
        }

        @Override
        public Spliterator spliterator() {
            return new Nodes$InternalNodeSpliterator.OfLong(this);
        }
    }

    abstract class OfPrimitive extends Nodes$AbstractConcNode implements Node.OfPrimitive {
        OfPrimitive(Node.OfPrimitive ofPrimitive, Node.OfPrimitive ofPrimitive2) {
            super(ofPrimitive, ofPrimitive2);
        }

        @Override
        public Object[] asArray(IntFunction intFunction) {
            return Node.CC.$default$asArray(this, intFunction);
        }

        @Override
        public Object asPrimitiveArray() {
            long count = count();
            if (count >= 2147483639) {
                throw new IllegalArgumentException("Stream size exceeds max array size");
            }
            Object newArray = newArray((int) count);
            copyInto(newArray, 0);
            return newArray;
        }

        @Override
        public void copyInto(Object obj, int i) {
            ((Node.OfPrimitive) this.left).copyInto(obj, i);
            ((Node.OfPrimitive) this.right).copyInto(obj, i + ((int) ((Node.OfPrimitive) this.left).count()));
        }

        @Override
        public void forEach(Object obj) {
            ((Node.OfPrimitive) this.left).forEach(obj);
            ((Node.OfPrimitive) this.right).forEach(obj);
        }

        public String toString() {
            return count() < 32 ? String.format("%s[%s.%s]", getClass().getName(), this.left, this.right) : String.format("%s[size=%d]", getClass().getName(), Long.valueOf(count()));
        }
    }

    Nodes$ConcNode(Node node, Node node2) {
        super(node, node2);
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
    public void copyInto(Object[] objArr, int i) {
        Objects.requireNonNull(objArr);
        this.left.copyInto(objArr, i);
        this.right.copyInto(objArr, i + ((int) this.left.count()));
    }

    @Override
    public void forEach(Consumer consumer) {
        this.left.forEach(consumer);
        this.right.forEach(consumer);
    }

    @Override
    public Spliterator spliterator() {
        return new Nodes$InternalNodeSpliterator.OfRef(this);
    }

    public String toString() {
        return count() < 32 ? String.format("ConcNode[%s.%s]", this.left, this.right) : String.format("ConcNode[size=%d]", Long.valueOf(count()));
    }

    @Override
    public Node truncate(long j, long j2, IntFunction intFunction) {
        if (j == 0 && j2 == count()) {
            return this;
        }
        long count = this.left.count();
        return j >= count ? this.right.truncate(j - count, j2 - count, intFunction) : j2 <= count ? this.left.truncate(j, j2, intFunction) : Node.CC.conc(1, this.left.truncate(j, count, intFunction), this.right.truncate(0L, j2 - count, intFunction));
    }
}
