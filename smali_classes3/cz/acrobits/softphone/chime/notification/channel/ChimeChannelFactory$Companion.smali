.class public final Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelFactory$Companion;
.super Ljava/lang/Object;
.source "ChimeChannelFactory.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelFactory;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u0008\u0010\u0003\u001a\u00020\u0004H\u0007\u00a8\u0006\u0005"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelFactory$Companion;",
        "",
        "()V",
        "chimeMessage",
        "Lcz/acrobits/softphone/notification/channel/ChannelInfo;",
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

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelFactory$Companion;-><init>()V

    return-void
.end method


# virtual methods
.method public final chimeMessage()Lcz/acrobits/softphone/notification/channel/ChannelInfo;
    .locals 12
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 16
    new-instance v11, Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    sget-object v0, Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelIntent;->Message:Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelIntent;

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

    .line 17
    sget v0, Lcz/acrobits/gui/softphone/R$string;->channel_messages:I

    invoke-virtual {v11, v0}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setNameResId(I)V

    const/4 v0, 0x3

    .line 18
    invoke-virtual {v11, v0}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->setImportance(I)V

    .line 19
    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;->Companion:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;

    invoke-virtual {v0, v11}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;->addBadgeLightsVibration(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)V

    return-object v11
.end method
