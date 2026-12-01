.class public final Lcz/acrobits/softphone/chime/model/MeetingModel;
.super Ljava/lang/Object;
.source "MeetingModel.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0080\u0001\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010%\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\u000b\n\u0002\u0008\u0004\n\u0002\u0010\u0008\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\t\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\n\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\u000e\u0010C\u001a\u00020D2\u0006\u00103\u001a\u000204R\u0011\u0010\u0005\u001a\u00020\u00068F\u00a2\u0006\u0006\u001a\u0004\u0008\u0007\u0010\u0008R\u001a\u0010\t\u001a\u00020\nX\u0086.\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u000b\u0010\u000c\"\u0004\u0008\r\u0010\u000eR\u0011\u0010\u000f\u001a\u00020\u00108F\u00a2\u0006\u0006\u001a\u0004\u0008\u0011\u0010\u0012R \u0010\u0013\u001a\u0008\u0012\u0004\u0012\u00020\u00150\u0014X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0016\u0010\u0017\"\u0004\u0008\u0018\u0010\u0019R\u001d\u0010\u001a\u001a\u000e\u0012\u0004\u0012\u00020\u001c\u0012\u0004\u0012\u00020\u001d0\u001b\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u001e\u0010\u001fR\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008 \u0010!R\u001a\u0010\"\u001a\u00020#X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\"\u0010$\"\u0004\u0008%\u0010&R\u0014\u0010\'\u001a\u00020(X\u0086D\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008)\u0010*R\u0011\u0010+\u001a\u00020,8F\u00a2\u0006\u0006\u001a\u0004\u0008-\u0010.R\u0011\u0010/\u001a\u000200\u00a2\u0006\u0008\n\u0000\u001a\u0004\u00081\u00102R\u000e\u00103\u001a\u000204X\u0082.\u00a2\u0006\u0002\n\u0000R\u0011\u00105\u001a\u00020\u001c\u00a2\u0006\u0008\n\u0000\u001a\u0004\u00086\u00107R\u001c\u00108\u001a\u0004\u0018\u00010\u001cX\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u00089\u00107\"\u0004\u0008:\u0010;R\u0011\u0010<\u001a\u00020\u001c8F\u00a2\u0006\u0006\u001a\u0004\u0008=\u00107R\u0017\u0010>\u001a\u0008\u0012\u0004\u0012\u00020@0?\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008A\u0010B\u00a8\u0006E"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/model/MeetingModel;",
        "",
        "initialSetUp",
        "Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;",
        "(Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;)V",
        "audioVideo",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;",
        "getAudioVideo",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;",
        "cameraCaptureSource",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;",
        "getCameraCaptureSource",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;",
        "setCameraCaptureSource",
        "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;)V",
        "credentials",
        "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;",
        "getCredentials",
        "()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;",
        "currentMediaDevices",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
        "getCurrentMediaDevices",
        "()Ljava/util/List;",
        "setCurrentMediaDevices",
        "(Ljava/util/List;)V",
        "currentRoster",
        "",
        "",
        "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
        "getCurrentRoster",
        "()Ljava/util/Map;",
        "getInitialSetUp",
        "()Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;",
        "isUsingCameraCaptureSource",
        "",
        "()Z",
        "setUsingCameraCaptureSource",
        "(Z)V",
        "localTileId",
        "",
        "getLocalTileId",
        "()I",
        "logger",
        "Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;",
        "getLogger",
        "()Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;",
        "meetingId",
        "",
        "getMeetingId",
        "()J",
        "meetingSession",
        "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSession;",
        "meetingTopic",
        "getMeetingTopic",
        "()Ljava/lang/String;",
        "selfAttendeeId",
        "getSelfAttendeeId",
        "setSelfAttendeeId",
        "(Ljava/lang/String;)V",
        "sessionId",
        "getSessionId",
        "videoTileStates",
        "",
        "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;",
        "getVideoTileStates",
        "()Ljava/util/Set;",
        "setMeetingSession",
        "",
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
.field public cameraCaptureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;

.field private currentMediaDevices:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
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

.field private final initialSetUp:Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;

.field private isUsingCameraCaptureSource:Z

.field private final localTileId:I

.field private final meetingId:J

.field private meetingSession:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSession;

.field private final meetingTopic:Ljava/lang/String;

.field private selfAttendeeId:Ljava/lang/String;

