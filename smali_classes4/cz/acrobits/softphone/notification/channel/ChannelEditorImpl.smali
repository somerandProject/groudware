.class public final Lcz/acrobits/softphone/notification/channel/ChannelEditorImpl;
.super Ljava/lang/Object;
.source "ChannelEditorImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/notification/channel/ChannelEditor;


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000,\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0002\u0008\u0004\u0018\u00002\u00020\u0001B\u0005\u00a2\u0006\u0002\u0010\u0002J\u0010\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0005H\u0016J\u0018\u0010\u0010\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u00052\u0006\u0010\u0011\u001a\u00020\nH\u0016R\u0017\u0010\u0003\u001a\u0008\u0012\u0004\u0012\u00020\u00050\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0006\u0010\u0007R\u001d\u0010\u0008\u001a\u000e\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\n0\t\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000b\u0010\u000c\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcz/acrobits/softphone/notification/channel/ChannelEditorImpl;",
        "Lcz/acrobits/softphone/notification/channel/ChannelEditor;",
        "()V",
        "removedChannels",
        "",
        "Lcz/acrobits/softphone/notification/channel/ChannelIntent;",
        "getRemovedChannels",
        "()Ljava/util/Set;",
        "updatedChannels",
        "",
        "Lcz/acrobits/softphone/notification/channel/ChannelInfo;",
        "getUpdatedChannels",
        "()Ljava/util/Map;",
        "removeChannel",
        "",
        "intent",
        "updateChannel",
        "info",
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


# instance fields
.field private final removedChannels:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/softphone/notification/channel/ChannelIntent;",
            ">;"
        }
    .end annotation
.end field

.field private final updatedChannels:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcz/acrobits/softphone/notification/channel/ChannelIntent;",
            "Lcz/acrobits/softphone/notification/channel/ChannelInfo;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 3
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 5
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v0, Ljava/util/Map;

    iput-object v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelEditorImpl;->updatedChannels:Ljava/util/Map;

    .line 6
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast v0, Ljava/util/Set;

    iput-object v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelEditorImpl;->removedChannels:Ljava/util/Set;

    return-void
.end method


# virtual methods
.method public final getRemovedChannels()Ljava/util/Set;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "Lcz/acrobits/softphone/notification/channel/ChannelIntent;",
            ">;"
        }
    .end annotation

    .line 6
    iget-object v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelEditorImpl;->removedChannels:Ljava/util/Set;

    return-object v0
.end method

.method public final getUpdatedChannels()Ljava/util/Map;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Lcz/acrobits/softphone/notification/channel/ChannelIntent;",
            "Lcz/acrobits/softphone/notification/channel/ChannelInfo;",
            ">;"
        }
    .end annotation

    .line 5
    iget-object v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelEditorImpl;->updatedChannels:Ljava/util/Map;

    return-object v0
.end method

.method public removeChannel(Lcz/acrobits/softphone/notification/channel/ChannelIntent;)V
    .locals 1

    const-string v0, "intent"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 15
    iget-object v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelEditorImpl;->removedChannels:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public updateChannel(Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/softphone/notification/channel/ChannelInfo;)V
    .locals 1

    const-string v0, "intent"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "info"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 10
    iget-object v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelEditorImpl;->updatedChannels:Ljava/util/Map;

    invoke-interface {v0, p1, p2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method
