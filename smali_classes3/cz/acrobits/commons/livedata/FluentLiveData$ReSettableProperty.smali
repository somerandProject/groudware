.class final Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;
.super Ljava/lang/Object;
.source "FluentLiveData.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/commons/livedata/FluentLiveData;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1a
    name = "ReSettableProperty"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<Q:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation


# instance fields
.field private mIsSet:Z

.field private mValue:Ljava/lang/Object;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "TQ;"
        }
    .end annotation
.end field


# direct methods
.method private constructor <init>()V
    .locals 1

    .line 311
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 313
    iput-boolean v0, p0, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;->mIsSet:Z

    const/4 v0, 0x0

    .line 314
    iput-object v0, p0, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;->mValue:Ljava/lang/Object;

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty-IA;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;-><init>()V

    return-void
.end method


# virtual methods
.method public declared-synchronized get()Ljava/lang/Object;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()TQ;"
        }
    .end annotation

    monitor-enter p0

    .line 335
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;->mValue:Ljava/lang/Object;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit p0

    return-object v0

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method public declared-synchronized isSet()Z
    .locals 1

    monitor-enter p0

    .line 330
    :try_start_0
    iget-boolean v0, p0, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;->mIsSet:Z
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit p0

    return v0

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method public declared-synchronized reset()V
    .locals 1

    monitor-enter p0

    const/4 v0, 0x0

    .line 324
    :try_start_0
    iput-boolean v0, p0, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;->mIsSet:Z

    const/4 v0, 0x0

    .line 325
    iput-object v0, p0, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;->mValue:Ljava/lang/Object;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 326
    monitor-exit p0

    return-void

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method public declared-synchronized set(Ljava/lang/Object;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TQ;)V"
        }
    .end annotation

    monitor-enter p0

    const/4 v0, 0x1

    .line 318
    :try_start_0
    iput-boolean v0, p0, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;->mIsSet:Z

    .line 319
    iput-object p1, p0, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;->mValue:Ljava/lang/Object;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 320
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method
