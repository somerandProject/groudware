.class public final synthetic Lj$/util/stream/IntStream$-CC;
.super Ljava/lang/Object;


# direct methods
.method public static varargs of([I)Lj$/util/stream/IntStream;
    .locals 3

    .line 1
    array-length v0, p0

    const/16 v1, 0x410

    const/4 v2, 0x0

    .line 2
    invoke-static {p0, v2, v0, v1}, Lj$/util/Spliterators;->spliterator([IIII)Lj$/util/Spliterator$OfInt;

    move-result-object p0

    .line 3
    invoke-static {p0, v2}, Lj$/util/stream/StreamSupport;->intStream(Lj$/util/Spliterator$OfInt;Z)Lj$/util/stream/IntStream;

    move-result-object p0

    return-object p0
.end method

.method public static range(II)Lj$/util/stream/IntStream;
    .locals 2

    const/4 v0, 0x0

    if-lt p0, p1, :cond_0

    .line 1
    invoke-static {}, Lj$/util/Spliterators;->emptyIntSpliterator()Lj$/util/Spliterator$OfInt;

    move-result-object p0

    invoke-static {p0, v0}, Lj$/util/stream/StreamSupport;->intStream(Lj$/util/Spliterator$OfInt;Z)Lj$/util/stream/IntStream;

    move-result-object p0

    return-object p0

    .line 2
    :cond_0
    new-instance v1, Lj$/util/stream/Streams$RangeIntSpliterator;

    invoke-direct {v1, p0, p1, v0}, Lj$/util/stream/Streams$RangeIntSpliterator;-><init>(IIZ)V

    invoke-static {v1, v0}, Lj$/util/stream/StreamSupport;->intStream(Lj$/util/Spliterator$OfInt;Z)Lj$/util/stream/IntStream;

    move-result-object p0

    return-object p0
.end method

.method public static rangeClosed(II)Lj$/util/stream/IntStream;
    .locals 3

    const/4 v0, 0x0

    if-le p0, p1, :cond_0

    .line 1
    invoke-static {}, Lj$/util/Spliterators;->emptyIntSpliterator()Lj$/util/Spliterator$OfInt;

    move-result-object p0

    invoke-static {p0, v0}, Lj$/util/stream/StreamSupport;->intStream(Lj$/util/Spliterator$OfInt;Z)Lj$/util/stream/IntStream;

    move-result-object p0

    return-object p0

    .line 2
    :cond_0
    new-instance v1, Lj$/util/stream/Streams$RangeIntSpliterator;

    const/4 v2, 0x1

    invoke-direct {v1, p0, p1, v2}, Lj$/util/stream/Streams$RangeIntSpliterator;-><init>(IIZ)V

    invoke-static {v1, v0}, Lj$/util/stream/StreamSupport;->intStream(Lj$/util/Spliterator$OfInt;Z)Lj$/util/stream/IntStream;

    move-result-object p0

    return-object p0
.end method
