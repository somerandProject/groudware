.class public final Lcz/acrobits/libsoftphone/internal/AddressBook$Source;
.super Lcz/acrobits/ali/Pointer;
.source "AddressBook.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/AddressBook;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Source"
.end annotation


# instance fields
.field private final mBackgroundThreadPoster:Ljava/util/concurrent/ExecutorService;

.field private final mCancelLock:Ljava/util/concurrent/locks/Lock;

.field private final mCurrentWorks:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;",
            "Ljava/util/concurrent/Future<",
            "*>;>;"
        }
    .end annotation
.end field


# direct methods
.method constructor <init>()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 69
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    .line 75
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->mCurrentWorks:Ljava/util/Map;

    .line 80
    invoke-static {}, Ljava/util/concurrent/Executors;->newSingleThreadExecutor()Ljava/util/concurrent/ExecutorService;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->mBackgroundThreadPoster:Ljava/util/concurrent/ExecutorService;

    .line 85
    new-instance v0, Ljava/util/concurrent/locks/ReentrantLock;

    invoke-direct {v0}, Ljava/util/concurrent/locks/ReentrantLock;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->mCancelLock:Ljava/util/concurrent/locks/Lock;

    return-void
.end method

.method private cancel()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 186
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->mCurrentWorks:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 189
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->mCancelLock:Ljava/util/concurrent/locks/Lock;

    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->lock()V

    .line 192
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->mCurrentWorks:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/AddressBook$Source$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/internal/AddressBook$Source$$ExternalSyntheticLambda0;

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    .line 193
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->mCurrentWorks:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->clear()V

    .line 194
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->changeThread()V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 198
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->mCancelLock:Ljava/util/concurrent/locks/Lock;

    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->unlock()V

    return-void

    :catchall_0
    move-exception v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->mCancelLock:Ljava/util/concurrent/locks/Lock;

    invoke-interface {v1}, Ljava/util/concurrent/locks/Lock;->unlock()V

    .line 199
    throw v0
.end method

.method private native collect(Ljava/lang/Object;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private native commit()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private count()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 153
    new-instance v0, Lcz/acrobits/libsoftphone/internal/ContactsCount;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/ContactsCount;-><init>(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->execute(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;)V

    return-void
.end method

.method private native error()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private getAvatar(Ljava/lang/String;)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 174
    new-instance v0, Lcz/acrobits/libsoftphone/internal/ContactsAvatarFetching;

    invoke-direct {v0, p1, p0}, Lcz/acrobits/libsoftphone/internal/ContactsAvatarFetching;-><init>(Ljava/lang/String;Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->execute(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;)V

    return-void
.end method

.method private iterate()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 165
    new-instance v0, Lcz/acrobits/libsoftphone/internal/ContactsIteration;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;-><init>(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->execute(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;)V

    return-void
.end method

.method static synthetic lambda$cancel$0(Ljava/util/concurrent/Future;)V
    .locals 1

    const/4 v0, 0x1

    .line 192
    invoke-interface {p0, v0}, Ljava/util/concurrent/Future;->cancel(Z)Z

    return-void
.end method


# virtual methods
.method public execute(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;)V
    .locals 2

    .line 96
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->mCurrentWorks:Ljava/util/Map;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->mBackgroundThreadPoster:Ljava/util/concurrent/ExecutorService;

    invoke-interface {v1, p1}, Ljava/util/concurrent/ExecutorService;->submit(Ljava/lang/Runnable;)Ljava/util/concurrent/Future;

    move-result-object v1

    invoke-interface {v0, p1, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method public getCancelLock()Ljava/util/concurrent/locks/Lock;
    .locals 1

    .line 141
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->mCancelLock:Ljava/util/concurrent/locks/Lock;

    return-object v0
.end method

.method public onComplete(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;Z)V
    .locals 1

    .line 123
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->mCurrentWorks:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/concurrent/Future;

    if-eqz p1, :cond_2

    .line 125
    invoke-interface {p1}, Ljava/util/concurrent/Future;->isCancelled()Z

    move-result p1

    if-eqz p1, :cond_0

    goto :goto_0

    .line 128
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->changeThread()V

    if-eqz p2, :cond_1

    .line 131
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->commit()V

    goto :goto_0

    .line 133
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->error()V

    :cond_2
    :goto_0
    return-void
.end method

.method public onDataCollected(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;Ljava/lang/Object;)V
    .locals 0

    .line 114
    invoke-direct {p0, p2}, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->collect(Ljava/lang/Object;)V

    return-void
.end method

.method public onStarted(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;)V
    .locals 0

    .line 105
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/AddressBook$Source;->changeThread()V

    return-void
.end method
