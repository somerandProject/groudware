.class public final Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;
.super Ljava/lang/Object;
.source "NotificationActionFactory.java"


# static fields
.field static final ACTION_MARK_READ:Ljava/lang/String; = "mark_read"

.field static final ACTION_REPLY:Ljava/lang/String; = "reply"

.field static final ACTION_TYPE_EXTRA:Ljava/lang/String; = "action_type"

.field static final ACTION_VIEW:Ljava/lang/String; = "view"


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 36
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static createAnswerAction(Landroid/content/Context;J)Landroidx/core/app/NotificationCompat$Action;
    .locals 2

    const/4 v0, 0x0

    .line 52
    invoke-static {p0, p1, p2, v0}, Lcz/acrobits/softphone/call/CallActivity;->getIntentForAnswerCall(Landroid/content/Context;JZ)Landroid/content/Intent;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createPendingIntent(Landroid/content/Context;Landroid/content/Intent;)Landroid/app/PendingIntent;

    move-result-object p0

    .line 53
    new-instance p1, Landroidx/core/app/NotificationCompat$Action;

    sget p2, Lcz/acrobits/gui/softphone/R$drawable;->ic_call_black_24dp:I

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->answer_call:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-direct {p1, p2, v0, p0}, Landroidx/core/app/NotificationCompat$Action;-><init>(ILjava/lang/CharSequence;Landroid/app/PendingIntent;)V

    return-object p1
.end method

.method public static createAnswerNoVideoAction(Landroid/content/Context;J)Landroidx/core/app/NotificationCompat$Action;
    .locals 2

    const/4 v0, 0x0

    .line 68
    invoke-static {p0, p1, p2, v0}, Lcz/acrobits/softphone/call/CallActivity;->getIntentForAnswerCall(Landroid/content/Context;JZ)Landroid/content/Intent;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createPendingIntent(Landroid/content/Context;Landroid/content/Intent;)Landroid/app/PendingIntent;

    move-result-object p0

    .line 69
    new-instance p1, Landroidx/core/app/NotificationCompat$Action;

    sget p2, Lcz/acrobits/gui/softphone/R$drawable;->ic_videocam_off_black:I

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->lbl_answer_audio_short:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-direct {p1, p2, v0, p0}, Landroidx/core/app/NotificationCompat$Action;-><init>(ILjava/lang/CharSequence;Landroid/app/PendingIntent;)V

    return-object p1
.end method

.method public static createAnswerVideoAction(Landroid/content/Context;J)Landroidx/core/app/NotificationCompat$Action;
    .locals 2

    const/4 v0, 0x1

    .line 60
    invoke-static {p0, p1, p2, v0}, Lcz/acrobits/softphone/call/CallActivity;->getIntentForAnswerCall(Landroid/content/Context;JZ)Landroid/content/Intent;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createPendingIntent(Landroid/content/Context;Landroid/content/Intent;)Landroid/app/PendingIntent;

    move-result-object p0

    .line 61
    new-instance p1, Landroidx/core/app/NotificationCompat$Action;

    sget p2, Lcz/acrobits/gui/softphone/R$drawable;->ic_videocam_black_24dp:I

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->lbl_answer_video_short:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-direct {p1, p2, v0, p0}, Landroidx/core/app/NotificationCompat$Action;-><init>(ILjava/lang/CharSequence;Landroid/app/PendingIntent;)V

    return-object p1
.end method

.method private static createBroadcastIntent(Landroid/content/Context;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Ljava/lang/String;Landroid/os/Bundle;)Landroid/content/Intent;
    .locals 3

    .line 236
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/app/NotificationBroadcastReceiver;

    const/4 v2, 0x0

    invoke-direct {v0, p2, v2, p0, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;Landroid/content/Context;Ljava/lang/Class;)V

    .line 242
    new-instance p0, Landroid/os/Bundle;

    invoke-direct {p0}, Landroid/os/Bundle;-><init>()V

    const-string p2, "cz.acrobits.gui.EXTRA_NOTIFICATION_ID"

    .line 243
    invoke-virtual {p0, p2, p1}, Landroid/os/Bundle;->putParcelable(Ljava/lang/String;Landroid/os/Parcelable;)V

    if-eqz p3, :cond_0

    .line 246
    invoke-virtual {p0, p3}, Landroid/os/Bundle;->putAll(Landroid/os/Bundle;)V

    .line 248
    :cond_0
    invoke-virtual {v0, p0}, Landroid/content/Intent;->putExtras(Landroid/os/Bundle;)Landroid/content/Intent;

    return-object v0
