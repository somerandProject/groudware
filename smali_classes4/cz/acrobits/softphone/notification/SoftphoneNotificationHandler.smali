.class public interface abstract Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;
.super Ljava/lang/Object;
.source "SoftphoneNotificationHandler.java"

# interfaces
.implements Lcz/acrobits/app/Application$Service;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler$NotificationListener;
    }
.end annotation


# static fields
.field public static final MESSAGE_GROUP_NAME:Ljava/lang/String;

.field public static final MISSED_CALLS_GROUP_NAME:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 27
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, "_MESSAGE_GROUP"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->MESSAGE_GROUP_NAME:Ljava/lang/String;

    .line 28
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, "_MISSING_CALLS_GROUP"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->MISSED_CALLS_GROUP_NAME:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public abstract addListener(Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler$NotificationListener;)V
.end method

.method public abstract cancelAllMessageNotifications()V
.end method

.method public abstract cancelAllNotifications()V
.end method

.method public abstract cancelMessageNotification(Ljava/lang/String;)V
.end method

.method public abstract cancelNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V
.end method

.method public abstract createStatusNotification(Landroid/content/Context;Ljava/lang/String;IIZ)Landroid/app/Notification;
.end method

.method public abstract removeListener(Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler$NotificationListener;)V
.end method

.method public abstract showCallAnsweredElseWhereNotification(Lcz/acrobits/libsoftphone/event/CallEvent;)V
.end method

.method public abstract showCallInProgressNotification(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
.end method

.method public abstract showCallOnHoldNotification()V
.end method

.method public abstract showMessageEventNotification(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V
.end method

.method public abstract showMissedCallsNotification(Landroid/content/Context;Ljava/util/List;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Ljava/util/List<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;)V"
        }
    .end annotation
.end method

.method public abstract showPushCallNotification(Ljava/lang/String;)V
.end method

.method public abstract showPushCallNotificationWithStyle(Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;)V
.end method

.method public abstract showRingingCallNotification(Lcz/acrobits/libsoftphone/event/CallEvent;)V
.end method

.method public abstract showSimpleNotificationWithText(Landroid/content/Context;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Ljava/lang/String;I)V
.end method

.method public abstract tryShowNotificationForPushAlert(Lcz/acrobits/softphone/app/PushAlert;)V
.end method

.method public abstract updateNotificationAttributes()V
.end method

.method public abstract updateVoicemailNotification(Lcz/acrobits/libsoftphone/account/AccountXml;Lcz/acrobits/libsoftphone/data/Voicemail$Record;)V
.end method
