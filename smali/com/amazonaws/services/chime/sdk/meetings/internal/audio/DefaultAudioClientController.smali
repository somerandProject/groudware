.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;
.super Ljava/lang/Object;
.source "DefaultAudioClientController.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultAudioClientController.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultAudioClientController.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,274:1\n640#2,9:275\n*E\n*S KotlinDebug\n*F\n+ 1 DefaultAudioClientController.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController\n*L\n135#1,9:275\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000d\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0003\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0002\u0008\u0007\n\u0002\u0018\u0002\n\u0002\u0008\u000b\u0018\u0000 32\u00020\u0001:\u00013B5\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\u0008\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0006\u0010\u000c\u001a\u00020\r\u00a2\u0006\u0002\u0010\u000eJ\u0008\u0010\u001e\u001a\u00020\u0010H\u0016J\u0008\u0010\u001f\u001a\u00020\u0014H\u0016J\u0008\u0010 \u001a\u00020!H\u0002J\u0008\u0010\"\u001a\u00020!H\u0002J\u0010\u0010#\u001a\u00020\u00142\u0006\u0010$\u001a\u00020\u0014H\u0016J\u0010\u0010%\u001a\u00020\u00142\u0006\u0010&\u001a\u00020\u0010H\u0016J\u0010\u0010\'\u001a\u00020!2\u0006\u0010(\u001a\u00020)H\u0002J\u0010\u0010*\u001a\u00020\u00142\u0006\u0010+\u001a\u00020\u0014H\u0016J8\u0010,\u001a\u00020!2\u0006\u0010-\u001a\u00020\u00162\u0006\u0010.\u001a\u00020\u00162\u0006\u0010/\u001a\u00020\u00162\u0006\u00100\u001a\u00020\u00162\u0006\u00101\u001a\u00020\u00162\u0006\u0010(\u001a\u00020)H\u0016J\u0008\u00102\u001a\u00020!H\u0016R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0010X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0010X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u0016X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0017\u001a\u00020\u0018X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u0010X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000c\u001a\u00020\rX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\u0014X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001b\u001a\u00020\u0014X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001c\u001a\u00020\u001dX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u00064"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;",
        "context",
        "Landroid/content/Context;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "audioClientObserver",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;",
        "audioClient",
        "Lcom/xodee/client/audio/audioclient/AudioClient;",
        "meetingStatsCollector",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;",
        "eventAnalyticsController",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;",
        "(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;Lcom/xodee/client/audio/audioclient/AudioClient;Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;)V",
        "AUDIO_CLIENT_RESULT_SUCCESS",
        "",
        "AUDIO_PORT_OFFSET",
        "DEFAULT_PORT",
        "DEFAULT_PRESENTER",
        "",
        "TAG",
        "",
        "audioManager",
        "Landroid/media/AudioManager;",
        "audioModePreCall",
        "muteMicAndSpeaker",
        "speakerphoneStatePreCall",
        "uiScope",
        "Lkotlinx/coroutines/CoroutineScope;",
        "getRoute",
        "isVoiceFocusEnabled",
        "notifyStop",
        "",
        "resetAudioManager",
        "setMute",
        "isMuted",
        "setRoute",
        "route",
        "setUpAudioConfiguration",
        "audioMode",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;",
        "setVoiceFocusEnabled",
        "enabled",
        "start",
        "audioFallbackUrl",
        "audioHostUrl",
        "meetingId",
        "attendeeId",
        "joinToken",
        "stop",
        "Companion",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# static fields
.field public static final Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$Companion;

.field private static audioClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;


# instance fields
.field private final AUDIO_CLIENT_RESULT_SUCCESS:I

.field private final AUDIO_PORT_OFFSET:I

.field private final DEFAULT_PORT:I

.field private final DEFAULT_PRESENTER:Z

.field private final TAG:Ljava/lang/String;

.field private final audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

.field private final audioClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;

.field private final audioManager:Landroid/media/AudioManager;

