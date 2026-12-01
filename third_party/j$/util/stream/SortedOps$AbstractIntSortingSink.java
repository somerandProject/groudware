package j$.util.stream;

import j$.util.stream.Sink;

abstract class SortedOps$AbstractIntSortingSink extends Sink.ChainedInt {
    protected boolean cancellationWasRequested;

    SortedOps$AbstractIntSortingSink(Sink sink) {
        super(sink);
    }

    @Override
    public final boolean cancellationRequested() {
        this.cancellationWasRequested = true;
        return false;
    }
}
