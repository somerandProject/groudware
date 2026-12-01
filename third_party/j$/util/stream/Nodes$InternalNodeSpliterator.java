package j$.util.stream;

import j$.util.Objects;
import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.DoubleConsumer;
import j$.util.function.IntConsumer;
import j$.util.function.LongConsumer;
import j$.util.stream.Node;
import java.util.ArrayDeque;
import java.util.Comparator;
import java.util.Deque;

abstract class Nodes$InternalNodeSpliterator implements Spliterator {
    int curChildIndex;
    Node curNode;
    Spliterator lastNodeSpliterator;
    Spliterator tryAdvanceSpliterator;
    Deque tryAdvanceStack;

    final class OfDouble extends OfPrimitive implements Spliterator.OfDouble {
        OfDouble(Node.OfDouble ofDouble) {
            super(ofDouble);
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            Objects.$default$forEachRemaining(this, consumer);
        }

        @Override
        public boolean tryAdvance(Consumer consumer) {
            return Objects.$default$tryAdvance(this, consumer);
        }
    }

    final class OfInt extends OfPrimitive implements Spliterator.OfInt {
        OfInt(Node.OfInt ofInt) {
            super(ofInt);
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            Objects.$default$forEachRemaining(this, consumer);
        }

        @Override
        public boolean tryAdvance(Consumer consumer) {
            return Objects.$default$tryAdvance(this, consumer);
        }
    }

    final class OfLong extends OfPrimitive implements Spliterator.OfLong {
        OfLong(Node.OfLong ofLong) {
            super(ofLong);
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            Objects.$default$forEachRemaining(this, consumer);
        }

        @Override
        public boolean tryAdvance(Consumer consumer) {
            return Objects.$default$tryAdvance(this, consumer);
        }
    }

    abstract class OfPrimitive extends Nodes$InternalNodeSpliterator implements Spliterator.OfPrimitive {
        OfPrimitive(Node.OfPrimitive ofPrimitive) {
            super(ofPrimitive);
        }

        public void forEachRemaining(DoubleConsumer doubleConsumer) {
            forEachRemaining((Object) doubleConsumer);
        }

        public void forEachRemaining(IntConsumer intConsumer) {
            forEachRemaining((Object) intConsumer);
        }

        public void forEachRemaining(LongConsumer longConsumer) {
            forEachRemaining((Object) longConsumer);
        }

        @Override
        public void forEachRemaining(Object obj) {
            if (this.curNode == null) {
                return;
            }
            if (this.tryAdvanceSpliterator != null) {
                while (tryAdvance(obj)) {
                }
                return;
            }
            Spliterator spliterator = this.lastNodeSpliterator;
            if (spliterator != null) {
                ((Spliterator.OfPrimitive) spliterator).forEachRemaining(obj);
                return;
            }
            Deque initStack = initStack();
            while (true) {
                Node.OfPrimitive ofPrimitive = (Node.OfPrimitive) findNextLeafNode(initStack);
                if (ofPrimitive == null) {
                    this.curNode = null;
                    return;
                }
                ofPrimitive.forEach(obj);
            }
        }

        public boolean tryAdvance(DoubleConsumer doubleConsumer) {
            return tryAdvance((Object) doubleConsumer);
        }

        public boolean tryAdvance(IntConsumer intConsumer) {
            return tryAdvance((Object) intConsumer);
        }

        public boolean tryAdvance(LongConsumer longConsumer) {
            return tryAdvance((Object) longConsumer);
        }

        @Override
        public boolean tryAdvance(Object obj) {
            Node.OfPrimitive ofPrimitive;
            if (!initTryAdvance()) {
                return false;
            }
            boolean tryAdvance = ((Spliterator.OfPrimitive) this.tryAdvanceSpliterator).tryAdvance(obj);
            if (!tryAdvance) {
                if (this.lastNodeSpliterator == null && (ofPrimitive = (Node.OfPrimitive) findNextLeafNode(this.tryAdvanceStack)) != null) {
                    Spliterator.OfPrimitive spliterator = ofPrimitive.spliterator();
                    this.tryAdvanceSpliterator = spliterator;
                    return spliterator.tryAdvance(obj);
                }
                this.curNode = null;
            }
            return tryAdvance;
        }
    }

    final class OfRef extends Nodes$InternalNodeSpliterator {
        OfRef(Node node) {
            super(node);
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            if (this.curNode == null) {
                return;
            }
            if (this.tryAdvanceSpliterator != null) {
                while (tryAdvance(consumer)) {
                }
                return;
            }
            Spliterator spliterator = this.lastNodeSpliterator;
            if (spliterator != null) {
                spliterator.forEachRemaining(consumer);
                return;
            }
            Deque initStack = initStack();
            while (true) {
                Node findNextLeafNode = findNextLeafNode(initStack);
                if (findNextLeafNode == null) {
                    this.curNode = null;
                    return;
                }
                findNextLeafNode.forEach(consumer);
            }
        }

