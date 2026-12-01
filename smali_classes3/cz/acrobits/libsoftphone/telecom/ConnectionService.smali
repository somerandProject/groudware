.class public abstract Lcz/acrobits/libsoftphone/telecom/ConnectionService;
.super Landroid/telecom/ConnectionService;
.source "ConnectionService.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/telecom/Connection$AudioStateListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;,
        Lcz/acrobits/libsoftphone/telecom/ConnectionService$AudioStateCallback;
    }
.end annotation


# static fields
.field public static final EXTRA_CALL_EVENT_ID:Ljava/lang/String; = "call_event_id"

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final TRANSIENT_CALL_ANNOUNCED:Ljava/lang/String; = "call_announced"

.field public static final TRANSIENT_CALL_PLACED_FROM_OUTSIDE:Ljava/lang/String; = "call_placed_from_outside"

.field private static sInstance:Lcz/acrobits/libsoftphone/telecom/ConnectionService; = null

.field private static sInstanceState:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State; = null

.field private static final sTelecomTimeout:I = 0x7d0

.field private static final sTelecomTimeoutMessage:Ljava/lang/Runnable;


# instance fields
.field private final mAudioStateCallbacks:Ljava/util/HashSet;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashSet<",
            "Lcz/acrobits/libsoftphone/telecom/ConnectionService$AudioStateCallback;",
            ">;"
        }
    .end annotation
.end field

.field private mPreviouslyHadFocus:Z


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 68
    const-class v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/telecom/TelecomLog;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    .line 71
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->Idle:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    sput-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sInstanceState:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    .line 73
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/libsoftphone/telecom/ConnectionService$$ExternalSyntheticLambda1;

    sput-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sTelecomTimeoutMessage:Ljava/lang/Runnable;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 43
    invoke-direct {p0}, Landroid/telecom/ConnectionService;-><init>()V

    .line 99
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->mAudioStateCallbacks:Ljava/util/HashSet;

    return-void
.end method

