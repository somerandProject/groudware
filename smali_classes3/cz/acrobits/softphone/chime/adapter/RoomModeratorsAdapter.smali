.class public final Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;
.super Lcz/acrobits/softphone/chime/adapter/BaseModeratorAdapter;
.source "RoomModeratorsAdapter.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/chime/adapter/BaseModeratorAdapter<",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000>\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u0014B\u001f\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0008\u0010\u0005\u001a\u0004\u0018\u00010\u0006\u0012\u0006\u0010\u0007\u001a\u00020\u0008\u00a2\u0006\u0002\u0010\tJ\u0018\u0010\n\u001a\u00020\u000b2\u0006\u0010\u000c\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000fH\u0016J\u0018\u0010\u0010\u001a\u00020\r2\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u000fH\u0016R\u0010\u0010\u0005\u001a\u0004\u0018\u00010\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0015"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;",
        "Lcz/acrobits/softphone/chime/adapter/BaseModeratorAdapter;",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;",
        "context",
        "Landroid/content/Context;",
        "cloudUsername",
        "",
        "listener",
        "Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter$Listener;",
        "(Landroid/content/Context;Ljava/lang/String;Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter$Listener;)V",
        "bindItemViewHolder",
        "",
        "holder",
        "Lcz/acrobits/softphone/chime/adapter/BaseModeratorViewHolder;",
        "position",
        "",
        "createItemViewHolder",
        "parent",
        "Landroid/view/ViewGroup;",
        "viewType",
        "Listener",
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
.field private final cloudUsername:Ljava/lang/String;

.field private final context:Landroid/content/Context;

.field private final listener:Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter$Listener;


# direct methods
.method public static synthetic $r8$lambda$ExaMLj5CityEj5EGpe6Q0yBiW6w(Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;->bindItemViewHolder$lambda$0(Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Ljava/lang/String;Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter$Listener;)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "listener"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 14
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/adapter/BaseModeratorAdapter;-><init>()V

    .line 11
    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;->context:Landroid/content/Context;

    .line 12
    iput-object p2, p0, Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;->cloudUsername:Ljava/lang/String;

    .line 13
    iput-object p3, p0, Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;->listener:Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter$Listener;

    return-void
.end method

.method private static final bindItemViewHolder$lambda$0(Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;Landroid/view/View;)V
    .locals 0

    const-string p2, "this$0"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "$moderator"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 29
    iget-object p0, p0, Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;->listener:Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter$Listener;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;->getId()Ljava/lang/String;

    move-result-object p1

    invoke-interface {p0, p1}, Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter$Listener;->onRemoveModerator(Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method public bindItemViewHolder(Lcz/acrobits/softphone/chime/adapter/BaseModeratorViewHolder;I)V
    .locals 2

    const-string v0, "holder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 26
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;->getItems()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;

    .line 27
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/BaseModeratorViewHolder;->getViewBinding()Landroidx/viewbinding/ViewBinding;

    move-result-object p1

    const-string v0, "null cannot be cast to non-null type cz.acrobits.gui.softphone.databinding.RoomModeratorItemBinding"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Lcz/acrobits/gui/softphone/databinding/RoomModeratorItemBinding;

    .line 28
    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/RoomModeratorItemBinding;->nameView:Landroid/widget/TextView;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;->getDisplayName()Ljava/lang/String;

    move-result-object v1

    check-cast v1, Ljava/lang/CharSequence;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 29
    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/RoomModeratorItemBinding;->removeModerator:Lcom/google/android/material/button/MaterialButton;

    new-instance v1, Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p2}, Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;)V

    invoke-virtual {v0, v1}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 30
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/RoomModeratorItemBinding;->removeModerator:Lcom/google/android/material/button/MaterialButton;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;->getCloudUsername()Ljava/lang/String;

    move-result-object p2

    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;->cloudUsername:Ljava/lang/String;

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p2

    if-eqz p2, :cond_0

    const/16 p2, 0x8

    goto :goto_0

    :cond_0
    const/4 p2, 0x0

    :goto_0
    invoke-virtual {p1, p2}, Lcom/google/android/material/button/MaterialButton;->setVisibility(I)V

    return-void
.end method

.method public createItemViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/chime/adapter/BaseModeratorViewHolder;
    .locals 2

    const-string p2, "parent"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 19
    new-instance p2, Lcz/acrobits/softphone/chime/adapter/BaseModeratorViewHolder;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;->context:Landroid/content/Context;

    invoke-static {v0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v0, p1, v1}, Lcz/acrobits/gui/softphone/databinding/RoomModeratorItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/RoomModeratorItemBinding;

    move-result-object p1

    const-string v0, "inflate(LayoutInflater.f\u2026(context), parent, false)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroidx/viewbinding/ViewBinding;

    invoke-direct {p2, p1}, Lcz/acrobits/softphone/chime/adapter/BaseModeratorViewHolder;-><init>(Landroidx/viewbinding/ViewBinding;)V

    return-object p2
.end method
