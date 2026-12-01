.class public Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;
.super Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
.source "ChimeBaseMeetingAdapter.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\u0008\u0016\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006\u00a8\u0006\u0007"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;",
        "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;",
        "viewBinding",
        "Landroidx/viewbinding/ViewBinding;",
        "(Landroidx/viewbinding/ViewBinding;)V",
        "getViewBinding",
        "()Landroidx/viewbinding/ViewBinding;",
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
.field private final viewBinding:Landroidx/viewbinding/ViewBinding;


# direct methods
.method public constructor <init>(Landroidx/viewbinding/ViewBinding;)V
    .locals 1

    const-string v0, "viewBinding"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 99
    invoke-interface {p1}, Landroidx/viewbinding/ViewBinding;->getRoot()Landroid/view/View;

    move-result-object v0

    invoke-direct {p0, v0}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;-><init>(Landroid/view/View;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;->viewBinding:Landroidx/viewbinding/ViewBinding;

    return-void
.end method


# virtual methods
.method public final getViewBinding()Landroidx/viewbinding/ViewBinding;
    .locals 1

    .line 99
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;->viewBinding:Landroidx/viewbinding/ViewBinding;

    return-object v0
.end method
