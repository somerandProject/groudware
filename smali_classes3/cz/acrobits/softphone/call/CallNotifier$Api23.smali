.class Lcz/acrobits/softphone/call/CallNotifier$Api23;
.super Ljava/lang/Object;
.source "CallNotifier.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/CallNotifier;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "Api23"
.end annotation


# static fields
.field static final synthetic $assertionsDisabled:Z


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 42
    const-class v0, Lcz/acrobits/softphone/call/CallNotifier;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 42
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/softphone/call/CallNotifier$Api23-IA;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/call/CallNotifier$Api23;-><init>()V

    return-void
.end method


# virtual methods
.method protected isAppInBackground()Z
    .locals 1

    .line 115
    invoke-static {}, Lcz/acrobits/softphone/util/Utils;->isAppInBackground()Z

    move-result v0

    return v0
.end method

.method public notifyCallState(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
    .locals 3

    .line 65
    const-class v0, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    .line 66
    sget-object v1, Lcz/acrobits/softphone/call/CallNotifier$1;->$SwitchMap$cz$acrobits$libsoftphone$data$Call$State:[I

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/data/Call$State;->ordinal()I

    move-result v2

    aget v1, v1, v2

    const/4 v2, 0x1

    if-eq v1, v2, :cond_3

    const/4 v2, 0x2

    if-eq v1, v2, :cond_2

    const/4 v2, 0x3

    if-eq v1, v2, :cond_1

    .line 86
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/data/Call$State;->isTerminal()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 88
    sget-object p1, Lcz/acrobits/softphone/notification/NotificationType;->CallInProgress:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->cancelNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    .line 89
    sget-object p1, Lcz/acrobits/softphone/notification/NotificationType;->CallIncoming:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->cancelNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    .line 90
    sget-object p1, Lcz/acrobits/softphone/notification/NotificationType;->CallIncomingAnsweredElsewhere:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->cancelNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    goto :goto_0

    .line 93
    :cond_0
    invoke-interface {v0, p1, p2}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->showCallInProgressNotification(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V

    goto :goto_0

    .line 81
    :cond_1
    sget-object p2, Lcz/acrobits/softphone/notification/NotificationType;->CallIncoming:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-interface {v0, p2}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->cancelNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    .line 82
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->showCallAnsweredElseWhereNotification(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    goto :goto_0

    .line 76
    :cond_2
    sget-object v1, Lcz/acrobits/softphone/notification/NotificationType;->CallIncoming:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->cancelNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    .line 77
    invoke-interface {v0, p1, p2}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->showCallInProgressNotification(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V

    goto :goto_0

    .line 69
    :cond_3
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallNotifier$Api23;->shouldShowRingingCallNotification()Z

    move-result v1

    if-eqz v1, :cond_4

    .line 70
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->showRingingCallNotification(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    goto :goto_0

    .line 72
    :cond_4
    invoke-interface {v0, p1, p2}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->showCallInProgressNotification(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V

    :goto_0
    return-void
.end method

.method public onNewIncomingCall(Landroid/content/Context;Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 0

    .line 51
    const-class p2, Lcz/acrobits/telecom/PhoneAccountService;

    invoke-static {p2}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p2

    check-cast p2, Lcz/acrobits/telecom/PhoneAccountService;

    invoke-interface {p2}, Lcz/acrobits/telecom/PhoneAccountService;->shouldUseSystemCallUI()Z

    move-result p2

    if-eqz p2, :cond_0

    .line 53
    invoke-static {}, Lcz/acrobits/softphone/call/CallNotifier;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string p2, "Not showing app call UI, system call UI should appear automatically."

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return-void

    .line 57
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallNotifier$Api23;->shouldShowCallScreen()Z

    move-result p2

    if-eqz p2, :cond_1

    .line 58
    invoke-static {p1}, Lcz/acrobits/softphone/call/CallActivity;->startCallActivity(Landroid/content/Context;)V

    :cond_1
    return-void
.end method

.method public shouldShowCallScreen()Z
    .locals 1

    .line 101
    const-class v0, Lcz/acrobits/telecom/PhoneAccountService;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/telecom/PhoneAccountService;

    invoke-interface {v0}, Lcz/acrobits/telecom/PhoneAccountService;->shouldUseSystemCallUI()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    return v0
.end method

.method public shouldShowRingingCallNotification()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method
