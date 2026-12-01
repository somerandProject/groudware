.class public Lcz/acrobits/commons/prefs/SharedPreference;
.super Lcz/acrobits/commons/ref/Last;
.source "SharedPreference.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Lcz/acrobits/commons/ref/Last<",
        "TT;>;"
    }
.end annotation


# instance fields
.field private final mApplier:Lj$/util/function/Consumer;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Consumer<",
            "TT;>;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lj$/util/function/Consumer;Lj$/util/function/Consumer;Ljava/lang/Object;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "TT;>;",
            "Lj$/util/function/Consumer<",
            "Lcz/acrobits/commons/ref/Last$Acceptor<",
            "TT;>;>;TT;)V"
        }
    .end annotation

    .line 20
    invoke-direct {p0, p2, p3}, Lcz/acrobits/commons/ref/Last;-><init>(Lj$/util/function/Consumer;Ljava/lang/Object;)V

    .line 21
    iput-object p1, p0, Lcz/acrobits/commons/prefs/SharedPreference;->mApplier:Lj$/util/function/Consumer;

    return-void
.end method


# virtual methods
.method public set(Ljava/lang/Object;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;)V"
        }
    .end annotation

    .line 26
    iget-object v0, p0, Lcz/acrobits/commons/prefs/SharedPreference;->mApplier:Lj$/util/function/Consumer;

    invoke-interface {v0, p1}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    return-void
.end method
