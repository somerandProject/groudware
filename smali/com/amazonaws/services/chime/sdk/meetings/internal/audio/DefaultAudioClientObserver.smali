.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;
.super Ljava/lang/Object;
.source "DefaultAudioClientObserver.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultAudioClientObserver.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultAudioClientObserver.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver\n+ 2 _Arrays.kt\nkotlin/collections/ArraysKt___ArraysKt\n+ 3 Maps.kt\nkotlin/collections/MapsKt__MapsKt\n+ 4 ArraysJVM.kt\nkotlin/collections/ArraysKt__ArraysJVMKt\n+ 5 _Maps.kt\nkotlin/collections/MapsKt___MapsKt\n+ 6 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,503:1\n9204#2,9:504\n10930#2,2:513\n9213#2:515\n9204#2,9:525\n10930#2,2:534\n9213#2:536\n10930#2:546\n10930#2:547\n10930#2:548\n10930#2,2:549\n10931#2:553\n10931#2:556\n10931#2:559\n8445#2:590\n8715#2,3:591\n8718#2,3:601\n461#3:516\n446#3,6:517\n461#3:537\n446#3,6:538\n461#3:560\n446#3,6:561\n461#3:573\n446#3,6:574\n307#3,7:594\n37#4,2:523\n37#4,2:544\n37#4,2:551\n37#4,2:554\n37#4,2:557\n37#4,2:571\n37#4,2:584\n37#4,2:604\n37#4,2:606\n37#4,2:608\n65#5:567\n90#5,3:568\n65#5:580\n90#5,3:581\n1313#6:586\n1382#6,3:587\n*E\n*S KotlinDebug\n*F\n+ 1 DefaultAudioClientObserver.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver\n*L\n164#1,9:504\n164#1,2:513\n164#1:515\n198#1,9:525\n198#1,2:534\n198#1:536\n228#1:546\n228#1:547\n228#1:548\n228#1,2:549\n228#1:553\n228#1:556\n228#1:559\n353#1:590\n353#1,3:591\n353#1,3:601\n175#1:516\n175#1,6:517\n209#1:537\n209#1,6:538\n292#1:560\n292#1,6:561\n307#1:573\n307#1,6:574\n353#1,7:594\n182#1,2:523\n214#1,2:544\n228#1,2:551\n228#1,2:554\n228#1,2:557\n298#1,2:571\n313#1,2:584\n355#1,2:604\n363#1,2:606\n368#1,2:608\n298#1:567\n298#1,3:568\n313#1:580\n313#1,3:581\n339#1:586\n339#1,3:587\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u00b2\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0005\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010$\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0010\u0011\n\u0002\u0008\n\n\u0002\u0010\u0008\n\u0002\u0008\u0006\n\u0002\u0010\u0015\n\u0000\n\u0002\u0010\u0013\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\r\u0018\u00002\u00020\u0001B9\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\u0008\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\n\u0008\u0002\u0010\u000c\u001a\u0004\u0018\u00010\r\u00a2\u0006\u0002\u0010\u000eJ\u0010\u0010\'\u001a\u00020\u001e2\u0006\u0010(\u001a\u00020)H\u0002J\u0012\u0010*\u001a\u00020+2\u0008\u0010,\u001a\u0004\u0018\u00010\"H\u0002J+\u0010-\u001a\u00020+2!\u0010.\u001a\u001d\u0012\u0013\u0012\u00110\u0017\u00a2\u0006\u000c\u00080\u0012\u0008\u00081\u0012\u0004\u0008\u0008(2\u0012\u0004\u0012\u00020+0/H\u0016J\u0012\u00103\u001a\u00020+2\u0008\u0010,\u001a\u0004\u0018\u00010\"H\u0002J\u0008\u00104\u001a\u00020+H\u0002J\u001b\u00105\u001a\u00020+2\u000c\u00106\u001a\u0008\u0012\u0004\u0012\u00020\u001e07H\u0002\u00a2\u0006\u0002\u00108J\u001b\u00109\u001a\u00020+2\u000c\u00106\u001a\u0008\u0012\u0004\u0012\u00020\u001e07H\u0002\u00a2\u0006\u0002\u00108J\u001b\u0010:\u001a\u00020+2\u000c\u00106\u001a\u0008\u0012\u0004\u0012\u00020\u001e07H\u0002\u00a2\u0006\u0002\u00108J\u001c\u0010;\u001a\u00020+2\u0012\u0010<\u001a\u000e\u0012\u0004\u0012\u00020\u0010\u0012\u0004\u0012\u00020\u001c0\u0019H\u0002J\u001f\u0010=\u001a\u00020+2\u0010\u0010>\u001a\u000c\u0012\u0006\u0008\u0001\u0012\u00020)\u0018\u000107H\u0016\u00a2\u0006\u0002\u0010?J\u0018\u0010@\u001a\u00020+2\u0006\u0010A\u001a\u00020B2\u0006\u0010C\u001a\u00020BH\u0016J\u001a\u0010D\u001a\u00020+2\u0006\u0010E\u001a\u00020B2\u0008\u0010F\u001a\u0004\u0018\u00010\u0010H\u0016J\u001c\u0010G\u001a\u00020+2\u0008\u0010H\u001a\u0004\u0018\u00010I2\u0008\u0010J\u001a\u0004\u0018\u00010KH\u0016J\u001f\u0010L\u001a\u00020+2\u0010\u0010>\u001a\u000c\u0012\u0006\u0008\u0001\u0012\u00020)\u0018\u000107H\u0016\u00a2\u0006\u0002\u0010?J\u001f\u0010M\u001a\u00020+2\u0010\u0010N\u001a\u000c\u0012\u0006\u0008\u0001\u0012\u00020O\u0018\u000107H\u0016\u00a2\u0006\u0002\u0010PJ\u001f\u0010Q\u001a\u00020+2\u0010\u0010>\u001a\u000c\u0012\u0006\u0008\u0001\u0012\u00020)\u0018\u000107H\u0016\u00a2\u0006\u0002\u0010?J\u0010\u0010R\u001a\u00020+2\u0006\u00102\u001a\u00020\u0017H\u0016J\u0010\u0010S\u001a\u00020+2\u0006\u00102\u001a\u00020$H\u0016J\u0010\u0010T\u001a\u00020+2\u0006\u00102\u001a\u00020&H\u0016J\u0010\u0010U\u001a\u00020 2\u0006\u0010V\u001a\u00020BH\u0002J\u0012\u0010W\u001a\u0004\u0018\u00010\"2\u0006\u0010X\u001a\u00020BH\u0002J\u0010\u0010Y\u001a\u00020+2\u0006\u00102\u001a\u00020\u0017H\u0016J\u0010\u0010Z\u001a\u00020+2\u0006\u00102\u001a\u00020$H\u0016J\u0010\u0010[\u001a\u00020+2\u0006\u00102\u001a\u00020&H\u0016R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082D\u00a2\u0006\u0002\n\u0000R\u001c\u0010\u000c\u001a\u0004\u0018\u00010\rX\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0011\u0010\u0012\"\u0004\u0008\u0013\u0010\u0014R\u0014\u0010\u0015\u001a\u0008\u0012\u0004\u0012\u00020\u00170\u0016X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u0018\u001a\u000e\u0012\u0004\u0012\u00020\u0010\u0012\u0004\u0012\u00020\u001a0\u0019X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u001b\u001a\u000e\u0012\u0004\u0012\u00020\u0010\u0012\u0004\u0012\u00020\u001c0\u0019X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u001d\u001a\u0008\u0012\u0004\u0012\u00020\u001e0\u0016X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001f\u001a\u00020 X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0010\u0010!\u001a\u0004\u0018\u00010\"X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010#\u001a\u0008\u0012\u0004\u0012\u00020$0\u0016X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0014\u0010%\u001a\u0008\u0012\u0004\u0012\u00020&0\u0016X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\\"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "clientMetricsCollector",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;",
        "configuration",
        "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;",
        "meetingStatsCollector",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;",
        "eventAnalyticsController",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;",
        "audioClient",
        "Lcom/xodee/client/audio/audioclient/AudioClient;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;Lcom/xodee/client/audio/audioclient/AudioClient;)V",
        "TAG",
        "",
        "getAudioClient",
        "()Lcom/xodee/client/audio/audioclient/AudioClient;",
        "setAudioClient",
        "(Lcom/xodee/client/audio/audioclient/AudioClient;)V",
        "audioClientStateObservers",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;",
        "currentAttendeeSignalMap",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;",
        "currentAttendeeVolumeMap",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;",
        "currentAttendees",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;",
        "currentAudioState",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;",
        "currentAudioStatus",
        "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;",
        "realtimeEventObservers",
        "Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;",
        "transcriptEventObservers",
        "Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;",
        "createAttendeeInfo",
        "attendeeUpdate",
        "Lcom/xodee/client/audio/audioclient/AttendeeUpdate;",
        "handleOnAudioSessionFailed",
        "",
        "statusCode",
        "notifyAudioClientObserver",
        "observerFunction",
        "Lkotlin/Function1;",
        "Lkotlin/ParameterName;",
        "name",
        "observer",
        "notifyFailed",
        "notifyStartSucceeded",
        "onAttendeesDropped",
        "attendeeInfo",
        "",
        "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V",
        "onAttendeesJoin",
        "onAttendeesLeft",
        "onAttendeesMuteStateChange",
        "volumesDelta",
        "onAttendeesPresenceChange",
        "attendeeUpdates",
        "([Lcom/xodee/client/audio/audioclient/AttendeeUpdate;)V",
        "onAudioClientStateChange",
        "newInternalAudioState",
        "",
        "newInternalAudioStatus",
        "onLogMessage",
        "logLevel",
        "message",
        "onMetrics",
        "metrics",
        "",
        "values",
        "",
        "onSignalStrengthChange",
        "onTranscriptEventsReceived",
        "events",
        "Lcom/xodee/client/audio/audioclient/transcript/TranscriptEvent;",
        "([Lcom/xodee/client/audio/audioclient/transcript/TranscriptEvent;)V",
        "onVolumeStateChange",
        "subscribeToAudioClientStateChange",
        "subscribeToRealTimeEvents",
        "subscribeToTranscriptEvent",
        "toAudioClientState",
        "internalAudioClientState",
        "toAudioStatus",
        "internalAudioStatus",
        "unsubscribeFromAudioClientStateChange",
        "unsubscribeFromRealTimeEvents",
        "unsubscribeFromTranscriptEvent",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field private final TAG:Ljava/lang/String;

