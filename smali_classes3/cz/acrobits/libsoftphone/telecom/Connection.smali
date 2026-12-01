.class public Lcz/acrobits/libsoftphone/telecom/Connection;
.super Landroid/telecom/Connection;
.source "Connection.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/telecom/Connection$AudioStateListener;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mAudioListener:Lcz/acrobits/libsoftphone/telecom/Connection$AudioStateListener;

.field private mCallEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

.field private mIsDestroyed:Z

.field private mIsOnHold:Z


# direct methods
.method public static synthetic $r8$lambda$aSSkfl3eR70jOyDGSn9mewXrO4o(Lcz/acrobits/libsoftphone/telecom/Connection;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/telecom/Connection;->native_onDisconnect()V

    return-void
.end method

.method public static synthetic $r8$lambda$fVRapC2Kjr6c3eDvvEF7TxrKyMs(Lcz/acrobits/libsoftphone/telecom/Connection;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/telecom/Connection;->native_onReject()V

    return-void
.end method

.method public static synthetic $r8$lambda$rTSUgs-rBIF3ty9HybpUHy79BwU(Lcz/acrobits/libsoftphone/telecom/Connection;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/telecom/Connection;->native_onAnswer()V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 1

    .line 37
    const-class v0, Lcz/acrobits/libsoftphone/telecom/Connection;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/telecom/TelecomLog;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/telecom/Connection;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/event/CallEvent;ZLcz/acrobits/libsoftphone/telecom/Connection$AudioStateListener;)V
    .locals 3

    .line 47
    invoke-direct {p0}, Landroid/telecom/Connection;-><init>()V

    const/4 v0, 0x0

    .line 41
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/telecom/Connection;->mIsDestroyed:Z

    .line 48
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/Connection;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Creating connection for event: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 49
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/telecom/Connection;->setCallEvent(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    .line 50
    iput-object p3, p0, Lcz/acrobits/libsoftphone/telecom/Connection;->mAudioListener:Lcz/acrobits/libsoftphone/telecom/Connection$AudioStateListener;

    const/16 p1, 0x3042

    .line 55
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/telecom/Connection;->setConnectionCapabilities(I)V

    .line 57
    sget p1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 p3, 0x1a

    if-lt p1, p3, :cond_0

    if-eqz p2, :cond_0

    const/16 p1, 0x80

    .line 59
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/telecom/Connection;->setConnectionProperties(I)V

    :cond_0
    return-void
.end method

.method private doDestroy()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 327
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/telecom/Connection;->mIsDestroyed:Z

    if-eqz v0, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x1

    .line 329
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/telecom/Connection;->mIsDestroyed:Z

    .line 330
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/Connection;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Destroying connection"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 331
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/Connection;->destroy()V

    return-void
.end method

.method private doSetActive()V
    .locals 2

    .line 289
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/Connection;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "setting active"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 290
    invoke-super {p0}, Landroid/telecom/Connection;->setActive()V

    return-void
.end method

.method private native native_onAnswer()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private native native_onDisconnect()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private native native_onHold()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private native native_onReject()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private native native_onShowIncomingCallUi()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private native native_onUnhold()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public enterInAnsweredMode()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 268
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/telecom/Connection;->doSetActive()V

    .line 269
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/Connection$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/telecom/Connection$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/telecom/Connection;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public enterInCallMode()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const/4 v0, 0x1

    .line 280
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/telecom/Connection;->notifyHoldSupported(Z)V

    .line 281
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/telecom/Connection;->doSetActive()V

    .line 282
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/Connection$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/telecom/Connection$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/telecom/Connection;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method protected getCallEvent()Lcz/acrobits/libsoftphone/event/CallEvent;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 68
    iget-object v0, p0, Lcz/acrobits/libsoftphone/telecom/Connection;->mCallEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

    return-object v0
.end method

.method getConnectionAudioRoute()Lcz/acrobits/libsoftphone/data/AudioRoute;
    .locals 2

    .line 106
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/Connection;->getCallAudioState()Landroid/telecom/CallAudioState;

    move-result-object v0

    if-nez v0, :cond_0

    .line 109
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/Connection;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Call audio state is null, returning dummy value!"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 110
    sget-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Unselected:Lcz/acrobits/libsoftphone/data/AudioRoute;

    return-object v0

    .line 112
    :cond_0
    invoke-virtual {v0}, Landroid/telecom/CallAudioState;->getRoute()I

    move-result v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/data/AudioRoute;->fromAudioStateValue(I)Lcz/acrobits/libsoftphone/data/AudioRoute;

    move-result-object v0

    return-object v0
.end method

.method public synthetic lambda$enterInAnsweredMode$0$cz-acrobits-libsoftphone-telecom-Connection()V
    .locals 1

    const/4 v0, 0x1

    .line 269
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/telecom/Connection;->setAudioModeIsVoip(Z)V

    return-void
.end method

.method public synthetic lambda$enterInCallMode$1$cz-acrobits-libsoftphone-telecom-Connection()V
    .locals 1

    const/4 v0, 0x1

    .line 282
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/telecom/Connection;->setAudioModeIsVoip(Z)V

    return-void
.end method

.method public notifyHoldSupported(Z)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 252
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/Connection;->getConnectionCapabilities()I

    move-result v0

    if-eqz p1, :cond_0

    or-int/lit8 p1, v0, 0x1

    .line 255
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/telecom/Connection;->setConnectionCapabilities(I)V

    goto :goto_0

    :cond_0
    and-int/lit8 p1, v0, -0x2

    .line 257
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/telecom/Connection;->setConnectionCapabilities(I)V

    :goto_0
    return-void
.end method

.method public onAnswer()V
    .locals 2

    .line 157
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/Connection;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "onAnswer"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 158
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/telecom/Connection;->native_onShowIncomingCallUi()V

    .line 159
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/Connection$$ExternalSyntheticLambda4;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/telecom/Connection$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/libsoftphone/telecom/Connection;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public onAnswer(I)V
    .locals 3

    .line 147
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/Connection;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "onAnswer: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/telecom/ConnectionUtil;->formatVideoProfileState(I)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 149
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v0, Lcz/acrobits/libsoftphone/telecom/Connection$$ExternalSyntheticLambda4;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/telecom/Connection$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/libsoftphone/telecom/Connection;)V

    invoke-virtual {p1, v0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public onCallAudioStateChanged(Landroid/telecom/CallAudioState;)V
    .locals 3

    .line 217
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/Connection;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "onCallAudioStateChanged: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 218
    iget-object v0, p0, Lcz/acrobits/libsoftphone/telecom/Connection;->mAudioListener:Lcz/acrobits/libsoftphone/telecom/Connection$AudioStateListener;

    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/telecom/Connection$AudioStateListener;->onCallAudioStateChanged(Landroid/telecom/CallAudioState;)V

    return-void
.end method

.method public onDisconnect()V
    .locals 2

    .line 167
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/Connection;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "onDisconnect"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 168
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/Connection$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/telecom/Connection$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/libsoftphone/telecom/Connection;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public onHold()V
    .locals 2

    .line 199
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/Connection;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "onHold"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 200
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/telecom/Connection;->native_onHold()V

    return-void
.end method

.method public onPlayDtmfTone(C)V
    .locals 0

    .line 235
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Audio;->dtmfOn(C)V

    return-void
.end method

.method public onReject()V
    .locals 2

    .line 176
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/Connection;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "onReject"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 177
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/Connection$$ExternalSyntheticLambda3;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/telecom/Connection$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/libsoftphone/telecom/Connection;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public onSeparate()V
    .locals 2

    .line 298
    iget-object v0, p0, Lcz/acrobits/libsoftphone/telecom/Connection;->mCallEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

    const/4 v1, 0x0

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->split(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    return-void
.end method

.method public onShowIncomingCallUi()V
    .locals 2

    .line 226
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/Connection;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "onShowIncomingCallUi"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 227
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/telecom/Connection;->native_onShowIncomingCallUi()V

    return-void
.end method

.method public onSilence()V
    .locals 1

    .line 305
    iget-object v0, p0, Lcz/acrobits/libsoftphone/telecom/Connection;->mCallEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->ignoreIncoming(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    return-void
.end method

.method public onStateChanged(I)V
    .locals 3

    .line 186
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/Connection;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "onStateChanged: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/telecom/ConnectionUtil;->formatConnectionState(I)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    const/4 v0, 0x5

    if-ne p1, v0, :cond_0

    const/4 p1, 0x1

    .line 189
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/telecom/Connection;->mIsOnHold:Z

    goto :goto_0

    :cond_0
    const/4 v0, 0x4

    if-ne p1, v0, :cond_1

    const/4 p1, 0x0

    .line 191
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/telecom/Connection;->mIsOnHold:Z

    :cond_1
    :goto_0
    return-void
.end method

.method public onStopDtmfTone()V
    .locals 0

    .line 243
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Audio;->dtmfOff()V

    return-void
.end method

.method public onUnhold()V
    .locals 2

    .line 208
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/Connection;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "onUnhold"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 209
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/telecom/Connection;->native_onUnhold()V

    return-void
.end method

.method setAudioRoute(Lcz/acrobits/libsoftphone/data/AudioRoute;)V
    .locals 3

    .line 120
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/Connection;->getConnectionAudioRoute()Lcz/acrobits/libsoftphone/data/AudioRoute;

    move-result-object v0

    if-ne p1, v0, :cond_0

    .line 122
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/Connection;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Connection audio route is already set to: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 131
    :cond_0
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/telecom/Connection;->mIsOnHold:Z

    if-eqz v0, :cond_1

    .line 133
    sget-object p1, Lcz/acrobits/libsoftphone/telecom/Connection;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Connection cannot set audio route in hold state!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 137
    :cond_1
    invoke-static {p1}, Lcz/acrobits/libsoftphone/data/AudioRoute;->toAudioStateValue(Lcz/acrobits/libsoftphone/data/AudioRoute;)I

    move-result p1

    .line 138
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/Connection;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Setting audio route to: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUtil;->formatCallAudioStateRoute(I)Ljava/lang/CharSequence;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 139
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/telecom/Connection;->setAudioRoute(I)V

    return-void
.end method

.method protected setCallEvent(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 4
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 76
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/Connection;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Setting call event: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 77
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 81
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getDisplayName()Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x1

    .line 80
    invoke-virtual {p0, v1, v2}, Lcz/acrobits/libsoftphone/telecom/Connection;->setCallerDisplayName(Ljava/lang/String;I)V

    .line 84
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    const-string v0, ""

    .line 90
    :cond_0
    invoke-static {v0}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v0

    .line 89
    invoke-virtual {p0, v0, v2}, Lcz/acrobits/libsoftphone/telecom/Connection;->setAddress(Landroid/net/Uri;I)V

    .line 94
    :cond_1
    new-instance v0, Landroid/telecom/StatusHints;

    .line 95
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountHint()Ljava/lang/String;

    move-result-object v1

    .line 96
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v2

    sget v3, Lcz/acrobits/libsoftphone/R$drawable;->ic_call_24px:I

    invoke-static {v2, v3}, Landroid/graphics/drawable/Icon;->createWithResource(Landroid/content/Context;I)Landroid/graphics/drawable/Icon;

    move-result-object v2

    const/4 v3, 0x0

    invoke-direct {v0, v1, v2, v3}, Landroid/telecom/StatusHints;-><init>(Ljava/lang/CharSequence;Landroid/graphics/drawable/Icon;Landroid/os/Bundle;)V

    .line 94
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/telecom/Connection;->setStatusHints(Landroid/telecom/StatusHints;)V

    .line 99
    iput-object p1, p0, Lcz/acrobits/libsoftphone/telecom/Connection;->mCallEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

    return-void
.end method
