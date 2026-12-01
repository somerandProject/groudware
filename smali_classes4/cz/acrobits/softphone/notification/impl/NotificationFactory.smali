.class public final Lcz/acrobits/softphone/notification/impl/NotificationFactory;
.super Ljava/lang/Object;
.source "NotificationFactory.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;,
        Lcz/acrobits/softphone/notification/impl/NotificationFactory$Defaults;
    }
.end annotation


# static fields
.field static final NO_COUNT:I = -0x1


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 47
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method static buildContentStringForMessage(Ljava/lang/String;Ljava/util/List;Z)Ljava/util/List;
    .locals 10
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Ljava/util/List<",
            "Lcz/acrobits/libsoftphone/event/EventAttachment;",
            ">;Z)",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    const/4 v0, 0x1

    const/4 v1, 0x0

    if-eqz p1, :cond_0

    .line 142
    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result v2

    if-nez v2, :cond_0

    move v2, v0

    goto :goto_0

    :cond_0
    move v2, v1

    .line 144
    :goto_0
    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v3

    const-string v4, ""

    if-nez v3, :cond_2

    if-eqz p2, :cond_3

    if-eqz v2, :cond_3

    const/16 v3, 0x1e

    .line 149
    invoke-virtual {p0}, Ljava/lang/String;->length()I

    move-result v5

    if-ge v5, v3, :cond_1

    goto :goto_1

    :cond_1
    new-array v5, v0, [Ljava/lang/Object;

    .line 151
    invoke-virtual {p0, v1, v3}, Ljava/lang/String;->substring(II)Ljava/lang/String;

    move-result-object p0

    aput-object p0, v5, v1

    const-string p0, "%s \u2026"

    invoke-static {p0, v5}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    goto :goto_1

    :cond_2
    move-object p0, v4

    :cond_3
    :goto_1
    const-string v3, "%s %s"

    const/4 v5, 0x2

    if-eqz v2, :cond_d

    .line 160
    invoke-interface {p1}, Ljava/util/List;->size()I

    move-result v4

    if-le v4, v0, :cond_4

    move v4, v0

    goto :goto_2

    :cond_4
    move v4, v1

    :goto_2
    const/4 v6, 0x0

    .line 163
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v7

    :cond_5
    invoke-interface {v7}, Ljava/util/Iterator;->hasNext()Z

    move-result v8

    if-eqz v8, :cond_7

    invoke-interface {v7}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v8

    check-cast v8, Lcz/acrobits/libsoftphone/event/EventAttachment;

    .line 165
    invoke-virtual {v8}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContentType()Ljava/lang/String;

    move-result-object v8

    invoke-static {v8}, Lcz/acrobits/libsoftphone/internal/MediaType;->fromMimeType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v8

    if-nez v6, :cond_6

    move-object v6, v8

    :cond_6
    if-eq v8, v6, :cond_5

    .line 171
    sget-object v6, Lcz/acrobits/libsoftphone/internal/MediaType;->UNKNOWN:Lcz/acrobits/libsoftphone/internal/MediaType;

    .line 176
    :cond_7
    sget-object v7, Lcz/acrobits/softphone/notification/impl/NotificationFactory$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    invoke-virtual {v6}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result v8

    aget v7, v7, v8

    const/4 v8, 0x3

    if-eq v7, v0, :cond_b

    if-eq v7, v5, :cond_a

    if-eq v7, v8, :cond_9

    const/4 v9, 0x4

    if-eq v7, v9, :cond_8

    const-string v7, "\ud83d\udcce"

    goto :goto_3

    :cond_8
    const-string v7, "\ud83d\udcc4"

    goto :goto_3

    :cond_9
    const-string v7, "\ud83c\udfb5"

    goto :goto_3

    :cond_a
    const-string v7, "\ud83c\udf9e"

    goto :goto_3

    :cond_b
    const-string v7, "\ud83d\uddbc"

    :goto_3
    if-eqz v4, :cond_c

    new-array v4, v8, [Ljava/lang/Object;

    aput-object v7, v4, v1

    .line 186
    invoke-interface {p1}, Ljava/util/List;->size()I

    move-result p1

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    aput-object p1, v4, v0

    invoke-static {v6}, Lcz/acrobits/softphone/notification/impl/NotificationFactory;->getMultipleAttachmentsTitle(Lcz/acrobits/libsoftphone/internal/MediaType;)Ljava/lang/String;

    move-result-object p1

    aput-object p1, v4, v5

    const-string p1, "%s %s %s"

    invoke-static {p1, v4}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    goto :goto_4

    :cond_c
    new-array v4, v5, [Ljava/lang/Object;

    aput-object v7, v4, v1

    .line 187
    invoke-interface {p1, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/event/EventAttachment;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getOriginalFilename()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1, v6}, Lcz/acrobits/softphone/notification/impl/NotificationFactory;->getSingleAttachmentTitle(Ljava/lang/String;Lcz/acrobits/libsoftphone/internal/MediaType;)Ljava/lang/String;

    move-result-object p1

    aput-object p1, v4, v0

    invoke-static {v3, v4}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    :goto_4
    move-object v4, p1

    .line 190
    :cond_d
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    if-eqz p2, :cond_f

    .line 193
    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p2

    if-nez p2, :cond_e

    new-array p2, v5, [Ljava/lang/Object;

    aput-object p0, p2, v1

    aput-object v4, p2, v0

    .line 194
    invoke-static {v3, p2}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v4

    .line 193
    :cond_e
    invoke-interface {p1, v4}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_5

    .line 198
    :cond_f
    invoke-virtual {p0}, Ljava/lang/String;->isEmpty()Z

    move-result p2

    if-nez p2, :cond_10

    .line 199
    invoke-interface {p1, p0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_10
    if-eqz v2, :cond_11

    .line 202
    invoke-interface {p1, v4}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_11
    :goto_5
    return-object p1
.end method

.method static buildNotificationFromArgumentList(Lcz/acrobits/softphone/notification/channel/ChannelManager;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;Ljava/util/List;ILandroid/net/Uri;Landroid/graphics/Bitmap;IZZILjava/lang/String;Lcz/acrobits/softphone/notification/channel/ChannelIntent;ILcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;)Landroid/app/Notification;
    .locals 16
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/notification/channel/ChannelManager;",
            "Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            "Landroidx/core/app/NotificationCompat$Style;",
            "Ljava/util/List<",
            "Landroidx/core/app/NotificationCompat$Action;",
            ">;I",
            "Landroid/net/Uri;",
            "Landroid/graphics/Bitmap;",
            "IZZI",
            "Ljava/lang/String;",
            "Lcz/acrobits/softphone/notification/channel/ChannelIntent;",
            "I",
            "Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;",
            "Ljava/lang/String;",
            ")",
            "Landroid/app/Notification;"
        }
    .end annotation

    move-object/from16 v0, p1

    move-object/from16 v1, p2

    move-object/from16 v2, p3

    move-object/from16 v3, p4

    move-object/from16 v4, p5

    move-object/from16 v5, p6

    move-object/from16 v6, p8

    move-object/from16 v7, p9

    move-object/from16 v8, p14

    move/from16 v9, p16

    move-object/from16 v10, p17

    move-object/from16 v11, p18

    .line 250
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v12

    .line 251
    new-instance v13, Landroidx/core/app/NotificationCompat$Builder;

    move-object/from16 v14, p0

    move-object/from16 v15, p15

    .line 252
    invoke-interface {v14, v15}, Lcz/acrobits/softphone/notification/channel/ChannelManager;->getChannelIdFor(Lcz/acrobits/softphone/notification/channel/ChannelIntent;)Ljava/lang/String;

    move-result-object v14

    invoke-direct {v13, v12, v14}, Landroidx/core/app/NotificationCompat$Builder;-><init>(Landroid/content/Context;Ljava/lang/String;)V

    move/from16 v14, p10

    .line 253
    invoke-virtual {v13, v14}, Landroidx/core/app/NotificationCompat$Builder;->setSmallIcon(I)Landroidx/core/app/NotificationCompat$Builder;

    move-result-object v13

    move/from16 v14, p13

    .line 254
    invoke-virtual {v13, v14}, Landroidx/core/app/NotificationCompat$Builder;->setPriority(I)Landroidx/core/app/NotificationCompat$Builder;

    move-result-object v13

    if-eqz v0, :cond_0

    .line 258
    iget-object v15, v0, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;->contentIntent:Landroid/content/Intent;

    invoke-static {v15}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v15

    new-instance v14, Lcz/acrobits/softphone/notification/impl/NotificationFactory$$ExternalSyntheticLambda0;

    invoke-direct {v14, v13, v12, v5}, Lcz/acrobits/softphone/notification/impl/NotificationFactory$$ExternalSyntheticLambda0;-><init>(Landroidx/core/app/NotificationCompat$Builder;Landroid/content/Context;Ljava/util/List;)V

    invoke-virtual {v15, v14}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    .line 268
    iget-object v12, v0, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;->fullscreenIntent:Landroid/app/PendingIntent;

    const/4 v14, 0x1

    .line 269
    invoke-virtual {v13, v12, v14}, Landroidx/core/app/NotificationCompat$Builder;->setFullScreenIntent(Landroid/app/PendingIntent;Z)Landroidx/core/app/NotificationCompat$Builder;

    move-result-object v12

    iget-object v0, v0, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;->deleteIntent:Landroid/app/PendingIntent;

    .line 270
    invoke-virtual {v12, v0}, Landroidx/core/app/NotificationCompat$Builder;->setDeleteIntent(Landroid/app/PendingIntent;)Landroidx/core/app/NotificationCompat$Builder;

    :cond_0
    if-eqz v3, :cond_1

    .line 274
    invoke-virtual {v13, v3}, Landroidx/core/app/NotificationCompat$Builder;->setTicker(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$Builder;

    :cond_1
    if-eqz v7, :cond_2

    .line 277
    invoke-virtual {v13, v7}, Landroidx/core/app/NotificationCompat$Builder;->setLargeIcon(Landroid/graphics/Bitmap;)Landroidx/core/app/NotificationCompat$Builder;

    :cond_2
    if-eqz v1, :cond_3

    .line 280
    invoke-virtual {v13, v1}, Landroidx/core/app/NotificationCompat$Builder;->setContentTitle(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$Builder;

    :cond_3
    if-eqz v11, :cond_4

    .line 283
    invoke-virtual {v13, v11}, Landroidx/core/app/NotificationCompat$Builder;->addPerson(Ljava/lang/String;)Landroidx/core/app/NotificationCompat$Builder;

    :cond_4
    if-eqz v2, :cond_5

    .line 286
    invoke-virtual {v13, v2}, Landroidx/core/app/NotificationCompat$Builder;->setContentText(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$Builder;

    :cond_5
    if-eqz v4, :cond_6

    .line 289
    invoke-virtual {v13, v4}, Landroidx/core/app/NotificationCompat$Builder;->setStyle(Landroidx/core/app/NotificationCompat$Style;)Landroidx/core/app/NotificationCompat$Builder;

    :cond_6
    if-eqz v8, :cond_7

    .line 292
    invoke-virtual {v13, v8}, Landroidx/core/app/NotificationCompat$Builder;->setCategory(Ljava/lang/String;)Landroidx/core/app/NotificationCompat$Builder;

    :cond_7
    const/4 v0, -0x1

    if-eq v9, v0, :cond_8

    .line 295
    invoke-virtual {v13, v9}, Landroidx/core/app/NotificationCompat$Builder;->setNumber(I)Landroidx/core/app/NotificationCompat$Builder;

    :cond_8
    if-eqz p12, :cond_9

    const/4 v0, 0x1

    .line 298
    invoke-virtual {v13, v0}, Landroidx/core/app/NotificationCompat$Builder;->setAutoCancel(Z)Landroidx/core/app/NotificationCompat$Builder;

    :cond_9
    if-eqz v5, :cond_a

    .line 302
    invoke-interface/range {p6 .. p6}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_a

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroidx/core/app/NotificationCompat$Action;

    .line 303
    invoke-virtual {v13, v1}, Landroidx/core/app/NotificationCompat$Builder;->addAction(Landroidx/core/app/NotificationCompat$Action;)Landroidx/core/app/NotificationCompat$Builder;

    goto :goto_0

    :cond_a
    if-eqz v10, :cond_b

    .line 308
    iget-object v0, v10, Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;->groupKey:Ljava/lang/String;

    invoke-virtual {v13, v0}, Landroidx/core/app/NotificationCompat$Builder;->setGroup(Ljava/lang/String;)Landroidx/core/app/NotificationCompat$Builder;

    move-result-object v0

    iget-object v1, v10, Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;->sortKey:Ljava/lang/String;

    .line 309
    invoke-virtual {v0, v1}, Landroidx/core/app/NotificationCompat$Builder;->setSortKey(Ljava/lang/String;)Landroidx/core/app/NotificationCompat$Builder;

    move-result-object v0

    iget-boolean v1, v10, Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;->isGroupSummary:Z

    .line 310
    invoke-virtual {v0, v1}, Landroidx/core/app/NotificationCompat$Builder;->setGroupSummary(Z)Landroidx/core/app/NotificationCompat$Builder;

    :cond_b
    if-eqz p11, :cond_c

    const/4 v0, 0x1

    .line 314
    invoke-virtual {v13, v0}, Landroidx/core/app/NotificationCompat$Builder;->setOngoing(Z)Landroidx/core/app/NotificationCompat$Builder;

    :cond_c
    if-eqz v6, :cond_d

    .line 318
    invoke-virtual {v13, v6}, Landroidx/core/app/NotificationCompat$Builder;->setSound(Landroid/net/Uri;)Landroidx/core/app/NotificationCompat$Builder;

    and-int/lit8 v0, p7, -0x2

    const/4 v1, 0x0

    .line 321
    invoke-virtual {v13, v1}, Landroidx/core/app/NotificationCompat$Builder;->setVibrate([J)Landroidx/core/app/NotificationCompat$Builder;

    goto :goto_1

    :cond_d
    move/from16 v0, p7

    .line 323
    :goto_1
    invoke-virtual {v13, v0}, Landroidx/core/app/NotificationCompat$Builder;->setDefaults(I)Landroidx/core/app/NotificationCompat$Builder;

    .line 325
    invoke-virtual {v13}, Landroidx/core/app/NotificationCompat$Builder;->build()Landroid/app/Notification;

    move-result-object v0

    return-object v0
.end method

.method public static buildNotificationPointingToHomeActivity(Landroid/content/Context;Lcz/acrobits/softphone/notification/channel/ChannelManager;Ljava/lang/String;I)Landroid/app/Notification;
    .locals 3

    .line 217
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/app/HomeActivity;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 v1, 0x10000000

    .line 218
    invoke-virtual {v0, v1}, Landroid/content/Intent;->setFlags(I)Landroid/content/Intent;

    .line 219
    new-instance v1, Landroidx/core/app/NotificationCompat$Builder;

    sget-object v2, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->Message:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    invoke-interface {p1, v2}, Lcz/acrobits/softphone/notification/channel/ChannelManager;->getChannelIdFor(Lcz/acrobits/softphone/notification/channel/ChannelIntent;)Ljava/lang/String;

    move-result-object p1

    invoke-direct {v1, p0, p1}, Landroidx/core/app/NotificationCompat$Builder;-><init>(Landroid/content/Context;Ljava/lang/String;)V

    .line 220
    invoke-virtual {v1, p3}, Landroidx/core/app/NotificationCompat$Builder;->setSmallIcon(I)Landroidx/core/app/NotificationCompat$Builder;

    move-result-object p1

    .line 221
    invoke-virtual {p1, p2}, Landroidx/core/app/NotificationCompat$Builder;->setContentText(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$Builder;

    move-result-object p1

    const/4 p2, 0x0

    const/high16 p3, 0xc000000

    .line 222
    invoke-static {p0, p2, v0, p3}, Landroid/app/PendingIntent;->getActivity(Landroid/content/Context;ILandroid/content/Intent;I)Landroid/app/PendingIntent;

    move-result-object p0

    invoke-virtual {p1, p0}, Landroidx/core/app/NotificationCompat$Builder;->setContentIntent(Landroid/app/PendingIntent;)Landroidx/core/app/NotificationCompat$Builder;

    move-result-object p0

    .line 223
    invoke-virtual {p0}, Landroidx/core/app/NotificationCompat$Builder;->build()Landroid/app/Notification;

    move-result-object p0

    return-object p0
.end method

.method public static createStatusNotification(Landroid/content/Context;Ljava/lang/String;IIZ)Landroid/app/Notification;
    .locals 5

    .line 62
    new-instance v0, Landroid/content/Intent;

    invoke-direct {v0}, Landroid/content/Intent;-><init>()V

    new-instance v1, Landroid/content/ComponentName;

    const-string v2, "cz.acrobits.softphone.LauncherAlias"

    invoke-direct {v1, p0, v2}, Landroid/content/ComponentName;-><init>(Landroid/content/Context;Ljava/lang/String;)V

    .line 63
    invoke-virtual {v0, v1}, Landroid/content/Intent;->setComponent(Landroid/content/ComponentName;)Landroid/content/Intent;

    move-result-object v0

    const-string v1, "android.intent.action.MAIN"

    .line 64
    invoke-virtual {v0, v1}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v0

    const/high16 v1, 0x10000000

    .line 65
    invoke-virtual {v0, v1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object v0

    .line 67
    new-instance v1, Landroidx/core/app/NotificationCompat$Builder;

    const-string v2, "SDKForegroundServiceRepository"

    invoke-direct {v1, p0, v2}, Landroidx/core/app/NotificationCompat$Builder;-><init>(Landroid/content/Context;Ljava/lang/String;)V

    const/4 v2, 0x0

    const/high16 v3, 0xc000000

    .line 69
    invoke-static {p0, v2, v0, v3}, Landroid/app/PendingIntent;->getActivity(Landroid/content/Context;ILandroid/content/Intent;I)Landroid/app/PendingIntent;

    move-result-object v0

    invoke-virtual {v1, v0}, Landroidx/core/app/NotificationCompat$Builder;->setContentIntent(Landroid/app/PendingIntent;)Landroidx/core/app/NotificationCompat$Builder;

    .line 73
    invoke-virtual {v1, p1}, Landroidx/core/app/NotificationCompat$Builder;->setTicker(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$Builder;

    .line 75
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v4, 0x18

    if-ge v0, v4, :cond_0

    .line 77
    invoke-virtual {v1, p1}, Landroidx/core/app/NotificationCompat$Builder;->setContentText(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$Builder;

    .line 78
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Landroidx/core/app/NotificationCompat$Builder;->setContentTitle(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$Builder;

    goto :goto_0

    .line 81
    :cond_0
    invoke-virtual {v1, p1}, Landroidx/core/app/NotificationCompat$Builder;->setContentTitle(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$Builder;

    .line 83
    :goto_0
    invoke-virtual {v1, p2}, Landroidx/core/app/NotificationCompat$Builder;->setSmallIcon(I)Landroidx/core/app/NotificationCompat$Builder;

    .line 84
    sget p1, Lcz/acrobits/gui/softphone/R$drawable;->icon_notification:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getBitmap(I)Landroid/graphics/Bitmap;

    move-result-object p1

    invoke-virtual {v1, p1}, Landroidx/core/app/NotificationCompat$Builder;->setLargeIcon(Landroid/graphics/Bitmap;)Landroidx/core/app/NotificationCompat$Builder;

    .line 85
    invoke-virtual {v1, p3}, Landroidx/core/app/NotificationCompat$Builder;->setPriority(I)Landroidx/core/app/NotificationCompat$Builder;

    if-eqz p4, :cond_1

    .line 88
    new-instance p1, Landroid/content/Intent;

    const/4 p2, 0x0

    const-class p3, Lcz/acrobits/softphone/app/NotificationBroadcastReceiver;

    const-string p4, "cz.acrobits.gui.ACTION_EXIT_APP_REQUEST"

    invoke-direct {p1, p4, p2, p0, p3}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;Landroid/content/Context;Ljava/lang/Class;)V

    .line 90
    sget p2, Lcz/acrobits/gui/softphone/R$drawable;->ic_exit:I

    .line 91
    new-instance p3, Landroidx/core/app/NotificationCompat$Action;

    .line 93
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p4

    sget v0, Lcz/acrobits/gui/softphone/R$string;->exit:I

    invoke-virtual {p4, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p4

    .line 94
    invoke-static {p0, v2, p1, v3}, Landroid/app/PendingIntent;->getBroadcast(Landroid/content/Context;ILandroid/content/Intent;I)Landroid/app/PendingIntent;

    move-result-object p0

    invoke-direct {p3, p2, p4, p0}, Landroidx/core/app/NotificationCompat$Action;-><init>(ILjava/lang/CharSequence;Landroid/app/PendingIntent;)V

    .line 102
    invoke-virtual {v1, p3}, Landroidx/core/app/NotificationCompat$Builder;->addAction(Landroidx/core/app/NotificationCompat$Action;)Landroidx/core/app/NotificationCompat$Builder;

    .line 104
    :cond_1
    invoke-virtual {v1}, Landroidx/core/app/NotificationCompat$Builder;->build()Landroid/app/Notification;

    move-result-object p0

    return-object p0
.end method

.method static getMultipleAttachmentsTitle(Lcz/acrobits/libsoftphone/internal/MediaType;)Ljava/lang/String;
    .locals 1

    .line 125
    sget-object v0, Lcz/acrobits/softphone/notification/impl/NotificationFactory$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result p0

    aget p0, v0, p0

    const/4 v0, 0x1

    if-eq p0, v0, :cond_3

    const/4 v0, 0x2

    if-eq p0, v0, :cond_2

    const/4 v0, 0x3

    if-eq p0, v0, :cond_1

    const/4 v0, 0x4

    if-eq p0, v0, :cond_0

    .line 131
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/softphone/R$string;->multiple_attachment_name_placeholder_file:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 130
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/softphone/R$string;->documents:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 129
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/softphone/R$string;->multiple_attachment_name_placeholder_audio:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 128
    :cond_2
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/softphone/R$string;->multiple_attachment_name_placeholder_video:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 127
    :cond_3
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/softphone/R$string;->multiple_attachment_name_placeholder_photo:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method static getSingleAttachmentTitle(Ljava/lang/String;Lcz/acrobits/libsoftphone/internal/MediaType;)Ljava/lang/String;
    .locals 1

    .line 111
    sget-object v0, Lcz/acrobits/softphone/notification/impl/NotificationFactory$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_5

    const/4 v0, 0x2

    if-eq p1, v0, :cond_4

    const/4 v0, 0x3

    if-eq p1, v0, :cond_3

    const/4 v0, 0x4

    if-eq p1, v0, :cond_1

    if-eqz p0, :cond_0

    goto :goto_0

    .line 117
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget p1, Lcz/acrobits/gui/softphone/R$string;->file:I

    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    :goto_0
    return-object p0

    :cond_1
    if-eqz p0, :cond_2

    goto :goto_1

    .line 116
    :cond_2
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget p1, Lcz/acrobits/gui/softphone/R$string;->document:I

    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    :goto_1
    return-object p0

    .line 115
    :cond_3
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget p1, Lcz/acrobits/gui/softphone/R$string;->single_attachment_name_placeholder_audio:I

    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 114
    :cond_4
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget p1, Lcz/acrobits/gui/softphone/R$string;->single_attachment_name_placeholder_video:I

    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 113
    :cond_5
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget p1, Lcz/acrobits/gui/softphone/R$string;->qd_photo:I

    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$buildNotificationFromArgumentList$0(Landroidx/core/app/NotificationCompat$Builder;Landroid/content/Context;Ljava/util/List;Landroid/content/Intent;)V
    .locals 1

    .line 264
    invoke-static {p2}, Lcz/acrobits/softphone/notification/impl/PendingIntentNotificationCompat;->getMutabilityFlag(Ljava/util/List;)I

    move-result p2

    const/high16 v0, 0x8000000

    or-int/2addr p2, v0

    const/4 v0, 0x0

    .line 260
    invoke-static {p1, v0, p3, p2}, Landroid/app/PendingIntent;->getActivity(Landroid/content/Context;ILandroid/content/Intent;I)Landroid/app/PendingIntent;

    move-result-object p1

    invoke-virtual {p0, p1}, Landroidx/core/app/NotificationCompat$Builder;->setContentIntent(Landroid/app/PendingIntent;)Landroidx/core/app/NotificationCompat$Builder;

    return-void
.end method
