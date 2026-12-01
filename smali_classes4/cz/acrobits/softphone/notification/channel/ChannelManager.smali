.class public interface abstract Lcz/acrobits/softphone/notification/channel/ChannelManager;
.super Ljava/lang/Object;
.source "ChannelManager.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/notification/channel/ChannelManager$Companion;,
        Lcz/acrobits/softphone/notification/channel/ChannelManager$DefaultImpls;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\u0008f\u0018\u0000 \u00112\u00020\u0001:\u0001\u0011J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0016\u0010\u0006\u001a\u00020\u00032\u000c\u0010\u0007\u001a\u0008\u0012\u0004\u0012\u00020\t0\u0008H&J\u0012\u0010\n\u001a\u0004\u0018\u00010\u000b2\u0006\u0010\u000c\u001a\u00020\rH&J\u0010\u0010\u000e\u001a\u00020\u00052\u0006\u0010\u000c\u001a\u00020\rH&J\u0010\u0010\u000f\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0010\u001a\u00020\u000b2\u0006\u0010\u000c\u001a\u00020\rH\u0016\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcz/acrobits/softphone/notification/channel/ChannelManager;",
        "",
        "addPersistentChannel",
        "",
        "channelId",
        "",
        "edit",
        "action",
        "Ljava/util/function/Consumer;",
        "Lcz/acrobits/softphone/notification/channel/ChannelEditor;",
        "getChannelFor",
        "Lcz/acrobits/softphone/notification/channel/ChannelInfo;",
        "intent",
        "Lcz/acrobits/softphone/notification/channel/ChannelIntent;",
        "getChannelIdFor",
        "removePersistentChannel",
        "requireChannelFor",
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
.field public static final Companion:Lcz/acrobits/softphone/notification/channel/ChannelManager$Companion;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/notification/channel/ChannelManager$Companion;->$$INSTANCE:Lcz/acrobits/softphone/notification/channel/ChannelManager$Companion;

    sput-object v0, Lcz/acrobits/softphone/notification/channel/ChannelManager;->Companion:Lcz/acrobits/softphone/notification/channel/ChannelManager$Companion;

    return-void
.end method


# virtual methods
.method public abstract addPersistentChannel(Ljava/lang/String;)V
.end method

.method public abstract edit(Lj$/util/function/Consumer;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "Lcz/acrobits/softphone/notification/channel/ChannelEditor;",
            ">;)V"
        }
    .end annotation
.end method

.method public abstract getChannelFor(Lcz/acrobits/softphone/notification/channel/ChannelIntent;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;
.end method

.method public abstract getChannelIdFor(Lcz/acrobits/softphone/notification/channel/ChannelIntent;)Ljava/lang/String;
.end method

.method public abstract removePersistentChannel(Ljava/lang/String;)V
.end method

.method public abstract requireChannelFor(Lcz/acrobits/softphone/notification/channel/ChannelIntent;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;
.end method
