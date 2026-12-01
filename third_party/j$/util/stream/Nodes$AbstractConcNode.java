package j$.util.stream;

import j$.util.stream.Node;

abstract class Nodes$AbstractConcNode implements Node {
    protected final Node left;
    protected final Node right;
    private final long size;

    Nodes$AbstractConcNode(Node node, Node node2) {
        this.left = node;
        this.right = node2;
        this.size = node.count() + node2.count();
    }

    @Override
    public long count() {
        return this.size;
    }

    @Override
    public Node.OfPrimitive getChild(int i) {
        return (Node.OfPrimitive) getChild(i);
    }

    @Override
    public Node getChild(int i) {
        if (i == 0) {
            return this.left;
        }
        if (i == 1) {
            return this.right;
        }
        throw new IndexOutOfBoundsException();
    }

    @Override
    public int getChildCount() {
        return 2;
    }
}