.field private audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

.field private audioClientStateObservers:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;",
            ">;"
        }
    .end annotation
.end field

.field private final clientMetricsCollector:Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;

.field private final configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

.field private currentAttendeeSignalMap:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;",
            ">;"
        }
    .end annotation
.end field

.field private currentAttendeeVolumeMap:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;",
            ">;"
        }
    .end annotation
.end field

.field private currentAttendees:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;",
            ">;"
        }
    .end annotation
.end field

.field private currentAudioState:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

.field private currentAudioStatus:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

.field private final eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field private final meetingStatsCollector:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;

.field private realtimeEventObservers:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;",
            ">;"
        }
    .end annotation
.end field

.field private transcriptEventObservers:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;Lcom/xodee/client/audio/audioclient/AudioClient;)V
    .locals 1

    const-string v0, "logger"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "clientMetricsCollector"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "configuration"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "meetingStatsCollector"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "eventAnalyticsController"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 45
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->clientMetricsCollector:Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->meetingStatsCollector:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;

    iput-object p5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    iput-object p6, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

    const-string p1, "DefaultAudioClientObserver"

    .line 53
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->TAG:Ljava/lang/String;

    .line 64
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Init:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAudioState:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    .line 65
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->OK:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAudioStatus:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    .line 67
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p1, Ljava/util/Set;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->audioClientStateObservers:Ljava/util/Set;

    .line 68
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p1, Ljava/util/Set;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->realtimeEventObservers:Ljava/util/Set;

    .line 69
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p1, Ljava/util/Set;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->transcriptEventObservers:Ljava/util/Set;

    .line 75
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p1, Ljava/util/Set;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAttendees:Ljava/util/Set;

    .line 76
    invoke-static {}, Lkotlin/collections/MapsKt;->emptyMap()Ljava/util/Map;

    move-result-object p1

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAttendeeVolumeMap:Ljava/util/Map;

    .line 77
    invoke-static {}, Lkotlin/collections/MapsKt;->emptyMap()Ljava/util/Map;

    move-result-object p1

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAttendeeSignalMap:Ljava/util/Map;

    return-void
.end method

.method public synthetic constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;Lcom/xodee/client/audio/audioclient/AudioClient;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 7

    and-int/lit8 p7, p7, 0x20

    if-eqz p7, :cond_0

    const/4 p6, 0x0

    .line 51
    move-object p7, p6

    check-cast p7, Lcom/xodee/client/audio/audioclient/AudioClient;

    :cond_0
    move-object v6, p6

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move-object v3, p3

    move-object v4, p4

    move-object v5, p5

    invoke-direct/range {v0 .. v6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;Lcom/xodee/client/audio/audioclient/AudioClient;)V

    return-void
.end method

