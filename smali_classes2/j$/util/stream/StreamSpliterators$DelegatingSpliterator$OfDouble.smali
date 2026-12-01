.class final Lj$/util/stream/StreamSpliterators$DelegatingSpliterator$OfDouble;
.super Lj$/util/stream/StreamSpliterators$DelegatingSpliterator$OfPrimitive;

# interfaces
.implements Lj$/util/Spliterator$OfDouble;


# direct methods
.method constructor <init>(Lj$/util/function/Supplier;)V
    .locals 0

    invoke-direct {p0, p1}, Lj$/util/stream/StreamSpliterators$DelegatingSpliterator$OfPrimitive;-><init>(Lj$/util/function/Supplier;)V

    return-void
.end method


# virtual methods
.method public forEachRemaining(Lj$/util/function/DoubleConsumer;)V
    .locals 1

    .line 1
    invoke-virtual {p0}, Lj$/util/stream/StreamSpliterators$DelegatingSpliterator;->get()Lj$/util/Spliterator;

    move-result-object v0

    check-cast v0, Lj$/util/Spliterator$OfPrimitive;

    invoke-interface {v0, p1}, Lj$/util/Spliterator$OfPrimitive;->forEachRemaining(Ljava/lang/Object;)V

    return-void
.end method
