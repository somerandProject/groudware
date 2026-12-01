.class public final Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;
.super Ljava/lang/Object;
.source "ActiveSpeakerHandler.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nActiveSpeakerHandler.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ActiveSpeakerHandler.kt\ncz/acrobits/softphone/chime/controller/ActiveSpeakerHandler\n+ 2 _Arrays.kt\nkotlin/collections/ArraysKt___ArraysKt\n+ 3 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,145:1\n13543#2,2:146\n1#3:148\n*S KotlinDebug\n*F\n+ 1 ActiveSpeakerHandler.kt\ncz/acrobits/softphone/chime/controller/ActiveSpeakerHandler\n*L\n64#1:146,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000h\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010$\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0005\u0018\u00002\u00020\u0001B!\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0012\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00070\u0005\u00a2\u0006\u0002\u0010\u0008J\u000c\u0010\u0015\u001a\u0008\u0012\u0004\u0012\u00020\u000b0\u0016J\u001b\u0010\u0017\u001a\u00020\u00182\u000c\u0010\u0019\u001a\u0008\u0012\u0004\u0012\u00020\u001b0\u001aH\u0016\u00a2\u0006\u0002\u0010\u001cJ\u001c\u0010\u001d\u001a\u00020\u00182\u0012\u0010\u001e\u001a\u000e\u0012\u0004\u0012\u00020\u001b\u0012\u0004\u0012\u00020\u000f0\u001fH\u0016J\u001a\u0010 \u001a\u00020!2\u0008\u0010\"\u001a\u0004\u0018\u00010\u00062\u0006\u0010#\u001a\u00020!H\u0002J\u0008\u0010$\u001a\u00020\u0018H\u0002J\u001b\u0010%\u001a\u00020\u00182\u000c\u0010\u0019\u001a\u0008\u0012\u0004\u0012\u00020\u001b0\u001aH\u0002\u00a2\u0006\u0002\u0010\u001cR\u001c\u0010\t\u001a\u0010\u0012\u000c\u0012\n \u000c*\u0004\u0018\u00010\u000b0\u000b0\nX\u0082\u0004\u00a2\u0006\u0002\n\u0000R*\u0010\r\u001a\u001e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u000f0\u000ej\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u000f`\u0010X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00070\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0011\u001a\u00020\u00128VX\u0096\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u0013\u0010\u0014\u00a8\u0006&"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;",
        "dispatcher",
        "Lkotlinx/coroutines/CoroutineScope;",
        "currentRoster",
        "",
        "",
        "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
        "(Lkotlinx/coroutines/CoroutineScope;Ljava/util/Map;)V",
        "audioFocusData",
        "Landroidx/lifecycle/MutableLiveData;",
        "Lcz/acrobits/softphone/chime/data/AudioFocusInfo;",
        "kotlin.jvm.PlatformType",
        "audioFocusMap",
        "Ljava/util/HashMap;",
        "",
        "Lkotlin/collections/HashMap;",
        "scoreCallbackIntervalMs",
        "",
        "getScoreCallbackIntervalMs",
        "()Ljava/lang/Integer;",
        "getAudioFocusData",
        "Landroidx/lifecycle/LiveData;",
        "onActiveSpeakerDetected",
        "",
        "attendeeInfo",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;",
        "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V",
        "onActiveSpeakerScoreChanged",
        "scores",
        "",
        "setActiveSpeaker",
        "",
        "attendeeId",
        "active",
        "updateActiveSpeaker",
        "updateActiveSpeakerData",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private final audioFocusData:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Lcz/acrobits/softphone/chime/data/AudioFocusInfo;",
            ">;"
        }
    .end annotation
.end field

.field private final audioFocusMap:Ljava/util/HashMap;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashMap<",
            "Ljava/lang/String;",
            "Ljava/lang/Double;",
            ">;"
        }
    .end annotation
.end field

