.class public Lcz/acrobits/libsoftphone/event/Event;
.super Lcz/acrobits/ali/Pointer;
.source "Event.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/event/Event$Attributes;,
        Lcz/acrobits/libsoftphone/event/Event$Direction;,
        Lcz/acrobits/libsoftphone/event/Event$Transients;
    }
.end annotation


# instance fields
.field public final transients:Lcz/acrobits/ali/Json$Dict;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method protected constructor <init>()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 116
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    .line 105
    new-instance v0, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {v0}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/Event;->transients:Lcz/acrobits/ali/Json$Dict;

    return-void
.end method

.method public static native saveAll()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public native addAttachment(Lcz/acrobits/libsoftphone/event/EventAttachment;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native addRemoteUser(Lcz/acrobits/libsoftphone/event/RemoteUser;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/ali/Pointer$ReadOnlyException;
        }
    .end annotation
.end method

.method public native clearRemoteUsers()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native copyAsNew()Lcz/acrobits/libsoftphone/event/Event;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native deleteRemoteUser(I)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getAccountId()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public getAccountName()Ljava/lang/String;
    .locals 1

    const-string v0, "accountName"

    .line 333
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/Event;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public native getAttachment(J)Lcz/acrobits/libsoftphone/event/EventAttachment;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getAttachmentCount()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getAttribute(Ljava/lang/String;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public getDate()Ljava/util/Date;
    .locals 1

    .line 289
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/Event;->getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/Timestamp;->toDate()Ljava/util/Date;

    move-result-object v0

    return-object v0
.end method

.method public native getDirection()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getEventId()J
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getFileAttribute(Ljava/lang/String;)Ljava/io/File;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getRemoteUser(I)Lcz/acrobits/libsoftphone/event/RemoteUser;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getRemoteUserCount()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getSender()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getStorageStatus()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getStream()Lcz/acrobits/libsoftphone/event/EventStream;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getStreamKey()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public hasAttachment(J)Z
    .locals 4

    const/4 v0, 0x0

    move v1, v0

    .line 465
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/Event;->getAttachmentCount()I

    move-result v2

    if-ge v1, v2, :cond_1

    .line 467
    invoke-virtual {p0, v1}, Lcz/acrobits/libsoftphone/event/Event;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getId()J

    move-result-wide v2

    cmp-long v2, v2, p1

    if-nez v2, :cond_0

    const/4 p1, 0x1

    return p1

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_1
    return v0
.end method

.method public hasAttribute(Ljava/lang/String;)Z
    .locals 0

    .line 366
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/event/Event;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public isBeingRemoved()Z
    .locals 2

    .line 194
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/Event;->getStorageStatus()I

    move-result v0

    const/4 v1, 0x4

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isDirty()Z
    .locals 2

    .line 170
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/Event;->getStorageStatus()I

    move-result v0

    const/4 v1, 0x2

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isNew()Z
    .locals 1

    .line 146
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/Event;->getStorageStatus()I

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isRemoved()Z
    .locals 2

    .line 182
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/Event;->getStorageStatus()I

    move-result v0

    const/4 v1, 0x3

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isStored()Z
    .locals 2

    .line 158
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/Event;->getStorageStatus()I

    move-result v0

    const/4 v1, 0x1

    if-ne v0, v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    return v1
.end method

.method public removeAttachment(J)V
    .locals 0

    .line 477
    invoke-static {p0, p1, p2}, Lcz/acrobits/libsoftphone/Instance$Events;->remove(Lcz/acrobits/libsoftphone/event/Event;J)V

    return-void
.end method

.method public native removeAttachmentAt(I)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public removeAttribute(Ljava/lang/String;)V
    .locals 1

    const/4 v0, 0x0

    .line 389
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/libsoftphone/event/Event;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public native save()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setAccount(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setAttribute(Ljava/lang/String;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setDirection(I)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setSender(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setStream(Lcz/acrobits/libsoftphone/event/EventStream;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setTimestamp(Lcz/acrobits/libsoftphone/event/Timestamp;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
