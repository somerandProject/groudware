.class public Lcz/acrobits/libsoftphone/video/VideoContextHolder;
.super Ljava/lang/Object;
.source "VideoContextHolder.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final mLock:Ljava/lang/Object;

.field private static mReferences:I

.field private static mRootContext:Lorg/webrtc/EglBase;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 11
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/video/VideoContextHolder;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x0

    .line 12
    sput-object v0, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->mRootContext:Lorg/webrtc/EglBase;

    const/4 v0, 0x0

    .line 13
    sput v0, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->mReferences:I

    .line 14
    new-instance v0, Ljava/lang/Object;

    invoke-direct {v0}, Ljava/lang/Object;-><init>()V

    sput-object v0, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->mLock:Ljava/lang/Object;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 19
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static decrementRef()V
    .locals 3

    .line 55
    sget-object v0, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->mLock:Ljava/lang/Object;

    monitor-enter v0

    .line 57
    :try_start_0
    sget v1, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->mReferences:I

    add-int/lit8 v1, v1, -0x1

    sput v1, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->mReferences:I

    if-gtz v1, :cond_1

    .line 60
    sget-object v1, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->mRootContext:Lorg/webrtc/EglBase;

    if-eqz v1, :cond_0

    .line 62
    sget-object v1, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "Releasing context"

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 63
    sget-object v1, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->mRootContext:Lorg/webrtc/EglBase;

    invoke-interface {v1}, Lorg/webrtc/EglBase;->release()V

    const/4 v1, 0x0

    .line 64
    sput-object v1, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->mRootContext:Lorg/webrtc/EglBase;

    :cond_0
    const/4 v1, 0x0

    .line 66
    sput v1, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->mReferences:I

    .line 68
    :cond_1
    monitor-exit v0

    return-void

    :catchall_0
    move-exception v1

    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw v1
.end method

.method public static getContext()Lorg/webrtc/EglBase;
    .locals 3

    .line 25
    sget-object v0, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->mLock:Ljava/lang/Object;

    monitor-enter v0

    .line 26
    :try_start_0
    invoke-static {}, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->getRootContext()Lorg/webrtc/EglBase;

    move-result-object v1

    .line 27
    sget v2, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->mReferences:I

    add-int/lit8 v2, v2, 0x1

    sput v2, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->mReferences:I

    .line 28
    monitor-exit v0

    return-object v1

    :catchall_0
    move-exception v1

    .line 29
    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw v1
.end method

.method private static getRootContext()Lorg/webrtc/EglBase;
    .locals 1

    .line 46
    sget-object v0, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->mRootContext:Lorg/webrtc/EglBase;

    if-nez v0, :cond_0

    .line 47
    invoke-static {}, Lorg/webrtc/EglBase$-CC;->create()Lorg/webrtc/EglBase;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->mRootContext:Lorg/webrtc/EglBase;

    .line 48
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->mRootContext:Lorg/webrtc/EglBase;

    return-object v0
.end method

.method public static getWeakContext()Lorg/webrtc/EglBase;
    .locals 2

    .line 36
    sget-object v0, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->mLock:Ljava/lang/Object;

    monitor-enter v0

    .line 38
    :try_start_0
    invoke-static {}, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->getRootContext()Lorg/webrtc/EglBase;

    move-result-object v1

    monitor-exit v0

    return-object v1

    :catchall_0
    move-exception v1

    .line 39
    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw v1
.end method
