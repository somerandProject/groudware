package j$.util.stream;

import j$.util.function.Consumer;
import j$.util.stream.Node;
import java.util.Arrays;

final class Nodes$DoubleFixedNodeBuilder extends Nodes$DoubleArrayNode implements Node.Builder.OfDouble {
    Nodes$DoubleFixedNodeBuilder(long j) {
        super(j);
    }

    @Override
    public void accept(double d) {
        int i = this.curSize;
        double[] dArr = this.array;
        if (i >= dArr.length) {
            throw new IllegalStateException(String.format("Accept exceeded fixed size of %d", Integer.valueOf(this.array.length)));
        }
        this.curSize = i + 1;
        dArr[i] = d;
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
    public void accept(Double d) {
        Node.CC.$default$accept(this, d);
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
    public Node.OfDouble build() {
        if (this.curSize >= this.array.length) {
            return this;
        }
        throw new IllegalStateException(String.format("Current size %d is less than fixed size %d", Integer.valueOf(this.curSize), Integer.valueOf(this.array.length)));
    }

    @Override
    public Node build() {
        build();
        return this;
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
        return String.format("DoubleFixedNodeBuilder[%d][%s]", Integer.valueOf(this.array.length - this.curSize), Arrays.toString(this.array));
    }
}