.field private final currentRoster:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            ">;"
        }
    .end annotation
.end field

.field private final dispatcher:Lkotlinx/coroutines/CoroutineScope;


# direct methods
.method public constructor <init>(Lkotlinx/coroutines/CoroutineScope;Ljava/util/Map;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlinx/coroutines/CoroutineScope;",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            ">;)V"
        }
    .end annotation

    const-string v0, "dispatcher"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "currentRoster"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 13
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 14
    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->dispatcher:Lkotlinx/coroutines/CoroutineScope;

    .line 15
    iput-object p2, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->currentRoster:Ljava/util/Map;

    .line 19
    new-instance p1, Ljava/util/HashMap;

    invoke-direct {p1}, Ljava/util/HashMap;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->audioFocusMap:Ljava/util/HashMap;

    .line 20
    new-instance p1, Landroidx/lifecycle/MutableLiveData;

    new-instance p2, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;

    const/4 v0, 0x0

    invoke-direct {p2, v0, v0}, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    invoke-direct {p1, p2}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->audioFocusData:Landroidx/lifecycle/MutableLiveData;

    return-void
.end method

.method public static final synthetic access$getAudioFocusMap$p(Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;)Ljava/util/HashMap;
    .locals 0

    .line 13
    iget-object p0, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->audioFocusMap:Ljava/util/HashMap;

    return-object p0
.end method

.method public static final synthetic access$updateActiveSpeaker(Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;)V
    .locals 0

    .line 13
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->updateActiveSpeaker()V

    return-void
.end method

