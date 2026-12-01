.class public Lcz/acrobits/commons/ref/Lazy;
.super Ljava/lang/Object;
.source "Lazy.java"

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


# instance fields
.field private volatile mLoaded:Z

.field private final mSupplier:Lj$/util/function/Supplier;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Supplier<",
            "TT;>;"
        }
    .end annotation
.end field

.field private mVal:Ljava/lang/Object;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "TT;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lj$/util/function/Supplier;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Supplier<",
            "TT;>;)V"
        }
    .end annotation

    .line 20
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 16
    iput-boolean v0, p0, Lcz/acrobits/commons/ref/Lazy;->mLoaded:Z

    const-string v0, "supplier is null"

    .line 21
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 23
    iput-object p1, p0, Lcz/acrobits/commons/ref/Lazy;->mSupplier:Lj$/util/function/Supplier;

    return-void
.end method

.method public static of(Lj$/util/function/Supplier;)Lcz/acrobits/commons/ref/Lazy;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Lj$/util/function/Supplier<",
            "TT;>;)",
            "Lcz/acrobits/commons/ref/Lazy<",
            "TT;>;"
        }
    .end annotation

    .line 30
    new-instance v0, Lcz/acrobits/commons/ref/Lazy;

    invoke-direct {v0, p0}, Lcz/acrobits/commons/ref/Lazy;-><init>(Lj$/util/function/Supplier;)V

    return-object v0
.end method


# virtual methods
.method public get()Ljava/lang/Object;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()TT;"
        }
    .end annotation

    .line 35
    iget-boolean v0, p0, Lcz/acrobits/commons/ref/Lazy;->mLoaded:Z

    if-nez v0, :cond_1

    .line 37
    monitor-enter p0

    .line 39
    :try_start_0
    iget-boolean v0, p0, Lcz/acrobits/commons/ref/Lazy;->mLoaded:Z

    if-nez v0, :cond_0

    .line 41
    iget-object v0, p0, Lcz/acrobits/commons/ref/Lazy;->mSupplier:Lj$/util/function/Supplier;

    invoke-interface {v0}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/commons/ref/Lazy;->mVal:Ljava/lang/Object;

    const/4 v0, 0x1

    .line 42
    iput-boolean v0, p0, Lcz/acrobits/commons/ref/Lazy;->mLoaded:Z

    .line 44
    :cond_0
    monitor-exit p0

    goto :goto_0

    :catchall_0
    move-exception v0

    monitor-exit p0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw v0

    .line 46
    :cond_1
    :goto_0
    iget-object v0, p0, Lcz/acrobits/commons/ref/Lazy;->mVal:Ljava/lang/Object;

    return-object v0
.end method
