.class public Lcz/acrobits/softphone/app/NotificationBroadcastReceiver;
.super Landroid/content/BroadcastReceiver;
.source "NotificationBroadcastReceiver.java"


# static fields
.field public static final ACTION_DECLINE_INCOMING_CALL:Ljava/lang/String; = "cz.acrobits.gui.ACTION_DECLINE_INCOMING_CALL"

.field public static final ACTION_EXIT_APP_CANCEL:Ljava/lang/String; = "cz.acrobits.gui.ACTION_EXIT_APP_CANCEL"

.field public static final ACTION_EXIT_APP_CONFIRMED:Ljava/lang/String; = "cz.acrobits.gui.ACTION_EXIT_APP_CONFIRMED"

.field public static final ACTION_EXIT_APP_REQUEST:Ljava/lang/String; = "cz.acrobits.gui.ACTION_EXIT_APP_REQUEST"

.field public static final ACTION_HANG_UP_ONGOING_CALL:Ljava/lang/String; = "cz.acrobits.gui.ACTION_HANG_UP_ONGOING_CALL"

.field public static final ACTION_MESSAGE_MARK_AS_READ:Ljava/lang/String; = "cz.acrobits.gui.ACTION_MESSAGE_MARK_AS_READ"

.field public static final ACTION_MESSAGE_REPLY:Ljava/lang/String; = "cz.acrobits.gui.ACTION_MESSAGE_REPLY"

.field public static final ACTION_MISSED_CALL_MARK_AS_READ:Ljava/lang/String; = "cz.acrobits.gui.ACTION_MISSED_CALL_MARK_AS_READ"

.field public static final EXTRA_ACCOUNT_ID:Ljava/lang/String; = "cz.acrobits.gui.EXTRA_ACCOUNT_ID"

.field public static final EXTRA_MESSAGE_REPLY_TEXT:Ljava/lang/String; = "cz.acrobits.gui.EXTRA_MESSAGE_REPLY_TEXT"

.field public static final EXTRA_NOTIFICATION_ID:Ljava/lang/String; = "cz.acrobits.gui.EXTRA_NOTIFICATION_ID"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 35
    invoke-direct {p0}, Landroid/content/BroadcastReceiver;-><init>()V

    return-void
.end method

