.class public final Lcz/acrobits/softphone/chime/adapter/AuthorizedParticipantAdapter;
.super Lcz/acrobits/softphone/chime/adapter/BaseModeratorAdapter;
.source "AuthorizedParticipantAdapter.kt"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/chime/adapter/BaseModeratorAdapter<",
        "Ljava/lang/String;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u00a2\u0006\u0002\u0010\u0005J\u0018\u0010\u0006\u001a\u00020\u00072\u0006\u0010\u0008\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000bH\u0016J\u0018\u0010\u000c\u001a\u00020\t2\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u000bH\u0016R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0010"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/AuthorizedParticipantAdapter;",
        "Lcz/acrobits/softphone/chime/adapter/BaseModeratorAdapter;",
        "",
        "context",
        "Landroid/content/Context;",
        "(Landroid/content/Context;)V",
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
.field private final context:Landroid/content/Context;


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 10
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/adapter/BaseModeratorAdapter;-><init>()V

    .line 9
    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AuthorizedParticipantAdapter;->context:Landroid/content/Context;

    return-void
.end method


# virtual methods
.method public bindItemViewHolder(Lcz/acrobits/softphone/chime/adapter/BaseModeratorViewHolder;I)V
    .locals 1

    const-string v0, "holder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 22
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/BaseModeratorViewHolder;->getViewBinding()Landroidx/viewbinding/ViewBinding;

    move-result-object p1

    const-string v0, "null cannot be cast to non-null type cz.acrobits.gui.softphone.databinding.MeetingAuthorizedParticipantBinding"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Lcz/acrobits/gui/softphone/databinding/MeetingAuthorizedParticipantBinding;

    .line 23
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/MeetingAuthorizedParticipantBinding;->participantView:Landroid/widget/TextView;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/AuthorizedParticipantAdapter;->getItems()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/CharSequence;

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public createItemViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/chime/adapter/BaseModeratorViewHolder;
    .locals 2

    const-string p2, "parent"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 15
    new-instance p2, Lcz/acrobits/softphone/chime/adapter/BaseModeratorViewHolder;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AuthorizedParticipantAdapter;->context:Landroid/content/Context;

    invoke-static {v0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v0, p1, v1}, Lcz/acrobits/gui/softphone/databinding/MeetingAuthorizedParticipantBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/MeetingAuthorizedParticipantBinding;

    move-result-object p1

    const-string v0, "inflate(LayoutInflater.f\u2026(context), parent, false)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroidx/viewbinding/ViewBinding;

    invoke-direct {p2, p1}, Lcz/acrobits/softphone/chime/adapter/BaseModeratorViewHolder;-><init>(Landroidx/viewbinding/ViewBinding;)V

    return-object p2
.end method