.field private audioModePreCall:I

.field private final context:Landroid/content/Context;

.field private final eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field private final meetingStatsCollector:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;

.field private muteMicAndSpeaker:Z

.field private speakerphoneStatePreCall:Z

.field private final uiScope:Lkotlinx/coroutines/CoroutineScope;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$Companion;

    .line 51
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;->INITIALIZED:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;Lcom/xodee/client/audio/audioclient/AudioClient;Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "logger"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "audioClientObserver"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "audioClient"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "meetingStatsCollector"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "eventAnalyticsController"

    invoke-static {p6, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 29
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->context:Landroid/content/Context;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

    iput-object p5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->meetingStatsCollector:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;

    iput-object p6, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    const-string p2, "DefaultAudioClientController"

    .line 37
    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->TAG:Ljava/lang/String;

    const/16 p2, 0xc8

    .line 39
    iput p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->AUDIO_PORT_OFFSET:I

    const/4 p2, 0x1

    .line 40
    iput-boolean p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->DEFAULT_PRESENTER:Z

    .line 44
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getMain()Lkotlinx/coroutines/MainCoroutineDispatcher;

    move-result-object p2

    check-cast p2, Lkotlin/coroutines/CoroutineContext;

    invoke-static {p2}, Lkotlinx/coroutines/CoroutineScopeKt;->CoroutineScope(Lkotlin/coroutines/CoroutineContext;)Lkotlinx/coroutines/CoroutineScope;

    move-result-object p2

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->uiScope:Lkotlinx/coroutines/CoroutineScope;

    const-string p2, "audio"

    .line 46
    invoke-virtual {p1, p2}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object p1

    if-eqz p1, :cond_0

    check-cast p1, Landroid/media/AudioManager;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioManager:Landroid/media/AudioManager;

    .line 47
    invoke-virtual {p1}, Landroid/media/AudioManager;->getMode()I

    move-result p2

    iput p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioModePreCall:I

    .line 48
    invoke-virtual {p1}, Landroid/media/AudioManager;->isSpeakerphoneOn()Z

    move-result p1

    iput-boolean p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->speakerphoneStatePreCall:Z

    return-void

    .line 46
    :cond_0
    new-instance p1, Lkotlin/TypeCastException;

    const-string p2, "null cannot be cast to non-null type android.media.AudioManager"

    invoke-direct {p1, p2}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method public static final synthetic access$getAUDIO_CLIENT_RESULT_SUCCESS$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;)I
    .locals 0

    .line 29
    iget p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->AUDIO_CLIENT_RESULT_SUCCESS:I

    return p0
.end method

.method public static final synthetic access$getAudioClient$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;)Lcom/xodee/client/audio/audioclient/AudioClient;
    .locals 0

    .line 29
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

    return-object p0
.end method

.method public static final synthetic access$getAudioClientObserver$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;)Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;
    .locals 0

    .line 29
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;

    return-object p0
.end method

.method public static final synthetic access$getAudioClientState$cp()Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;
    .locals 1

    .line 29
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    return-object v0
.end method

.method public static final synthetic access$getDEFAULT_PRESENTER$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;)Z
    .locals 0

    .line 29
    iget-boolean p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->DEFAULT_PRESENTER:Z

    return p0
.end method

.method public static final synthetic access$getEventAnalyticsController$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;)Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;
    .locals 0

    .line 29
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    return-object p0
.end method

.method public static final synthetic access$getLogger$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;)Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;
    .locals 0

    .line 29
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    return-object p0
.end method

.method public static final synthetic access$getMuteMicAndSpeaker$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;)Z
    .locals 0

    .line 29
    iget-boolean p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->muteMicAndSpeaker:Z

    return p0
.end method

.method public static final synthetic access$getTAG$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;)Ljava/lang/String;
    .locals 0

    .line 29
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->TAG:Ljava/lang/String;

    return-object p0
.end method

