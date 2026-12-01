.class public final Lcz/acrobits/softphone/chime/data/ChimeRecording;
.super Ljava/lang/Object;
.source "ChimeRecording.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0011\u0018\u00002\u00020\u0001BG\u0008\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0005\u0012\u0006\u0010\u0007\u001a\u00020\u0008\u0012\u0006\u0010\t\u001a\u00020\n\u0012\u0006\u0010\u000b\u001a\u00020\n\u0012\u0006\u0010\u000c\u001a\u00020\n\u0012\u0006\u0010\r\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u000eR\u0011\u0010\t\u001a\u00020\n\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000f\u0010\u0010R\u0011\u0010\u000c\u001a\u00020\n\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0011\u0010\u0010R\u0011\u0010\u000b\u001a\u00020\n\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0012\u0010\u0010R\u0011\u0010\u0006\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0013\u0010\u0014R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0015\u0010\u0016R\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0017\u0010\u0014R\u0011\u0010\u0007\u001a\u00020\u0008\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0018\u0010\u0019R\u0011\u0010\r\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u001a\u0010\u0014\u00a8\u0006\u001b"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/data/ChimeRecording;",
        "",
        "meetingId",
        "",
        "meetingName",
        "",
        "fileName",
        "state",
        "Lcz/acrobits/softphone/chime/data/RecordingState;",
        "createdAt",
        "Lcz/acrobits/libsoftphone/event/Timestamp;",
        "expiresAt",
        "endedAt",
        "url",
        "(JLjava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/RecordingState;Lcz/acrobits/libsoftphone/event/Timestamp;Lcz/acrobits/libsoftphone/event/Timestamp;Lcz/acrobits/libsoftphone/event/Timestamp;Ljava/lang/String;)V",
        "getCreatedAt",
        "()Lcz/acrobits/libsoftphone/event/Timestamp;",
        "getEndedAt",
        "getExpiresAt",
        "getFileName",
        "()Ljava/lang/String;",
        "getMeetingId",
        "()J",
        "getMeetingName",
        "getState",
        "()Lcz/acrobits/softphone/chime/data/RecordingState;",
        "getUrl",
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
.field private final createdAt:Lcz/acrobits/libsoftphone/event/Timestamp;

.field private final endedAt:Lcz/acrobits/libsoftphone/event/Timestamp;

.field private final expiresAt:Lcz/acrobits/libsoftphone/event/Timestamp;

.field private final fileName:Ljava/lang/String;

.field private final meetingId:J

.field private final meetingName:Ljava/lang/String;

.field private final state:Lcz/acrobits/softphone/chime/data/RecordingState;

.field private final url:Ljava/lang/String;


# direct methods
.method public constructor <init>(JLjava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/RecordingState;Lcz/acrobits/libsoftphone/event/Timestamp;Lcz/acrobits/libsoftphone/event/Timestamp;Lcz/acrobits/libsoftphone/event/Timestamp;Ljava/lang/String;)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "meetingName"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "fileName"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "state"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "createdAt"

    invoke-static {p6, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "expiresAt"

    invoke-static {p7, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "endedAt"

    invoke-static {p8, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "url"

    invoke-static {p9, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 7
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-wide p1, p0, Lcz/acrobits/softphone/chime/data/ChimeRecording;->meetingId:J

    iput-object p3, p0, Lcz/acrobits/softphone/chime/data/ChimeRecording;->meetingName:Ljava/lang/String;

    iput-object p4, p0, Lcz/acrobits/softphone/chime/data/ChimeRecording;->fileName:Ljava/lang/String;

    iput-object p5, p0, Lcz/acrobits/softphone/chime/data/ChimeRecording;->state:Lcz/acrobits/softphone/chime/data/RecordingState;

    iput-object p6, p0, Lcz/acrobits/softphone/chime/data/ChimeRecording;->createdAt:Lcz/acrobits/libsoftphone/event/Timestamp;

    iput-object p7, p0, Lcz/acrobits/softphone/chime/data/ChimeRecording;->expiresAt:Lcz/acrobits/libsoftphone/event/Timestamp;

    iput-object p8, p0, Lcz/acrobits/softphone/chime/data/ChimeRecording;->endedAt:Lcz/acrobits/libsoftphone/event/Timestamp;

    iput-object p9, p0, Lcz/acrobits/softphone/chime/data/ChimeRecording;->url:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public final getCreatedAt()Lcz/acrobits/libsoftphone/event/Timestamp;
    .locals 1

    .line 7
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeRecording;->createdAt:Lcz/acrobits/libsoftphone/event/Timestamp;

    return-object v0
.end method

.method public final getEndedAt()Lcz/acrobits/libsoftphone/event/Timestamp;
    .locals 1

    .line 7
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeRecording;->endedAt:Lcz/acrobits/libsoftphone/event/Timestamp;

    return-object v0
.end method

.method public final getExpiresAt()Lcz/acrobits/libsoftphone/event/Timestamp;
    .locals 1

    .line 7
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeRecording;->expiresAt:Lcz/acrobits/libsoftphone/event/Timestamp;

    return-object v0
.end method

.method public final getFileName()Ljava/lang/String;
    .locals 1

    .line 7
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeRecording;->fileName:Ljava/lang/String;

    return-object v0
.end method

.method public final getMeetingId()J
    .locals 2

    .line 7
    iget-wide v0, p0, Lcz/acrobits/softphone/chime/data/ChimeRecording;->meetingId:J

    return-wide v0
.end method

.method public final getMeetingName()Ljava/lang/String;
    .locals 1

    .line 7
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeRecording;->meetingName:Ljava/lang/String;

    return-object v0
.end method

.method public final getState()Lcz/acrobits/softphone/chime/data/RecordingState;
    .locals 1

    .line 7
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeRecording;->state:Lcz/acrobits/softphone/chime/data/RecordingState;

    return-object v0
.end method

.method public final getUrl()Ljava/lang/String;
    .locals 1

    .line 7
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeRecording;->url:Ljava/lang/String;

    return-object v0
.end method
