.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;
.super Ljava/lang/Object;
.source "DefaultActiveSpeakerDetector.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerDetectorFacade;
.implements Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultActiveSpeakerDetector.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultActiveSpeakerDetector.kt\ncom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector\n+ 2 Maps.kt\nkotlin/collections/MapsKt__MapsKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 4 ArraysJVM.kt\nkotlin/collections/ArraysKt__ArraysJVMKt\n+ 5 _Arrays.kt\nkotlin/collections/ArraysKt___ArraysKt\n*L\n1#1,190:1\n429#2,7:191\n919#3:198\n1313#3:199\n1382#3,3:200\n1591#3:203\n1592#3:206\n37#4,2:204\n10930#5,2:207\n10930#5,2:209\n10930#5,2:211\n*E\n*S KotlinDebug\n*F\n+ 1 DefaultActiveSpeakerDetector.kt\ncom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector\n*L\n139#1,7:191\n139#1:198\n139#1:199\n139#1,3:200\n140#1:203\n140#1:206\n140#1,2:204\n153#1,2:207\n159#1,2:209\n166#1,2:211\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {}
    d1 = {
        "\u0000\u0088\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u000b\n\u0002\u0008\u0003\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\u0008\u0007\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0000\n\u0002\u0010\u0006\n\u0002\u0008\u0002\n\u0002\u0010!\n\u0002\u0008\u0002\n\u0002\u0010%\n\u0002\u0010\t\n\u0002\u0008\u0003\n\u0002\u0010#\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0007\u0018\u00002\u00020\u00012\u00020\u0002B\u000f\u0012\u0006\u0010@\u001a\u00020?\u00a2\u0006\u0004\u0008D\u0010EJ\u0008\u0010\u0004\u001a\u00020\u0003H\u0002J\u0010\u0010\u0007\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u0005H\u0002J\u0008\u0010\u0008\u001a\u00020\u0003H\u0002J\u0010\u0010\t\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u0005H\u0002J \u0010\u0010\u001a\u00020\u00032\u0006\u0010\u000b\u001a\u00020\n2\u0006\u0010\r\u001a\u00020\u000c2\u0006\u0010\u000f\u001a\u00020\u000eH\u0002J\u0010\u0010\u0011\u001a\u00020\u00032\u0006\u0010\r\u001a\u00020\u000cH\u0002J\u0010\u0010\u0013\u001a\u00020\u00122\u0006\u0010\r\u001a\u00020\u000cH\u0002J\u0018\u0010\u0014\u001a\u00020\u00032\u0006\u0010\u000b\u001a\u00020\n2\u0006\u0010\u0006\u001a\u00020\u0005H\u0016J\u0010\u0010\u0015\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u0005H\u0016J\u001d\u0010\u0019\u001a\u00020\u00032\u000c\u0010\u0018\u001a\u0008\u0012\u0004\u0012\u00020\u00170\u0016H\u0016\u00a2\u0006\u0004\u0008\u0019\u0010\u001aJ\u001d\u0010\u001b\u001a\u00020\u00032\u000c\u0010\r\u001a\u0008\u0012\u0004\u0012\u00020\u000c0\u0016H\u0016\u00a2\u0006\u0004\u0008\u001b\u0010\u001cJ\u001d\u0010\u001d\u001a\u00020\u00032\u000c\u0010\r\u001a\u0008\u0012\u0004\u0012\u00020\u000c0\u0016H\u0016\u00a2\u0006\u0004\u0008\u001d\u0010\u001cJ\u001d\u0010\u001e\u001a\u00020\u00032\u000c\u0010\r\u001a\u0008\u0012\u0004\u0012\u00020\u000c0\u0016H\u0016\u00a2\u0006\u0004\u0008\u001e\u0010\u001cJ\u001d\u0010!\u001a\u00020\u00032\u000c\u0010 \u001a\u0008\u0012\u0004\u0012\u00020\u001f0\u0016H\u0016\u00a2\u0006\u0004\u0008!\u0010\"J\u001d\u0010#\u001a\u00020\u00032\u000c\u0010\r\u001a\u0008\u0012\u0004\u0012\u00020\u000c0\u0016H\u0016\u00a2\u0006\u0004\u0008#\u0010\u001cJ\u001d\u0010$\u001a\u00020\u00032\u000c\u0010\r\u001a\u0008\u0012\u0004\u0012\u00020\u000c0\u0016H\u0016\u00a2\u0006\u0004\u0008$\u0010\u001cR\"\u0010\'\u001a\u000e\u0012\u0004\u0012\u00020\u000c\u0012\u0004\u0012\u00020&0%8\u0002@\u0002X\u0082\u000e\u00a2\u0006\u0006\n\u0004\u0008\'\u0010(R\u001c\u0010*\u001a\u0008\u0012\u0004\u0012\u00020\u000c0)8\u0002@\u0002X\u0082\u000e\u00a2\u0006\u0006\n\u0004\u0008*\u0010+R\"\u0010.\u001a\u000e\u0012\u0004\u0012\u00020\u000c\u0012\u0004\u0012\u00020-0,8\u0002@\u0002X\u0082\u000e\u00a2\u0006\u0006\n\u0004\u0008.\u0010/R\"\u00100\u001a\u000e\u0012\u0004\u0012\u00020\u000c\u0012\u0004\u0012\u00020\u000e0,8\u0002@\u0002X\u0082\u000e\u00a2\u0006\u0006\n\u0004\u00080\u0010/R\u001c\u00102\u001a\u0008\u0012\u0004\u0012\u00020\u0005018\u0002@\u0002X\u0082\u000e\u00a2\u0006\u0006\n\u0004\u00082\u00103R\"\u00104\u001a\u000e\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\n0,8\u0002@\u0002X\u0082\u000e\u00a2\u0006\u0006\n\u0004\u00084\u0010/R\"\u00106\u001a\u000e\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u0002050,8\u0002@\u0002X\u0082\u000e\u00a2\u0006\u0006\n\u0004\u00086\u0010/R\u0016\u00107\u001a\u0002058\u0002@\u0002X\u0082\u000e\u00a2\u0006\u0006\n\u0004\u00087\u00108R\u0014\u00109\u001a\u00020-8\u0002X\u0082D\u00a2\u0006\u0006\n\u0004\u00089\u0010:R\u0014\u0010;\u001a\u00020-8\u0002X\u0082D\u00a2\u0006\u0006\n\u0004\u0008;\u0010:R\u0014\u0010=\u001a\u00020<8\u0002X\u0082D\u00a2\u0006\u0006\n\u0004\u0008=\u0010>R\u0017\u0010@\u001a\u00020?8\u0006\u00a2\u0006\u000c\n\u0004\u0008@\u0010A\u001a\u0004\u0008B\u0010C\u00a8\u0006F"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerDetectorFacade;",
        "Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;",
        "",
        "startActivityTimer",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;",
        "observer",
        "startScoresTimerForObserver",
        "stopActivityTimer",
        "stopScoresTimerForObserver",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerpolicy/ActiveSpeakerPolicy;",
        "policy",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;",
        "attendeeInfo",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;",
        "volume",
        "updateScore",
        "updateActiveSpeakers",
        "",
        "shouldUpdateActiveSpeakerList",
        "addActiveSpeakerObserver",
        "removeActiveSpeakerObserver",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;",
        "volumeUpdates",
        "onVolumeChanged",
        "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;)V",
        "onAttendeesJoined",
        "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V",
        "onAttendeesLeft",
        "onAttendeesDropped",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;",
        "signalUpdates",
        "onSignalStrengthChanged",
        "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;)V",
        "onAttendeesMuted",
        "onAttendeesUnmuted",
        "j$/util/concurrent/ConcurrentHashMap",
        "",
        "speakerScores",
        "Lj$/util/concurrent/ConcurrentHashMap;",
        "",
        "activeSpeakers",
        "Ljava/util/List;",
        "",
        "",
        "mostRecentUpdateTimestamp",
        "Ljava/util/Map;",
        "mostRecentAttendeeVolumes",
        "",
        "activeSpeakerObservers",
        "Ljava/util/Set;",
        "observerToPolicy",
        "Ljava/util/Timer;",
        "observerToScoresTimer",
        "activityTimer",
        "Ljava/util/Timer;",
        "ACTIVITY_WAIT_INTERVAL_MS",
        "J",
        "ACTIVITY_UPDATE_INTERVAL_MS",
        "",
        "TAG",
        "Ljava/lang/String;",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;",
        "audioClientObserver",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;",
        "getAudioClientObserver",
        "()Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;",
        "<init>",
        "(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;)V",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x4,
        0x0
    }
