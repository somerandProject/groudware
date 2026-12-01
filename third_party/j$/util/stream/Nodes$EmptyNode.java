package j$.util.stream;

import j$.util.Spliterator;
import j$.util.Spliterators;
import j$.util.function.Consumer;
import j$.util.function.IntFunction;
import j$.util.stream.Node;

abstract class Nodes$EmptyNode implements Node {

    final class OfDouble extends Nodes$EmptyNode implements Node.OfDouble {
        OfDouble() {
        }

        @Override
        public Object asPrimitiveArray() {
            double[] dArr;
            dArr = Node.CC.EMPTY_DOUBLE_ARRAY;
            return dArr;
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
        public Node.OfPrimitive getChild(int i) {
            throw new IndexOutOfBoundsException();
        }

        @Override
        public Spliterator.OfPrimitive spliterator() {
            return Spliterators.emptyDoubleSpliterator();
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
            return Spliterators.emptyDoubleSpliterator();
        }
    }

    final class OfInt extends Nodes$EmptyNode implements Node.OfInt {
        OfInt() {
        }

        @Override
        public Object asPrimitiveArray() {
            int[] iArr;
            iArr = Node.CC.EMPTY_INT_ARRAY;
            return iArr;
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
        public Node.OfPrimitive getChild(int i) {
            throw new IndexOutOfBoundsException();
        }

        @Override
        public Spliterator.OfPrimitive spliterator() {
            return Spliterators.emptyIntSpliterator();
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
            return Spliterators.emptyIntSpliterator();
        }
    }

    final class OfLong extends Nodes$EmptyNode implements Node.OfLong {
        OfLong() {
        }

        @Override
        public Object asPrimitiveArray() {
            long[] jArr;
            jArr = Node.CC.EMPTY_LONG_ARRAY;
            return jArr;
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
        public Node.OfPrimitive getChild(int i) {
            throw new IndexOutOfBoundsException();
        }

        @Override
        public Spliterator.OfPrimitive spliterator() {
            return Spliterators.emptyLongSpliterator();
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
            return Spliterators.emptyLongSpliterator();
        }
    }

    class OfRef extends Nodes$EmptyNode {
        OfRef(Nodes$1 nodes$1) {
        }

        @Override
        public void copyInto(Object[] objArr, int i) {
        }

        @Override
        public void forEach(Consumer consumer) {
        }

        @Override
        public Spliterator spliterator() {
            return Spliterators.emptySpliterator();
        }
    }

    Nodes$EmptyNode() {
    }

    @Override
    public Object[] asArray(IntFunction intFunction) {
        return (Object[]) intFunction.apply(0);
    }

    public void copyInto(Object obj, int i) {
    }

    @Override
    public long count() {
        return 0L;
    }

    public void forEach(Object obj) {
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
    public Node truncate(long j, long j2, IntFunction intFunction) {
        return Node.CC.$default$truncate(this, j, j2, intFunction);
    }
}
