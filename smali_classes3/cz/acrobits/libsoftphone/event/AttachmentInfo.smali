.class public Lcz/acrobits/libsoftphone/event/AttachmentInfo;
.super Ljava/lang/Object;
.source "AttachmentInfo.java"


# instance fields
.field public event:Lcz/acrobits/libsoftphone/event/Event;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public id:J
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public equals(Ljava/lang/Object;)Z
    .locals 7
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    .line 30
    :cond_0
    instance-of v1, p1, Lcz/acrobits/libsoftphone/event/AttachmentInfo;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    .line 31
    :cond_1
    check-cast p1, Lcz/acrobits/libsoftphone/event/AttachmentInfo;

    .line 32
    iget-wide v3, p0, Lcz/acrobits/libsoftphone/event/AttachmentInfo;->id:J

    iget-wide v5, p1, Lcz/acrobits/libsoftphone/event/AttachmentInfo;->id:J

    cmp-long v1, v3, v5

    if-nez v1, :cond_2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/event/AttachmentInfo;->event:Lcz/acrobits/libsoftphone/event/Event;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/Event;->getEventId()J

    move-result-wide v3

    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/AttachmentInfo;->event:Lcz/acrobits/libsoftphone/event/Event;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/Event;->getEventId()J

    move-result-wide v5

    cmp-long p1, v3, v5

    if-nez p1, :cond_2

    goto :goto_0

    :cond_2
    move v0, v2

    :goto_0
    return v0
.end method

.method public hashCode()I
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/Object;

    .line 41
    iget-object v1, p0, Lcz/acrobits/libsoftphone/event/AttachmentInfo;->event:Lcz/acrobits/libsoftphone/event/Event;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/Event;->getEventId()J

    move-result-wide v1

    invoke-static {v1, v2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v1

    const/4 v2, 0x0

    aput-object v1, v0, v2

    iget-wide v1, p0, Lcz/acrobits/libsoftphone/event/AttachmentInfo;->id:J

    invoke-static {v1, v2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v1

    const/4 v2, 0x1

    aput-object v1, v0, v2

    invoke-static {v0}, Ljava/util/Objects;->hash([Ljava/lang/Object;)I

    move-result v0

    return v0
.end method
