package j$.util.stream;

import j$.util.Collection;
import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.IntFunction;
import j$.util.stream.Node;
import java.util.Collection;
import java.util.Iterator;

final class Nodes$CollectionNode implements Node {
    private final Collection c;

    Nodes$CollectionNode(Collection collection) {
        this.c = collection;
    }

    @Override
    public Object[] asArray(IntFunction intFunction) {
        Collection collection = this.c;
        return collection.toArray((Object[]) intFunction.apply(collection.size()));
    }

    @Override
    public void copyInto(Object[] objArr, int i) {
        Iterator it = this.c.iterator();
        while (it.hasNext()) {
            objArr[i] = it.next();
            i++;
        }
    }

    @Override
    public long count() {
        return this.c.size();
    }

    @Override
    public void forEach(Consumer consumer) {
        Collection.EL.forEach(this.c, consumer);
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
        return Collection.EL.stream(this.c).spliterator();
    }

    public String toString() {
        return String.format("CollectionNode[%d][%s]", Integer.valueOf(this.c.size()), this.c);
    }

    @Override
    public Node truncate(long j, long j2, IntFunction intFunction) {
        return Node.CC.$default$truncate(this, j, j2, intFunction);
    }
}
