package j$.util.stream;

import j$.util.stream.Sink;

abstract class SortedOps$AbstractLongSortingSink extends Sink.ChainedLong {
    protected boolean cancellationWasRequested;

    SortedOps$AbstractLongSortingSink(Sink sink) {
        super(sink);
    }

    @Override
    public final boolean cancellationRequested() {
        this.cancellationWasRequested = true;
        return false;
    }
}