.end annotation


# instance fields
.field private final ACTIVITY_UPDATE_INTERVAL_MS:J

.field private final ACTIVITY_WAIT_INTERVAL_MS:J

.field private final TAG:Ljava/lang/String;

.field private activeSpeakerObservers:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;",
            ">;"
        }
    .end annotation
.end field

.field private activeSpeakers:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;",
            ">;"
        }
    .end annotation
.end field

.field private activityTimer:Ljava/util/Timer;

.field private final audioClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;

.field private mostRecentAttendeeVolumes:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;",
            ">;"
        }
    .end annotation
.end field

.field private mostRecentUpdateTimestamp:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;",
            "Ljava/lang/Long;",
            ">;"
        }
    .end annotation
.end field

.field private observerToPolicy:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerpolicy/ActiveSpeakerPolicy;",
            ">;"
        }
    .end annotation
.end field

.field private observerToScoresTimer:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;",
            "Ljava/util/Timer;",
            ">;"
        }
    .end annotation
.end field

.field private speakerScores:Lj$/util/concurrent/ConcurrentHashMap;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/concurrent/ConcurrentHashMap<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;",
            "Ljava/lang/Double;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;)V
    .locals 3

    const-string v0, "audioClientObserver"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->audioClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;

    .line 30
    new-instance v0, Lj$/util/concurrent/ConcurrentHashMap;

    invoke-direct {v0}, Lj$/util/concurrent/ConcurrentHashMap;-><init>()V

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->speakerScores:Lj$/util/concurrent/ConcurrentHashMap;

    .line 31
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->activeSpeakers:Ljava/util/List;

    .line 32
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v0, Ljava/util/Map;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->mostRecentUpdateTimestamp:Ljava/util/Map;

    .line 33
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v0, Ljava/util/Map;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->mostRecentAttendeeVolumes:Ljava/util/Map;

    .line 34
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast v0, Ljava/util/Set;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->activeSpeakerObservers:Ljava/util/Set;

    .line 35
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v0, Ljava/util/Map;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->observerToPolicy:Ljava/util/Map;

    .line 36
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v0, Ljava/util/Map;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->observerToScoresTimer:Ljava/util/Map;

    .line 37
    new-instance v0, Ljava/util/Timer;

    const-string v1, "ScheduleActivityTimer"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Ljava/util/Timer;-><init>(Ljava/lang/String;Z)V

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->activityTimer:Ljava/util/Timer;

    const-wide/16 v0, 0x3e8

    .line 38
    iput-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->ACTIVITY_WAIT_INTERVAL_MS:J

    const-wide/16 v0, 0xc8

    .line 39
    iput-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->ACTIVITY_UPDATE_INTERVAL_MS:J

    const-string v0, "ActiveSpeakerDetector"

    .line 40
    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->TAG:Ljava/lang/String;

    .line 43
    move-object v0, p0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;

    invoke-interface {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;->subscribeToRealTimeEvents(Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;)V

    return-void
.end method

.method public static final synthetic access$getACTIVITY_WAIT_INTERVAL_MS$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;)J
    .locals 2

    .line 26
    iget-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->ACTIVITY_WAIT_INTERVAL_MS:J

    return-wide v0
