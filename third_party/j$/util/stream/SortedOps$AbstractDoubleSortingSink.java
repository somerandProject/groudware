package j$.util.stream;

import j$.util.stream.Sink;

abstract class SortedOps$AbstractDoubleSortingSink extends Sink.ChainedDouble {
    protected boolean cancellationWasRequested;

    SortedOps$AbstractDoubleSortingSink(Sink sink) {
        super(sink);
    }

    @Override
    public final boolean cancellationRequested() {
        this.cancellationWasRequested = true;
        return false;
    }
}
