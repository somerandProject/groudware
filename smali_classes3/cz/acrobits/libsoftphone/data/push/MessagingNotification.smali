.class public Lcz/acrobits/libsoftphone/data/push/MessagingNotification;
.super Ljava/lang/Object;
.source "MessagingNotification.java"


# instance fields
.field private messagingNotificationType:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private notificationBody:Lcz/acrobits/ali/Json$Dict;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method private constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 17
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public getMessagingNotificationType()Ljava/lang/String;
    .locals 1

    .line 37
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/push/MessagingNotification;->messagingNotificationType:Ljava/lang/String;

    return-object v0
.end method

.method public getNotificationBody()Lcz/acrobits/ali/Json$Dict;
    .locals 1

    .line 30
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/push/MessagingNotification;->notificationBody:Lcz/acrobits/ali/Json$Dict;

    return-object v0
.end method
