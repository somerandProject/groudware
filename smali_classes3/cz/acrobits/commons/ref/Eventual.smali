.class public interface abstract Lcz/acrobits/commons/ref/Eventual;
.super Ljava/lang/Object;
.source "Eventual.java"

# interfaces
.implements Lj$/util/function/Supplier;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;",
        "Lj$/util/function/Supplier<",
        "TT;>;"
    }
.end annotation


# virtual methods
.method public abstract hasValue()Z
.end method

.method public abstract map(Lj$/util/function/Function;)Lcz/acrobits/commons/ref/Eventual;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<R:",
            "Ljava/lang/Object;",
            ">(",
            "Lj$/util/function/Function<",
            "TT;TR;>;)",
            "Lcz/acrobits/commons/ref/Eventual<",
            "TR;>;"
        }
    .end annotation
.end method

.method public abstract onValue(Lj$/util/function/Consumer;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "TT;>;)V"
        }
    .end annotation
.end method

.method public abstract removeCallback(Lj$/util/function/Consumer;)Z
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "TT;>;)Z"
        }
    .end annotation
.end method
