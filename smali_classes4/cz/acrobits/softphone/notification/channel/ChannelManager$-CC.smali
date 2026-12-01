.class public final synthetic Lcz/acrobits/softphone/notification/channel/ChannelManager$-CC;
.super Ljava/lang/Object;
.source "ChannelManager.kt"


# direct methods
.method static constructor <clinit>()V
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/notification/channel/ChannelManager;->Companion:Lcz/acrobits/softphone/notification/channel/ChannelManager$Companion;

    return-void
.end method

.method public static create(Landroid/content/Context;)Lcz/acrobits/softphone/notification/channel/ChannelManager;
    .locals 1
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 0
    sget-object v0, Lcz/acrobits/softphone/notification/channel/ChannelManager;->Companion:Lcz/acrobits/softphone/notification/channel/ChannelManager$Companion;

    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/notification/channel/ChannelManager$Companion;->create(Landroid/content/Context;)Lcz/acrobits/softphone/notification/channel/ChannelManager;

    move-result-object p0

    return-object p0
.end method