.end method

.method private static createBroadcastWithAction(Landroid/content/Context;Ljava/lang/String;J)Landroid/app/PendingIntent;
    .locals 3

    .line 257
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/app/NotificationBroadcastReceiver;

    const/4 v2, 0x0

    invoke-direct {v0, p1, v2, p0, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;Landroid/content/Context;Ljava/lang/Class;)V

    .line 258
    new-instance p1, Landroid/os/Bundle;

    invoke-direct {p1}, Landroid/os/Bundle;-><init>()V

    const-string v1, "eventId"

    .line 259
    invoke-virtual {p1, v1, p2, p3}, Landroid/os/Bundle;->putLong(Ljava/lang/String;J)V

    .line 260
    invoke-virtual {v0, p1}, Landroid/content/Intent;->putExtras(Landroid/os/Bundle;)Landroid/content/Intent;

    const/4 p1, 0x0

    const/high16 p2, 0xc000000

    .line 261
    invoke-static {p0, p1, v0, p2}, Landroid/app/PendingIntent;->getBroadcast(Landroid/content/Context;ILandroid/content/Intent;I)Landroid/app/PendingIntent;

    move-result-object p0

    return-object p0
.end method

.method public static createDismissAction(Landroid/content/Context;J)Landroidx/core/app/NotificationCompat$Action;
    .locals 2

    const-string v0, "cz.acrobits.gui.ACTION_DECLINE_INCOMING_CALL"

    .line 44
    invoke-static {p0, v0, p1, p2}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createBroadcastWithAction(Landroid/content/Context;Ljava/lang/String;J)Landroid/app/PendingIntent;

    move-result-object p0

    .line 45
    new-instance p1, Landroidx/core/app/NotificationCompat$Action;

    sget p2, Lcz/acrobits/gui/softphone/R$drawable;->ic_call_end_black_24dp:I

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->dismiss:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-direct {p1, p2, v0, p0}, Landroidx/core/app/NotificationCompat$Action;-><init>(ILjava/lang/CharSequence;Landroid/app/PendingIntent;)V

    return-object p1
.end method

.method private static createDoNotShowDndNotificationAction(Landroid/content/Intent;)Landroidx/core/app/NotificationCompat$Action;
    .locals 6

    .line 221
    new-instance v0, Landroidx/core/app/NotificationCompat$Action;

    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->ic_info_24dp:I

    .line 222
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/softphone/R$string;->do_not_show_again:I

    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v2

    .line 224
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v3

    const/4 v4, 0x0

    const/high16 v5, 0xc000000

    .line 223
    invoke-static {v3, v4, p0, v5}, Landroid/app/PendingIntent;->getBroadcast(Landroid/content/Context;ILandroid/content/Intent;I)Landroid/app/PendingIntent;

    move-result-object p0

    invoke-direct {v0, v1, v2, p0}, Landroidx/core/app/NotificationCompat$Action;-><init>(ILjava/lang/CharSequence;Landroid/app/PendingIntent;)V

    return-object v0
.end method

.method public static createHangupAction(Landroid/content/Context;J)Landroidx/core/app/NotificationCompat$Action;
    .locals 1

    const-string v0, "cz.acrobits.gui.ACTION_HANG_UP_ONGOING_CALL"

    .line 76
    invoke-static {p0, v0, p1, p2}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createBroadcastWithAction(Landroid/content/Context;Ljava/lang/String;J)Landroid/app/PendingIntent;

    move-result-object p0

    .line 78
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->count()I

    move-result p2

    const/4 v0, 0x1

    if-le p2, v0, :cond_0

    .line 79
    sget p2, Lcz/acrobits/gui/softphone/R$string;->lbl_hang_up_all:I

    goto :goto_0

    :cond_0
    sget p2, Lcz/acrobits/gui/softphone/R$string;->lbl_hang_up:I

    .line 78
    :goto_0
    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    .line 80
    new-instance p2, Landroidx/core/app/NotificationCompat$Action;

    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_call_end_black_24dp:I

    invoke-direct {p2, v0, p1, p0}, Landroidx/core/app/NotificationCompat$Action;-><init>(ILjava/lang/CharSequence;Landroid/app/PendingIntent;)V

    return-object p2
.end method

