.class public final Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;
.super Ljava/lang/Object;
.source "SoftphoneChannelFactory.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u0004\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0007J\u0008\u0010\u0007\u001a\u00020\u0006H\u0007J\u0008\u0010\u0008\u001a\u00020\u0006H\u0007J\u0008\u0010\t\u001a\u00020\u0006H\u0007J\u0008\u0010\n\u001a\u00020\u0006H\u0007J\u0008\u0010\u0005\u001a\u00020\u0006H\u0007J\u0012\u0010\u000b\u001a\u00020\u00062\u0008\u0010\u000c\u001a\u0004\u0018\u00010\rH\u0007J\u0008\u0010\u000e\u001a\u00020\u0006H\u0007J\u0012\u0010\u000f\u001a\u00020\u0006*\u00020\u00062\u0006\u0010\u000f\u001a\u00020\u0010J\n\u0010\u0011\u001a\u00020\u0010*\u00020\u0006J\n\u0010\u0012\u001a\u00020\u0010*\u00020\u0006J\n\u0010\u0013\u001a\u00020\u0006*\u00020\u0006\u00a8\u0006\u0014"
    }
    d2 = {
        "Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;",
        "",
        "()V",
        "addBadgeLightsVibration",
        "",
        "info",
        "Lcz/acrobits/softphone/notification/channel/ChannelInfo;",
        "callInProgress",
        "callIncoming",
        "callMissed",
        "callPush",
        "message",
        "soundUri",
        "Landroid/net/Uri;",
        "voiceMail",
        "headsUp",
        "",
        "isHeadsUp",
        "isSilent",
        "silent",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 13
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;-><init>()V

    return-void
.end method


# virtual methods
.method public final addBadgeLightsVibration(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)V
    .locals 1
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    const-string v0, "info"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x1

    .line 85
    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setUseLights(Z)V

    .line 86
    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setShowBadge(Z)V

    .line 87
    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setUseVibration(Z)V

    return-void
.end method

.method public final callInProgress()Lcz/acrobits/softphone/notification/channel/ChannelInfo;
    .locals 12
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 53
    new-instance v11, Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallInProgress:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    move-object v1, v0

    check-cast v1, Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/16 v9, 0xfe

    const/4 v10, 0x0

    move-object v0, v11

    invoke-direct/range {v0 .. v10}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;-><init>(Lcz/acrobits/softphone/notification/channel/ChannelIntent;IIIZZZLandroid/net/Uri;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 54
    sget v0, Lcz/acrobits/gui/softphone/R$string;->channel_call_in_progress:I

    invoke-virtual {v11, v0}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setNameResId(I)V

    const/4 v0, 0x3

    .line 55
    invoke-virtual {v11, v0}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setImportance(I)V

    return-object v11
.end method

.method public final callIncoming()Lcz/acrobits/softphone/notification/channel/ChannelInfo;
    .locals 12
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 46
    new-instance v11, Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallIncoming:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    move-object v1, v0

    check-cast v1, Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/16 v9, 0xfe

    const/4 v10, 0x0

    move-object v0, v11

    invoke-direct/range {v0 .. v10}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;-><init>(Lcz/acrobits/softphone/notification/channel/ChannelIntent;IIIZZZLandroid/net/Uri;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 47
    sget v0, Lcz/acrobits/gui/softphone/R$string;->channel_calls_incoming:I

    invoke-virtual {v11, v0}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setNameResId(I)V

    const/4 v0, 0x4

    .line 48
    invoke-virtual {v11, v0}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setImportance(I)V

    return-object v11
.end method

.method public final callMissed()Lcz/acrobits/softphone/notification/channel/ChannelInfo;
    .locals 12
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 60
    new-instance v11, Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallMissed:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    move-object v1, v0

    check-cast v1, Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/16 v9, 0xfe

    const/4 v10, 0x0

    move-object v0, v11

    invoke-direct/range {v0 .. v10}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;-><init>(Lcz/acrobits/softphone/notification/channel/ChannelIntent;IIIZZZLandroid/net/Uri;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 61
    sget v0, Lcz/acrobits/gui/softphone/R$string;->channel_missed_calls:I

    invoke-virtual {v11, v0}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setNameResId(I)V

    const/4 v0, 0x3

    .line 62
    invoke-virtual {v11, v0}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setImportance(I)V

    .line 63
    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;->Companion:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;

    invoke-virtual {v0, v11}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;->addBadgeLightsVibration(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)V

    return-object v11
.end method

.method public final callPush()Lcz/acrobits/softphone/notification/channel/ChannelInfo;
    .locals 12
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 68
    new-instance v11, Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallPush:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    move-object v1, v0

    check-cast v1, Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/16 v9, 0xfe

    const/4 v10, 0x0

    move-object v0, v11

    invoke-direct/range {v0 .. v10}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;-><init>(Lcz/acrobits/softphone/notification/channel/ChannelIntent;IIIZZZLandroid/net/Uri;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 69
    sget v0, Lcz/acrobits/gui/softphone/R$string;->channel_push:I

    invoke-virtual {v11, v0}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setNameResId(I)V

    const/4 v0, 0x4

    .line 70
    invoke-virtual {v11, v0}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setImportance(I)V

    .line 71
    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;->Companion:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;

    invoke-virtual {v0, v11}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;->addBadgeLightsVibration(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)V

    return-object v11
.end method

.method public final headsUp(Lcz/acrobits/softphone/notification/channel/ChannelInfo;Z)Lcz/acrobits/softphone/notification/channel/ChannelInfo;
    .locals 11

    const-string v0, "<this>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    if-eqz p2, :cond_0

    const/4 p2, 0x4

    goto :goto_0

    :cond_0
    const/4 p2, 0x3

    :goto_0
    move v3, p2

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/16 v9, 0xfb

    const/4 v10, 0x0

    const/4 v1, 0x0

    const/4 v2, 0x0

    move-object v0, p1

    .line 19
    invoke-static/range {v0 .. v10}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->copy$default(Lcz/acrobits/softphone/notification/channel/ChannelInfo;Lcz/acrobits/softphone/notification/channel/ChannelIntent;IIIZZZLandroid/net/Uri;ILjava/lang/Object;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object p1

    return-object p1
.end method

.method public final info()Lcz/acrobits/softphone/notification/channel/ChannelInfo;
    .locals 12
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 38
    new-instance v11, Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->Info:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    move-object v1, v0

    check-cast v1, Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/16 v9, 0xfe

    const/4 v10, 0x0

    move-object v0, v11

    invoke-direct/range {v0 .. v10}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;-><init>(Lcz/acrobits/softphone/notification/channel/ChannelIntent;IIIZZZLandroid/net/Uri;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 39
    sget v0, Lcz/acrobits/gui/softphone/R$string;->info:I

    invoke-virtual {v11, v0}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setNameResId(I)V

    const/4 v0, 0x3

    .line 40
    invoke-virtual {v11, v0}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setImportance(I)V

    .line 41
    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;->Companion:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;

    invoke-virtual {v0, v11}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;->addBadgeLightsVibration(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)V

    return-object v11
.end method

.method public final isHeadsUp(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)Z
    .locals 1

    const-string v0, "<this>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 25
    invoke-virtual {p1}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->getImportance()I

    move-result p1

    const/4 v0, 0x4

    if-lt p1, v0, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public final isSilent(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)Z
    .locals 1

    const-string v0, "<this>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 23
    invoke-virtual {p1}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->getImportance()I

    move-result p1

    const/4 v0, 0x2

    if-gt p1, v0, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public final message(Landroid/net/Uri;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;
    .locals 12
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 29
    new-instance v11, Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->Message:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    move-object v1, v0

    check-cast v1, Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/16 v9, 0xfe

    const/4 v10, 0x0

    move-object v0, v11

    invoke-direct/range {v0 .. v10}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;-><init>(Lcz/acrobits/softphone/notification/channel/ChannelIntent;IIIZZZLandroid/net/Uri;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 30
    sget v0, Lcz/acrobits/gui/softphone/R$string;->channel_messages:I

    invoke-virtual {v11, v0}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setNameResId(I)V

    const/4 v0, 0x4

    .line 31
    invoke-virtual {v11, v0}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setImportance(I)V

    .line 32
    invoke-virtual {v11, p1}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setSound(Landroid/net/Uri;)V

    .line 33
    sget-object p1, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;->Companion:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;

    invoke-virtual {p1, v11}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;->addBadgeLightsVibration(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)V

    return-object v11
.end method

.method public final silent(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;
    .locals 12

    const-string v0, "<this>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x2

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/4 v9, 0x0

    const/16 v10, 0xfb

    const/4 v11, 0x0

    move-object v1, p1

    .line 15
    invoke-static/range {v1 .. v11}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->copy$default(Lcz/acrobits/softphone/notification/channel/ChannelInfo;Lcz/acrobits/softphone/notification/channel/ChannelIntent;IIIZZZLandroid/net/Uri;ILjava/lang/Object;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object p1

    return-object p1
.end method

.method public final voiceMail()Lcz/acrobits/softphone/notification/channel/ChannelInfo;
    .locals 12
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 76
    new-instance v11, Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->VoiceMail:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    move-object v1, v0

    check-cast v1, Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/16 v9, 0xfe

    const/4 v10, 0x0

    move-object v0, v11

    invoke-direct/range {v0 .. v10}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;-><init>(Lcz/acrobits/softphone/notification/channel/ChannelIntent;IIIZZZLandroid/net/Uri;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 77
    sget v0, Lcz/acrobits/gui/softphone/R$string;->channel_voicemails:I

    invoke-virtual {v11, v0}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setNameResId(I)V

    const/4 v0, 0x3

    .line 78
    invoke-virtual {v11, v0}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setImportance(I)V

    .line 79
    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;->Companion:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;

    invoke-virtual {v0, v11}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;->addBadgeLightsVibration(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)V

    return-object v11
.end method