.method private static canReportCall(Ljava/lang/String;)Z
    .locals 3

    .line 562
    invoke-virtual {p0}, Ljava/lang/String;->hashCode()I

    const-string v0, "bestEffort"

    invoke-virtual {p0, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    const/4 v0, 0x1

    if-nez p0, :cond_0

    return v0

    .line 566
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getInstance()Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    move-result-object p0

    if-eqz p0, :cond_1

    .line 568
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->hasMaximumSelfManagedConnections()Z

    move-result p0

    goto :goto_0

    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getState()Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    move-result-object p0

    sget-object v1, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->Idle:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    if-eq p0, v1, :cond_2

    move p0, v0

    goto :goto_0

    :cond_2
    const/4 p0, 0x0

    :goto_0
    if-eqz p0, :cond_3

    .line 571
    sget-object v1, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "Self managed mode can report only 1 call at a time."

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    :cond_3
    xor-int/2addr p0, v0

    return p0
.end method

.method public static extractSomeWaitingCall()Lj$/util/Optional;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 710
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->Trying:Lcz/acrobits/libsoftphone/data/Call$State;

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->Ringing:Lcz/acrobits/libsoftphone/data/Call$State;

    sget-object v2, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingTrying:Lcz/acrobits/libsoftphone/data/Call$State;

    sget-object v3, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingRinging:Lcz/acrobits/libsoftphone/data/Call$State;

    invoke-static {v0, v1, v2, v3}, Ljava/util/EnumSet;->of(Ljava/lang/Enum;Ljava/lang/Enum;Ljava/lang/Enum;Ljava/lang/Enum;)Ljava/util/EnumSet;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCallByState(Ljava/util/EnumSet;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method

.method public static extractWaitingCall(J)Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J)",
            "Lj$/util/Optional<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 703
    new-instance v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$$ExternalSyntheticLambda4;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/libsoftphone/telecom/ConnectionService$$ExternalSyntheticLambda4;-><init>(J)V

    invoke-static {v0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCall(Lj$/util/function/Predicate;)Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method private extractWaitingCall(Landroid/telecom/ConnectionRequest;)Lj$/util/Optional;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/telecom/ConnectionRequest;",
            ")",
            "Lj$/util/Optional<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 673
    invoke-virtual {p1}, Landroid/telecom/ConnectionRequest;->getExtras()Landroid/os/Bundle;

    move-result-object v0

    if-nez v0, :cond_0

    .line 674
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p1

    return-object p1

    .line 676
    :cond_0
    invoke-virtual {p1}, Landroid/telecom/ConnectionRequest;->getExtras()Landroid/os/Bundle;

    move-result-object p1

    const-string v0, "call_event_id"

    const-wide/16 v1, -0x1

    invoke-virtual {p1, v0, v1, v2}, Landroid/os/Bundle;->getLong(Ljava/lang/String;J)J

    move-result-wide v3

    cmp-long p1, v3, v1

    if-nez p1, :cond_1

    .line 678
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p1

    return-object p1

    .line 682
    :cond_1
    invoke-static {v3, v4}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->extractWaitingCall(J)Lj$/util/Optional;

    move-result-object p1

    .line 683
    invoke-virtual {p1}, Lj$/util/Optional;->isPresent()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 685
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "CallEvent found by id."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return-object p1

    .line 689
    :cond_2
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->extractSomeWaitingCall()Lj$/util/Optional;

    move-result-object p1

    .line 690
    invoke-virtual {p1}, Lj$/util/Optional;->isPresent()Z

    move-result v0

    if-eqz v0, :cond_3

    .line 692
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "CallEvent found by random change."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return-object p1

    .line 696
    :cond_3
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getCurrentIncomingCallEvent()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p1

    invoke-static {p1}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p1

    return-object p1
.end method

.method public static getInstance()Lcz/acrobits/libsoftphone/telecom/ConnectionService;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 390
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sInstance:Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    return-object v0
.end method

.method public static getState()Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 109
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sInstanceState:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    return-object v0
.end method

.method public static hasInstance()Z
    .locals 5
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 399
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v2, v1, [Ljava/lang/Object;

    sget-object v3, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sInstance:Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    const/4 v4, 0x0

    if-eqz v3, :cond_0

    move v3, v1

    goto :goto_0

    :cond_0
    move v3, v4

    :goto_0
    invoke-static {v3}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v3

    aput-object v3, v2, v4

    const-string v3, "hasInstance: %s"

    invoke-virtual {v0, v3, v2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 400
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sInstance:Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    if-eqz v0, :cond_1

    goto :goto_1

    :cond_1
    move v1, v4

    :goto_1
    return v1
.end method

.method private static isCreating(Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;)Z
    .locals 1

    .line 153
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->CreatingIncomingConnection:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    if-eq p0, v0, :cond_1

    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->CreatingOutgoingConnection:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    if-ne p0, v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 p0, 0x1

    :goto_1
    return p0
.end method

.method static synthetic lambda$extractWaitingCall$3(JLcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 2

    .line 703
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v0

    cmp-long p0, v0, p0

    if-nez p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method static synthetic lambda$onCreateOutgoingConnectionFailed$1(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 1

    const-string v0, "ConnectionService outgoing connection create failed"

    .line 228
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->hangup(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z

    return-void
.end method

.method static synthetic lambda$static$0()V
    .locals 2

    .line 75
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Telecom subsystem did not bind in time."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 76
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->Error:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->updateState(Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;)V

    return-void
.end method

.method private onConnectionCreated(Lcz/acrobits/libsoftphone/telecom/Connection;)V
    .locals 2

    .line 300
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Connection created"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 301
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->printRecordAudioAppOp()V

    .line 302
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->onNewConnection(Lcz/acrobits/libsoftphone/telecom/Connection;)V

    return-void
.end method

.method private native onNewConnection(Lcz/acrobits/libsoftphone/telecom/Connection;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private static native onStateChanged(Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private static printRecordAudioAppOp()V
    .locals 4

    .line 309
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getInstance()Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    move-result-object v0

    if-nez v0, :cond_0

    .line 312
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Context is null, cannot check app op"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return-void

    :cond_0
    const-string v1, "android:record_audio"

    .line 316
    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil;->checkOpNoThrow(Landroid/content/Context;Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    move-result-object v0

    .line 317
    sget-object v1, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object v0, v2, v3

    const-string v0, "AppOp RECORD_AUDIO=%s"

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public static reportCall(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 9
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 585
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v2, v1, [Ljava/lang/Object;

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v3

    invoke-static {v3, v4}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v3

    const/4 v4, 0x0

    aput-object v3, v2, v4

    const-string v3, "Asked to report call %s"

    invoke-virtual {v0, v3, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 587
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->getCompatibleRemoteUserUri(Lcz/acrobits/libsoftphone/event/RemoteUser;)Landroid/net/Uri;

    move-result-object v2

    if-nez v2, :cond_0

    return-void

    .line 591
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->getInstance()Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    move-result-object v3

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->start()Z

    .line 593
    invoke-static {v2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->isEmergencyNumber(Landroid/net/Uri;)Z

    move-result v3

    if-eqz v3, :cond_1

    const-string p0, "Emergency call detected, abort call reporting to telecom subsystem."

    .line 595
    invoke-virtual {v0, p0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 599
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->shouldReportCall()Z

    move-result v3

    if-nez v3, :cond_2

    return-void

    .line 602
    :cond_2
    iget-object v3, p0, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    const-string v5, "call_placed_from_outside"

    invoke-virtual {v3, v5}, Lcz/acrobits/ali/Json$Dict;->containsKey(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_3

    const-string p0, "Event created from ConnectionService, no need to announce it."

    .line 604
    invoke-virtual {v0, p0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return-void

    .line 608
    :cond_3
    iget-object v3, p0, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    const-string v5, "call_announced"

    invoke-virtual {v3, v5}, Lcz/acrobits/ali/Json$Dict;->containsKey(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_4

    const-string p0, "Event already announced!"

    .line 610
    invoke-virtual {v0, p0}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    return-void

    .line 614
    :cond_4
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v3

    .line 616
    invoke-static {v3}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->findApplicablePhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object v6

    sget-object v7, Lcz/acrobits/libsoftphone/telecom/ConnectionService$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/libsoftphone/telecom/ConnectionService$$ExternalSyntheticLambda3;

    invoke-virtual {v6, v7}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object v6

    .line 617
    invoke-virtual {v6}, Lj$/util/Optional;->isPresent()Z

    move-result v7

    if-nez v7, :cond_5

    new-array p0, v1, [Ljava/lang/Object;

    .line 619
    sget-object v1, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/Preferences;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 620
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    aput-object v1, p0, v4

    const-string v1, "Can\'t announce call, AccountHandle for integration mode %s not found!"

    .line 619
    invoke-virtual {v0, v1, p0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void

    .line 624
    :cond_5
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDirection()I

    move-result v4

    if-ne v4, v1, :cond_6

    .line 625
    invoke-virtual {v6}, Lj$/util/Optional;->get()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Landroid/telecom/PhoneAccountHandle;

    invoke-static {v3, v4}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->canAddIncomingCallWithHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z

    move-result v4

    if-eqz v4, :cond_7

    .line 626
    :cond_6
    invoke-virtual {v6}, Lj$/util/Optional;->get()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Landroid/telecom/PhoneAccountHandle;

    invoke-static {v3, v4}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->canPlaceCallWithHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z

    move-result v3

    if-nez v3, :cond_8

    :cond_7
    const-string p0, "Can\'t announce call without required permissions."

    .line 628
    invoke-virtual {v0, p0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return-void

    .line 633
    :cond_8
    iget-object v3, p0, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    invoke-virtual {v3, v5, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Z)Lcz/acrobits/ali/Json;

    .line 634
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->save()V

    .line 636
    new-instance v3, Landroid/os/Bundle;

    invoke-direct {v3}, Landroid/os/Bundle;-><init>()V

    .line 637
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getTelecomManager()Landroid/telecom/TelecomManager;

    move-result-object v4

    const-string v5, "Reporting call."

    .line 639
    invoke-virtual {v0, v5}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 641
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sInstanceState:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    sget-object v5, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->Idle:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    if-ne v0, v5, :cond_9

    .line 646
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->ReportingCall:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->updateState(Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;)V

    .line 649
    :cond_9
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDirection()I

    move-result v0

    const-string v5, "call_event_id"

    if-ne v0, v1, :cond_a

    .line 651
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v0

    invoke-virtual {v3, v5, v0, v1}, Landroid/os/Bundle;->putLong(Ljava/lang/String;J)V

    const-string p0, "android.telecom.extra.INCOMING_CALL_ADDRESS"

    .line 652
    invoke-virtual {v3, p0, v2}, Landroid/os/Bundle;->putParcelable(Ljava/lang/String;Landroid/os/Parcelable;)V

    .line 653
    invoke-virtual {v6}, Lj$/util/Optional;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Landroid/telecom/PhoneAccountHandle;

    invoke-virtual {v4, p0, v3}, Landroid/telecom/TelecomManager;->addNewIncomingCall(Landroid/telecom/PhoneAccountHandle;Landroid/os/Bundle;)V

    goto :goto_0

    .line 660
    :cond_a
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    .line 661
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v7

    invoke-virtual {v0, v5, v7, v8}, Landroid/os/Bundle;->putLong(Ljava/lang/String;J)V

    const-string p0, "android.telecom.extra.OUTGOING_CALL_EXTRAS"

    .line 662
    invoke-virtual {v3, p0, v0}, Landroid/os/Bundle;->putBundle(Ljava/lang/String;Landroid/os/Bundle;)V

    .line 663
    invoke-virtual {v6}, Lj$/util/Optional;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Landroid/os/Parcelable;

    const-string v0, "android.telecom.extra.PHONE_ACCOUNT_HANDLE"

    invoke-virtual {v3, v0, p0}, Landroid/os/Bundle;->putParcelable(Ljava/lang/String;Landroid/os/Parcelable;)V

    .line 665
    invoke-virtual {v4, v2, v3}, Landroid/telecom/TelecomManager;->placeCall(Landroid/net/Uri;Landroid/os/Bundle;)V

    :goto_0
    return-void
.end method

.method public static shouldReportCall()Z
    .locals 2

    .line 554
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/OEMUtil;->considerCISupportNow()I

    move-result v0

    const/4 v1, 0x1

    if-eq v0, v1, :cond_0

    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 555
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->canReportCall(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    return v1
.end method

.method public static telecomShouldManageAudio()Z
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 162
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sInstanceState:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    sget-object v1, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->Idle:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    if-eq v0, v1, :cond_0

    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sInstanceState:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    sget-object v1, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->Error:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    if-eq v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private static updateState(Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;)V
    .locals 8

    .line 116
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x2

    new-array v2, v1, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p0, v2, v3

    sget-object v4, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sInstanceState:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    const/4 v5, 0x1

    aput-object v4, v2, v5

    const-string v4, "Updating state to %s, current state: %s"

    invoke-virtual {v0, v4, v2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 118
    sget-object v2, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sInstanceState:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    invoke-static {v2}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->isCreating(Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;)Z

    move-result v2

    if-nez v2, :cond_0

    sget-object v2, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->Established:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    if-ne p0, v2, :cond_0

    new-array v1, v1, [Ljava/lang/Object;

    aput-object p0, v1, v3

    .line 120
    sget-object p0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sInstanceState:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    aput-object p0, v1, v5

    const-string p0, "Ignoring state change to %s, current state: %s"

    invoke-virtual {v0, p0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void

    .line 123
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->hasInstance()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getInstance()Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    move-result-object v2

    iget-boolean v2, v2, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->mPreviouslyHadFocus:Z

    if-eqz v2, :cond_1

    move v2, v5

    goto :goto_0

    :cond_1
    move v2, v3

    .line 124
    :goto_0
    sput-object p0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sInstanceState:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    .line 125
    sget-object v4, Lcz/acrobits/libsoftphone/telecom/ConnectionService$1;->$SwitchMap$cz$acrobits$libsoftphone$telecom$ConnectionService$State:[I

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->ordinal()I

    move-result v6

    aget v4, v4, v6

    if-eq v4, v5, :cond_3

    if-eq v4, v1, :cond_2

    const/4 v1, 0x3

    if-eq v4, v1, :cond_2

    const/4 v1, 0x4

    if-eq v4, v1, :cond_2

    goto :goto_1

    .line 136
    :cond_2
    sget-object v1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    sget-object v4, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sTelecomTimeoutMessage:Ljava/lang/Runnable;

    invoke-virtual {v1, v4}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    goto :goto_1

    .line 128
    :cond_3
    sget-object v1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    sget-object v4, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sTelecomTimeoutMessage:Ljava/lang/Runnable;

    invoke-virtual {v1, v4}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 129
    sget-object v1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    const-wide/16 v6, 0x7d0

    invoke-virtual {v1, v4, v6, v7}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    :goto_1
    new-array v1, v5, [Ljava/lang/Object;

    .line 139
    sget-object v4, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sInstanceState:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    aput-object v4, v1, v3

    const-string v3, "State changed to %s"

    invoke-virtual {v0, v3, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 140
    invoke-static {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->onStateChanged(Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;)V

    .line 141
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->printRecordAudioAppOp()V

    if-eqz v2, :cond_4

    .line 142
    invoke-static {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->isCreating(Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;)Z

    move-result p0

    if-eqz p0, :cond_4

    const-string p0, "ConnectionService is creating a call, but we already had focus. "

    .line 144
    invoke-virtual {v0, p0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 145
    sget-object p0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->Established:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    invoke-static {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->updateState(Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;)V

    :cond_4
    return-void
.end method


# virtual methods
.method public connectionForCall(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/telecom/Connection;
    .locals 5
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 481
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v0

    .line 482
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getAllConnections()Ljava/util/Collection;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Landroid/telecom/Connection;

    .line 484
    check-cast v2, Lcz/acrobits/libsoftphone/telecom/Connection;

    .line 485
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/telecom/Connection;->getCallEvent()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v3

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v3

    cmp-long v3, v3, v0

    if-nez v3, :cond_0

    return-object v2

    :cond_1
    const/4 p1, 0x0

    return-object p1
.end method

.method public getAllConferencesArray()[Lcz/acrobits/libsoftphone/telecom/Conference;
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 543
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getInstance()Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    move-result-object v0

    if-nez v0, :cond_0

    const/4 v0, 0x0

    new-array v0, v0, [Lcz/acrobits/libsoftphone/telecom/Conference;

    return-object v0

    .line 546
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getAllConferences()Ljava/util/Collection;

    move-result-object v0

    .line 547
    invoke-interface {v0}, Ljava/util/Collection;->size()I

    move-result v1

    new-array v1, v1, [Lcz/acrobits/libsoftphone/telecom/Conference;

    invoke-interface {v0, v1}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/telecom/Conference;

    return-object v0
.end method

.method public getAllConnectionsArray()[Lcz/acrobits/libsoftphone/telecom/Connection;
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 468
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getInstance()Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    move-result-object v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    new-array v0, v1, [Lcz/acrobits/libsoftphone/telecom/Connection;

    return-object v0

    .line 471
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getAllConnections()Ljava/util/Collection;

    move-result-object v0

    new-array v1, v1, [Lcz/acrobits/libsoftphone/telecom/Connection;

    .line 472
    invoke-interface {v0, v1}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/telecom/Connection;

    return-object v0
.end method

.method public getCallAudioState()Landroid/telecom/CallAudioState;
    .locals 2

    .line 436
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getAllConnectionsArray()[Lcz/acrobits/libsoftphone/telecom/Connection;

    move-result-object v0

    .line 437
    array-length v1, v0

    if-nez v1, :cond_0

    const/4 v0, 0x0

    return-object v0

    :cond_0
    const/4 v1, 0x0

    .line 440
    aget-object v0, v0, v1

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/telecom/Connection;->getCallAudioState()Landroid/telecom/CallAudioState;

    move-result-object v0

    return-object v0
.end method

.method public getConnectionCount()I
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 497
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getAllConnections()Ljava/util/Collection;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Collection;->size()I

    move-result v0

    return v0
.end method

.method public getCurrentAudioRoute()Lcz/acrobits/libsoftphone/data/AudioRoute;
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 425
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getAllConnectionsArray()[Lcz/acrobits/libsoftphone/telecom/Connection;

    move-result-object v0

    .line 426
    array-length v1, v0

    if-nez v1, :cond_0

    .line 427
    sget-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Unselected:Lcz/acrobits/libsoftphone/data/AudioRoute;

    return-object v0

    :cond_0
    const/4 v1, 0x0

    .line 429
    aget-object v0, v0, v1

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/telecom/Connection;->getConnectionAudioRoute()Lcz/acrobits/libsoftphone/data/AudioRoute;

    move-result-object v0

    return-object v0
.end method

.method public getEventStream(Lcz/acrobits/libsoftphone/event/StreamParty;)Lcz/acrobits/libsoftphone/event/EventStream;
    .locals 1

    .line 348
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->useLegacyStream:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 349
    invoke-static {}, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->legacyCallHistoryStreamKey()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/libsoftphone/event/EventStream;->load(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p1

    return-object p1

    :cond_0
    const/4 v0, 0x1

    .line 351
    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getSingle(Lcz/acrobits/libsoftphone/event/StreamParty;Z)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p1

    return-object p1
.end method

.method public hasAnyConnection()Z
    .locals 1

    .line 526
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getConnectionCount()I

    move-result v0

    if-lez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public hasMaximumSelfManagedConnections()Z
    .locals 2

    .line 533
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    const-string v1, "bestEffort"

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 534
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->hasAnyConnection()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public synthetic lambda$onCreateConnectionComplete$2$cz-acrobits-libsoftphone-telecom-ConnectionService(Landroid/telecom/Connection;)V
    .locals 0

    .line 519
    check-cast p1, Lcz/acrobits/libsoftphone/telecom/Connection;

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->onConnectionCreated(Lcz/acrobits/libsoftphone/telecom/Connection;)V

    return-void
.end method

.method public onCallAudioStateChanged(Landroid/telecom/CallAudioState;)V
    .locals 2

    .line 739
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->printRecordAudioAppOp()V

    .line 740
    iget-object v0, p0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->mAudioStateCallbacks:Ljava/util/HashSet;

    invoke-virtual {v0}, Ljava/util/HashSet;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 742
    sget-object p1, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "No audio state callbacks registered!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 746
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->mAudioStateCallbacks:Ljava/util/HashSet;

    invoke-virtual {v0}, Ljava/util/HashSet;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/telecom/ConnectionService$AudioStateCallback;

    .line 747
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/telecom/ConnectionService$AudioStateCallback;->onCallAudioStateChanged(Landroid/telecom/CallAudioState;)V

    goto :goto_0

    :cond_1
    return-void
.end method

.method public onConference(Landroid/telecom/Connection;Landroid/telecom/Connection;)V
    .locals 1

    .line 408
    check-cast p1, Lcz/acrobits/libsoftphone/telecom/Connection;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/telecom/Connection;->getCallEvent()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p1

    .line 409
    check-cast p2, Lcz/acrobits/libsoftphone/telecom/Connection;

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/telecom/Connection;->getCallEvent()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p2

    .line 410
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->get(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object p1

    .line 411
    invoke-static {p2}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->get(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object p2

    .line 412
    invoke-virtual {p1, p2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    :cond_0
    const-string v0, "newConf"

    .line 414
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->generate(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 415
    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->moveCalls(Ljava/lang/String;Ljava/lang/String;)V

    .line 416
    invoke-static {p2, v0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->moveCalls(Ljava/lang/String;Ljava/lang/String;)V

    .line 417
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->setActive(Ljava/lang/String;)Z

    return-void
.end method

.method public onConnectionServiceFocusGained()V
    .locals 5

    .line 325
    invoke-super {p0}, Landroid/telecom/ConnectionService;->onConnectionServiceFocusGained()V

    .line 326
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v2, v1, [Ljava/lang/Object;

    iget-boolean v3, p0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->mPreviouslyHadFocus:Z

    if-eqz v3, :cond_0

    const-string v3, "yes"

    goto :goto_0

    :cond_0
    const-string v3, "no"

    :goto_0
    const/4 v4, 0x0

    aput-object v3, v2, v4

    const-string v3, "ConnectionService gained focus, previously had focus: %s"

    invoke-virtual {v0, v3, v2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 327
    iput-boolean v1, p0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->mPreviouslyHadFocus:Z

    .line 328
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->hasAnyConnection()Z

    move-result v1

    if-eqz v1, :cond_1

    const-string v1, "ConnectionService has connections, updating state to established"

    .line 330
    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 331
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->Established:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->updateState(Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;)V

    :cond_1
    return-void
.end method

.method public onConnectionServiceFocusLost()V
    .locals 4

    .line 340
    invoke-super {p0}, Landroid/telecom/ConnectionService;->onConnectionServiceFocusLost()V

    .line 341
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    iget-boolean v2, p0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->mPreviouslyHadFocus:Z

    if-eqz v2, :cond_0

    const-string v2, "yes"

    goto :goto_0

    :cond_0
    const-string v2, "no"

    :goto_0
    const/4 v3, 0x0

    aput-object v2, v1, v3

    const-string v2, "ConnectionService lost focus, previously had focus: %s"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public onCreate()V
    .locals 2

    .line 365
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "ConnectionService created"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 366
    sput-object p0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sInstance:Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    return-void
.end method

.method public onCreateConnectionComplete(Landroid/telecom/Connection;)V
    .locals 4

    .line 513
    instance-of v0, p1, Lcz/acrobits/libsoftphone/telecom/Connection;

    if-nez v0, :cond_0

    .line 515
    sget-object p1, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Connection is not an instance of Connection!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    return-void

    .line 519
    :cond_0
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/ConnectionService$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/telecom/ConnectionService$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/telecom/ConnectionService;Landroid/telecom/Connection;)V

    const-wide/16 v2, 0x64

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method public bridge synthetic onCreateIncomingConnection(Landroid/telecom/PhoneAccountHandle;Landroid/telecom/ConnectionRequest;)Landroid/telecom/Connection;
    .locals 0

    .line 41
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->onCreateIncomingConnection(Landroid/telecom/PhoneAccountHandle;Landroid/telecom/ConnectionRequest;)Lcz/acrobits/libsoftphone/telecom/Connection;

    move-result-object p1

    return-object p1
.end method

.method public onCreateIncomingConnection(Landroid/telecom/PhoneAccountHandle;Landroid/telecom/ConnectionRequest;)Lcz/acrobits/libsoftphone/telecom/Connection;
    .locals 5

    .line 170
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Requested to create incoming connection"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 173
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->getInstance()Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    move-result-object v1

    sget-object v2, Lj$/time/temporal/ChronoUnit;->SECONDS:Lj$/time/temporal/ChronoUnit;

    const-wide/16 v3, 0xa

    invoke-static {v3, v4, v2}, Lj$/time/Duration;->of(JLj$/time/temporal/TemporalUnit;)Lj$/time/Duration;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->allowFor(Lj$/time/Duration;)V

    .line 174
    invoke-direct {p0, p2}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->extractWaitingCall(Landroid/telecom/ConnectionRequest;)Lj$/util/Optional;

    move-result-object p2

    .line 175
    invoke-virtual {p2}, Lj$/util/Optional;->isPresent()Z

    move-result v1

    const/4 v2, 0x0

    if-nez v1, :cond_0

    const-string p1, "No call event found to extract"

    .line 177
    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return-object v2

    .line 181
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->hasMaximumSelfManagedConnections()Z

    move-result v1

    if-eqz v1, :cond_1

    const-string p1, "Self managed mode can report only 1 call at a time."

    .line 183
    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return-object v2

    .line 186
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getConnectionCount()I

    move-result v1

    if-nez v1, :cond_2

    const-string v1, "No connection exists yet"

    .line 188
    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 190
    sget-object v1, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->CreatingIncomingConnection:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->updateState(Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;)V

    .line 193
    :cond_2
    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->isSelfManaged(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z

    move-result p1

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    if-eqz p1, :cond_3

    const-string v3, "yes"

    goto :goto_0

    :cond_3
    const-string v3, "no"

    :goto_0
    aput-object v3, v1, v2

    const-string v2, "Creating incoming connection, self managed: %s"

    .line 194
    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 196
    new-instance v0, Lcz/acrobits/libsoftphone/telecom/Connection;

    invoke-virtual {p2}, Lj$/util/Optional;->get()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-direct {v0, p2, p1, p0}, Lcz/acrobits/libsoftphone/telecom/Connection;-><init>(Lcz/acrobits/libsoftphone/event/CallEvent;ZLcz/acrobits/libsoftphone/telecom/Connection$AudioStateListener;)V

    return-object v0
.end method

.method public onCreateIncomingConnectionFailed(Landroid/telecom/PhoneAccountHandle;Landroid/telecom/ConnectionRequest;)V
    .locals 1

    .line 204
    sget-object p1, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Create incoming connection failed."

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 205
    invoke-direct {p0, p2}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->extractWaitingCall(Landroid/telecom/ConnectionRequest;)Lj$/util/Optional;

    move-result-object p2

    .line 206
    invoke-virtual {p2}, Lj$/util/Optional;->isPresent()Z

    move-result v0

    if-eqz v0, :cond_0

    const-string v0, "Rejecting incoming call"

    .line 208
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 209
    invoke-virtual {p2}, Lj$/util/Optional;->get()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/libsoftphone/event/CallEvent;

    const-string v0, "ConnectionService incoming connection create failed"

    invoke-static {p2, v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->rejectIncomingHere(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z

    .line 212
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getConnectionCount()I

    move-result p2

    if-nez p2, :cond_1

    const-string p2, "No connection exists yet, updating state to error"

    .line 215
    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 216
    sget-object p1, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->Error:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->updateState(Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;)V

    .line 218
    :cond_1
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    sget-object p2, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sTelecomTimeoutMessage:Ljava/lang/Runnable;

    invoke-virtual {p1, p2}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    return-void
.end method

.method public bridge synthetic onCreateOutgoingConnection(Landroid/telecom/PhoneAccountHandle;Landroid/telecom/ConnectionRequest;)Landroid/telecom/Connection;
    .locals 0

    .line 41
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->onCreateOutgoingConnection(Landroid/telecom/PhoneAccountHandle;Landroid/telecom/ConnectionRequest;)Lcz/acrobits/libsoftphone/telecom/Connection;

    move-result-object p1

    return-object p1
.end method

.method public onCreateOutgoingConnection(Landroid/telecom/PhoneAccountHandle;Landroid/telecom/ConnectionRequest;)Lcz/acrobits/libsoftphone/telecom/Connection;
    .locals 7

    .line 243
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Requested to create outgoing connection"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 246
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->getInstance()Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    move-result-object v1

    sget-object v2, Lj$/time/temporal/ChronoUnit;->SECONDS:Lj$/time/temporal/ChronoUnit;

    const-wide/16 v3, 0xa

    invoke-static {v3, v4, v2}, Lj$/time/Duration;->of(JLj$/time/temporal/TemporalUnit;)Lj$/time/Duration;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->allowFor(Lj$/time/Duration;)V

    .line 247
    invoke-direct {p0, p2}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->extractWaitingCall(Landroid/telecom/ConnectionRequest;)Lj$/util/Optional;

    move-result-object v1

    const/4 v2, 0x0

    invoke-virtual {v1, v2}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 248
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->hasMaximumSelfManagedConnections()Z

    move-result v3

    if-eqz v3, :cond_0

    const-string p1, "Self managed mode can report only 1 call at a time."

    .line 250
    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return-object v2

    :cond_0
    const/4 v3, 0x0

    const/4 v4, 0x1

    if-nez v1, :cond_3

    const-string v1, "Waiting outgoing call not found."

    .line 255
    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 256
    invoke-virtual {p2}, Landroid/telecom/ConnectionRequest;->getAddress()Landroid/net/Uri;

    move-result-object v1

    if-nez v1, :cond_1

    const-string p1, "Cannot place call to null address"

    .line 258
    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return-object v2

    .line 261
    :cond_1
    invoke-virtual {p2}, Landroid/telecom/ConnectionRequest;->getAddress()Landroid/net/Uri;

    move-result-object p2

    invoke-virtual {p2}, Landroid/net/Uri;->getSchemeSpecificPart()Ljava/lang/String;

    move-result-object p2

    .line 263
    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->isSelfManaged(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z

    move-result v1

    if-eqz v1, :cond_2

    return-object v2

    .line 265
    :cond_2
    new-instance v1, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;-><init>()V

    const/4 v5, 0x2

    .line 267
    invoke-virtual {v1, v5}, Lcz/acrobits/libsoftphone/event/CallEvent;->setDirection(I)V

    const-string v5, "gui"

    const-string v6, "system"

    .line 268
    invoke-virtual {v1, v5, v6}, Lcz/acrobits/libsoftphone/event/CallEvent;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    .line 269
    new-instance v5, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-direct {v5}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>()V

    .line 270
    invoke-virtual {v5, p2}, Lcz/acrobits/libsoftphone/event/StreamParty;->setCurrentTransportUri(Ljava/lang/String;)V

    .line 271
    invoke-virtual {v5, p2}, Lcz/acrobits/libsoftphone/event/StreamParty;->match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 272
    invoke-virtual {p0, v5}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getEventStream(Lcz/acrobits/libsoftphone/event/StreamParty;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p2

    invoke-virtual {v1, p2}, Lcz/acrobits/libsoftphone/event/CallEvent;->setStream(Lcz/acrobits/libsoftphone/event/EventStream;)V

    .line 273
    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/event/StreamParty;->toRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object p2

    invoke-virtual {v1, p2}, Lcz/acrobits/libsoftphone/event/CallEvent;->addRemoteUser(Lcz/acrobits/libsoftphone/event/RemoteUser;)V

    .line 274
    iget-object p2, v1, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    const-string v5, "call_placed_from_outside"

    invoke-virtual {p2, v5, v4}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Z)Lcz/acrobits/ali/Json;

    const-string p2, "Placing new call."

    .line 275
    invoke-virtual {v0, p2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 276
    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Events;->post(Lcz/acrobits/libsoftphone/event/Event;)I

    move-result p2

    if-eqz p2, :cond_3

    new-array p1, v4, [Ljava/lang/Object;

    .line 279
    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    aput-object p2, p1, v3

    const-string p2, "New call failed with code %d."

    invoke-virtual {v0, p2, p1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return-object v2

    .line 283
    :cond_3
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getConnectionCount()I

    move-result p2

    if-nez p2, :cond_4

    const-string p2, "No connection exists yet"

    .line 285
    invoke-virtual {v0, p2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 287
    sget-object p2, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->CreatingIncomingConnection:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    invoke-static {p2}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->updateState(Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;)V

    .line 290
    :cond_4
    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->isSelfManaged(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z

    move-result p1

    new-array p2, v4, [Ljava/lang/Object;

    if-eqz p1, :cond_5

    const-string v2, "yes"

    goto :goto_0

    :cond_5
    const-string v2, "no"

    :goto_0
    aput-object v2, p2, v3

    const-string v2, "Creating outgoing connection, self managed: %s"

    .line 291
    invoke-virtual {v0, v2, p2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 293
    new-instance p2, Lcz/acrobits/libsoftphone/telecom/Connection;

    invoke-direct {p2, v1, p1, p0}, Lcz/acrobits/libsoftphone/telecom/Connection;-><init>(Lcz/acrobits/libsoftphone/event/CallEvent;ZLcz/acrobits/libsoftphone/telecom/Connection$AudioStateListener;)V

    return-object p2
.end method

.method public onCreateOutgoingConnectionFailed(Landroid/telecom/PhoneAccountHandle;Landroid/telecom/ConnectionRequest;)V
    .locals 1

    .line 226
    sget-object p1, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Create outgoing connection failed."

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 227
    invoke-direct {p0, p2}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->extractWaitingCall(Landroid/telecom/ConnectionRequest;)Lj$/util/Optional;

    move-result-object p1

    sget-object p2, Lcz/acrobits/libsoftphone/telecom/ConnectionService$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/libsoftphone/telecom/ConnectionService$$ExternalSyntheticLambda2;

    .line 228
    invoke-virtual {p1, p2}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    .line 230
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getConnectionCount()I

    move-result p1

    if-nez p1, :cond_0

    .line 233
    sget-object p1, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->Error:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->updateState(Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;)V

    .line 235
    :cond_0
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    sget-object p2, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sTelecomTimeoutMessage:Ljava/lang/Runnable;

    invoke-virtual {p1, p2}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    return-void
.end method

.method public onDestroy()V
    .locals 2

    .line 374
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "ConnectionService destroyed"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 375
    invoke-super {p0}, Landroid/telecom/ConnectionService;->onDestroy()V

    .line 376
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sInstance:Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    if-ne v0, p0, :cond_0

    const/4 v0, 0x0

    .line 378
    sput-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sInstance:Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    .line 379
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->sInstanceState:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    sget-object v1, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->Error:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    if-eq v0, v1, :cond_0

    .line 380
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->Idle:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->updateState(Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;)V

    :cond_0
    return-void
.end method

.method public registerAudioStateCallback(Lcz/acrobits/libsoftphone/telecom/ConnectionService$AudioStateCallback;)V
    .locals 3

    .line 722
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Registering audio state callback "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 723
    iget-object v0, p0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->mAudioStateCallbacks:Ljava/util/HashSet;

    invoke-virtual {v0, p1}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public setRoute(Lcz/acrobits/libsoftphone/data/AudioRoute;)V
    .locals 3

    .line 448
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getAllConnectionsArray()[Lcz/acrobits/libsoftphone/telecom/Connection;

    move-result-object v0

    .line 449
    array-length v1, v0

    if-nez v1, :cond_0

    .line 451
    sget-object p1, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "No connection available, cannot set audio route!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 454
    :cond_0
    array-length v1, v0

    const/4 v2, 0x1

    if-le v1, v2, :cond_1

    .line 456
    sget-object v1, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "More than one connection available, setting audio route for the first one only!"

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :cond_1
    const/4 v1, 0x0

    .line 459
    aget-object v0, v0, v1

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/telecom/Connection;->setAudioRoute(Lcz/acrobits/libsoftphone/data/AudioRoute;)V

    return-void
.end method

.method public unregisterAudioStateCallback(Lcz/acrobits/libsoftphone/telecom/ConnectionService$AudioStateCallback;)V
    .locals 3

    .line 730
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Unregistering audio state callback "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 731
    iget-object v0, p0, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->mAudioStateCallbacks:Ljava/util/HashSet;

    invoke-virtual {v0, p1}, Ljava/util/HashSet;->remove(Ljava/lang/Object;)Z

    return-void
.end method