        @Override
        public boolean tryAdvance(Consumer consumer) {
            Node findNextLeafNode;
            if (!initTryAdvance()) {
                return false;
            }
            boolean tryAdvance = this.tryAdvanceSpliterator.tryAdvance(consumer);
            if (!tryAdvance) {
                if (this.lastNodeSpliterator == null && (findNextLeafNode = findNextLeafNode(this.tryAdvanceStack)) != null) {
                    Spliterator spliterator = findNextLeafNode.spliterator();
                    this.tryAdvanceSpliterator = spliterator;
                    return spliterator.tryAdvance(consumer);
                }
                this.curNode = null;
            }
            return tryAdvance;
        }
    }

    Nodes$InternalNodeSpliterator(Node node) {
        this.curNode = node;
    }

    @Override
    public final int characteristics() {
        return 64;
    }

    @Override
    public final long estimateSize() {
        long j = 0;
        if (this.curNode == null) {
            return 0L;
        }
        Spliterator spliterator = this.lastNodeSpliterator;
        if (spliterator != null) {
            return spliterator.estimateSize();
        }
        for (int i = this.curChildIndex; i < this.curNode.getChildCount(); i++) {
            j += this.curNode.getChild(i).count();
        }
        return j;
    }

    protected final Node findNextLeafNode(Deque deque) {
        while (true) {
            Node node = (Node) deque.pollFirst();
            if (node == null) {
                return null;
            }
            if (node.getChildCount() != 0) {
                for (int childCount = node.getChildCount() - 1; childCount >= 0; childCount--) {
                    deque.addFirst(node.getChild(childCount));
                }
            } else if (node.count() > 0) {
                return node;
            }
        }
    }

    @Override
    public Comparator getComparator() {
        throw new IllegalStateException();
    }

    @Override
    public long getExactSizeIfKnown() {
        return Objects.$default$getExactSizeIfKnown(this);
    }

    @Override
    public boolean hasCharacteristics(int i) {
        return Objects.$default$hasCharacteristics(this, i);
    }

    protected final Deque initStack() {
        ArrayDeque arrayDeque = new ArrayDeque(8);
        int childCount = this.curNode.getChildCount();
        while (true) {
            childCount--;
            if (childCount < this.curChildIndex) {
                return arrayDeque;
            }
            arrayDeque.addFirst(this.curNode.getChild(childCount));
        }
    }

    protected final boolean initTryAdvance() {
        if (this.curNode == null) {
            return false;
        }
        if (this.tryAdvanceSpliterator != null) {
            return true;
        }
        Spliterator spliterator = this.lastNodeSpliterator;
        if (spliterator == null) {
            Deque initStack = initStack();
            this.tryAdvanceStack = initStack;
            Node findNextLeafNode = findNextLeafNode(initStack);
            if (findNextLeafNode == null) {
                this.curNode = null;
                return false;
            }
            spliterator = findNextLeafNode.spliterator();
        }
        this.tryAdvanceSpliterator = spliterator;
        return true;
    }

    @Override
    public Spliterator.OfDouble trySplit() {
        return (Spliterator.OfDouble) trySplit();
    }

    @Override
    public Spliterator.OfInt trySplit() {
        return (Spliterator.OfInt) trySplit();
    }

    @Override
    public Spliterator.OfLong trySplit() {
        return (Spliterator.OfLong) trySplit();
    }

    @Override
    public Spliterator.OfPrimitive trySplit() {
        return (Spliterator.OfPrimitive) trySplit();
    }

    @Override
    public final Spliterator trySplit() {
        if (this.curNode == null || this.tryAdvanceSpliterator != null) {
            return null;
        }
        Spliterator spliterator = this.lastNodeSpliterator;
        if (spliterator != null) {
            return spliterator.trySplit();
        }
        if (this.curChildIndex < r0.getChildCount() - 1) {
            Node node = this.curNode;
            int i = this.curChildIndex;
            this.curChildIndex = i + 1;
            return node.getChild(i).spliterator();
        }
        Node child = this.curNode.getChild(this.curChildIndex);
        this.curNode = child;
        if (child.getChildCount() == 0) {
            Spliterator spliterator2 = this.curNode.spliterator();
            this.lastNodeSpliterator = spliterator2;
            return spliterator2.trySplit();
        }
        this.curChildIndex = 0;
        Node node2 = this.curNode;
        this.curChildIndex = 0 + 1;
        return node2.getChild(0).spliterator();
    }
}