.method public static final synthetic access$notifyStop(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;)V
    .locals 0

    .line 29
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->notifyStop()V

    return-void
.end method

.method public static final synthetic access$resetAudioManager(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;)V
    .locals 0

    .line 29
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->resetAudioManager()V

    return-void
.end method

.method public static final synthetic access$setAudioClientState$cp(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;)V
    .locals 0

    .line 29
    sput-object p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    return-void
.end method

.method public static final synthetic access$setMuteMicAndSpeaker$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;Z)V
    .locals 0

    .line 29
    iput-boolean p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->muteMicAndSpeaker:Z

    return-void
.end method

.method private final notifyStop()V
    .locals 5

    .line 228
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    .line 229
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->meetingEnded:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;

    const/4 v2, 0x1

    new-array v2, v2, [Lkotlin/Pair;

    .line 230
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingStatus:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    sget-object v4, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->OK:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    invoke-static {v3, v4}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v3

    const/4 v4, 0x0

    aput-object v3, v2, v4

    invoke-static {v2}, Lkotlin/collections/MapsKt;->mutableMapOf([Lkotlin/Pair;)Ljava/util/Map;

    move-result-object v2

    .line 228
    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;->publishEvent(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;Ljava/util/Map;)V

    .line 232
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->meetingStatsCollector:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;->resetMeetingStats()V

    return-void
.end method

.method private final resetAudioManager()V
    .locals 2

    .line 236
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioManager:Landroid/media/AudioManager;

    const/4 v1, 0x0

    .line 237
    invoke-virtual {v0, v1}, Landroid/media/AudioManager;->setBluetoothScoOn(Z)V

    .line 238
    invoke-virtual {v0}, Landroid/media/AudioManager;->stopBluetoothSco()V

    .line 240
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioManager:Landroid/media/AudioManager;

    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioModePreCall:I

    invoke-virtual {v0, v1}, Landroid/media/AudioManager;->setMode(I)V

    .line 241
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioManager:Landroid/media/AudioManager;

    iget-boolean v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->speakerphoneStatePreCall:Z

    invoke-virtual {v0, v1}, Landroid/media/AudioManager;->setSpeakerphoneOn(Z)V

    return-void
.end method

.method private final setUpAudioConfiguration(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;)V
    .locals 8

    const/4 v0, 0x1

    .line 56
    invoke-static {v0}, Landroid/media/AudioTrack;->getNativeOutputSampleRate(I)I

    move-result v1

    .line 59
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

    const/4 v3, 0x4

    invoke-virtual {v2, v3, v1}, Lcom/xodee/client/audio/audioclient/AudioClient;->sendMessage(II)I

    .line 62
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;->ordinal()I

    move-result v4

    aget v2, v2, v4

    const v4, 0xbb80

    const/4 v5, 0x3

    const/4 v6, 0x2

    if-eq v2, v0, :cond_1

    if-eq v2, v6, :cond_2

    if-ne v2, v5, :cond_0

    goto :goto_0

    .line 65
    :cond_0
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1

    :cond_1
    const/16 v4, 0x3e80

    .line 67
    :cond_2
    :goto_0
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

    const/4 v7, 0x5

    invoke-virtual {v2, v7, v4}, Lcom/xodee/client/audio/audioclient/AudioClient;->sendMessage(II)I

    .line 73
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$WhenMappings;->$EnumSwitchMapping$1:[I

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;->ordinal()I

    move-result p1

    aget p1, v2, p1

    if-eq p1, v0, :cond_4

    if-eq p1, v6, :cond_4

    if-ne p1, v5, :cond_3

    const/16 v3, 0xc

    goto :goto_1

    .line 76
    :cond_3
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1

    .line 78
    :cond_4
    :goto_1
    invoke-static {v1, v3, v6}, Landroid/media/AudioTrack;->getMinBufferSize(III)I

    move-result p1

    .line 82
    div-int/2addr p1, v6

    const/16 v2, 0x10

    .line 84
    invoke-static {v1, v2, v6}, Landroid/media/AudioRecord;->getMinBufferSize(III)I

    move-result v1

    .line 88
    div-int/2addr v1, v6

    .line 90
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 91
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->TAG:Ljava/lang/String;

    .line 92
    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v7, "spkMinBufSizeInSamples "

    invoke-virtual {v4, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v7, " micMinBufSizeInSamples "

    invoke-virtual {v4, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v4

    .line 90
    invoke-interface {v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 94
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

    invoke-virtual {v2, v6, v1}, Lcom/xodee/client/audio/audioclient/AudioClient;->sendMessage(II)I

    .line 95
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

    invoke-virtual {v1, v5, p1}, Lcom/xodee/client/audio/audioclient/AudioClient;->sendMessage(II)I

    .line 96
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

    const/4 v1, 0x6

    invoke-virtual {p1, v1, v0}, Lcom/xodee/client/audio/audioclient/AudioClient;->sendMessage(II)I

    .line 100
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

    const/4 v0, 0x7

    const/4 v1, 0x0

    invoke-virtual {p1, v0, v1}, Lcom/xodee/client/audio/audioclient/AudioClient;->sendMessage(II)I

    .line 101
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

    const/16 v0, 0x8

    invoke-virtual {p1, v0, v1}, Lcom/xodee/client/audio/audioclient/AudioClient;->sendMessage(II)I

    return-void
.end method


# virtual methods
.method public getRoute()I
    .locals 1

    .line 105
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

    invoke-virtual {v0}, Lcom/xodee/client/audio/audioclient/AudioClient;->getRoute()I

    move-result v0

    return v0
.end method

.method public isVoiceFocusEnabled()Z
    .locals 4

    .line 263
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;->STARTED:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    if-ne v0, v1, :cond_0

    .line 264
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

    invoke-virtual {v0}, Lcom/xodee/client/audio/audioclient/AudioClient;->getVoiceFocusNoiseSuppression()Z

    move-result v0

    return v0

    .line 266
    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 267
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->TAG:Ljava/lang/String;

    .line 268
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Failed to get VoiceFocus enabled state; audio client state is "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    .line 266
    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->error(Ljava/lang/String;Ljava/lang/String;)V

    const/4 v0, 0x0

    return v0
.end method

.method public setMute(Z)Z
    .locals 2

    .line 245
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;->STARTED:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    if-ne v0, v1, :cond_0

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

    invoke-virtual {v0, p1}, Lcom/xodee/client/audio/audioclient/AudioClient;->setMicMute(Z)I

    move-result p1

    if-nez p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public setRoute(I)Z
    .locals 5

    .line 109
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->getRoute()I

    move-result v0

    const/4 v1, 0x1

    if-ne v0, p1, :cond_0

    return v1

    .line 110
    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->TAG:Ljava/lang/String;

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Setting route to "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-interface {v0, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 112
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

    invoke-virtual {v0, p1}, Lcom/xodee/client/audio/audioclient/AudioClient;->setRoute(I)I

    move-result p1

    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->AUDIO_CLIENT_RESULT_SUCCESS:I

    if-ne p1, v0, :cond_1

    goto :goto_0

    :cond_1
    const/4 v1, 0x0

    :goto_0
    return v1
.end method

.method public setVoiceFocusEnabled(Z)Z
    .locals 5

    .line 251
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;->STARTED:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    const/4 v2, 0x0

    if-ne v0, v1, :cond_1

    .line 252
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

    invoke-virtual {v0, p1}, Lcom/xodee/client/audio/audioclient/AudioClient;->setVoiceFocusNoiseSuppression(Z)I

    move-result p1

    if-nez p1, :cond_0

    const/4 v2, 0x1

    :cond_0
    return v2

    .line 254
    :cond_1
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 255
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->TAG:Ljava/lang/String;

    .line 256
    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Failed to set VoiceFocus to "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, p1}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string p1, "; audio client state is "

    invoke-virtual {v3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    invoke-virtual {v3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    .line 254
    invoke-interface {v0, v1, p1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->error(Ljava/lang/String;Ljava/lang/String;)V

    return v2
.end method

.method public start(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;)V
    .locals 18

    move-object/from16 v12, p0

    move-object/from16 v0, p2

    move-object/from16 v3, p6

    const-string v1, "audioFallbackUrl"

    move-object/from16 v9, p1

    invoke-static {v9, v1}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v1, "audioHostUrl"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v1, "meetingId"

    move-object/from16 v7, p3

    invoke-static {v7, v1}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v1, "attendeeId"

    move-object/from16 v8, p4

    invoke-static {v8, v1}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v1, "joinToken"

    move-object/from16 v6, p5

    invoke-static {v6, v1}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v1, "audioMode"

    invoke-static {v3, v1}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 125
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;->INITIALIZED:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    if-eq v1, v2, :cond_0

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;->STOPPED:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    if-eq v1, v2, :cond_0

    .line 127
    iget-object v0, v12, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 128
    iget-object v1, v12, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->TAG:Ljava/lang/String;

    .line 129
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Current audio client state "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v3, " is invalid to start audio, ignoring"

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    .line 127
    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->warn(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 135
    :cond_0
    check-cast v0, Ljava/lang/CharSequence;

    new-instance v1, Lkotlin/text/Regex;

    const-string v2, ":"

    invoke-direct {v1, v2}, Lkotlin/text/Regex;-><init>(Ljava/lang/String;)V

    const/4 v2, 0x0

    invoke-virtual {v1, v0, v2}, Lkotlin/text/Regex;->split(Ljava/lang/CharSequence;I)Ljava/util/List;

    move-result-object v0

    .line 275
    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v1

    const/4 v4, 0x1

    if-nez v1, :cond_3

    .line 276
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v1

    invoke-interface {v0, v1}, Ljava/util/List;->listIterator(I)Ljava/util/ListIterator;

    move-result-object v1

    .line 277
    :cond_1
    invoke-interface {v1}, Ljava/util/ListIterator;->hasPrevious()Z

    move-result v5

    if-eqz v5, :cond_3

    .line 278
    invoke-interface {v1}, Ljava/util/ListIterator;->previous()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Ljava/lang/String;

    .line 135
    check-cast v5, Ljava/lang/CharSequence;

    invoke-interface {v5}, Ljava/lang/CharSequence;->length()I

    move-result v5

    if-nez v5, :cond_2

    move v5, v4

    goto :goto_0

    :cond_2
    move v5, v2

    :goto_0
    if-nez v5, :cond_1

    .line 279
    check-cast v0, Ljava/lang/Iterable;

    invoke-interface {v1}, Ljava/util/ListIterator;->nextIndex()I

    move-result v1

    add-int/2addr v1, v4

    invoke-static {v0, v1}, Lkotlin/collections/CollectionsKt;->take(Ljava/lang/Iterable;I)Ljava/util/List;

    move-result-object v0

    goto :goto_1

    .line 283
    :cond_3
    invoke-static {}, Lkotlin/collections/CollectionsKt;->emptyList()Ljava/util/List;

    move-result-object v0

    .line 137
    :goto_1
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v1

    const/4 v5, 0x2

    if-ne v1, v5, :cond_4

    goto :goto_2

    :cond_4
    new-array v1, v5, [Ljava/lang/String;

    .line 138
    invoke-interface {v0, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    aput-object v0, v1, v2

    .line 139
    iget v0, v12, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->AUDIO_PORT_OFFSET:I

    invoke-static {v0}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v0

    aput-object v0, v1, v4

    .line 137
    invoke-static {v1}, Lkotlin/collections/CollectionsKt;->listOf([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v0

    :goto_2
    invoke-interface {v0, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Ljava/lang/String;

    invoke-interface {v0, v4}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    .line 144
    :try_start_0
    invoke-static {v0}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    move-result v0

    iget v1, v12, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->AUDIO_PORT_OFFSET:I
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    sub-int/2addr v0, v1

    goto :goto_3

    :catch_0
    move-exception v0

    .line 146
    iget-object v1, v12, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 147
    iget-object v2, v12, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->TAG:Ljava/lang/String;

    .line 148
    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v11, "Error parsing int. Using default value. Exception: "

    invoke-virtual {v4, v11}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    .line 146
    invoke-interface {v1, v2, v0}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->warn(Ljava/lang/String;Ljava/lang/String;)V

    .line 150
    iget v0, v12, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->DEFAULT_PORT:I

    .line 152
    :goto_3
    invoke-direct {v12, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->setUpAudioConfiguration(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;)V

    .line 153
    iget-object v1, v12, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->meetingStatsCollector:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;

    invoke-interface {v1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;->updateMeetingStartConnectingTimeMs()V

    .line 154
    iget-object v1, v12, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->meetingStartRequested:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;

    const/4 v4, 0x0

    invoke-static {v1, v2, v4, v5, v4}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController$DefaultImpls;->publishEvent$default(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;Ljava/util/Map;ILjava/lang/Object;)V

    .line 155
    iget-object v1, v12, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$1;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$1;

    check-cast v2, Lkotlin/jvm/functions/Function1;

    invoke-interface {v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;->notifyAudioClientObserver(Lkotlin/jvm/functions/Function1;)V

    .line 160
    iget-object v1, v12, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioManager:Landroid/media/AudioManager;

    const/4 v2, 0x3

    invoke-virtual {v1, v2}, Landroid/media/AudioManager;->setMode(I)V

    .line 162
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;

    iget-object v2, v12, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->context:Landroid/content/Context;

    invoke-virtual {v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->initializeAudioClientAppInfo(Landroid/content/Context;)Lcom/xodee/client/audio/audioclient/AppInfo;

    move-result-object v11

    .line 164
    iget-object v13, v12, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->uiScope:Lkotlinx/coroutines/CoroutineScope;

    const/4 v14, 0x0

    const/4 v15, 0x0

    new-instance v16, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;

    const/16 v17, 0x0

    move-object/from16 v1, v16

    move-object/from16 v2, p0

    move-object/from16 v3, p6

    move-object v4, v10

    move v5, v0

    move-object/from16 v6, p5

    move-object/from16 v7, p3

    move-object/from16 v8, p4

    move-object/from16 v9, p1

    move-object v10, v11

    move-object/from16 v11, v17

    invoke-direct/range {v1 .. v11}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;Ljava/lang/String;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/xodee/client/audio/audioclient/AppInfo;Lkotlin/coroutines/Continuation;)V

    move-object/from16 v0, v16

    check-cast v0, Lkotlin/jvm/functions/Function2;

    const/4 v1, 0x3

    const/4 v2, 0x0

    move-object/from16 p1, v13

    move-object/from16 p2, v14

    move-object/from16 p3, v15

    move-object/from16 p4, v0

    move/from16 p5, v1

    move-object/from16 p6, v2

    invoke-static/range {p1 .. p6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public stop()V
    .locals 7

    .line 200
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;->STARTED:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    if-eq v0, v1, :cond_0

    .line 201
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 202
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->TAG:Ljava/lang/String;

    .line 203
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Current audio client state "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->audioClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v3, " is invalid to stop audio, ignoring"

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    .line 201
    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->error(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 208
    :cond_0
    sget-object v0, Lkotlinx/coroutines/GlobalScope;->INSTANCE:Lkotlinx/coroutines/GlobalScope;

    move-object v1, v0

    check-cast v1, Lkotlinx/coroutines/CoroutineScope;

    const/4 v2, 0x0

    const/4 v3, 0x0

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$stop$1;

    const/4 v4, 0x0

    invoke-direct {v0, p0, v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$stop$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method
