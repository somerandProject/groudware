.class public interface abstract Lcz/acrobits/commons/eventbus/Subscriber;
.super Ljava/lang/Object;
.source "Subscriber.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T::",
        "Lcz/acrobits/commons/eventbus/Event;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation

.annotation runtime Ljava/lang/FunctionalInterface;
.end annotation


# virtual methods
.method public abstract onEvent(Lcz/acrobits/commons/eventbus/Event;Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;",
            "Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;",
            ")V"
        }
    .end annotation
.end method
