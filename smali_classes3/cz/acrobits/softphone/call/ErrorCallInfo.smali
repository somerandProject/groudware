.class public Lcz/acrobits/softphone/call/ErrorCallInfo;
.super Ljava/lang/Object;
.source "ErrorCallInfo.java"


# instance fields
.field private final mCallEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

.field private final mDesiredMedia:Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;


# direct methods
.method public constructor <init>(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 0

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 27
    iput-object p1, p0, Lcz/acrobits/softphone/call/ErrorCallInfo;->mCallEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 28
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getDesiredMedia(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/call/ErrorCallInfo;->mDesiredMedia:Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;

    return-void
.end method


# virtual methods
.method public get()Lcz/acrobits/libsoftphone/event/CallEvent;
    .locals 4

    .line 38
    new-instance v0, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;-><init>()V

    .line 39
    iget-object v1, p0, Lcz/acrobits/softphone/call/ErrorCallInfo;->mCallEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->setStream(Lcz/acrobits/libsoftphone/event/EventStream;)V

    .line 40
    iget-object v1, p0, Lcz/acrobits/softphone/call/ErrorCallInfo;->mCallEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDirection()I

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->setDirection(I)V

    .line 41
    iget-object v1, p0, Lcz/acrobits/softphone/call/ErrorCallInfo;->mCallEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

    const-string v2, "gui"

    invoke-virtual {v1, v2}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    .line 42
    new-instance v1, Lcz/acrobits/libsoftphone/data/DialActionSet;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/data/DialActionSet;-><init>()V

    .line 43
    iget-object v2, p0, Lcz/acrobits/softphone/call/ErrorCallInfo;->mDesiredMedia:Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;

    iget-boolean v2, v2, Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;->outgoingVideoEnabled:Z

    if-eqz v2, :cond_0

    .line 44
    sget-object v2, Lcz/acrobits/libsoftphone/data/DialAction;->VIDEO_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    goto :goto_0

    .line 45
    :cond_0
    sget-object v2, Lcz/acrobits/libsoftphone/data/DialAction;->VOICE_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    :goto_0
    const-string v3, ""

    .line 43
    invoke-virtual {v1, v3, v2}, Lcz/acrobits/libsoftphone/data/DialActionSet;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 46
    iget-object v2, v0, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/data/DialActionSet;->asJson()Lcz/acrobits/ali/Json$Dict;

    move-result-object v1

    const-string v3, "dialAction"

    invoke-virtual {v2, v3, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Lcz/acrobits/ali/Json;

    const/4 v1, 0x0

    .line 47
    :goto_1
    iget-object v2, p0, Lcz/acrobits/softphone/call/ErrorCallInfo;->mCallEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUserCount()I

    move-result v2

    if-ge v1, v2, :cond_1

    .line 48
    iget-object v2, p0, Lcz/acrobits/softphone/call/ErrorCallInfo;->mCallEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v2, v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser(I)Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/RemoteUser;->copyAsNew()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/event/CallEvent;->addRemoteUser(Lcz/acrobits/libsoftphone/event/RemoteUser;)V

    add-int/lit8 v1, v1, 0x1

    goto :goto_1

    :cond_1
    return-object v0
.end method
