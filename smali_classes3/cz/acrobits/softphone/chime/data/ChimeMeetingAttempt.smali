.class public final Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;
.super Ljava/lang/Object;
.source "ChimeMeetingAttempt.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0008\u0018\u00002\u00020\u0001B\u001f\u0008\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u00a2\u0006\u0002\u0010\u0008R\u0011\u0010\u0006\u001a\u00020\u0007\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\t\u0010\nR\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000b\u0010\u000cR\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\r\u0010\u000e\u00a8\u0006\u000f"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;",
        "",
        "meetingId",
        "",
        "meetingName",
        "",
        "createdAt",
        "Lcz/acrobits/libsoftphone/event/Timestamp;",
        "(JLjava/lang/String;Lcz/acrobits/libsoftphone/event/Timestamp;)V",
        "getCreatedAt",
        "()Lcz/acrobits/libsoftphone/event/Timestamp;",
        "getMeetingId",
        "()J",
        "getMeetingName",
        "()Ljava/lang/String;",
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

.field private final meetingId:J

.field private final meetingName:Ljava/lang/String;


# direct methods
.method public constructor <init>(JLjava/lang/String;Lcz/acrobits/libsoftphone/event/Timestamp;)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "meetingName"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "createdAt"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 7
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-wide p1, p0, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;->meetingId:J

    iput-object p3, p0, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;->meetingName:Ljava/lang/String;

    iput-object p4, p0, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;->createdAt:Lcz/acrobits/libsoftphone/event/Timestamp;

    return-void
.end method


# virtual methods
.method public final getCreatedAt()Lcz/acrobits/libsoftphone/event/Timestamp;
    .locals 1

    .line 7
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;->createdAt:Lcz/acrobits/libsoftphone/event/Timestamp;

    return-object v0
.end method

.method public final getMeetingId()J
    .locals 2

    .line 7
    iget-wide v0, p0, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;->meetingId:J

    return-wide v0
.end method

.method public final getMeetingName()Ljava/lang/String;
    .locals 1

    .line 7
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;->meetingName:Ljava/lang/String;

    return-object v0
.end method