.method public static final synthetic access$updateActiveSpeakerData(Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
    .locals 0

    .line 13
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->updateActiveSpeakerData([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V

    return-void
.end method

.method private final setActiveSpeaker(Ljava/lang/String;Z)Z
    .locals 19

    move-object/from16 v0, p0

    move-object/from16 v1, p1

    .line 133
    move-object v2, v1

    check-cast v2, Ljava/lang/CharSequence;

    const/4 v3, 0x1

    const/4 v4, 0x0

    if-eqz v2, :cond_1

    invoke-interface {v2}, Ljava/lang/CharSequence;->length()I

    move-result v2

    if-nez v2, :cond_0

    goto :goto_0

    :cond_0
    move v2, v4

    goto :goto_1

    :cond_1
    :goto_0
    move v2, v3

    :goto_1
    if-eqz v2, :cond_2

    return v4

    .line 136
    :cond_2
    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->currentRoster:Ljava/util/Map;

    invoke-interface {v2, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    move-object v5, v2

    check-cast v5, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz v5, :cond_3

    .line 139
    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->currentRoster:Ljava/util/Map;

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/4 v9, 0x0

    const/4 v10, 0x0

    const/4 v11, 0x0

    const/4 v13, 0x0

    const/4 v14, 0x0

    const/4 v15, 0x0

    const/16 v16, 0x0

    const/16 v17, 0x7bf

    const/16 v18, 0x0

    move/from16 v12, p2

    invoke-static/range {v5 .. v18}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->copy$default(Lcz/acrobits/softphone/chime/data/RosterAttendee;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/role/UserRole;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;ZZZZZILjava/lang/Object;)Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v4

    invoke-interface {v2, v1, v4}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_2

    :cond_3
    move v3, v4

    :goto_2
    return v3
.end method

.method private final updateActiveSpeaker()V
    .locals 12

    .line 93
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->audioFocusData:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    .line 96
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->audioFocusMap:Ljava/util/HashMap;

    check-cast v0, Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->isEmpty()Z

    move-result v0

    const/4 v1, 0x1

    xor-int/2addr v0, v1

    const/4 v2, 0x0

    const/4 v3, 0x0

    if-eqz v0, :cond_9

    .line 98
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->audioFocusData:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v0, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;->getFocusedId()Ljava/lang/String;

    move-result-object v0

    .line 99
    iget-object v4, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->audioFocusMap:Ljava/util/HashMap;

    check-cast v4, Ljava/util/Map;

    invoke-interface {v4}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v4

    check-cast v4, Ljava/lang/Iterable;

    invoke-interface {v4}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v4

    invoke-interface {v4}, Ljava/util/Iterator;->hasNext()Z

    move-result v5

    if-nez v5, :cond_1

    move-object v5, v3

    goto :goto_0

    :cond_1
    invoke-interface {v4}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v5

    invoke-interface {v4}, Ljava/util/Iterator;->hasNext()Z

    move-result v6

    if-nez v6, :cond_2

    goto :goto_0

    :cond_2
    move-object v6, v5

    check-cast v6, Ljava/util/Map$Entry;

    invoke-interface {v6}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Ljava/lang/Number;

    invoke-virtual {v6}, Ljava/lang/Number;->doubleValue()D

    move-result-wide v6

    :cond_3
    invoke-interface {v4}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v8

    move-object v9, v8

    check-cast v9, Ljava/util/Map$Entry;

    invoke-interface {v9}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v9

    check-cast v9, Ljava/lang/Number;

    invoke-virtual {v9}, Ljava/lang/Number;->doubleValue()D

    move-result-wide v9

    invoke-static {v6, v7, v9, v10}, Ljava/lang/Double;->compare(DD)I

    move-result v11

    if-gez v11, :cond_4

    move-object v5, v8

    move-wide v6, v9

    :cond_4
    invoke-interface {v4}, Ljava/util/Iterator;->hasNext()Z

    move-result v8

    if-nez v8, :cond_3

    :goto_0
    check-cast v5, Ljava/util/Map$Entry;

    if-eqz v5, :cond_5

    invoke-interface {v5}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/lang/String;

    goto :goto_1

    :cond_5
    move-object v4, v3

    :goto_1
    if-eqz v4, :cond_8

    .line 101
    invoke-static {v4, v0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v5

    if-nez v5, :cond_8

    .line 103
    invoke-direct {p0, v4, v1}, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->setActiveSpeaker(Ljava/lang/String;Z)Z

    move-result v1

    if-eqz v1, :cond_6

    goto :goto_2

    :cond_6
    move-object v4, v3

    .line 104
    :goto_2
    invoke-direct {p0, v0, v2}, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->setActiveSpeaker(Ljava/lang/String;Z)Z

    move-result v1

    if-eqz v1, :cond_7

    move-object v3, v0

    .line 106
    :cond_7
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->audioFocusData:Landroidx/lifecycle/MutableLiveData;

    new-instance v1, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;

    invoke-direct {v1, v4, v3}, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    goto :goto_4

    :cond_8
    return-void

    .line 113
    :cond_9
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->audioFocusData:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v0, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;->getFocusedId()Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_b

    .line 116
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->audioFocusData:Landroidx/lifecycle/MutableLiveData;

    new-instance v4, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;

    invoke-direct {p0, v0, v2}, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->setActiveSpeaker(Ljava/lang/String;Z)Z

    move-result v2

    if-eqz v2, :cond_a

    goto :goto_3

    :cond_a
    move-object v0, v3

    :goto_3
    invoke-direct {v4, v3, v0}, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    invoke-virtual {v1, v4}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    goto :goto_4

    .line 120
    :cond_b
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->audioFocusData:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v0, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;->getPreviousFocusedId()Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_c

    .line 121
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->currentRoster:Ljava/util/Map;

    invoke-interface {v1, v0}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_c

    .line 123
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->audioFocusData:Landroidx/lifecycle/MutableLiveData;

    new-instance v1, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;

    invoke-direct {v1, v3, v3}, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    :cond_c
    :goto_4
    return-void
.end method

.method private final updateActiveSpeakerData([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
    .locals 7

    .line 61
    array-length v0, p1

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-nez v0, :cond_0

    move v0, v2

    goto :goto_0

    :cond_0
    move v0, v1

    :goto_0
    xor-int/2addr v0, v2

    if-eqz v0, :cond_6

    .line 63
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    .line 146
    array-length v2, p1

    :goto_1
    if-ge v1, v2, :cond_3

    aget-object v3, p1, v1

    .line 65
    iget-object v4, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->currentRoster:Ljava/util/Map;

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;->getAttendeeId()Ljava/lang/String;

    move-result-object v5

    invoke-interface {v4, v5}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_2

    .line 67
    iget-object v4, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->audioFocusMap:Ljava/util/HashMap;

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;->getAttendeeId()Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v4, v5}, Ljava/util/HashMap;->containsKey(Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_1

    .line 68
    move-object v4, v0

    check-cast v4, Ljava/util/Map;

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;->getAttendeeId()Ljava/lang/String;

    move-result-object v5

    iget-object v6, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->audioFocusMap:Ljava/util/HashMap;

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;->getAttendeeId()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v6, v3}, Ljava/util/HashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v3

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-interface {v4, v5, v3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_2

    .line 71
    :cond_1
    move-object v4, v0

    check-cast v4, Ljava/util/Map;

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;->getAttendeeId()Ljava/lang/String;

    move-result-object v3

    const-wide v5, 0x3fb999999999999aL    # 0.1

    invoke-static {v5, v6}, Ljava/lang/Double;->valueOf(D)Ljava/lang/Double;

    move-result-object v5

    invoke-interface {v4, v3, v5}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    :cond_2
    :goto_2
    add-int/lit8 v1, v1, 0x1

    goto :goto_1

    .line 75
    :cond_3
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->audioFocusMap:Ljava/util/HashMap;

    invoke-virtual {p1}, Ljava/util/HashMap;->clear()V

    .line 76
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->audioFocusMap:Ljava/util/HashMap;

    check-cast v0, Ljava/util/Map;

    invoke-virtual {p1, v0}, Ljava/util/HashMap;->putAll(Ljava/util/Map;)V

    .line 78
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->audioFocusData:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {p1}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;

    if-eqz p1, :cond_4

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;->getFocusedId()Ljava/lang/String;

    move-result-object p1

    goto :goto_3

    :cond_4
    const/4 p1, 0x0

    :goto_3
    if-eqz p1, :cond_5

    .line 79
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->audioFocusMap:Ljava/util/HashMap;

    invoke-virtual {v0, p1}, Ljava/util/HashMap;->containsKey(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_7

    .line 80
    :cond_5
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->updateActiveSpeaker()V

    goto :goto_4

    .line 84
    :cond_6
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->audioFocusMap:Ljava/util/HashMap;

    invoke-virtual {p1}, Ljava/util/HashMap;->clear()V

    .line 85
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->updateActiveSpeaker()V

    :cond_7
    :goto_4
    return-void
.end method


# virtual methods
.method public final getAudioFocusData()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/softphone/chime/data/AudioFocusInfo;",
            ">;"
        }
    .end annotation

    .line 27
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->audioFocusData:Landroidx/lifecycle/MutableLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public getScoreCallbackIntervalMs()Ljava/lang/Integer;
    .locals 1

    const/16 v0, 0x3e8

    .line 23
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method public onActiveSpeakerDetected([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
    .locals 7

    const-string v0, "attendeeInfo"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 34
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->dispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerDetected$1;

    const/4 v2, 0x0

    invoke-direct {v0, p0, p1, v2}, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerDetected$1;-><init>(Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public onActiveSpeakerScoreChanged(Ljava/util/Map;)V
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;",
            "Ljava/lang/Double;",
            ">;)V"
        }
    .end annotation

    const-string v0, "scores"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 43
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->dispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1;

    const/4 v2, 0x0

    invoke-direct {v0, p0, p1, v2}, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1;-><init>(Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;Ljava/util/Map;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method
