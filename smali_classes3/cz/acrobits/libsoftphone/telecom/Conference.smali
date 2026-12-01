.class public Lcz/acrobits/libsoftphone/telecom/Conference;
.super Landroid/telecom/Conference;
.source "Conference.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mConferenceId:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 23
    const-class v0, Lcz/acrobits/libsoftphone/telecom/Conference;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/telecom/TelecomLog;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/telecom/Conference;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/telecom/PhoneAccountHandle;Ljava/lang/String;)V
    .locals 0

    .line 31
    invoke-direct {p0, p1}, Landroid/telecom/Conference;-><init>(Landroid/telecom/PhoneAccountHandle;)V

    .line 32
    iput-object p2, p0, Lcz/acrobits/libsoftphone/telecom/Conference;->mConferenceId:Ljava/lang/String;

    const/16 p1, 0x30c3

    .line 40
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/telecom/Conference;->setConnectionCapabilities(I)V

    return-void
.end method

.method private getConnectionAt(I)Lcz/acrobits/libsoftphone/telecom/Connection;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 155
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/Conference;->getConnections()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    if-gt v0, p1, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 157
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/Conference;->getConnections()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/telecom/Connection;

    return-object p1
.end method

.method private getConnectionCount()I
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 165
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/Conference;->getConnections()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    return v0
.end method

.method private getFirstConnection()Lcz/acrobits/libsoftphone/telecom/Connection;
    .locals 1

    const/4 v0, 0x0

    .line 146
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/telecom/Conference;->getConnectionAt(I)Lcz/acrobits/libsoftphone/telecom/Connection;

    move-result-object v0

    return-object v0
.end method

.method private native native_onCallAudioStateChanged(Landroid/telecom/CallAudioState;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public getConferenceId()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 173
    iget-object v0, p0, Lcz/acrobits/libsoftphone/telecom/Conference;->mConferenceId:Ljava/lang/String;

    return-object v0
.end method

.method public onCallAudioStateChanged(Landroid/telecom/CallAudioState;)V
    .locals 0

    .line 131
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/telecom/Conference;->native_onCallAudioStateChanged(Landroid/telecom/CallAudioState;)V

    return-void
.end method

.method public onConnectionAdded(Landroid/telecom/Connection;)V
    .locals 0

    .line 139
    invoke-super {p0, p1}, Landroid/telecom/Conference;->onConnectionAdded(Landroid/telecom/Connection;)V

    return-void
.end method

.method public onDisconnect()V
    .locals 2

    .line 49
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/Conference;->getConnections()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/telecom/Connection;

    .line 51
    invoke-virtual {v1}, Landroid/telecom/Connection;->onDisconnect()V

    goto :goto_0

    .line 53
    :cond_0
    new-instance v0, Landroid/telecom/DisconnectCause;

    const/4 v1, 0x2

    invoke-direct {v0, v1}, Landroid/telecom/DisconnectCause;-><init>(I)V

    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/telecom/Conference;->setDisconnected(Landroid/telecom/DisconnectCause;)V

    .line 54
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/Conference;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Telecom Conference disconnect"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 55
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/Conference;->destroy()V

    return-void
.end method

.method public onHold()V
    .locals 5

    .line 87
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getActive()Ljava/lang/String;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/telecom/Conference;->mConferenceId:Ljava/lang/String;

    invoke-static {v0, v1}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    .line 88
    move-object v1, v0

    check-cast v1, Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->setActive(Ljava/lang/String;)Z

    goto :goto_1

    .line 90
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/telecom/Conference;->mConferenceId:Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_1

    aget-object v3, v0, v2

    const/4 v4, 0x1

    .line 91
    invoke-static {v3, v4}, Lcz/acrobits/libsoftphone/Instance$Calls;->setHeld(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 92
    :cond_1
    :goto_1
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/Conference;->setOnHold()V

    return-void
.end method

.method public onMerge(Landroid/telecom/Connection;)V
    .locals 2

    .line 72
    check-cast p1, Lcz/acrobits/libsoftphone/telecom/Connection;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/telecom/Connection;->getCallEvent()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p1

    .line 73
    iget-object v0, p0, Lcz/acrobits/libsoftphone/telecom/Conference;->mConferenceId:Ljava/lang/String;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->get(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    :cond_0
    const-string v0, "newConf"

    .line 76
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->generate(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 77
    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->move(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z

    .line 78
    iget-object p1, p0, Lcz/acrobits/libsoftphone/telecom/Conference;->mConferenceId:Ljava/lang/String;

    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->moveCalls(Ljava/lang/String;Ljava/lang/String;)V

    .line 79
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->setActive(Ljava/lang/String;)Z

    return-void
.end method

.method public onPlayDtmfTone(C)V
    .locals 1

    .line 110
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/telecom/Conference;->getFirstConnection()Lcz/acrobits/libsoftphone/telecom/Connection;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 112
    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/telecom/Connection;->onPlayDtmfTone(C)V

    :cond_0
    return-void
.end method

.method public onSeparate(Landroid/telecom/Connection;)V
    .locals 1

    .line 63
    check-cast p1, Lcz/acrobits/libsoftphone/telecom/Connection;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/telecom/Connection;->getCallEvent()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p1

    const/4 v0, 0x0

    .line 64
    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->split(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    return-void
.end method

.method public onStopDtmfTone()V
    .locals 1

    .line 120
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/telecom/Conference;->getFirstConnection()Lcz/acrobits/libsoftphone/telecom/Connection;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 122
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/telecom/Connection;->onStopDtmfTone()V

    :cond_0
    return-void
.end method

.method public onUnhold()V
    .locals 1

    .line 100
    iget-object v0, p0, Lcz/acrobits/libsoftphone/telecom/Conference;->mConferenceId:Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->setActive(Ljava/lang/String;)Z

    .line 101
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/Conference;->setActive()V

    return-void
.end method
