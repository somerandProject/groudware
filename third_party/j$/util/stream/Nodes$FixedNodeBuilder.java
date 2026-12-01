package j$.util.stream;

import j$.util.function.Consumer;
import j$.util.function.IntFunction;
import j$.util.stream.Node;
import java.util.Arrays;

final class Nodes$FixedNodeBuilder extends Nodes$ArrayNode implements Node.Builder {
    Nodes$FixedNodeBuilder(long j, IntFunction intFunction) {
        super(j, intFunction);
    }

    @Override
    public void accept(double d) {
        Node.CC.$default$accept();
        throw null;
    }

    @Override
    public void accept(int i) {
        Node.CC.$default$accepta();
        throw null;
    }

    @Override
    public void accept(long j) {
        Node.CC.$default$acceptb();
        throw null;
    }

    @Override
    public void accept(Object obj) {
        int i = this.curSize;
        Object[] objArr = this.array;
        if (i >= objArr.length) {
            throw new IllegalStateException(String.format("Accept exceeded fixed size of %d", Integer.valueOf(this.array.length)));
        }
        this.curSize = i + 1;
        objArr[i] = obj;
    }

    @Override
    public Consumer andThen(Consumer consumer) {
        return Consumer.CC.$default$andThen(this, consumer);
    }

    @Override
    public void begin(long j) {
        if (j != this.array.length) {
            throw new IllegalStateException(String.format("Begin size %d is not equal to fixed size %d", Long.valueOf(j), Integer.valueOf(this.array.length)));
        }
        this.curSize = 0;
    }

    @Override
    public Node build() {
        if (this.curSize >= this.array.length) {
            return this;
        }
        throw new IllegalStateException(String.format("Current size %d is less than fixed size %d", Integer.valueOf(this.curSize), Integer.valueOf(this.array.length)));
    }

    @Override
    public boolean cancellationRequested() {
        return false;
    }

    @Override
    public void end() {
        if (this.curSize < this.array.length) {
            throw new IllegalStateException(String.format("End size %d is less than fixed size %d", Integer.valueOf(this.curSize), Integer.valueOf(this.array.length)));
        }
    }

    @Override
    public String toString() {
        return String.format("FixedNodeBuilder[%d][%s]", Integer.valueOf(this.array.length - this.curSize), Arrays.toString(this.array));
    }
}
