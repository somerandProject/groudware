package j$.util.stream;

import j$.util.stream.Node;
import java.util.concurrent.CountedCompleter;

abstract class Nodes$ToArrayTask extends CountedCompleter {
    protected final Node node;
    protected final int offset;

    final class OfInt extends OfRef {
        public OfInt(Node.OfDouble ofDouble, double[] dArr, int i, Nodes$1 nodes$1) {
            super(ofDouble, dArr, i, (Nodes$1) null);
        }

        public OfInt(Node.OfInt ofInt, int[] iArr, int i, Nodes$1 nodes$1) {
            super(ofInt, iArr, i, (Nodes$1) null);
        }

        public OfInt(Node.OfLong ofLong, long[] jArr, int i, Nodes$1 nodes$1) {
            super(ofLong, jArr, i, (Nodes$1) null);
        }
    }

    class OfRef extends Nodes$ToArrayTask {
        public final int $r8$classId;
        private final Object array;

        /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
        public OfRef(Node.OfPrimitive ofPrimitive, Object obj, int i, Nodes$1 nodes$1) {
            this(ofPrimitive, obj, i, 1);
            this.$r8$classId = 1;
        }

        @Override
        void copyNodeToArray() {
            switch (this.$r8$classId) {
                case 0:
                    this.node.copyInto((Object[]) this.array, this.offset);
                    break;
                default:
                    ((Node.OfPrimitive) this.node).copyInto(this.array, this.offset);
                    break;
            }
        }

        @Override
        Nodes$ToArrayTask makeChild(int i, int i2) {
            switch (this.$r8$classId) {
                case 0:
                    return new OfRef(this, this.node.getChild(i), i2);
                default:
                    return new OfRef(this, ((Node.OfPrimitive) this.node).getChild(i), i2);
            }
        }

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public OfRef(Node node, Object obj, int i, int i2) {
            super(node, i);
            this.$r8$classId = i2;
            this.array = obj;
        }

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public OfRef(Node node, Object[] objArr, int i, Nodes$1 nodes$1) {
            super(node, i);
            this.$r8$classId = 0;
            this.$r8$classId = 0;
            this.array = objArr;
        }

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public OfRef(OfRef ofRef, Node.OfPrimitive ofPrimitive, int i) {
            super(ofRef, ofPrimitive, i);
            this.$r8$classId = 1;
            this.array = ofRef.array;
        }

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public OfRef(OfRef ofRef, Node node, int i) {
            super(ofRef, node, i);
            this.$r8$classId = 0;
            this.array = (Object[]) ofRef.array;
        }
    }

    Nodes$ToArrayTask(Node node, int i) {
        this.node = node;
        this.offset = i;
    }

    Nodes$ToArrayTask(Nodes$ToArrayTask nodes$ToArrayTask, Node node, int i) {
        super(nodes$ToArrayTask);
        this.node = node;
        this.offset = i;
    }

    @Override
    public void compute() {
        Nodes$ToArrayTask nodes$ToArrayTask = this;
        while (nodes$ToArrayTask.node.getChildCount() != 0) {
            nodes$ToArrayTask.setPendingCount(nodes$ToArrayTask.node.getChildCount() - 1);
            int i = 0;
            int i2 = 0;
            while (i < nodes$ToArrayTask.node.getChildCount() - 1) {
                Nodes$ToArrayTask makeChild = nodes$ToArrayTask.makeChild(i, nodes$ToArrayTask.offset + i2);
                i2 = (int) (i2 + makeChild.node.count());
                makeChild.fork();
                i++;
            }
            nodes$ToArrayTask = nodes$ToArrayTask.makeChild(i, nodes$ToArrayTask.offset + i2);
        }
        nodes$ToArrayTask.copyNodeToArray();
        nodes$ToArrayTask.propagateCompletion();
    }

    abstract void copyNodeToArray();

    abstract Nodes$ToArrayTask makeChild(int i, int i2);
}