.method public static closeTray(Landroid/content/Context;)V
    .locals 2

    .line 228
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1e

    if-gt v0, v1, :cond_0

    .line 229
    new-instance v0, Landroid/content/Intent;

    const-string v1, "android.intent.action.CLOSE_SYSTEM_DIALOGS"

    invoke-direct {v0, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    invoke-virtual {p0, v0}, Landroid/content/Context;->sendBroadcast(Landroid/content/Intent;)V

    :cond_0
    return-void
.end method

.method private handleExitRequest(Landroid/content/Context;)V
    .locals 2

    .line 93
    invoke-static {p1}, Lcz/acrobits/softphone/app/NotificationBroadcastReceiver;->closeTray(Landroid/content/Context;)V

    .line 94
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/app/ExitDialogActivity;

    invoke-direct {v0, p1, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 v1, 0x10800000

    .line 95
    invoke-virtual {v0, v1}, Landroid/content/Intent;->setFlags(I)Landroid/content/Intent;

    .line 96
    invoke-virtual {p1, v0}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method private handleMessageRead(Landroid/content/Intent;)V
    .locals 1

    .line 138
    invoke-virtual {p1}, Landroid/content/Intent;->getExtras()Landroid/os/Bundle;

    move-result-object p1

    if-nez p1, :cond_0

    return-void

    :cond_0
    const-string v0, "streamKey"

    .line 142
    invoke-virtual {p1, v0}, Landroid/os/Bundle;->getStringArrayList(Ljava/lang/String;)Ljava/util/ArrayList;

    move-result-object p1

    if-nez p1, :cond_1

    return-void

    .line 147
    :cond_1
    const-class v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->markMessagesRead(Ljava/util/List;)V

    return-void
.end method

.method private handleMessageReply(Landroid/content/Context;Landroid/content/Intent;)V
    .locals 5

    .line 154
    const-class v0, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    .line 156
    invoke-virtual {p2}, Landroid/content/Intent;->getExtras()Landroid/os/Bundle;

    move-result-object v1

    if-nez v1, :cond_0

    .line 159
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/app/NotificationBroadcastReceiver;->notifyReplyFailed(Landroid/content/Context;Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;)V

    return-void

    :cond_0
    const-string v2, "streamKey"

    .line 162
    invoke-virtual {v1, v2}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v3

    const-string v4, "cz.acrobits.gui.EXTRA_NOTIFICATION_ID"

    .line 163
    invoke-virtual {v1, v4}, Landroid/os/Bundle;->getParcelable(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    if-eqz v3, :cond_6

    if-nez v1, :cond_1

    goto :goto_1

    .line 171
    :cond_1
    invoke-static {p2}, Landroidx/core/app/RemoteInput;->getResultsFromIntent(Landroid/content/Intent;)Landroid/os/Bundle;

    move-result-object p2

    if-nez p2, :cond_2

    const/4 p2, 0x0

    goto :goto_0

    :cond_2
    const-string v4, "cz.acrobits.gui.EXTRA_MESSAGE_REPLY_TEXT"

    .line 172
    invoke-virtual {p2, v4}, Landroid/os/Bundle;->getCharSequence(Ljava/lang/String;)Ljava/lang/CharSequence;

    move-result-object p2

    :goto_0
    if-nez p2, :cond_3

    .line 175
    new-instance p2, Landroid/content/Intent;

    const-class v0, Lcz/acrobits/softphone/app/HomeActivity;

    invoke-direct {p2, p1, v0}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 v0, 0x10000000

    .line 176
    invoke-virtual {p2, v0}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object p2

    const-string v0, "cz.acrobits.softphone.MESSAGE"

    .line 177
    invoke-virtual {p2, v0}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p2

    .line 178
    invoke-virtual {p2, v2, v3}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p2

    .line 175
    invoke-virtual {p1, p2}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    return-void

    .line 182
    :cond_3
    const-class v2, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {v2}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v2, v3}, Lcz/acrobits/softphone/message/handler/MessageHandler;->markMessagesRead(Ljava/lang/String;)V

    .line 184
    invoke-static {v3}, Lcz/acrobits/libsoftphone/event/EventStream;->load(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v2

    if-nez v2, :cond_4

    .line 187
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/app/NotificationBroadcastReceiver;->notifyReplyFailed(Landroid/content/Context;Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;)V

    return-void

    .line 191
    :cond_4
    new-instance v3, Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-direct {v3}, Lcz/acrobits/libsoftphone/event/MessageEvent;-><init>()V

    .line 192
    invoke-virtual {v3, v2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->setStream(Lcz/acrobits/libsoftphone/event/EventStream;)V

    .line 193
    invoke-interface {p2}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {v3, p2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->setBody(Ljava/lang/String;)V

    .line 194
    invoke-static {v3}, Lcz/acrobits/libsoftphone/Instance$Events;->post(Lcz/acrobits/libsoftphone/event/Event;)I

    move-result p2

    .line 195
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v4, Lcz/acrobits/gui/softphone/R$string;->message_sent:I

    invoke-virtual {v2, v4}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v2

    if-eqz p2, :cond_5

    .line 198
    invoke-static {p2}, Lcz/acrobits/softphone/message/MessageUtil;->getMessageForPostResult(I)Ljava/lang/String;

    move-result-object v2

    .line 199
    invoke-static {v3}, Lcz/acrobits/libsoftphone/Instance$Events;->saveDraft(Lcz/acrobits/libsoftphone/event/Event;)V

    .line 201
    :cond_5
    sget p2, Lcz/acrobits/gui/softphone/R$drawable;->ic_message_black_24px:I

    invoke-interface {v0, p1, v1, v2, p2}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->showSimpleNotificationWithText(Landroid/content/Context;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Ljava/lang/String;I)V

    return-void

    .line 167
    :cond_6
    :goto_1
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/app/NotificationBroadcastReceiver;->notifyReplyFailed(Landroid/content/Context;Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;)V

    return-void
.end method

.method private handleMissedCallRead(Landroid/content/Intent;)V
    .locals 5

    .line 103
    invoke-virtual {p1}, Landroid/content/Intent;->getExtras()Landroid/os/Bundle;

    move-result-object p1

    if-nez p1, :cond_0

    return-void

    :cond_0
    const-string v0, "notification"

    .line 108
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/NotificationManager;

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v1, v0

    check-cast v1, Landroid/app/NotificationManager;

    .line 109
    const-class v1, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    invoke-static {v1}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    .line 110
    const-class v2, Lcz/acrobits/libsoftphone/badge/BadgeService;

    invoke-static {v2}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v2

    check-cast v2, Lcz/acrobits/libsoftphone/badge/BadgeService;

    const-string v3, "cz.acrobits.gui.EXTRA_NOTIFICATION_ID"

    .line 112
    invoke-virtual {p1, v3}, Landroid/os/Bundle;->getParcelable(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    .line 114
    sget-object v4, Lcz/acrobits/softphone/notification/NotificationType;->MissedCall:Lcz/acrobits/softphone/notification/NotificationType;

    if-ne v3, v4, :cond_1

    .line 115
    new-instance p1, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Calls;

    invoke-direct {p1}, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Calls;-><init>()V

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Calls;->getAddress()Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    move-result-object p1

    invoke-interface {v2, p1}, Lcz/acrobits/libsoftphone/badge/BadgeService;->clearCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)V

    goto :goto_0

    :cond_1
    const-string v4, "cz.acrobits.gui.EXTRA_ACCOUNT_ID"

    .line 118
    invoke-virtual {p1, v4}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_2

    .line 120
    new-instance v4, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Calls;

    invoke-direct {v4, p1}, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Calls;-><init>(Ljava/lang/String;)V

    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Calls;->getAddress()Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    move-result-object p1

    invoke-interface {v2, p1}, Lcz/acrobits/libsoftphone/badge/BadgeService;->decrement(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)V

    .line 123
    :cond_2
    :goto_0
    invoke-interface {v1, v3}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->cancelNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    .line 125
    invoke-virtual {v0}, Landroid/app/NotificationManager;->getActiveNotifications()[Landroid/service/notification/StatusBarNotification;

    move-result-object p1

    invoke-static {p1}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/softphone/app/NotificationBroadcastReceiver$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/softphone/app/NotificationBroadcastReceiver$$ExternalSyntheticLambda2;

    .line 126
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 127
    invoke-interface {p1}, Lj$/util/stream/Stream;->count()J

    move-result-wide v2

    long-to-int p1, v2

    const/4 v0, 0x1

    if-ne p1, v0, :cond_3

    .line 131
    sget-object p1, Lcz/acrobits/softphone/notification/NotificationType;->MissedCall:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-interface {v1, p1}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->cancelNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    :cond_3
    return-void
.end method

.method static synthetic lambda$handleMissedCallRead$2(Landroid/service/notification/StatusBarNotification;)Z
    .locals 1

    .line 126
    invoke-virtual {p0}, Landroid/service/notification/StatusBarNotification;->getNotification()Landroid/app/Notification;

    move-result-object p0

    invoke-virtual {p0}, Landroid/app/Notification;->getGroup()Ljava/lang/String;

    move-result-object p0

    sget-object v0, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->MISSED_CALLS_GROUP_NAME:Ljava/lang/String;

    invoke-static {p0, v0}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$onReceive$0(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 0

    .line 75
    invoke-static {p1, p0}, Lcz/acrobits/libsoftphone/Instance$Calls;->rejectIncomingEverywhere(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z

    return-void
.end method

.method static synthetic lambda$onReceive$1(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 0

    .line 78
    invoke-static {p2, p0}, Lcz/acrobits/libsoftphone/Instance$Calls;->hangup(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z

    return-void
.end method

.method private notifyReplyFailed(Landroid/content/Context;Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;)V
    .locals 3

    .line 213
    sget-object v0, Lcz/acrobits/softphone/notification/NotificationType;->BroadcastFail:Lcz/acrobits/softphone/notification/NotificationType;

    .line 216
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->message_send_failed:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_message_black_24px:I

    .line 213
    invoke-interface {p2, p1, v0, v1, v2}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->showSimpleNotificationWithText(Landroid/content/Context;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Ljava/lang/String;I)V

    return-void
.end method


# virtual methods
.method public onReceive(Landroid/content/Context;Landroid/content/Intent;)V
    .locals 3

    .line 66
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    if-nez v0, :cond_0

    return-void

    :cond_0
    const-string v0, "Notification action click"

    .line 71
    invoke-virtual {p2}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object v1

    const-string v2, "cz.acrobits.gui.ACTION_DECLINE_INCOMING_CALL"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_1

    const-string p1, "eventId"

    const-wide/16 v1, -0x1

    .line 73
    invoke-virtual {p2, p1, v1, v2}, Landroid/content/Intent;->getLongExtra(Ljava/lang/String;J)J

    move-result-wide p1

    cmp-long v1, p1, v1

    if-eqz v1, :cond_6

    .line 75
    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCallById(J)Lj$/util/Optional;

    move-result-object p1

    new-instance p2, Lcz/acrobits/softphone/app/NotificationBroadcastReceiver$$ExternalSyntheticLambda1;

    invoke-direct {p2, v0}, Lcz/acrobits/softphone/app/NotificationBroadcastReceiver$$ExternalSyntheticLambda1;-><init>(Ljava/lang/String;)V

    invoke-virtual {p1, p2}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    goto :goto_0

    .line 77
    :cond_1
    invoke-virtual {p2}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object v1

    const-string v2, "cz.acrobits.gui.ACTION_HANG_UP_ONGOING_CALL"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_2

    .line 78
    new-instance p1, Lcz/acrobits/softphone/app/NotificationBroadcastReceiver$$ExternalSyntheticLambda0;

    invoke-direct {p1, v0}, Lcz/acrobits/softphone/app/NotificationBroadcastReceiver$$ExternalSyntheticLambda0;-><init>(Ljava/lang/String;)V

    invoke-static {p1}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->forEachCall(Lj$/util/function/BiConsumer;)V

    goto :goto_0

    .line 79
    :cond_2
    invoke-virtual {p2}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object v0

    const-string v1, "cz.acrobits.gui.ACTION_EXIT_APP_REQUEST"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 80
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/app/NotificationBroadcastReceiver;->handleExitRequest(Landroid/content/Context;)V

    goto :goto_0

    .line 81
    :cond_3
    invoke-virtual {p2}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object v0

    const-string v1, "cz.acrobits.gui.ACTION_MESSAGE_REPLY"

    invoke-virtual {v0, v1}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_4

    .line 82
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/app/NotificationBroadcastReceiver;->handleMessageReply(Landroid/content/Context;Landroid/content/Intent;)V

    goto :goto_0

    .line 83
    :cond_4
    invoke-virtual {p2}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object p1

    const-string v0, "cz.acrobits.gui.ACTION_MESSAGE_MARK_AS_READ"

    invoke-virtual {p1, v0}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result p1

    if-eqz p1, :cond_5

    .line 84
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/app/NotificationBroadcastReceiver;->handleMessageRead(Landroid/content/Intent;)V

    goto :goto_0

    .line 85
    :cond_5
    invoke-virtual {p2}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object p1

    const-string v0, "cz.acrobits.gui.ACTION_MISSED_CALL_MARK_AS_READ"

    invoke-virtual {p1, v0}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result p1

    if-eqz p1, :cond_6

    .line 86
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/app/NotificationBroadcastReceiver;->handleMissedCallRead(Landroid/content/Intent;)V

    :cond_6
    :goto_0
    return-void
.end method
