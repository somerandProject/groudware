.class public final Lcz/acrobits/softphone/chime/notification/channel/LinkupMessagingChannelFactory$Companion;
.super Ljava/lang/Object;
.source "LinkupMessagingChannelFactory.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/notification/channel/LinkupMessagingChannelFactory;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u0014\u0010\u0003\u001a\u00020\u00042\n\u0008\u0002\u0010\u0005\u001a\u0004\u0018\u00010\u0006H\u0007\u00a8\u0006\u0007"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/notification/channel/LinkupMessagingChannelFactory$Companion;",
        "",
        "()V",
        "linkupMessage",
        "Lcz/acrobits/softphone/notification/channel/ChannelInfo;",
        "soundUri",
        "Landroid/net/Uri;",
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

    .line 15
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/notification/channel/LinkupMessagingChannelFactory$Companion;-><init>()V

    return-void
.end method

.method public static synthetic linkupMessage$default(Lcz/acrobits/softphone/chime/notification/channel/LinkupMessagingChannelFactory$Companion;Landroid/net/Uri;ILjava/lang/Object;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;
    .locals 0

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    const/4 p1, 0x0

    .line 18
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/notification/channel/LinkupMessagingChannelFactory$Companion;->linkupMessage(Landroid/net/Uri;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final linkupMessage(Landroid/net/Uri;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;
    .locals 12
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 19
    new-instance v11, Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    sget-object v0, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;->Message:Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;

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

    .line 20
    sget v0, Lcz/acrobits/gui/softphone/R$string;->channel_messages:I

    invoke-virtual {v11, v0}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setNameResId(I)V

    const/4 v0, 0x3

    .line 21
    invoke-virtual {v11, v0}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setImportance(I)V

    .line 22
    invoke-virtual {v11, p1}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setSound(Landroid/net/Uri;)V

    .line 23
    sget-object p1, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;->Companion:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;

    invoke-virtual {p1, v11}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;->addBadgeLightsVibration(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)V

    return-object v11
.end method
