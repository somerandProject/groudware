.class public Lcz/acrobits/softphone/call/CallNotifier;
.super Ljava/lang/Object;
.source "CallNotifier.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/CallNotifier$Api23;,
        Lcz/acrobits/softphone/call/CallNotifier$Api30;,
        Lcz/acrobits/softphone/call/CallNotifier$Api28;
    }
.end annotation


# static fields
.field private static final API:Lcz/acrobits/softphone/call/CallNotifier$Api23;

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mNotificationHandler:Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;


# direct methods
.method static bridge synthetic -$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/call/CallNotifier;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 34
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/call/CallNotifier;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/call/CallNotifier;->LOG:Lcz/acrobits/ali/Log;

    .line 38
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/4 v1, 0x0

    const/16 v2, 0x1e

    if-lt v0, v2, :cond_0

    new-instance v0, Lcz/acrobits/softphone/call/CallNotifier$Api30;

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/call/CallNotifier$Api30;-><init>(Lcz/acrobits/softphone/call/CallNotifier$Api30-IA;)V

    goto :goto_0

    .line 39
    :cond_0
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x1c

    if-lt v0, v2, :cond_1

    new-instance v0, Lcz/acrobits/softphone/call/CallNotifier$Api28;

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/call/CallNotifier$Api28;-><init>(Lcz/acrobits/softphone/call/CallNotifier$Api28-IA;)V

    goto :goto_0

    :cond_1
    new-instance v0, Lcz/acrobits/softphone/call/CallNotifier$Api23;

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/call/CallNotifier$Api23;-><init>(Lcz/acrobits/softphone/call/CallNotifier$Api23-IA;)V

    :goto_0
    sput-object v0, Lcz/acrobits/softphone/call/CallNotifier;->API:Lcz/acrobits/softphone/call/CallNotifier$Api23;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;)V
    .locals 0

    .line 236
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 237
    iput-object p1, p0, Lcz/acrobits/softphone/call/CallNotifier;->mNotificationHandler:Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    return-void
.end method


# virtual methods
.method public cancelNotification(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V
    .locals 1

    .line 277
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallNotifier;->mNotificationHandler:Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->cancelNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    return-void
.end method

.method public notifyCallState(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
    .locals 1

    .line 270
    sget-object v0, Lcz/acrobits/softphone/call/CallNotifier;->API:Lcz/acrobits/softphone/call/CallNotifier$Api23;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/call/CallNotifier$Api23;->notifyCallState(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V

    return-void
.end method

.method public notifyMissedCalls([Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 2

    .line 263
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallNotifier;->mNotificationHandler:Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-static {p1}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p1

    invoke-interface {v0, v1, p1}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->showMissedCallsNotification(Landroid/content/Context;Ljava/util/List;)V

    return-void
.end method

.method public onNewCall(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 3

    .line 244
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDirection()I

    move-result v0

    const/4 v1, 0x1

    if-eq v0, v1, :cond_1

    const/4 p1, 0x2

    if-eq v0, p1, :cond_0

    goto :goto_0

    .line 247
    :cond_0
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/softphone/call/CallActivity;->startCallActivity(Landroid/content/Context;)V

    goto :goto_0

    .line 251
    :cond_1
    iget-object v0, p1, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    const-string v2, "notifyUser"

    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0, v1}, Lcz/acrobits/util/Types;->toBool(Ljava/lang/Object;Z)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 252
    sget-object v0, Lcz/acrobits/softphone/call/CallNotifier;->API:Lcz/acrobits/softphone/call/CallNotifier$Api23;

    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v1

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/call/CallNotifier$Api23;->onNewIncomingCall(Landroid/content/Context;Lcz/acrobits/libsoftphone/event/CallEvent;)V

    :cond_2
    :goto_0
    return-void
.end method
