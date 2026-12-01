.class public final Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;
.super Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;
.source "ChimeAudioRouteDialogFragment.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "ChimeAudioRouteAdapter"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter$WhenMappings;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000@\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010!\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u001e\n\u0000\u0018\u00002\u00020\u0001B-\u0012\u0008\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u000c\u0010\u0006\u001a\u0008\u0012\u0004\u0012\u00020\u00080\u0007\u0012\u0006\u0010\t\u001a\u00020\n\u00a2\u0006\u0002\u0010\u000bJ\u0008\u0010\r\u001a\u00020\nH\u0016J\u0010\u0010\u000e\u001a\u00020\u00082\u0006\u0010\u000f\u001a\u00020\nH\u0016J\u0012\u0010\u0010\u001a\u0004\u0018\u00010\u00112\u0006\u0010\u000f\u001a\u00020\nH\u0014J\u0014\u0010\u0012\u001a\u00020\u00132\u000c\u0010\u0014\u001a\u0008\u0012\u0004\u0012\u00020\u00080\u0015R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0006\u001a\u0008\u0012\u0004\u0012\u00020\u00080\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0016"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;",
        "Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;",
        "context",
        "Landroid/content/Context;",
        "audioRouteController",
        "Lcz/acrobits/softphone/chime/controller/AudioRouteController;",
        "routes",
        "",
        "Landroid/text/SpannableString;",
        "activePosition",
        "",
        "(Landroid/content/Context;Lcz/acrobits/softphone/chime/controller/AudioRouteController;Ljava/util/List;I)V",
        "",
        "getCount",
        "getItem",
        "position",
        "getItemDrawable",
        "Landroid/graphics/drawable/Drawable;",
        "refreshData",
        "",
        "routeList",
        "",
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
.field private final audioRouteController:Lcz/acrobits/softphone/chime/controller/AudioRouteController;

.field private final routes:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Landroid/text/SpannableString;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Landroid/content/Context;Lcz/acrobits/softphone/chime/controller/AudioRouteController;Ljava/util/List;I)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Lcz/acrobits/softphone/chime/controller/AudioRouteController;",
            "Ljava/util/List<",
            "+",
            "Landroid/text/SpannableString;",
            ">;I)V"
        }
    .end annotation

    const-string v0, "audioRouteController"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "routes"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 116
    invoke-direct {p0, p1, p3, p4}, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;-><init>(Landroid/content/Context;Ljava/util/List;I)V

    iput-object p2, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;->audioRouteController:Lcz/acrobits/softphone/chime/controller/AudioRouteController;

    .line 119
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    check-cast p1, Ljava/util/List;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;->routes:Ljava/util/List;

    return-void
.end method


# virtual methods
.method public getCount()I
    .locals 1

    .line 136
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;->routes:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    return v0
.end method

.method public getItem(I)Landroid/text/SpannableString;
    .locals 1

    .line 143
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;->routes:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/text/SpannableString;

    return-object p1
.end method

.method public bridge synthetic getItem(I)Ljava/lang/Object;
    .locals 0

    .line 116
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;->getItem(I)Landroid/text/SpannableString;

    move-result-object p1

    return-object p1
.end method

.method protected getItemDrawable(I)Landroid/graphics/drawable/Drawable;
    .locals 1

    .line 151
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;->audioRouteController:Lcz/acrobits/softphone/chime/controller/AudioRouteController;

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/controller/AudioRouteController;->getAudioRoutes()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    sget-object v0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_3

    const/4 v0, 0x2

    if-eq p1, v0, :cond_2

    const/4 v0, 0x3

    if-eq p1, v0, :cond_1

    const/4 v0, 0x4

    if-eq p1, v0, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const-string p1, "@ic_route_receiver"

    .line 156
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    goto :goto_0

    :cond_1
    const-string p1, "@ic_route_headset"

    .line 155
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    goto :goto_0

    :cond_2
    const-string p1, "@ic_route_bluetooth"

    .line 154
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    goto :goto_0

    :cond_3
    const-string p1, "@ic_volume_up_24dp"

    .line 153
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    :goto_0
    return-object p1
.end method

.method public final refreshData(Ljava/util/Collection;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "+",
            "Landroid/text/SpannableString;",
            ">;)V"
        }
    .end annotation

    const-string v0, "routeList"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 125
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;->routes:Ljava/util/List;

    .line 126
    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 127
    invoke-interface {v0, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 129
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$ChimeAudioRouteAdapter;->notifyDataSetChanged()V

    return-void
.end method