.end method

.method public static final synthetic access$getMostRecentAttendeeVolumes$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;)Ljava/util/Map;
    .locals 0

    .line 26
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->mostRecentAttendeeVolumes:Ljava/util/Map;

    return-object p0
.end method

.method public static final synthetic access$getMostRecentUpdateTimestamp$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;)Ljava/util/Map;
    .locals 0

    .line 26
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->mostRecentUpdateTimestamp:Ljava/util/Map;

    return-object p0
.end method

.method public static final synthetic access$getObserverToPolicy$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;)Ljava/util/Map;
    .locals 0

    .line 26
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->observerToPolicy:Ljava/util/Map;

    return-object p0
.end method

.method public static final synthetic access$getSpeakerScores$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;)Lj$/util/concurrent/ConcurrentHashMap;
    .locals 0

    .line 26
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->speakerScores:Lj$/util/concurrent/ConcurrentHashMap;

    return-object p0
.end method

.method public static final synthetic access$setMostRecentAttendeeVolumes$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;Ljava/util/Map;)V
    .locals 0

    .line 26
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->mostRecentAttendeeVolumes:Ljava/util/Map;

    return-void
.end method

.method public static final synthetic access$setMostRecentUpdateTimestamp$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;Ljava/util/Map;)V
    .locals 0

    .line 26
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->mostRecentUpdateTimestamp:Ljava/util/Map;

    return-void