.field private final videoTileStates:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;)V
    .locals 4

    const-string v0, "initialSetUp"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->initialSetUp:Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;

    .line 17
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->getJoinInfo()Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->getExternalMeetingId()J

    move-result-wide v0

    iput-wide v0, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->meetingId:J

    .line 18
    sget-object v0, Lkotlin/jvm/internal/StringCompanionObject;->INSTANCE:Lkotlin/jvm/internal/StringCompanionObject;

    const/4 v0, 0x1

    new-array v1, v0, [Ljava/lang/Object;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->getJoinInfo()Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->getExternalMeetingId()J

    move-result-wide v2

    invoke-static {v2, v3}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    const/4 v2, 0x0

    aput-object p1, v1, v2

    invoke-static {v1, v0}, Ljava/util/Arrays;->copyOf([Ljava/lang/Object;I)[Ljava/lang/Object;

    move-result-object p1

    const-string v1, "meeting-topic-%s"

    invoke-static {v1, p1}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    const-string v1, "format(format, *args)"

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->meetingTopic:Ljava/lang/String;

    .line 21
    new-instance p1, Ljava/util/LinkedHashMap;

    invoke-direct {p1}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast p1, Ljava/util/Map;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->currentRoster:Ljava/util/Map;

    .line 24
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p1, Ljava/util/Set;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->videoTileStates:Ljava/util/Set;

    .line 25
    invoke-static {}, Lkotlin/collections/CollectionsKt;->emptyList()Ljava/util/List;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->currentMediaDevices:Ljava/util/List;

    .line 26
    iput-boolean v0, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->isUsingCameraCaptureSource:Z

    return-void
.end method


# virtual methods
.method public final getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;
    .locals 1

    .line 42
    iget-object v0, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->meetingSession:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSession;

    if-nez v0, :cond_0

    const-string v0, "meetingSession"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSession;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    return-object v0
.end method

.method public final getCameraCaptureSource()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;
    .locals 1

    .line 27
    iget-object v0, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->cameraCaptureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;

    if-eqz v0, :cond_0

    return-object v0

    :cond_0
    const-string v0, "cameraCaptureSource"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    return-object v0
.end method

.method public final getCredentials()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;
    .locals 1

    .line 36
    iget-object v0, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->meetingSession:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSession;

    if-nez v0, :cond_0

    const-string v0, "meetingSession"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSession;->getConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    move-result-object v0

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getCredentials()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;

    move-result-object v0

    return-object v0
.end method

.method public final getCurrentMediaDevices()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
            ">;"
        }
    .end annotation

    .line 25
    iget-object v0, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->currentMediaDevices:Ljava/util/List;

    return-object v0
.end method

.method public final getCurrentRoster()Ljava/util/Map;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            ">;"
        }
    .end annotation

    .line 21
    iget-object v0, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->currentRoster:Ljava/util/Map;

    return-object v0
.end method

.method public final getInitialSetUp()Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;
    .locals 1

    .line 14
    iget-object v0, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->initialSetUp:Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;

    return-object v0
.end method

.method public final getLocalTileId()I
    .locals 1

    .line 23
    iget v0, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->localTileId:I

    return v0
.end method

.method public final getLogger()Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;
    .locals 2

    .line 45
    iget-object v0, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->meetingSession:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSession;

    if-nez v0, :cond_0

    const-string v0, "meetingSession"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSession;->getLogger()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-result-object v0

    const-string v1, "null cannot be cast to non-null type cz.acrobits.softphone.chime.controller.logger.MeetingLogger"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;

    return-object v0
.end method

.method public final getMeetingId()J
    .locals 2

    .line 17
    iget-wide v0, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->meetingId:J

    return-wide v0
.end method

.method public final getMeetingTopic()Ljava/lang/String;
    .locals 1

    .line 18
    iget-object v0, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->meetingTopic:Ljava/lang/String;

    return-object v0
.end method

.method public final getSelfAttendeeId()Ljava/lang/String;
    .locals 1

    .line 19
    iget-object v0, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->selfAttendeeId:Ljava/lang/String;

    return-object v0
.end method

.method public final getSessionId()Ljava/lang/String;
    .locals 1

    .line 39
    iget-object v0, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->meetingSession:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSession;

    if-nez v0, :cond_0

    const-string v0, "meetingSession"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSession;->getConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    move-result-object v0

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getMeetingId()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public final getVideoTileStates()Ljava/util/Set;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;",
            ">;"
        }
    .end annotation

    .line 24
    iget-object v0, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->videoTileStates:Ljava/util/Set;

    return-object v0
.end method

.method public final isUsingCameraCaptureSource()Z
    .locals 1

    .line 26
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->isUsingCameraCaptureSource:Z

    return v0
.end method

.method public final setCameraCaptureSource(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;)V
    .locals 1

    const-string v0, "<set-?>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 27
    iput-object p1, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->cameraCaptureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;

    return-void
.end method

.method public final setCurrentMediaDevices(Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
            ">;)V"
        }
    .end annotation

    const-string v0, "<set-?>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 25
    iput-object p1, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->currentMediaDevices:Ljava/util/List;

    return-void
.end method

.method public final setMeetingSession(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSession;)V
    .locals 1

    const-string v0, "meetingSession"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 32
    iput-object p1, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->meetingSession:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSession;

    return-void
.end method

.method public final setSelfAttendeeId(Ljava/lang/String;)V
    .locals 0

    .line 19
    iput-object p1, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->selfAttendeeId:Ljava/lang/String;

    return-void
.end method

.method public final setUsingCameraCaptureSource(Z)V
    .locals 0

    .line 26
    iput-boolean p1, p0, Lcz/acrobits/softphone/chime/model/MeetingModel;->isUsingCameraCaptureSource:Z

    return-void
.end method
