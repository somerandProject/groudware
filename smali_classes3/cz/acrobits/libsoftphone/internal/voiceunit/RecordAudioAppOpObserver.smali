.class public Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;
.super Ljava/lang/Object;
.source "RecordAudioAppOpObserver.java"


# instance fields
.field private final mAppOpsManager:Landroid/app/AppOpsManager;

.field private final mContext:Landroid/content/Context;

.field private final mHeartbeat:Lcz/acrobits/commons/Heartbeat;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/commons/Heartbeat<",
            "Lj$/util/function/Supplier<",
            "Ljava/lang/Boolean;",
            ">;>;"
        }
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$4KBzt-3-hYO7PLOH8l8zivoxU-8(Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;Lj$/util/function/Supplier;)Z
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;->poll(Lj$/util/function/Supplier;)Z

    move-result p0

    return p0
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/app/AppOpsManager;Lj$/time/Duration;)V
    .locals 1

    .line 29
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-string v0, "context must not be null"

    .line 30
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "appOpsManager must not be null"

    .line 31
    invoke-static {p2, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 34
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;->mContext:Landroid/content/Context;

    .line 35
    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;->mAppOpsManager:Landroid/app/AppOpsManager;

    .line 36
    new-instance p1, Lcz/acrobits/commons/Heartbeat;

    new-instance p2, Landroid/os/Handler;

    invoke-static {}, Landroid/os/Looper;->getMainLooper()Landroid/os/Looper;

    move-result-object v0

    invoke-direct {p2, v0}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;)V

    invoke-direct {p1, p2, v0, p3}, Lcz/acrobits/commons/Heartbeat;-><init>(Landroid/os/Handler;Lcz/acrobits/commons/Heartbeat$Ticker;Lj$/time/Duration;)V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;->mHeartbeat:Lcz/acrobits/commons/Heartbeat;

    return-void
.end method

.method private poll(Lj$/util/function/Supplier;)Z
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Supplier<",
            "Ljava/lang/Boolean;",
            ">;)Z"
        }
    .end annotation

    .line 43
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;->mContext:Landroid/content/Context;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;->mAppOpsManager:Landroid/app/AppOpsManager;

    const-string v2, "android:record_audio"

    invoke-static {v0, v1, v2}, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil;->checkOpNoThrow(Landroid/content/Context;Landroid/app/AppOpsManager;Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    move-result-object v0

    .line 44
    sget-object v1, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->Allowed:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    if-ne v0, v1, :cond_0

    .line 45
    invoke-interface {p1}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    return p1

    :cond_0
    const/4 p1, 0x1

    return p1
.end method


# virtual methods
.method public start(Lj$/util/function/Supplier;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Supplier<",
            "Ljava/lang/Boolean;",
            ">;)V"
        }
    .end annotation

    const-string v0, "onOpGranted must not be null"

    .line 53
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 55
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;->mHeartbeat:Lcz/acrobits/commons/Heartbeat;

    invoke-virtual {v0, p1}, Lcz/acrobits/commons/Heartbeat;->start(Ljava/lang/Object;)V

    return-void
.end method

.method public stop()V
    .locals 1

    .line 62
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioAppOpObserver;->mHeartbeat:Lcz/acrobits/commons/Heartbeat;

    invoke-virtual {v0}, Lcz/acrobits/commons/Heartbeat;->stop()V

    return-void
.end method
