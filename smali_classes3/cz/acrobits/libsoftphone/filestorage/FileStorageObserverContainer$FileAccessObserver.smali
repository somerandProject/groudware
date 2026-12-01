.class abstract Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;
.super Ljava/lang/Object;
.source "FileStorageObserverContainer.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/filestorage/FileEventObserver$Listener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x408
    name = "FileAccessObserver"
.end annotation


# instance fields
.field private final mFilePath:Ljava/lang/String;

.field private final mObserver:Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;


# direct methods
.method static bridge synthetic -$$Nest$fgetmFilePath(Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;)Ljava/lang/String;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;->mFilePath:Ljava/lang/String;

    return-object p0
.end method

.method public constructor <init>(Ljava/lang/String;I)V
    .locals 1

    .line 67
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 68
    iput-object p1, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;->mFilePath:Ljava/lang/String;

    .line 69
    new-instance v0, Ljava/io/File;

    invoke-direct {v0, p1}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    invoke-static {v0, p2, p0}, Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;->create(Ljava/io/File;ILcz/acrobits/libsoftphone/filestorage/FileEventObserver$Listener;)Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;->mObserver:Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;

    return-void
.end method


# virtual methods
.method deInit()V
    .locals 1

    .line 83
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;->mObserver:Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;->stopWatching()V

    return-void
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 1

    if-ne p0, p1, :cond_0

    const/4 p1, 0x1

    return p1

    .line 92
    :cond_0
    instance-of v0, p1, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;

    if-nez v0, :cond_1

    const/4 p1, 0x0

    return p1

    .line 93
    :cond_1
    check-cast p1, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;

    .line 94
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;->mFilePath:Ljava/lang/String;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;->mFilePath:Ljava/lang/String;

    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    return p1
.end method

.method public hashCode()I
    .locals 3

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/Object;

    .line 102
    iget-object v1, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;->mFilePath:Ljava/lang/String;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    invoke-static {v0}, Ljava/util/Objects;->hash([Ljava/lang/Object;)I

    move-result v0

    return v0
.end method

.method start()V
    .locals 1

    .line 76
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;->mObserver:Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;->startWatching()V

    return-void
.end method
