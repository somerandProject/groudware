.class Lcz/acrobits/commons/tasks/ObservableFuture$1;
.super Ljava/lang/Object;
.source "ObservableFuture.java"

# interfaces
.implements Lcz/acrobits/commons/tasks/DeferredCallable;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/commons/tasks/ObservableFuture$-CC;->create(Lj$/util/function/Consumer;)Lcz/acrobits/commons/tasks/ObservableFuture;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Lcz/acrobits/commons/tasks/DeferredCallable<",
        "TT;>;"
    }
.end annotation


# instance fields
.field private mValue:Ljava/lang/Object;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "TT;"
        }
    .end annotation
.end field


# direct methods
.method constructor <init>()V
    .locals 0

    .line 49
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public call()Ljava/lang/Object;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()TT;"
        }
    .end annotation

    .line 55
    iget-object v0, p0, Lcz/acrobits/commons/tasks/ObservableFuture$1;->mValue:Ljava/lang/Object;

    return-object v0
.end method

.method public setValue(Ljava/lang/Object;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;)V"
        }
    .end annotation

    .line 61
    iput-object p1, p0, Lcz/acrobits/commons/tasks/ObservableFuture$1;->mValue:Ljava/lang/Object;

    return-void
.end method