.end method

.method public static final synthetic access$setObserverToPolicy$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;Ljava/util/Map;)V
    .locals 0

    .line 26
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->observerToPolicy:Ljava/util/Map;

    return-void
.end method

.method public static final synthetic access$setSpeakerScores$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;Lj$/util/concurrent/ConcurrentHashMap;)V
    .locals 0

    .line 26
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->speakerScores:Lj$/util/concurrent/ConcurrentHashMap;

    return-void
.end method

.method public static final synthetic access$updateScore(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerpolicy/ActiveSpeakerPolicy;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;)V
    .locals 0

    .line 26
    invoke-direct {p0, p1, p2, p3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->updateScore(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerpolicy/ActiveSpeakerPolicy;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;)V

    return-void
.end method

.method private final shouldUpdateActiveSpeakerList(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)Z
    .locals 5

    .line 147
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->speakerScores:Lj$/util/concurrent/ConcurrentHashMap;

    invoke-virtual {v0, p1}, Lj$/util/concurrent/ConcurrentHashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Double;

    const-wide/16 v1, 0x0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    invoke-static {v1, v2}, Ljava/lang/Double;->valueOf(D)Ljava/lang/Double;

    move-result-object v0

    :goto_0
    const-string v3, "speakerScores[attendeeInfo] ?: 0.0"

    invoke-static {v0, v3}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v0}, Ljava/lang/Double;->doubleValue()D

    move-result-wide v3

    cmpg-double v0, v3, v1

    if-nez v0, :cond_1

    .line 148
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->activeSpeakers:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    :cond_1
    cmpl-double v0, v3, v1

    if-lez v0, :cond_3

    .line 149
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->activeSpeakers:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_3

    :cond_2
    const/4 p1, 0x1

    goto :goto_1

    :cond_3
    const/4 p1, 0x0

    :goto_1
    return p1
.end method

.method private final startActivityTimer()V
    .locals 6

    .line 69
    new-instance v0, Ljava/util/Timer;

    const-string v1, "ScheduleActivityTimer"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Ljava/util/Timer;-><init>(Ljava/lang/String;Z)V

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->activityTimer:Ljava/util/Timer;

    .line 71
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector$startActivityTimer$1;

    invoke-direct {v1, p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector$startActivityTimer$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;)V

    check-cast v1, Ljava/util/TimerTask;

    .line 88
    iget-wide v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->ACTIVITY_UPDATE_INTERVAL_MS:J

    move-wide v2, v4

    .line 70
    invoke-virtual/range {v0 .. v5}, Ljava/util/Timer;->scheduleAtFixedRate(Ljava/util/TimerTask;JJ)V

    return-void
.end method

.method private final startScoresTimerForObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;)V
    .locals 8

    .line 94
    invoke-interface {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;->getScoreCallbackIntervalMs()Ljava/lang/Integer;

    move-result-object v0

    if-eqz v0, :cond_0

    check-cast v0, Ljava/lang/Number;

    invoke-virtual {v0}, Ljava/lang/Number;->intValue()I

    move-result v0

    .line 95
    new-instance v7, Ljava/util/Timer;

    const/4 v1, 0x0

    const-string v2, "ScheduleScoresTimer"

    invoke-direct {v7, v2, v1}, Ljava/util/Timer;-><init>(Ljava/lang/String;Z)V

    .line 97
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector$startScoresTimerForObserver$$inlined$let$lambda$1;

    invoke-direct {v1, p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector$startScoresTimerForObserver$$inlined$let$lambda$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;)V

    move-object v2, v1

    check-cast v2, Ljava/util/TimerTask;

    int-to-long v5, v0

    move-object v1, v7

    move-wide v3, v5

    .line 96
    invoke-virtual/range {v1 .. v6}, Ljava/util/Timer;->scheduleAtFixedRate(Ljava/util/TimerTask;JJ)V

    .line 105
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->observerToScoresTimer:Ljava/util/Map;

    invoke-interface {v0, p1, v7}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    :cond_0
    return-void
.end method

.method private final stopActivityTimer()V
    .locals 1

    .line 110
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->activeSpeakerObservers:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 111
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->activityTimer:Ljava/util/Timer;

    invoke-virtual {v0}, Ljava/util/Timer;->cancel()V

    :cond_0
    return-void
.end method

.method private final stopScoresTimerForObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;)V
    .locals 1

    .line 116
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->observerToScoresTimer:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Timer;

    if-eqz v0, :cond_0

    .line 117
    invoke-virtual {v0}, Ljava/util/Timer;->cancel()V

    .line 118
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->observerToScoresTimer:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/Timer;

    :cond_0
    return-void
