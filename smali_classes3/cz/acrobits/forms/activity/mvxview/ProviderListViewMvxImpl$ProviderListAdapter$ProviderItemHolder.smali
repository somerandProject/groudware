.class public final Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;
.super Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
.source "ProviderListViewMvxImpl.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x11
    name = "ProviderItemHolder"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\u0008\u0086\u0004\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0005\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0006\u0010\u0007\u00a8\u0006\u0008"
    }
    d2 = {
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;",
        "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;",
        "viewBinding",
        "Lcz/acrobits/gui/databinding/ProviderItemBinding;",
        "(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;Lcz/acrobits/gui/databinding/ProviderItemBinding;)V",
        "binding",
        "getBinding",
        "()Lcz/acrobits/gui/databinding/ProviderItemBinding;",
        "GUI_release"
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
.field private final binding:Lcz/acrobits/gui/databinding/ProviderItemBinding;

.field final synthetic this$0:Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;


# direct methods
.method public constructor <init>(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;Lcz/acrobits/gui/databinding/ProviderItemBinding;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/gui/databinding/ProviderItemBinding;",
            ")V"
        }
    .end annotation

    const-string v0, "viewBinding"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 95
    iput-object p1, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;->this$0:Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;

    invoke-virtual {p2}, Lcz/acrobits/gui/databinding/ProviderItemBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object p1

    check-cast p1, Landroid/view/View;

    invoke-direct {p0, p1}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;-><init>(Landroid/view/View;)V

    .line 98
    iput-object p2, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;->binding:Lcz/acrobits/gui/databinding/ProviderItemBinding;

    return-void
.end method


# virtual methods
.method public final getBinding()Lcz/acrobits/gui/databinding/ProviderItemBinding;
    .locals 1

    .line 98
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;->binding:Lcz/acrobits/gui/databinding/ProviderItemBinding;

    return-object v0
.end method
