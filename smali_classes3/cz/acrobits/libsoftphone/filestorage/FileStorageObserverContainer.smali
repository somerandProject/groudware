.class final Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer;
.super Ljava/lang/Object;
.source "FileStorageObserverContainer.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mObservers:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 23
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method constructor <init>()V
    .locals 1

    .line 30
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 31
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer;->mObservers:Ljava/util/Set;

    return-void
.end method

.method static synthetic lambda$cancelObserve$0(Ljava/lang/String;Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;)Z
    .locals 0

    .line 49
    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;->-$$Nest$fgetmFilePath(Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p1, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method


# virtual methods
.method declared-synchronized cancelObserve(Ljava/lang/String;)V
    .locals 2

    monitor-enter p0

    .line 48
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer;->mObservers:Ljava/util/Set;

    .line 49
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$$ExternalSyntheticLambda1;

    invoke-direct {v1, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$$ExternalSyntheticLambda1;-><init>(Ljava/lang/String;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/List;

    .line 50
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    new-instance v0, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer;)V

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 54
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public synthetic lambda$cancelObserve$1$cz-acrobits-libsoftphone-filestorage-FileStorageObserverContainer(Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;)V
    .locals 1

    .line 51
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;->deInit()V

    .line 52
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer;->mObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method declared-synchronized observe(Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;)V
    .locals 1

    monitor-enter p0

    .line 38
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer;->mObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-nez v0, :cond_0

    .line 39
    monitor-exit p0

    return-void

    .line 41
    :cond_0
    :try_start_1
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;->start()V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 42
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method