.end method

.method private final updateActiveSpeakers(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
    .locals 7

    .line 136
    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->shouldUpdateActiveSpeakerList(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)Z

    move-result p1

    if-nez p1, :cond_0

    return-void

    .line 139
    :cond_0
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->speakerScores:Lj$/util/concurrent/ConcurrentHashMap;

    check-cast p1, Ljava/util/Map;

    .line 191
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    .line 192
    invoke-interface {p1}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_1
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    const/4 v2, 0x0

    if-eqz v1, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    .line 193
    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/Number;

    invoke-virtual {v3}, Ljava/lang/Number;->doubleValue()D

    move-result-wide v3

    const-wide/16 v5, 0x0

    cmpg-double v3, v3, v5

    if-eqz v3, :cond_2

    const/4 v2, 0x1

    :cond_2
    if-eqz v2, :cond_1

    .line 194
    invoke-interface {v1}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v2

    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v1

    invoke-virtual {v0, v2, v1}, Ljava/util/LinkedHashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_0

    .line 197
    :cond_3
    check-cast v0, Ljava/util/Map;

    .line 139
    invoke-static {v0}, Lkotlin/collections/MapsKt;->toList(Ljava/util/Map;)Ljava/util/List;

    move-result-object p1

    check-cast p1, Ljava/lang/Iterable;

    .line 198
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector$updateActiveSpeakers$$inlined$sortedBy$1;

    invoke-direct {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector$updateActiveSpeakers$$inlined$sortedBy$1;-><init>()V

    check-cast v0, Ljava/util/Comparator;

    invoke-static {p1, v0}, Lkotlin/collections/CollectionsKt;->sortedWith(Ljava/lang/Iterable;Ljava/util/Comparator;)Ljava/util/List;

    move-result-object p1

    check-cast p1, Ljava/lang/Iterable;

    .line 199
    new-instance v0, Ljava/util/ArrayList;

    const/16 v1, 0xa

    invoke-static {p1, v1}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v0, Ljava/util/Collection;

    .line 200
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_4

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    .line 201
    check-cast v1, Lkotlin/Pair;

    .line 139
    invoke-virtual {v1}, Lkotlin/Pair;->getFirst()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    invoke-interface {v0, v1}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 202
    :cond_4
    check-cast v0, Ljava/util/List;

    .line 140
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->activeSpeakerObservers:Ljava/util/Set;

    check-cast p1, Ljava/lang/Iterable;

    .line 203
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_2
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_6

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;

    .line 141
    move-object v3, v0

    check-cast v3, Ljava/util/Collection;

    new-array v4, v2, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    .line 205
    invoke-interface {v3, v4}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v3

    if-eqz v3, :cond_5

    check-cast v3, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    .line 141
    invoke-interface {v1, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;->onActiveSpeakerDetected([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V

    goto :goto_2

    .line 205
    :cond_5
    new-instance p1, Lkotlin/TypeCastException;

    const-string v0, "null cannot be cast to non-null type kotlin.Array<T>"

    invoke-direct {p1, v0}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 143
    :cond_6
    check-cast v0, Ljava/util/Collection;

    invoke-static {v0}, Lkotlin/collections/CollectionsKt;->toMutableList(Ljava/util/Collection;)Ljava/util/List;

    move-result-object p1

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->activeSpeakers:Ljava/util/List;

    return-void
.end method

.method private final updateScore(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerpolicy/ActiveSpeakerPolicy;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;)V
    .locals 2

    .line 127
    invoke-interface {p1, p2, p3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerpolicy/ActiveSpeakerPolicy;->calculateScore(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;)D

    move-result-wide v0

    .line 128
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->speakerScores:Lj$/util/concurrent/ConcurrentHashMap;

    invoke-virtual {p1, p2}, Lj$/util/concurrent/ConcurrentHashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Double;

    invoke-static {p1, v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Double;D)Z

    move-result p1

    xor-int/lit8 p1, p1, 0x1

    if-eqz p1, :cond_0

    .line 129
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->speakerScores:Lj$/util/concurrent/ConcurrentHashMap;

    check-cast p1, Ljava/util/Map;

    invoke-static {v0, v1}, Ljava/lang/Double;->valueOf(D)Ljava/lang/Double;

    move-result-object p3

    invoke-interface {p1, p2, p3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 130
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->mostRecentUpdateTimestamp:Ljava/util/Map;

    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide v0

    invoke-static {v0, v1}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p3

    invoke-interface {p1, p2, p3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 131
    invoke-direct {p0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->updateActiveSpeakers(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V

    :cond_0
    return-void
.end method


# virtual methods
.method public addActiveSpeakerObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerpolicy/ActiveSpeakerPolicy;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;)V
    .locals 2

    const-string v0, "policy"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "observer"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 50
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->activeSpeakerObservers:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->isEmpty()Z

    move-result v0

    .line 51
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->activeSpeakerObservers:Ljava/util/Set;

    invoke-interface {v1, p2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 52
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->observerToPolicy:Ljava/util/Map;

    invoke-interface {v1, p2, p1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    if-eqz v0, :cond_0

    .line 54
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->startActivityTimer()V

    .line 56
    :cond_0
    invoke-direct {p0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->startScoresTimerForObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;)V

    return-void
.end method

.method public final getAudioClientObserver()Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;
    .locals 1

    .line 27
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->audioClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;

    return-object v0
.end method

.method public onAttendeesDropped([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
    .locals 1

    const-string v0, "attendeeInfo"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 175
    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->onAttendeesLeft([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V

    return-void
.end method

.method public onAttendeesJoined([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
    .locals 6

    const-string v0, "attendeeInfo"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 209
    array-length v0, p1

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_0

    aget-object v2, p1, v1

    .line 160
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->speakerScores:Lj$/util/concurrent/ConcurrentHashMap;

    check-cast v3, Ljava/util/Map;

    const-wide/16 v4, 0x0

    invoke-static {v4, v5}, Ljava/lang/Double;->valueOf(D)Ljava/lang/Double;

    move-result-object v4

    invoke-interface {v3, v2, v4}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 161
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->mostRecentAttendeeVolumes:Ljava/util/Map;

    sget-object v4, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;->NotSpeaking:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    invoke-interface {v3, v2, v4}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onAttendeesLeft([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
    .locals 4

    const-string v0, "attendeeInfo"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 211
    array-length v0, p1

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_0

    aget-object v2, p1, v1

    .line 167
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->speakerScores:Lj$/util/concurrent/ConcurrentHashMap;

    invoke-virtual {v3, v2}, Lj$/util/concurrent/ConcurrentHashMap;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 168
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->mostRecentAttendeeVolumes:Ljava/util/Map;

    invoke-interface {v3, v2}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 169
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->mostRecentUpdateTimestamp:Ljava/util/Map;

    invoke-interface {v3, v2}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 170
    invoke-direct {p0, v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->updateActiveSpeakers(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onAttendeesMuted([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
    .locals 1

    const-string v0, "attendeeInfo"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public onAttendeesUnmuted([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
    .locals 1

    const-string v0, "attendeeInfo"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public onSignalStrengthChanged([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;)V
    .locals 1

    const-string v0, "signalUpdates"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public onVolumeChanged([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;)V
    .locals 5

    const-string v0, "volumeUpdates"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 207
    array-length v0, p1

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_0

    aget-object v2, p1, v1

    .line 154
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->mostRecentAttendeeVolumes:Ljava/util/Map;

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;->getAttendeeInfo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    move-result-object v4

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;->getVolumeLevel()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    move-result-object v2

    invoke-interface {v3, v4, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_0
    return-void
.end method

.method public removeActiveSpeakerObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 60
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->activeSpeakerObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    .line 61
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->observerToPolicy:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 62
    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->stopScoresTimerForObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;)V

    .line 63
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->activeSpeakerObservers:Ljava/util/Set;

    invoke-interface {p1}, Ljava/util/Set;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 64
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;->stopActivityTimer()V

    :cond_0
    return-void
.end method
