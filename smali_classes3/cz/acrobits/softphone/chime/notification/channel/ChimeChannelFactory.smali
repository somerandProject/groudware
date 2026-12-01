.class public final Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelFactory;
.super Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;
.source "ChimeChannelFactory.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelFactory$Companion;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000c\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0008\u0007\u0018\u0000 \u00032\u00020\u0001:\u0001\u0003B\u0005\u00a2\u0006\u0002\u0010\u0002\u00a8\u0006\u0004"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelFactory;",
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
.field public static final Companion:Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelFactory$Companion;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelFactory$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelFactory$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelFactory;->Companion:Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelFactory$Companion;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 11
    invoke-direct {p0}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;-><init>()V

    return-void
.end method

.method public static final chimeMessage()Lcz/acrobits/softphone/notification/channel/ChannelInfo;
    .locals 1
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    sget-object v0, Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelFactory;->Companion:Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelFactory$Companion;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelFactory$Companion;->chimeMessage()Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object v0

    return-object v0
.end method
