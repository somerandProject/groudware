.class public final Lcz/acrobits/softphone/chime/notification/channel/LinkupMessagingChannelFactory;
.super Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;
.source "LinkupMessagingChannelFactory.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/notification/channel/LinkupMessagingChannelFactory$Companion;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000c\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0008\u0007\u0018\u0000 \u00032\u00020\u0001:\u0001\u0003B\u0005\u00a2\u0006\u0002\u0010\u0002\u00a8\u0006\u0004"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/notification/channel/LinkupMessagingChannelFactory;",
        "Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;",
        "()V",
        "Companion",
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


# static fields
.field public static final Companion:Lcz/acrobits/softphone/chime/notification/channel/LinkupMessagingChannelFactory$Companion;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/notification/channel/LinkupMessagingChannelFactory$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/notification/channel/LinkupMessagingChannelFactory$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/notification/channel/LinkupMessagingChannelFactory;->Companion:Lcz/acrobits/softphone/chime/notification/channel/LinkupMessagingChannelFactory$Companion;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 13
    invoke-direct {p0}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;-><init>()V

    return-void
.end method

.method public static final linkupMessage(Landroid/net/Uri;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;
    .locals 1
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    sget-object v0, Lcz/acrobits/softphone/chime/notification/channel/LinkupMessagingChannelFactory;->Companion:Lcz/acrobits/softphone/chime/notification/channel/LinkupMessagingChannelFactory$Companion;

    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/chime/notification/channel/LinkupMessagingChannelFactory$Companion;->linkupMessage(Landroid/net/Uri;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object p0

    return-object p0
.end method
