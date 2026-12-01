.class public Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;
.super Landroid/os/FileObserver;
.source "FileEventObserver.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/filestorage/FileEventObserver$Listener;
    }
.end annotation


# instance fields
.field private mCurrentFileState:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

.field private final mListener:Lcz/acrobits/libsoftphone/filestorage/FileEventObserver$Listener;


# direct methods
.method private constructor <init>(Ljava/io/File;ILcz/acrobits/libsoftphone/filestorage/FileEventObserver$Listener;)V
    .locals 0

    .line 44
    invoke-direct {p0, p1, p2}, Landroid/os/FileObserver;-><init>(Ljava/io/File;I)V

    .line 18
    sget-object p1, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->IDLE:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    iput-object p1, p0, Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;->mCurrentFileState:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    .line 45
    iput-object p3, p0, Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;->mListener:Lcz/acrobits/libsoftphone/filestorage/FileEventObserver$Listener;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;ILcz/acrobits/libsoftphone/filestorage/FileEventObserver$Listener;)V
    .locals 0

    .line 35
    invoke-direct {p0, p1, p2}, Landroid/os/FileObserver;-><init>(Ljava/lang/String;I)V

    .line 18
    sget-object p1, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->IDLE:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    iput-object p1, p0, Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;->mCurrentFileState:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    .line 36
    iput-object p3, p0, Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;->mListener:Lcz/acrobits/libsoftphone/filestorage/FileEventObserver$Listener;

    return-void
.end method

.method private convert(I)Lcz/acrobits/libsoftphone/filestorage/FileEvent;
    .locals 1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_4

    const/4 v0, 0x2

    if-eq p1, v0, :cond_3

    const/16 v0, 0x8

    if-eq p1, v0, :cond_2

    const/16 v0, 0x10

    if-eq p1, v0, :cond_1

    const/16 v0, 0x20

    if-eq p1, v0, :cond_0

    .line 78
    sget-object p1, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->IDLE:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    return-object p1

    .line 72
    :cond_0
    sget-object p1, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->OPEN:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    return-object p1

    .line 76
    :cond_1
    sget-object p1, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->CLOSE_READ:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    return-object p1

    .line 74
    :cond_2
    sget-object p1, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->CLOSE_WRITE:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    return-object p1

    .line 68
    :cond_3
    sget-object p1, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->WRITE:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    return-object p1

    .line 70
    :cond_4
    sget-object p1, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->READ:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    return-object p1
.end method

.method public static create(Ljava/io/File;ILcz/acrobits/libsoftphone/filestorage/FileEventObserver$Listener;)Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;
    .locals 2

    .line 24
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1d

    if-lt v0, v1, :cond_0

    .line 25
    new-instance v0, Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;

    invoke-direct {v0, p0, p1, p2}, Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;-><init>(Ljava/io/File;ILcz/acrobits/libsoftphone/filestorage/FileEventObserver$Listener;)V

    return-object v0

    .line 27
    :cond_0
    new-instance v0, Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;

    invoke-virtual {p0}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0, p1, p2}, Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;-><init>(Ljava/lang/String;ILcz/acrobits/libsoftphone/filestorage/FileEventObserver$Listener;)V

    return-object v0
.end method


# virtual methods
.method public synthetic lambda$onEvent$0$cz-acrobits-libsoftphone-filestorage-FileEventObserver(Lcz/acrobits/libsoftphone/filestorage/FileEvent;)V
    .locals 1

    .line 58
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;->mListener:Lcz/acrobits/libsoftphone/filestorage/FileEventObserver$Listener;

    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileEventObserver$Listener;->onFileAccessStateChanged(Lcz/acrobits/libsoftphone/filestorage/FileEvent;)V

    return-void
.end method

.method public onEvent(ILjava/lang/String;)V
    .locals 1

    .line 53
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;->convert(I)Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    move-result-object p1

    .line 54
    iget-object p2, p0, Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;->mCurrentFileState:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    if-ne p1, p2, :cond_0

    return-void

    .line 57
    :cond_0
    iput-object p1, p0, Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;->mCurrentFileState:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    .line 58
    sget-object p2, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v0, Lcz/acrobits/libsoftphone/filestorage/FileEventObserver$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileEventObserver$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/filestorage/FileEventObserver;Lcz/acrobits/libsoftphone/filestorage/FileEvent;)V

    invoke-virtual {p2, v0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method
