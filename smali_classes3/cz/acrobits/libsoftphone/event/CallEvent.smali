.class public final Lcz/acrobits/libsoftphone/event/CallEvent;
.super Lcz/acrobits/libsoftphone/event/Event;
.source "CallEvent.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/event/CallEvent$Attributes;,
        Lcz/acrobits/libsoftphone/event/CallEvent$Result;,
        Lcz/acrobits/libsoftphone/event/CallEvent$Type;
    }
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 231
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/event/Event;-><init>()V

    .line 232
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->construct()V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/event/RemoteUser;)V
    .locals 0

    .line 244
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;-><init>()V

    .line 245
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->addRemoteUser(Lcz/acrobits/libsoftphone/event/RemoteUser;)V

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    .line 261
    new-instance v0, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-direct {v0, p2}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/StreamParty;->toRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object p2

    invoke-direct {p0, p2}, Lcz/acrobits/libsoftphone/event/CallEvent;-><init>(Lcz/acrobits/libsoftphone/event/RemoteUser;)V

    .line 262
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->setAccount(Ljava/lang/String;)V

    return-void
.end method

.method private constructor <init>(Ljava/lang/Void;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 275
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/event/Event;-><init>()V

    return-void
.end method

.method private native construct()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private native updateRecordingFilePath(Ljava/lang/String;Z)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public getAccountHint()Ljava/lang/String;
    .locals 7

    .line 449
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountName()Ljava/lang/String;

    move-result-object v0

    const-string v1, ""

    if-nez v0, :cond_0

    return-object v1

    .line 453
    :cond_0
    sget-object v2, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v2, v2, Lcz/acrobits/libsoftphone/Preferences;->showAccountTitleForActiveCalls:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/String;

    const/4 v3, -0x1

    invoke-virtual {v2}, Ljava/lang/String;->hashCode()I

    move-result v4

    const v5, -0x54506df1

    const/4 v6, 0x1

    if-eq v4, v5, :cond_3

    const v5, 0x2dddaf

    if-eq v4, v5, :cond_2

    const v5, 0x63dca8c

    if-eq v4, v5, :cond_1

    goto :goto_0

    :cond_1
    const-string v4, "never"

    invoke-virtual {v2, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_4

    const/4 v3, 0x2

    goto :goto_0

    :cond_2
    const-string v4, "auto"

    invoke-virtual {v2, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_4

    const/4 v3, 0x0

    goto :goto_0

    :cond_3
    const-string v4, "always"

    invoke-virtual {v2, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_4

    move v3, v6

    :cond_4
    :goto_0
    if-eqz v3, :cond_6

    if-eq v3, v6, :cond_5

    return-object v1

    :cond_5
    return-object v0

    .line 455
    :cond_6
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getEnabledAccounts()[Ljava/lang/String;

    move-result-object v2

    array-length v2, v2

    if-le v2, v6, :cond_7

    goto :goto_1

    :cond_7
    move-object v0, v1

    :goto_1
    return-object v0
.end method

.method public getDuration()D
    .locals 3

    const-string v0, "callDuration"

    .line 336
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const-wide/16 v1, 0x0

    if-nez v0, :cond_0

    return-wide v1

    .line 341
    :cond_0
    :try_start_0
    invoke-static {v0}, Ljava/lang/Double;->valueOf(Ljava/lang/String;)Ljava/lang/Double;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Double;->doubleValue()D

    move-result-wide v0
    :try_end_0
    .catch Ljava/lang/NumberFormatException; {:try_start_0 .. :try_end_0} :catch_0

    return-wide v0

    :catch_0
    return-wide v1
.end method

.method public getForwardedToParty()Lcz/acrobits/libsoftphone/event/StreamParty;
    .locals 3

    .line 543
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->wasForwarded()Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    :cond_0
    const-string v0, "forwardedTo"

    .line 546
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 547
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-eqz v2, :cond_1

    return-object v1

    .line 550
    :cond_1
    new-instance v1, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-direct {v1, v0}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>(Ljava/lang/String;)V

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountName()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcz/acrobits/libsoftphone/event/StreamParty;->match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v0

    return-object v0
.end method

.method public getRecording()Ljava/io/File;
    .locals 1

    const-string v0, "recording"

    .line 382
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getFileAttribute(Ljava/lang/String;)Ljava/io/File;

    move-result-object v0

    return-object v0
.end method

.method public getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;
    .locals 1

    const/4 v0, 0x0

    .line 370
    invoke-super {p0, v0}, Lcz/acrobits/libsoftphone/event/Event;->getRemoteUser(I)Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v0

    return-object v0
.end method

.method public native getResult()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public getTimeEstablished()Lcz/acrobits/libsoftphone/event/Timestamp;
    .locals 1

    .line 293
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTimeDelivered()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v0

    return-object v0
.end method

.method public getTransferredToParty()Lcz/acrobits/libsoftphone/event/StreamParty;
    .locals 3

    .line 521
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->wasTransferred()Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    :cond_0
    const-string v0, "xfr"

    .line 524
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 525
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-eqz v2, :cond_1

    return-object v1

    .line 528
    :cond_1
    new-instance v1, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-direct {v1, v0}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>(Ljava/lang/String;)V

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountName()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcz/acrobits/libsoftphone/event/StreamParty;->match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v0

    return-object v0
.end method

.method public native getType()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public hasRecording()Z
    .locals 1

    const-string v0, "recording"

    .line 394
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public hasRecordingProtected()Z
    .locals 1

    .line 406
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->hasRecording()Z

    move-result v0

    if-eqz v0, :cond_0

    const-string v0, "recordingProtected"

    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isSameAs(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 5

    const/4 v0, 0x0

    if-nez p1, :cond_0

    return v0

    .line 506
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v1

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v3

    cmp-long p1, v1, v3

    if-nez p1, :cond_1

    const/4 v0, 0x1

    :cond_1
    return v0
.end method

.method public native removeRecording()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public setDuration(D)V
    .locals 0

    .line 358
    invoke-static {p1, p2}, Ljava/lang/String;->valueOf(D)Ljava/lang/String;

    move-result-object p1

    const-string p2, "callDuration"

    invoke-virtual {p0, p2, p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public setRecordingProtected(Z)V
    .locals 1

    const-string v0, "recordingProtected"

    if-eqz p1, :cond_0

    .line 415
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->hasRecording()Z

    move-result p1

    if-eqz p1, :cond_1

    const-string p1, ""

    .line 416
    invoke-virtual {p0, v0, p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    .line 420
    :cond_0
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->removeAttribute(Ljava/lang/String;)V

    :cond_1
    :goto_0
    return-void
.end method

.method public native setResult(I)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public setTimeEstablished(Lcz/acrobits/libsoftphone/event/Timestamp;)V
    .locals 1

    .line 306
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->setTimeDelivered(Lcz/acrobits/libsoftphone/event/Timestamp;)V

    return-void
.end method

.method public setVideoEnabled(ZZ)V
    .locals 3

    const-string v0, "1"

    const-string v1, "0"

    if-eqz p1, :cond_0

    move-object p1, v0

    goto :goto_0

    :cond_0
    move-object p1, v1

    :goto_0
    const-string v2, "incomingVideo"

    .line 482
    invoke-virtual {p0, v2, p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    if-eqz p2, :cond_1

    goto :goto_1

    :cond_1
    move-object v0, v1

    :goto_1
    const-string p1, "outgoingVideo"

    .line 483
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public updateRecordingFilePath(Ljava/lang/String;)V
    .locals 3

    .line 433
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    const/4 v1, 0x1

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getExpandableRecordingPath(Z)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    const/4 v2, 0x0

    if-nez v0, :cond_1

    .line 434
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    invoke-interface {v0, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getExpandableRecordingPath(Z)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    move v1, v2

    .line 436
    :cond_1
    :goto_0
    invoke-direct {p0, p1, v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->updateRecordingFilePath(Ljava/lang/String;Z)V

    return-void
.end method

.method public wasForwarded()Z
    .locals 2

    .line 535
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getResult()I

    move-result v0

    const/16 v1, 0x100

    and-int/2addr v0, v1

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public wasTransferred()Z
    .locals 2

    .line 513
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getResult()I

    move-result v0

    const/16 v1, 0x800

    and-int/2addr v0, v1

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