.method private final createAttendeeInfo(Lcom/xodee/client/audio/audioclient/AttendeeUpdate;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;
    .locals 3

    .line 377
    invoke-virtual {p1}, Lcom/xodee/client/audio/audioclient/AttendeeUpdate;->getExternalUserId()Ljava/lang/String;

    move-result-object v0

    const-string v1, "attendeeUpdate.externalUserId"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/CharSequence;

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    if-eqz v0, :cond_1

    invoke-virtual {p1}, Lcom/xodee/client/audio/audioclient/AttendeeUpdate;->getProfileId()Ljava/lang/String;

    move-result-object v0

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getCredentials()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;

    move-result-object v1

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;->getAttendeeId()Ljava/lang/String;

    move-result-object v1

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 380
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getCredentials()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;

    move-result-object v0

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;->getExternalUserId()Ljava/lang/String;

    move-result-object v0

    goto :goto_1

    .line 382
    :cond_1
    invoke-virtual {p1}, Lcom/xodee/client/audio/audioclient/AttendeeUpdate;->getExternalUserId()Ljava/lang/String;

    move-result-object v0

    .line 384
    :goto_1
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    .line 385
    invoke-virtual {p1}, Lcom/xodee/client/audio/audioclient/AttendeeUpdate;->getProfileId()Ljava/lang/String;

    move-result-object p1

    const-string v2, "attendeeUpdate.profileId"

    invoke-static {p1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v2, "externalUserId"

    .line 386
    invoke-static {v0, v2}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 384
    invoke-direct {v1, p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    return-object v1
.end method

.method private final handleOnAudioSessionFailed(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;)V
    .locals 7

    .line 478
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

    if-eqz v0, :cond_0

    .line 479
    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->notifyFailed(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;)V

    .line 480
    sget-object v0, Lkotlinx/coroutines/GlobalScope;->INSTANCE:Lkotlinx/coroutines/GlobalScope;

    move-object v1, v0

    check-cast v1, Lkotlinx/coroutines/CoroutineScope;

    const/4 v2, 0x0

    const/4 v3, 0x0

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$handleOnAudioSessionFailed$1;

    const/4 v4, 0x0

    invoke-direct {v0, p0, p1, v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$handleOnAudioSessionFailed$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    goto :goto_0

    .line 488
    :cond_0
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->TAG:Ljava/lang/String;

    const-string v1, "Failed to stop audio session since audioClient is null"

    invoke-interface {p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->error(Ljava/lang/String;Ljava/lang/String;)V

    :goto_0
    return-void
.end method

.method private final notifyFailed(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;)V
    .locals 3

    if-eqz p1, :cond_0

    const/4 v0, 0x2

    new-array v0, v0, [Lkotlin/Pair;

    const/4 v1, 0x0

    .line 495
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingStatus:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    invoke-static {v2, p1}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v2

    aput-object v2, v0, v1

    const/4 v1, 0x1

    .line 496
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingErrorMessage:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-static {v2, p1}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object p1

    aput-object p1, v0, v1

    .line 494
    invoke-static {v0}, Lkotlin/collections/MapsKt;->mutableMapOf([Lkotlin/Pair;)Ljava/util/Map;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    .line 499
    :goto_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->meetingFailed:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;

    invoke-interface {v0, v1, p1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;->publishEvent(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;Ljava/util/Map;)V

    .line 500
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->meetingStatsCollector:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;

    invoke-interface {p1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;->resetMeetingStats()V

    return-void
.end method

.method private final notifyStartSucceeded()V
    .locals 4

    .line 154
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->meetingStatsCollector:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;->updateMeetingStartTimeMs()V

    .line 155
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    .line 156
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->meetingStartSucceeded:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;

    const/4 v2, 0x0

    const/4 v3, 0x2

    .line 155
    invoke-static {v0, v1, v2, v3, v2}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController$DefaultImpls;->publishEvent$default(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;Ljava/util/Map;ILjava/lang/Object;)V

    return-void
.end method

.method private final onAttendeesDropped([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
    .locals 13

    .line 409
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Dropped: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v3, " "

    move-object v5, v3

    check-cast v5, Ljava/lang/CharSequence;

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/4 v9, 0x0

    const/4 v10, 0x0

    const/16 v11, 0x3e

    const/4 v12, 0x0

    move-object v4, p1

    invoke-static/range {v4 .. v12}, Lkotlin/collections/ArraysKt;->joinToString$default([Ljava/lang/Object;Ljava/lang/CharSequence;Ljava/lang/CharSequence;Ljava/lang/CharSequence;ILjava/lang/CharSequence;Lkotlin/jvm/functions/Function1;ILjava/lang/Object;)Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->debug(Ljava/lang/String;Ljava/lang/String;)V

    .line 410
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->realtimeEventObservers:Ljava/util/Set;

    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAttendeesDropped$1;

    invoke-direct {v2, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAttendeesDropped$1;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method private final onAttendeesJoin([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
    .locals 13

    .line 391
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Joined: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v3, " "

    move-object v5, v3

    check-cast v5, Ljava/lang/CharSequence;

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/4 v9, 0x0

    const/4 v10, 0x0

    const/16 v11, 0x3e

    const/4 v12, 0x0

    move-object v4, p1

    invoke-static/range {v4 .. v12}, Lkotlin/collections/ArraysKt;->joinToString$default([Ljava/lang/Object;Ljava/lang/CharSequence;Ljava/lang/CharSequence;Ljava/lang/CharSequence;ILjava/lang/CharSequence;Lkotlin/jvm/functions/Function1;ILjava/lang/Object;)Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->debug(Ljava/lang/String;Ljava/lang/String;)V

    .line 392
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->realtimeEventObservers:Ljava/util/Set;

    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAttendeesJoin$1;

    invoke-direct {v2, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAttendeesJoin$1;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method private final onAttendeesLeft([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
    .locals 13

    .line 400
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Left: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v3, " "

    move-object v5, v3

    check-cast v5, Ljava/lang/CharSequence;

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/4 v9, 0x0

    const/4 v10, 0x0

    const/16 v11, 0x3e

    const/4 v12, 0x0

    move-object v4, p1

    invoke-static/range {v4 .. v12}, Lkotlin/collections/ArraysKt;->joinToString$default([Ljava/lang/Object;Ljava/lang/CharSequence;Ljava/lang/CharSequence;Ljava/lang/CharSequence;ILjava/lang/CharSequence;Lkotlin/jvm/functions/Function1;ILjava/lang/Object;)Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->debug(Ljava/lang/String;Ljava/lang/String;)V

    .line 401
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->realtimeEventObservers:Ljava/util/Set;

    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAttendeesLeft$1;

    invoke-direct {v2, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAttendeesLeft$1;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method private final onAttendeesMuteStateChange(Ljava/util/Map;)V
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;",
            ">;)V"
        }
    .end annotation

    .line 560
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v0, Ljava/util/Map;

    .line 561
    invoke-interface {p1}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_0
    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    const/4 v3, 0x1

    const/4 v4, 0x0

    if-eqz v2, :cond_2

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/util/Map$Entry;

    .line 562
    invoke-interface {v2}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;

    .line 293
    invoke-virtual {v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;->getVolumeLevel()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    move-result-object v5

    sget-object v6, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;->Muted:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    if-ne v5, v6, :cond_1

    goto :goto_1

    :cond_1
    move v3, v4

    :goto_1
    if-eqz v3, :cond_0

    .line 563
    invoke-interface {v2}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v3

    invoke-interface {v2}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v2

    invoke-interface {v0, v3, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_0

    .line 296
    :cond_2
    invoke-interface {v0}, Ljava/util/Map;->isEmpty()Z

    move-result v1

    xor-int/2addr v1, v3

    const-string v2, "null cannot be cast to non-null type kotlin.Array<T>"

    if-eqz v1, :cond_5

    .line 567
    new-instance v1, Ljava/util/ArrayList;

    invoke-interface {v0}, Ljava/util/Map;->size()I

    move-result v5

    invoke-direct {v1, v5}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v1, Ljava/util/Collection;

    .line 568
    invoke-interface {v0}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_2
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v5

    if-eqz v5, :cond_3

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Ljava/util/Map$Entry;

    .line 569
    invoke-interface {v5}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;

    .line 298
    invoke-virtual {v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;->getAttendeeInfo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    move-result-object v5

    invoke-interface {v1, v5}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_2

    .line 570
    :cond_3
    check-cast v1, Ljava/util/List;

    check-cast v1, Ljava/util/Collection;

    new-array v0, v4, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    .line 572
    invoke-interface {v1, v0}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    if-eqz v0, :cond_4

    .line 297
    check-cast v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    .line 300
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object v5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->realtimeEventObservers:Ljava/util/Set;

    new-instance v6, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAttendeesMuteStateChange$1;

    invoke-direct {v6, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAttendeesMuteStateChange$1;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V

    check-cast v6, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v1, v5, v6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    goto :goto_3

    .line 572
    :cond_4
    new-instance p1, Lkotlin/TypeCastException;

    invoke-direct {p1, v2}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 573
    :cond_5
    :goto_3
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v0, Ljava/util/Map;

    .line 574
    invoke-interface {p1}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_6
    :goto_4
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_9

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    .line 575
    invoke-interface {v1}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Ljava/lang/String;

    .line 308
    iget-object v6, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAttendeeVolumeMap:Ljava/util/Map;

    invoke-interface {v6, v5}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;

    if-eqz v5, :cond_7

    invoke-virtual {v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;->getVolumeLevel()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    move-result-object v5

    goto :goto_5

    :cond_7
    const/4 v5, 0x0

    :goto_5
    sget-object v6, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;->Muted:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    if-ne v5, v6, :cond_8

    move v5, v3

    goto :goto_6

    :cond_8
    move v5, v4

    :goto_6
    if-eqz v5, :cond_6

    .line 576
    invoke-interface {v1}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v5

    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v1

    invoke-interface {v0, v5, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_4

    .line 311
    :cond_9
    invoke-interface {v0}, Ljava/util/Map;->isEmpty()Z

    move-result p1

    xor-int/2addr p1, v3

    if-eqz p1, :cond_c

    .line 580
    new-instance p1, Ljava/util/ArrayList;

    invoke-interface {v0}, Ljava/util/Map;->size()I

    move-result v1

    invoke-direct {p1, v1}, Ljava/util/ArrayList;-><init>(I)V

    check-cast p1, Ljava/util/Collection;

    .line 581
    invoke-interface {v0}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_7
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_a

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    .line 582
    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;

    .line 313
    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;->getAttendeeInfo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    move-result-object v1

    invoke-interface {p1, v1}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_7

    .line 583
    :cond_a
    check-cast p1, Ljava/util/List;

    check-cast p1, Ljava/util/Collection;

    new-array v0, v4, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    .line 585
    invoke-interface {p1, v0}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object p1

    if-eqz p1, :cond_b

    .line 312
    check-cast p1, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    .line 315
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->realtimeEventObservers:Ljava/util/Set;

    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAttendeesMuteStateChange$2;

    invoke-direct {v2, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAttendeesMuteStateChange$2;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    goto :goto_8

    .line 585
    :cond_b
    new-instance p1, Lkotlin/TypeCastException;

    invoke-direct {p1, v2}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_c
    :goto_8
    return-void
.end method

.method private final toAudioClientState(I)Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;
    .locals 0

    packed-switch p1, :pswitch_data_0

    .line 457
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Unknown:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    goto :goto_0

    .line 453
    :pswitch_0
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->FinishDisconnecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    goto :goto_0

    .line 452
    :pswitch_1
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Disconnecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    goto :goto_0

    .line 456
    :pswitch_2
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Fail:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    goto :goto_0

    .line 451
    :pswitch_3
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Reconnecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    goto :goto_0

    .line 450
    :pswitch_4
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->FinishConnecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    goto :goto_0

    .line 449
    :pswitch_5
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Connecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    goto :goto_0

    .line 448
    :pswitch_6
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Init:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    goto :goto_0

    .line 447
    :pswitch_7
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Unknown:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    :goto_0
    return-object p1

    :pswitch_data_0
    .packed-switch -0x1
        :pswitch_7
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
        :pswitch_2
        :pswitch_2
    .end packed-switch
.end method

.method private final toAudioStatus(I)Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;
    .locals 1

    if-eqz p1, :cond_2

    const/16 v0, 0x45

    if-eq p1, v0, :cond_1

    const/16 v0, 0x4b

    if-eq p1, v0, :cond_0

    packed-switch p1, :pswitch_data_0

    const/4 p1, 0x0

    goto :goto_0

    .line 470
    :pswitch_0
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->AudioServiceUnavailable:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    goto :goto_0

    .line 469
    :pswitch_1
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->AudioCallAtCapacity:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    goto :goto_0

    .line 468
    :pswitch_2
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->AudioAuthenticationRejected:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    goto :goto_0

    .line 467
    :pswitch_3
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->AudioInternalServerError:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    goto :goto_0

    .line 466
    :pswitch_4
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->AudioJoinedFromAnotherDevice:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    goto :goto_0

    .line 465
    :pswitch_5
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->AudioDisconnected:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    goto :goto_0

    .line 464
    :pswitch_6
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->NetworkBecamePoor:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    goto :goto_0

    .line 472
    :cond_0
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->AudioCallEnded:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    goto :goto_0

    .line 471
    :cond_1
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->AudioDisconnectAudio:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    goto :goto_0

    .line 463
    :cond_2
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->OK:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    :goto_0
    return-object p1

    nop

    :pswitch_data_0
    .packed-switch 0x3b
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method


# virtual methods
.method public final getAudioClient()Lcom/xodee/client/audio/audioclient/AudioClient;
    .locals 1

    .line 51
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

    return-object v0
.end method

.method public notifyAudioClientObserver(Lkotlin/jvm/functions/Function1;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "observerFunction"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 442
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->audioClientStateObservers:Ljava/util/Set;

    invoke-virtual {v0, v1, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public onAttendeesPresenceChange([Lcom/xodee/client/audio/audioclient/AttendeeUpdate;)V
    .locals 7

    if-nez p1, :cond_0

    return-void

    .line 590
    :cond_0
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v0, Ljava/util/Map;

    .line 591
    array-length v1, p1

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    if-ge v3, v1, :cond_2

    aget-object v4, p1, v3

    .line 353
    sget-object v5, Lcom/amazonaws/services/chime/sdk/meetings/internal/AttendeeStatus;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/AttendeeStatus$Companion;

    invoke-virtual {v4}, Lcom/xodee/client/audio/audioclient/AttendeeUpdate;->getData()I

    move-result v6

    invoke-virtual {v5, v6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/AttendeeStatus$Companion;->from(I)Lcom/amazonaws/services/chime/sdk/meetings/internal/AttendeeStatus;

    move-result-object v5

    .line 594
    invoke-interface {v0, v5}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v6

    if-nez v6, :cond_1

    .line 593
    new-instance v6, Ljava/util/ArrayList;

    invoke-direct {v6}, Ljava/util/ArrayList;-><init>()V

    .line 597
    invoke-interface {v0, v5, v6}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 593
    :cond_1
    check-cast v6, Ljava/util/List;

    .line 353
    invoke-direct {p0, v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->createAttendeeInfo(Lcom/xodee/client/audio/audioclient/AttendeeUpdate;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    move-result-object v4

    invoke-interface {v6, v4}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    .line 355
    :cond_2
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/AttendeeStatus;->Joined:Lcom/amazonaws/services/chime/sdk/meetings/internal/AttendeeStatus;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/List;

    const-string v1, "null cannot be cast to non-null type kotlin.Array<T>"

    if-eqz p1, :cond_4

    .line 356
    check-cast p1, Ljava/lang/Iterable;

    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAttendees:Ljava/util/Set;

    check-cast v3, Ljava/lang/Iterable;

    invoke-static {p1, v3}, Lkotlin/collections/CollectionsKt;->minus(Ljava/lang/Iterable;Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object p1

    .line 357
    check-cast p1, Ljava/util/Collection;

    invoke-interface {p1}, Ljava/util/Collection;->isEmpty()Z

    move-result v3

    xor-int/lit8 v3, v3, 0x1

    if-eqz v3, :cond_4

    new-array v3, v2, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    .line 605
    invoke-interface {p1, v3}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v3

    if-eqz v3, :cond_3

    check-cast v3, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    .line 358
    invoke-direct {p0, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->onAttendeesJoin([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V

    .line 359
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAttendees:Ljava/util/Set;

    invoke-interface {v3, p1}, Ljava/util/Set;->addAll(Ljava/util/Collection;)Z

    goto :goto_1

    .line 605
    :cond_3
    new-instance p1, Lkotlin/TypeCastException;

    invoke-direct {p1, v1}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 363
    :cond_4
    :goto_1
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/AttendeeStatus;->Left:Lcom/amazonaws/services/chime/sdk/meetings/internal/AttendeeStatus;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/List;

    if-eqz p1, :cond_6

    .line 364
    check-cast p1, Ljava/util/Collection;

    new-array v3, v2, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    .line 607
    invoke-interface {p1, v3}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v3

    if-eqz v3, :cond_5

    check-cast v3, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    .line 364
    invoke-direct {p0, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->onAttendeesLeft([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V

    .line 365
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAttendees:Ljava/util/Set;

    invoke-interface {v3, p1}, Ljava/util/Set;->removeAll(Ljava/util/Collection;)Z

    goto :goto_2

    .line 607
    :cond_5
    new-instance p1, Lkotlin/TypeCastException;

    invoke-direct {p1, v1}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 368
    :cond_6
    :goto_2
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/AttendeeStatus;->Dropped:Lcom/amazonaws/services/chime/sdk/meetings/internal/AttendeeStatus;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/List;

    if-eqz p1, :cond_8

    .line 369
    check-cast p1, Ljava/util/Collection;

    new-array v0, v2, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    .line 609
    invoke-interface {p1, v0}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    if-eqz v0, :cond_7

    check-cast v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    .line 369
    invoke-direct {p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->onAttendeesDropped([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V

    .line 370
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAttendees:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->removeAll(Ljava/util/Collection;)Z

    goto :goto_3

    .line 609
    :cond_7
    new-instance p1, Lkotlin/TypeCastException;

    invoke-direct {p1, v1}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_8
    :goto_3
    return-void
.end method

.method public onAudioClientStateChange(II)V
    .locals 6

    .line 80
    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->toAudioClientState(I)Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    move-result-object v0

    .line 81
    invoke-direct {p0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->toAudioStatus(I)Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    move-result-object v1

    if-nez v1, :cond_0

    .line 84
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 85
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->TAG:Ljava/lang/String;

    .line 86
    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "AudioClient State raw value: "

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string p1, " Unknown Status raw value: "

    invoke-virtual {v4, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    .line 84
    invoke-interface {v2, v3, p1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->warn(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    .line 89
    :cond_0
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "AudioClient State: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v3, " Status: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-interface {p1, p2, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 92
    :goto_0
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Unknown:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    if-ne v0, p1, :cond_1

    return-void

    .line 93
    :cond_1
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAudioState:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    if-ne v0, p1, :cond_2

    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAudioStatus:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    if-ne v1, p1, :cond_2

    return-void

    .line 95
    :cond_2
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$WhenMappings;->$EnumSwitchMapping$3:[I

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->ordinal()I

    move-result p2

    aget p1, p1, p2

    const/4 p2, 0x3

    const/4 v2, 0x2

    const/4 v3, 0x1

    if-eq p1, v3, :cond_8

    if-eq p1, v2, :cond_7

    if-eq p1, p2, :cond_6

    const/4 v4, 0x4

    if-eq p1, v4, :cond_3

    goto/16 :goto_1

    .line 135
    :cond_3
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAudioState:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    sget-object v4, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$WhenMappings;->$EnumSwitchMapping$2:[I

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->ordinal()I

    move-result p1

    aget p1, v4, p1

    if-eq p1, v3, :cond_5

    if-eq p1, v2, :cond_5

    if-eq p1, p2, :cond_4

    goto/16 :goto_1

    .line 141
    :cond_4
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAudioClientStateChange$7;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAudioClientStateChange$7;

    check-cast p1, Lkotlin/jvm/functions/Function1;

    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->notifyAudioClientObserver(Lkotlin/jvm/functions/Function1;)V

    .line 144
    invoke-direct {p0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->handleOnAudioSessionFailed(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;)V

    goto/16 :goto_1

    .line 138
    :cond_5
    invoke-direct {p0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->handleOnAudioSessionFailed(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;)V

    goto/16 :goto_1

    .line 130
    :cond_6
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAudioState:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    sget-object p2, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Reconnecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    if-ne p1, p2, :cond_f

    .line 131
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAudioClientStateChange$6;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAudioClientStateChange$6;

    check-cast p1, Lkotlin/jvm/functions/Function1;

    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->notifyAudioClientObserver(Lkotlin/jvm/functions/Function1;)V

    goto/16 :goto_1

    .line 125
    :cond_7
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAudioState:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    sget-object p2, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->FinishConnecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    if-ne p1, p2, :cond_f

    .line 126
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAudioClientStateChange$5;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAudioClientStateChange$5;

    check-cast p1, Lkotlin/jvm/functions/Function1;

    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->notifyAudioClientObserver(Lkotlin/jvm/functions/Function1;)V

    goto :goto_1

    .line 97
    :cond_8
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAudioState:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    sget-object v4, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$WhenMappings;->$EnumSwitchMapping$1:[I

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->ordinal()I

    move-result p1

    aget p1, v4, p1

    if-eq p1, v3, :cond_e

    if-eq p1, v2, :cond_d

    if-eq p1, p2, :cond_9

    goto :goto_1

    :cond_9
    if-nez v1, :cond_a

    goto :goto_1

    .line 111
    :cond_a
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->ordinal()I

    move-result p2

    aget p1, p1, p2

    if-eq p1, v3, :cond_c

    if-eq p1, v2, :cond_b

    goto :goto_1

    .line 117
    :cond_b
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAudioStatus:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    sget-object p2, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->OK:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    if-ne p1, p2, :cond_f

    .line 118
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->meetingStatsCollector:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;

    invoke-interface {p1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;->incrementPoorConnectionCount()V

    .line 119
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAudioClientStateChange$4;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAudioClientStateChange$4;

    check-cast p1, Lkotlin/jvm/functions/Function1;

    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->notifyAudioClientObserver(Lkotlin/jvm/functions/Function1;)V

    goto :goto_1

    .line 113
    :cond_c
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAudioStatus:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    sget-object p2, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->NetworkBecamePoor:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    if-ne p1, p2, :cond_f

    .line 114
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAudioClientStateChange$3;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAudioClientStateChange$3;

    check-cast p1, Lkotlin/jvm/functions/Function1;

    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->notifyAudioClientObserver(Lkotlin/jvm/functions/Function1;)V

    goto :goto_1

    .line 103
    :cond_d
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->meetingStatsCollector:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;

    invoke-interface {p1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;->incrementRetryCount()V

    .line 104
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    .line 105
    sget-object p2, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->meetingReconnected:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    .line 104
    invoke-interface {p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;->pushHistory(Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;)V

    .line 107
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->notifyStartSucceeded()V

    .line 108
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAudioClientStateChange$2;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAudioClientStateChange$2;

    check-cast p1, Lkotlin/jvm/functions/Function1;

    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->notifyAudioClientObserver(Lkotlin/jvm/functions/Function1;)V

    goto :goto_1

    .line 99
    :cond_e
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->notifyStartSucceeded()V

    .line 100
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAudioClientStateChange$1;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onAudioClientStateChange$1;

    check-cast p1, Lkotlin/jvm/functions/Function1;

    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->notifyAudioClientObserver(Lkotlin/jvm/functions/Function1;)V

    .line 149
    :cond_f
    :goto_1
    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAudioState:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    .line 150
    iput-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAudioStatus:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    return-void
.end method

.method public onLogMessage(ILjava/lang/String;)V
    .locals 1

    if-nez p2, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x5

    if-eq p1, v0, :cond_2

    const/4 v0, 0x6

    if-ne p1, v0, :cond_1

    goto :goto_0

    .line 331
    :cond_1
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->TAG:Ljava/lang/String;

    invoke-interface {p1, v0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->verbose(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_1

    .line 329
    :cond_2
    :goto_0
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->TAG:Ljava/lang/String;

    invoke-interface {p1, v0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->error(Ljava/lang/String;Ljava/lang/String;)V

    :goto_1
    return-void
.end method

.method public onMetrics([I[D)V
    .locals 7

    if-eqz p1, :cond_2

    if-nez p2, :cond_0

    goto :goto_1

    .line 338
    :cond_0
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v0, Ljava/util/Map;

    .line 339
    invoke-static {p1}, Lkotlin/collections/ArraysKt;->getIndices([I)Lkotlin/ranges/IntRange;

    move-result-object v1

    check-cast v1, Ljava/lang/Iterable;

    .line 586
    new-instance v2, Ljava/util/ArrayList;

    const/16 v3, 0xa

    invoke-static {v1, v3}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v3

    invoke-direct {v2, v3}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v2, Ljava/util/Collection;

    .line 587
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_1

    move-object v3, v1

    check-cast v3, Lkotlin/collections/IntIterator;

    invoke-virtual {v3}, Lkotlin/collections/IntIterator;->nextInt()I

    move-result v3

    .line 339
    aget v4, p1, v3

    invoke-static {v4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v4

    aget-wide v5, p2, v3

    invoke-static {v5, v6}, Ljava/lang/Double;->valueOf(D)Ljava/lang/Double;

    move-result-object v3

    invoke-interface {v0, v4, v3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    sget-object v3, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-interface {v2, v3}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 589
    :cond_1
    check-cast v2, Ljava/util/List;

    .line 340
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->clientMetricsCollector:Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;

    invoke-interface {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;->processAudioClientMetrics(Ljava/util/Map;)V

    :cond_2
    :goto_1
    return-void
.end method

.method public onSignalStrengthChange([Lcom/xodee/client/audio/audioclient/AttendeeUpdate;)V
    .locals 9

    if-nez p1, :cond_0

    return-void

    .line 525
    :cond_0
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/Collection;

    .line 534
    array-length v1, p1

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    const/4 v4, 0x0

    if-ge v3, v1, :cond_3

    aget-object v5, p1, v3

    .line 199
    sget-object v6, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength$Companion;

    invoke-virtual {v5}, Lcom/xodee/client/audio/audioclient/AttendeeUpdate;->getData()I

    move-result v7

    invoke-virtual {v6, v7}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength$Companion;->from(I)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    move-result-object v6

    if-eqz v6, :cond_1

    .line 200
    invoke-direct {p0, v5}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->createAttendeeInfo(Lcom/xodee/client/audio/audioclient/AttendeeUpdate;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    move-result-object v4

    .line 201
    invoke-virtual {v5}, Lcom/xodee/client/audio/audioclient/AttendeeUpdate;->getProfileId()Ljava/lang/String;

    move-result-object v5

    new-instance v7, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;

    invoke-direct {v7, v4, v6}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;)V

    invoke-static {v5, v7}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v4

    :cond_1
    if-eqz v4, :cond_2

    .line 533
    invoke-interface {v0, v4}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    :cond_2
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    .line 536
    :cond_3
    check-cast v0, Ljava/util/List;

    check-cast v0, Ljava/lang/Iterable;

    .line 206
    invoke-static {v0}, Lkotlin/collections/MapsKt;->toMap(Ljava/lang/Iterable;)Ljava/util/Map;

    move-result-object p1

    .line 537
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v0, Ljava/util/Map;

    .line 538
    invoke-interface {p1}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_4
    :goto_1
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    const/4 v5, 0x1

    if-eqz v3, :cond_7

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/util/Map$Entry;

    .line 539
    invoke-interface {v3}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Ljava/lang/String;

    invoke-interface {v3}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v7

    check-cast v7, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;

    .line 210
    invoke-virtual {v7}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;->getSignalStrength()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    move-result-object v7

    iget-object v8, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAttendeeSignalMap:Ljava/util/Map;

    invoke-interface {v8, v6}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;

    if-eqz v6, :cond_5

    invoke-virtual {v6}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;->getSignalStrength()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    move-result-object v6

    goto :goto_2

    :cond_5
    move-object v6, v4

    :goto_2
    if-eq v7, v6, :cond_6

    goto :goto_3

    :cond_6
    move v5, v2

    :goto_3
    if-eqz v5, :cond_4

    .line 540
    invoke-interface {v3}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v5

    invoke-interface {v3}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v3

    invoke-interface {v0, v5, v3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_1

    .line 213
    :cond_7
    invoke-interface {v0}, Ljava/util/Map;->isEmpty()Z

    move-result v1

    xor-int/2addr v1, v5

    if-eqz v1, :cond_9

    .line 214
    invoke-interface {v0}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v0

    new-array v1, v2, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;

    .line 545
    invoke-interface {v0, v1}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    if-eqz v0, :cond_8

    .line 214
    check-cast v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;

    .line 215
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->realtimeEventObservers:Ljava/util/Set;

    new-instance v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onSignalStrengthChange$1;

    invoke-direct {v3, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onSignalStrengthChange$1;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;)V

    check-cast v3, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    goto :goto_4

    .line 545
    :cond_8
    new-instance p1, Lkotlin/TypeCastException;

    const-string v0, "null cannot be cast to non-null type kotlin.Array<T>"

    invoke-direct {p1, v0}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 222
    :cond_9
    :goto_4
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAttendeeSignalMap:Ljava/util/Map;

    return-void
.end method

.method public onTranscriptEventsReceived([Lcom/xodee/client/audio/audioclient/transcript/TranscriptEvent;)V
    .locals 33

    move-object/from16 v0, p0

    move-object/from16 v1, p1

    if-nez v1, :cond_0

    return-void

    .line 546
    :cond_0
    array-length v2, v1

    const/4 v4, 0x0

    :goto_0
    if-ge v4, v2, :cond_a

    aget-object v5, v1, v4

    .line 231
    instance-of v6, v5, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatus;

    if-eqz v6, :cond_1

    .line 232
    new-instance v6, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;

    .line 233
    sget-object v7, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType$Companion;

    check-cast v5, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatus;

    invoke-virtual {v5}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatus;->getType()Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

    move-result-object v8

    const-string v9, "rawEvent.type"

    invoke-static {v8, v9}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v8}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;->getValue()I

    move-result v8

    invoke-virtual {v7, v8}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType$Companion;->from(I)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    move-result-object v8

    .line 234
    invoke-virtual {v5}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatus;->getEventTimeMs()J

    move-result-wide v9

    .line 235
    invoke-virtual {v5}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatus;->getTranscriptionRegion()Ljava/lang/String;

    move-result-object v11

    const-string v7, "rawEvent.transcriptionRegion"

    invoke-static {v11, v7}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 236
    invoke-virtual {v5}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatus;->getTranscriptionConfiguration()Ljava/lang/String;

    move-result-object v12

    const-string v7, "rawEvent.transcriptionConfiguration"

    invoke-static {v12, v7}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 237
    invoke-virtual {v5}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatus;->getMessage()Ljava/lang/String;

    move-result-object v13

    const-string v5, "rawEvent.message"

    invoke-static {v13, v5}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    move-object v7, v6

    .line 232
    invoke-direct/range {v7 .. v13}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;JLjava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    check-cast v6, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptEvent;

    move/from16 v16, v2

    move/from16 v32, v4

    const/4 v1, 0x0

    goto/16 :goto_4

    .line 240
    :cond_1
    instance-of v6, v5, Lcom/xodee/client/audio/audioclient/transcript/Transcript;

    if-eqz v6, :cond_8

    .line 241
    new-instance v6, Ljava/util/ArrayList;

    invoke-direct {v6}, Ljava/util/ArrayList;-><init>()V

    check-cast v6, Ljava/util/List;

    .line 242
    check-cast v5, Lcom/xodee/client/audio/audioclient/transcript/Transcript;

    invoke-virtual {v5}, Lcom/xodee/client/audio/audioclient/transcript/Transcript;->getResults()[Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;

    move-result-object v5

    const-string v7, "rawEvent.results"

    invoke-static {v5, v7}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 547
    array-length v7, v5

    const/4 v8, 0x0

    :goto_1
    const-string v9, "null cannot be cast to non-null type kotlin.Array<T>"

    if-ge v8, v7, :cond_6

    aget-object v10, v5, v8

    .line 243
    new-instance v11, Ljava/util/ArrayList;

    invoke-direct {v11}, Ljava/util/ArrayList;-><init>()V

    check-cast v11, Ljava/util/List;

    const-string v12, "rawResult"

    .line 244
    invoke-static {v10, v12}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v10}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;->getAlternatives()[Lcom/xodee/client/audio/audioclient/transcript/TranscriptAlternative;

    move-result-object v12

    const-string v13, "rawResult.alternatives"

    invoke-static {v12, v13}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 548
    array-length v13, v12

    const/4 v14, 0x0

    :goto_2
    if-ge v14, v13, :cond_4

    aget-object v15, v12, v14

    .line 245
    new-instance v16, Ljava/util/ArrayList;

    invoke-direct/range {v16 .. v16}, Ljava/util/ArrayList;-><init>()V

    move-object/from16 v3, v16

    check-cast v3, Ljava/util/List;

    const-string v1, "rawAlternative"

    .line 246
    invoke-static {v15, v1}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v15}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptAlternative;->getItems()[Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;

    move-result-object v1

    move/from16 v16, v2

    const-string v2, "rawAlternative.items"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 549
    array-length v2, v1

    move-object/from16 v17, v5

    const/4 v5, 0x0

    :goto_3
    if-ge v5, v2, :cond_2

    move/from16 v18, v2

    aget-object v2, v1, v5

    move-object/from16 v28, v1

    .line 247
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;

    move/from16 v29, v7

    .line 248
    sget-object v7, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType$Companion;

    move-object/from16 v30, v12

    const-string v12, "rawItem"

    invoke-static {v2, v12}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v2}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;->getType()Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;

    move-result-object v12

    move/from16 v31, v13

    const-string v13, "rawItem.type"

    invoke-static {v12, v13}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v12}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;->getValue()I

    move-result v12

    invoke-virtual {v7, v12}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType$Companion;->from(I)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;

    move-result-object v20

    .line 249
    invoke-virtual {v2}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;->getStartTimeMs()J

    move-result-wide v21

    .line 250
    invoke-virtual {v2}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;->getEndTimeMs()J

    move-result-wide v23

    .line 251
    new-instance v7, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    .line 252
    invoke-virtual {v2}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;->getAttendee()Lcom/xodee/client/audio/audioclient/AttendeeInfo;

    move-result-object v12

    const-string v13, "rawItem.attendee"

    invoke-static {v12, v13}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v12}, Lcom/xodee/client/audio/audioclient/AttendeeInfo;->getAttendeeId()Ljava/lang/String;

    move-result-object v12

    move/from16 v32, v4

    const-string v4, "rawItem.attendee.attendeeId"

    invoke-static {v12, v4}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 253
    invoke-virtual {v2}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;->getAttendee()Lcom/xodee/client/audio/audioclient/AttendeeInfo;

    move-result-object v4

    invoke-static {v4, v13}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v4}, Lcom/xodee/client/audio/audioclient/AttendeeInfo;->getExternalUserId()Ljava/lang/String;

    move-result-object v4

    const-string v13, "rawItem.attendee.externalUserId"

    invoke-static {v4, v13}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 251
    invoke-direct {v7, v12, v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    .line 255
    invoke-virtual {v2}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;->getContent()Ljava/lang/String;

    move-result-object v4

    const-string v12, "rawItem.content"

    invoke-static {v4, v12}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 256
    invoke-virtual {v2}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;->getVocabularyFilterMatch()Z

    move-result v27

    move-object/from16 v19, v1

    move-object/from16 v25, v7

    move-object/from16 v26, v4

    .line 247
    invoke-direct/range {v19 .. v27}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;JJLcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Ljava/lang/String;Z)V

    .line 258
    invoke-interface {v3, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    add-int/lit8 v5, v5, 0x1

    move/from16 v2, v18

    move-object/from16 v1, v28

    move/from16 v7, v29

    move-object/from16 v12, v30

    move/from16 v13, v31

    move/from16 v4, v32

    goto/16 :goto_3

    :cond_2
    move/from16 v32, v4

    move/from16 v29, v7

    move-object/from16 v30, v12

    move/from16 v31, v13

    .line 261
    check-cast v3, Ljava/util/Collection;

    const/4 v1, 0x0

    new-array v2, v1, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;

    .line 552
    invoke-interface {v3, v2}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v1

    if-eqz v1, :cond_3

    check-cast v1, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;

    .line 262
    invoke-virtual {v15}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptAlternative;->getTranscript()Ljava/lang/String;

    move-result-object v2

    const-string v3, "rawAlternative.transcript"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 260
    new-instance v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;

    invoke-direct {v3, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;Ljava/lang/String;)V

    .line 264
    invoke-interface {v11, v3}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    add-int/lit8 v14, v14, 0x1

    move-object/from16 v1, p1

    move/from16 v2, v16

    move-object/from16 v5, v17

    move/from16 v7, v29

    move-object/from16 v12, v30

    move/from16 v13, v31

    move/from16 v4, v32

    goto/16 :goto_2

    .line 552
    :cond_3
    new-instance v1, Lkotlin/TypeCastException;

    invoke-direct {v1, v9}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw v1

    :cond_4
    move/from16 v16, v2

    move/from16 v32, v4

    move-object/from16 v17, v5

    move/from16 v29, v7

    .line 267
    invoke-virtual {v10}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;->getResultId()Ljava/lang/String;

    move-result-object v1

    const-string v2, "rawResult.resultId"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 268
    invoke-virtual {v10}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;->getChannelId()Ljava/lang/String;

    move-result-object v2

    const-string v3, "rawResult.channelId"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 269
    invoke-virtual {v10}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;->isPartial()Z

    move-result v21

    .line 270
    invoke-virtual {v10}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;->getStartTimeMs()J

    move-result-wide v22

    .line 271
    invoke-virtual {v10}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;->getEndTimeMs()J

    move-result-wide v24

    .line 272
    check-cast v11, Ljava/util/Collection;

    const/4 v3, 0x0

    new-array v4, v3, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;

    .line 555
    invoke-interface {v11, v4}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v3

    if-eqz v3, :cond_5

    move-object/from16 v26, v3

    check-cast v26, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;

    .line 266
    new-instance v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;

    move-object/from16 v18, v3

    move-object/from16 v19, v1

    move-object/from16 v20, v2

    invoke-direct/range {v18 .. v26}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;-><init>(Ljava/lang/String;Ljava/lang/String;ZJJ[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;)V

    .line 274
    invoke-interface {v6, v3}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    add-int/lit8 v8, v8, 0x1

    move-object/from16 v1, p1

    move/from16 v2, v16

    move-object/from16 v5, v17

    move/from16 v7, v29

    move/from16 v4, v32

    goto/16 :goto_1

    .line 555
    :cond_5
    new-instance v1, Lkotlin/TypeCastException;

    invoke-direct {v1, v9}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw v1

    :cond_6
    move/from16 v16, v2

    move/from16 v32, v4

    .line 276
    check-cast v6, Ljava/util/Collection;

    const/4 v1, 0x0

    new-array v2, v1, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;

    .line 558
    invoke-interface {v6, v2}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v2

    if-eqz v2, :cond_7

    check-cast v2, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;

    .line 276
    new-instance v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;

    invoke-direct {v3, v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;)V

    move-object v6, v3

    check-cast v6, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptEvent;

    goto :goto_4

    .line 558
    :cond_7
    new-instance v1, Lkotlin/TypeCastException;

    invoke-direct {v1, v9}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw v1

    :cond_8
    move/from16 v16, v2

    move/from16 v32, v4

    const/4 v1, 0x0

    .line 278
    iget-object v2, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v3, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->TAG:Ljava/lang/String;

    const-string v4, "Received transcript event in unknown format"

    invoke-interface {v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->error(Ljava/lang/String;Ljava/lang/String;)V

    const/4 v6, 0x0

    .line 279
    move-object v2, v6

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptEvent;

    :goto_4
    if-eqz v6, :cond_9

    .line 284
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object v3, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->transcriptEventObservers:Ljava/util/Set;

    new-instance v4, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onTranscriptEventsReceived$1$2$1;

    invoke-direct {v4, v6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onTranscriptEventsReceived$1$2$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptEvent;)V

    check-cast v4, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    :cond_9
    add-int/lit8 v4, v32, 0x1

    move-object/from16 v1, p1

    move/from16 v2, v16

    goto/16 :goto_0

    :cond_a
    return-void
.end method

.method public onVolumeStateChange([Lcom/xodee/client/audio/audioclient/AttendeeUpdate;)V
    .locals 9

    if-nez p1, :cond_0

    return-void

    .line 504
    :cond_0
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/Collection;

    .line 513
    array-length v1, p1

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    const/4 v4, 0x0

    if-ge v3, v1, :cond_3

    aget-object v5, p1, v3

    .line 165
    sget-object v6, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel$Companion;

    invoke-virtual {v5}, Lcom/xodee/client/audio/audioclient/AttendeeUpdate;->getData()I

    move-result v7

    invoke-virtual {v6, v7}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel$Companion;->from(I)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    move-result-object v6

    if-eqz v6, :cond_1

    .line 166
    invoke-direct {p0, v5}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->createAttendeeInfo(Lcom/xodee/client/audio/audioclient/AttendeeUpdate;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    move-result-object v4

    .line 167
    invoke-virtual {v5}, Lcom/xodee/client/audio/audioclient/AttendeeUpdate;->getProfileId()Ljava/lang/String;

    move-result-object v5

    new-instance v7, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;

    invoke-direct {v7, v4, v6}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;)V

    invoke-static {v5, v7}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v4

    :cond_1
    if-eqz v4, :cond_2

    .line 512
    invoke-interface {v0, v4}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    :cond_2
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    .line 515
    :cond_3
    check-cast v0, Ljava/util/List;

    check-cast v0, Ljava/lang/Iterable;

    .line 172
    invoke-static {v0}, Lkotlin/collections/MapsKt;->toMap(Ljava/lang/Iterable;)Ljava/util/Map;

    move-result-object p1

    .line 516
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v0, Ljava/util/Map;

    .line 517
    invoke-interface {p1}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_4
    :goto_1
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    const/4 v5, 0x1

    if-eqz v3, :cond_7

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/util/Map$Entry;

    .line 518
    invoke-interface {v3}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Ljava/lang/String;

    invoke-interface {v3}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v7

    check-cast v7, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;

    .line 176
    invoke-virtual {v7}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;->getVolumeLevel()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    move-result-object v7

    iget-object v8, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAttendeeVolumeMap:Ljava/util/Map;

    invoke-interface {v8, v6}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;

    if-eqz v6, :cond_5

    invoke-virtual {v6}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;->getVolumeLevel()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    move-result-object v6

    goto :goto_2

    :cond_5
    move-object v6, v4

    :goto_2
    if-eq v7, v6, :cond_6

    goto :goto_3

    :cond_6
    move v5, v2

    :goto_3
    if-eqz v5, :cond_4

    .line 519
    invoke-interface {v3}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v5

    invoke-interface {v3}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v3

    invoke-interface {v0, v5, v3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_1

    .line 179
    :cond_7
    invoke-direct {p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->onAttendeesMuteStateChange(Ljava/util/Map;)V

    .line 181
    invoke-interface {v0}, Ljava/util/Map;->isEmpty()Z

    move-result v1

    xor-int/2addr v1, v5

    if-eqz v1, :cond_9

    .line 182
    invoke-interface {v0}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v0

    new-array v1, v2, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;

    .line 524
    invoke-interface {v0, v1}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    if-eqz v0, :cond_8

    .line 182
    check-cast v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;

    .line 183
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->realtimeEventObservers:Ljava/util/Set;

    new-instance v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onVolumeStateChange$1;

    invoke-direct {v3, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onVolumeStateChange$1;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;)V

    check-cast v3, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    goto :goto_4

    .line 524
    :cond_8
    new-instance p1, Lkotlin/TypeCastException;

    const-string v0, "null cannot be cast to non-null type kotlin.Array<T>"

    invoke-direct {p1, v0}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 190
    :cond_9
    :goto_4
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->currentAttendeeVolumeMap:Ljava/util/Map;

    return-void
.end method

.method public final setAudioClient(Lcom/xodee/client/audio/audioclient/AudioClient;)V
    .locals 0

    .line 51
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->audioClient:Lcom/xodee/client/audio/audioclient/AudioClient;

    return-void
.end method

.method public subscribeToAudioClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 418
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->audioClientStateObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public subscribeToRealTimeEvents(Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 426
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->realtimeEventObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public subscribeToTranscriptEvent(Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 434
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->transcriptEventObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public unsubscribeFromAudioClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 422
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->audioClientStateObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public unsubscribeFromRealTimeEvents(Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 430
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->realtimeEventObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public unsubscribeFromTranscriptEvent(Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 438
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->transcriptEventObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method
