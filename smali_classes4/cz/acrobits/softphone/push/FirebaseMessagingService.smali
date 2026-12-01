.class public Lcz/acrobits/softphone/push/FirebaseMessagingService;
.super Lcom/google/firebase/messaging/FirebaseMessagingService;
.source "FirebaseMessagingService.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 22
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/push/FirebaseMessagingService;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/push/FirebaseMessagingService;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 18
    invoke-direct {p0}, Lcom/google/firebase/messaging/FirebaseMessagingService;-><init>()V

    return-void
.end method

.method static synthetic lambda$onNewToken$0(Ljava/lang/String;)V
    .locals 1

    .line 48
    invoke-static {}, Lcz/acrobits/softphone/app/SoftphoneApplication;->isRunning()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-static {}, Lcz/acrobits/util/AccountUtil;->isAnyAccountPush()Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    .line 50
    :cond_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Notifications$Push;->setRegistrationId(Ljava/lang/String;)V

    :cond_1
    :goto_0
    return-void
.end method


# virtual methods
.method public onMessageReceived(Lcom/google/firebase/messaging/RemoteMessage;)V
    .locals 6

    .line 30
    invoke-virtual {p1}, Lcom/google/firebase/messaging/RemoteMessage;->getData()Ljava/util/Map;

    move-result-object v0

    .line 31
    invoke-virtual {p1}, Lcom/google/firebase/messaging/RemoteMessage;->getPriority()I

    move-result v1

    .line 32
    sget-object v2, Lcz/acrobits/softphone/push/FirebaseMessagingService;->LOG:Lcz/acrobits/ali/Log;

    const/4 v3, 0x3

    new-array v3, v3, [Ljava/lang/Object;

    .line 34
    invoke-virtual {p1}, Lcom/google/firebase/messaging/RemoteMessage;->getMessageType()Ljava/lang/String;

    move-result-object v4

    const/4 v5, 0x0

    aput-object v4, v3, v5

    const/4 v4, 0x1

    if-ne v1, v4, :cond_0

    const-string v1, "HIGH"

    goto :goto_0

    :cond_0
    const-string v1, "NORMAL"

    :goto_0
    aput-object v1, v3, v4

    const/4 v1, 0x2

    const-string v4, "alert"

    .line 36
    invoke-interface {v0, v4}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    aput-object v0, v3, v1

    const-string v0, "Received FCM push\n\ttype: %s\n\tpriority: %s\n\talert: %s"

    .line 32
    invoke-virtual {v2, v0, v3}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 38
    invoke-static {p1}, Lcz/acrobits/softphone/app/SoftphoneApplication;->handlePush(Lcom/google/firebase/messaging/RemoteMessage;)V

    return-void
.end method

.method public onNewToken(Ljava/lang/String;)V
    .locals 2

    .line 47
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/softphone/push/FirebaseMessagingService$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/push/FirebaseMessagingService$$ExternalSyntheticLambda0;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method