.method public static createMarkReadAction(Landroid/content/Context;Ljava/util/ArrayList;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)Landroidx/core/app/NotificationCompat$Action;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Ljava/util/ArrayList<",
            "Ljava/lang/String;",
            ">;",
            "Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;",
            ")",
            "Landroidx/core/app/NotificationCompat$Action;"
        }
    .end annotation

    .line 89
    new-instance v0, Landroid/content/Intent;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "cz.acrobits.gui.ACTION_MESSAGE_MARK_AS_READ"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 90
    invoke-interface {p2}, Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;->getId()I

    move-result p2

    invoke-virtual {v1, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2

    const-class v1, Lcz/acrobits/softphone/app/NotificationBroadcastReceiver;

    const/4 v2, 0x0

    invoke-direct {v0, p2, v2, p0, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;Landroid/content/Context;Ljava/lang/Class;)V

    .line 92
    new-instance p2, Landroid/os/Bundle;

    invoke-direct {p2}, Landroid/os/Bundle;-><init>()V

    const-string v1, "streamKey"

    .line 94
    invoke-virtual {p2, v1, p1}, Landroid/os/Bundle;->putStringArrayList(Ljava/lang/String;Ljava/util/ArrayList;)V

    .line 95
    invoke-virtual {v0, p2}, Landroid/content/Intent;->putExtras(Landroid/os/Bundle;)Landroid/content/Intent;

    .line 96
    new-instance p1, Landroid/os/Bundle;

    invoke-direct {p1}, Landroid/os/Bundle;-><init>()V

    const-string p2, "action_type"

    const-string v1, "mark_read"

    .line 97
    invoke-virtual {p1, p2, v1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 99
    new-instance p2, Landroidx/core/app/NotificationCompat$Action$Builder;

    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->ic_reply_white_24dp:I

    .line 100
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/softphone/R$string;->mark_as_read:I

    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v2

    const/4 v3, 0x0

    const/high16 v4, 0xc000000

    .line 101
    invoke-static {p0, v3, v0, v4}, Landroid/app/PendingIntent;->getBroadcast(Landroid/content/Context;ILandroid/content/Intent;I)Landroid/app/PendingIntent;

    move-result-object p0

    invoke-direct {p2, v1, v2, p0}, Landroidx/core/app/NotificationCompat$Action$Builder;-><init>(ILjava/lang/CharSequence;Landroid/app/PendingIntent;)V

    .line 105
    invoke-virtual {p2, p1}, Landroidx/core/app/NotificationCompat$Action$Builder;->addExtras(Landroid/os/Bundle;)Landroidx/core/app/NotificationCompat$Action$Builder;

    move-result-object p0

    .line 106
    invoke-virtual {p0}, Landroidx/core/app/NotificationCompat$Action$Builder;->build()Landroidx/core/app/NotificationCompat$Action;

    move-result-object p0

    return-object p0
.end method

.method public static createMessageViewAction(Landroid/content/Intent;)Landroidx/core/app/NotificationCompat$Action;
    .locals 7

    .line 152
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    const-string v1, "action_type"

    const-string v2, "view"

    .line 153
    invoke-virtual {v0, v1, v2}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 155
    new-instance v1, Landroidx/core/app/NotificationCompat$Action$Builder;

    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_view_stream_white_24dp:I

    .line 156
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v3

    sget v4, Lcz/acrobits/gui/softphone/R$string;->view:I

    invoke-virtual {v3, v4}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v3

    .line 158
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v4

    const/4 v5, 0x0

    const/high16 v6, 0x44000000    # 512.0f

    .line 157
    invoke-static {v4, v5, p0, v6}, Landroid/app/PendingIntent;->getActivity(Landroid/content/Context;ILandroid/content/Intent;I)Landroid/app/PendingIntent;

    move-result-object p0

    invoke-direct {v1, v2, v3, p0}, Landroidx/core/app/NotificationCompat$Action$Builder;-><init>(ILjava/lang/CharSequence;Landroid/app/PendingIntent;)V

    .line 161
    invoke-virtual {v1, v0}, Landroidx/core/app/NotificationCompat$Action$Builder;->addExtras(Landroid/os/Bundle;)Landroidx/core/app/NotificationCompat$Action$Builder;

    move-result-object p0

    .line 162
    invoke-virtual {p0}, Landroidx/core/app/NotificationCompat$Action$Builder;->build()Landroidx/core/app/NotificationCompat$Action;

    move-result-object p0

    return-object p0
.end method

.method private static createPendingIntent(Landroid/content/Context;Landroid/content/Intent;)Landroid/app/PendingIntent;
    .locals 2

    .line 268
    invoke-static {p1}, Lcz/acrobits/softphone/notification/impl/PendingIntentNotificationCompat;->serializeIntent(Landroid/content/Intent;)[B

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/DigestKt;->digestSHA1ToInt([B)I

    move-result v0

    const/high16 v1, 0xc000000

    .line 269
    invoke-static {p0, v0, p1, v1}, Landroid/app/PendingIntent;->getActivity(Landroid/content/Context;ILandroid/content/Intent;I)Landroid/app/PendingIntent;

    move-result-object p0

    return-object p0
.end method

.method public static createReadMissedCallAction(Landroid/content/Context;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;)Landroidx/core/app/NotificationCompat$Action;
    .locals 4

    .line 174
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 175
    invoke-static {v0}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory$$ExternalSyntheticLambda0;

    invoke-direct {v1, p3, p1, p4}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Ljava/lang/String;Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;)V

    .line 176
    invoke-virtual {v0, v1}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object v0

    .line 184
    invoke-virtual {v0}, Lj$/util/Optional;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    .line 186
    new-instance v1, Landroid/os/Bundle;

    invoke-direct {v1}, Landroid/os/Bundle;-><init>()V

    const-string v2, "cz.acrobits.gui.EXTRA_ACCOUNT_ID"

    .line 187
    invoke-virtual {v1, v2, p2}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 189
    new-instance p2, Ljava/util/ArrayList;

    invoke-direct {p2}, Ljava/util/ArrayList;-><init>()V

    .line 190
    new-instance v2, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent$BroadcastIntent;

    const-string v3, "cz.acrobits.gui.ACTION_MISSED_CALL_MARK_AS_READ"

    invoke-static {p0, p3, v3, v1}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createBroadcastIntent(Landroid/content/Context;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Ljava/lang/String;Landroid/os/Bundle;)Landroid/content/Intent;

    move-result-object p3

    invoke-direct {v2, p3}, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent$BroadcastIntent;-><init>(Landroid/content/Intent;)V

    invoke-interface {p2, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 191
    invoke-interface {p2, p4}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 193
    new-instance p3, Landroidx/core/app/NotificationCompat$Action$Builder;

    sget-object p4, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity;->Companion:Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$Companion;

    .line 196
    invoke-virtual {p4, v0, p0, p2}, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$Companion;->createIntent(ILandroid/content/Context;Ljava/util/List;)Landroid/app/PendingIntent;

    move-result-object p0

    const/4 p2, 0x0

    invoke-direct {p3, p2, p1, p0}, Landroidx/core/app/NotificationCompat$Action$Builder;-><init>(Landroidx/core/graphics/drawable/IconCompat;Ljava/lang/CharSequence;Landroid/app/PendingIntent;)V

    .line 197
    invoke-virtual {p3}, Landroidx/core/app/NotificationCompat$Action$Builder;->build()Landroidx/core/app/NotificationCompat$Action;

    move-result-object p0

    return-object p0
.end method

.method public static createReadMissedCallIntent(Landroid/content/Context;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)Landroid/app/PendingIntent;
    .locals 2

    .line 207
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    const-string v1, "cz.acrobits.gui.EXTRA_ACCOUNT_ID"

    .line 208
    invoke-virtual {v0, v1, p1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 212
    invoke-interface {p2}, Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;->getId()I

    move-result p1

    const-string v1, "cz.acrobits.gui.ACTION_MISSED_CALL_MARK_AS_READ"

    .line 213
    invoke-static {p0, p2, v1, v0}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createBroadcastIntent(Landroid/content/Context;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Ljava/lang/String;Landroid/os/Bundle;)Landroid/content/Intent;

    move-result-object p2

    const/4 v0, 0x1

    .line 214
    invoke-static {v0}, Lcz/acrobits/softphone/notification/impl/PendingIntentNotificationCompat;->getPendingIntentMutabilityFlag(Z)I

    move-result v0

    const/high16 v1, 0x8000000

    or-int/2addr v0, v1

    .line 210
    invoke-static {p0, p1, p2, v0}, Landroid/app/PendingIntent;->getBroadcast(Landroid/content/Context;ILandroid/content/Intent;I)Landroid/app/PendingIntent;

    move-result-object p0

    return-object p0
.end method

.method public static createReplyAction(Landroid/content/Context;Landroid/content/Intent;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)Landroidx/core/app/NotificationCompat$Action;
    .locals 5

    .line 118
    new-instance p1, Landroidx/core/app/RemoteInput$Builder;

    const-string v0, "cz.acrobits.gui.EXTRA_MESSAGE_REPLY_TEXT"

    invoke-direct {p1, v0}, Landroidx/core/app/RemoteInput$Builder;-><init>(Ljava/lang/String;)V

    .line 120
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->reply:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroidx/core/app/RemoteInput$Builder;->setLabel(Ljava/lang/CharSequence;)Landroidx/core/app/RemoteInput$Builder;

    move-result-object p1

    .line 121
    invoke-virtual {p1}, Landroidx/core/app/RemoteInput$Builder;->build()Landroidx/core/app/RemoteInput;

    move-result-object p1

    .line 122
    new-instance v0, Landroid/content/Intent;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "cz.acrobits.gui.ACTION_MESSAGE_REPLY"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 123
    invoke-interface {p3}, Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;->getId()I

    move-result v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    const-class v2, Lcz/acrobits/softphone/app/NotificationBroadcastReceiver;

    const/4 v3, 0x0

    invoke-direct {v0, v1, v3, p0, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;Landroid/content/Context;Ljava/lang/Class;)V

    .line 125
    new-instance v1, Landroid/os/Bundle;

    invoke-direct {v1}, Landroid/os/Bundle;-><init>()V

    const-string v2, "streamKey"

    .line 126
    invoke-virtual {v1, v2, p2}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    const-string p2, "cz.acrobits.gui.EXTRA_NOTIFICATION_ID"

    .line 128
    invoke-virtual {v1, p2, p3}, Landroid/os/Bundle;->putParcelable(Ljava/lang/String;Landroid/os/Parcelable;)V

    .line 130
    invoke-virtual {v0, v1}, Landroid/content/Intent;->putExtras(Landroid/os/Bundle;)Landroid/content/Intent;

    .line 132
    new-instance p2, Landroid/os/Bundle;

    invoke-direct {p2}, Landroid/os/Bundle;-><init>()V

    const-string p3, "action_type"

    const-string v1, "reply"

    .line 133
    invoke-virtual {p2, p3, v1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 135
    new-instance p3, Landroidx/core/app/NotificationCompat$Action$Builder;

    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->ic_reply_white_24dp:I

    .line 136
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/softphone/R$string;->reply:I

    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v2

    const/4 v3, 0x1

    .line 140
    invoke-static {v3}, Lcz/acrobits/softphone/notification/impl/PendingIntentNotificationCompat;->getPendingIntentMutabilityFlag(Z)I

    move-result v3

    const/high16 v4, 0x8000000

    or-int/2addr v3, v4

    const/4 v4, 0x0

    .line 137
    invoke-static {p0, v4, v0, v3}, Landroid/app/PendingIntent;->getBroadcast(Landroid/content/Context;ILandroid/content/Intent;I)Landroid/app/PendingIntent;

    move-result-object p0

    invoke-direct {p3, v1, v2, p0}, Landroidx/core/app/NotificationCompat$Action$Builder;-><init>(ILjava/lang/CharSequence;Landroid/app/PendingIntent;)V

    .line 141
    invoke-virtual {p3, p1}, Landroidx/core/app/NotificationCompat$Action$Builder;->addRemoteInput(Landroidx/core/app/RemoteInput;)Landroidx/core/app/NotificationCompat$Action$Builder;

    move-result-object p0

    .line 142
    invoke-virtual {p0, p2}, Landroidx/core/app/NotificationCompat$Action$Builder;->addExtras(Landroid/os/Bundle;)Landroidx/core/app/NotificationCompat$Action$Builder;

    move-result-object p0

    .line 143
    invoke-virtual {p0}, Landroidx/core/app/NotificationCompat$Action$Builder;->build()Landroidx/core/app/NotificationCompat$Action;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$createReadMissedCallAction$0(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Ljava/lang/String;Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;Ljava/lang/StringBuilder;)Ljava/lang/Integer;
    .locals 0

    .line 178
    invoke-interface {p0}, Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;->getId()I

    move-result p0

    invoke-virtual {p3, p0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    .line 179
    invoke-virtual {p3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 180
    invoke-interface {p2}, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;->getIntent()Landroid/content/Intent;

    move-result-object p0

    invoke-virtual {p0}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {p3, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 182
    invoke-virtual {p3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/util/DigestKt;->digestSHA1ToInt(Ljava/lang/String;)I

    move-result p0

    invoke-static {p0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p0

    return-object p0
.end method
