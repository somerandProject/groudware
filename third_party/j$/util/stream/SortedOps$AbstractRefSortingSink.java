package j$.util.stream;

import j$.util.stream.Sink;
import java.util.Comparator;

abstract class SortedOps$AbstractRefSortingSink extends Sink.ChainedReference {
    protected boolean cancellationWasRequested;
    protected final Comparator comparator;

    SortedOps$AbstractRefSortingSink(Sink sink, Comparator comparator) {
        super(sink);
        this.comparator = comparator;
    }

    @Override
    public final boolean cancellationRequested() {
        this.cancellationWasRequested = true;
        return false;
    }
}
