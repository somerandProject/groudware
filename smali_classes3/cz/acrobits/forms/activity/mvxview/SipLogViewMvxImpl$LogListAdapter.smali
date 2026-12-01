.class public final Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter;
.super Landroidx/recyclerview/widget/RecyclerView$Adapter;
.source "SipLogViewMvxImpl.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "LogListAdapter"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter$LogItemHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/recyclerview/widget/RecyclerView$Adapter<",
        "Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter$LogItemHolder;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000>\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010!\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u001e\n\u0002\u0008\u0002\u0018\u00002\u000c\u0012\u0008\u0012\u00060\u0002R\u00020\u00000\u0001:\u0001\u0016B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u00a2\u0006\u0002\u0010\u0005J\u0008\u0010\t\u001a\u00020\nH\u0016J\u001c\u0010\u000b\u001a\u00020\u000c2\n\u0010\r\u001a\u00060\u0002R\u00020\u00002\u0006\u0010\u000e\u001a\u00020\nH\u0016J\u001c\u0010\u000f\u001a\u00060\u0002R\u00020\u00002\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\nH\u0016J\u0014\u0010\u0013\u001a\u00020\u000c2\u000c\u0010\u0014\u001a\u0008\u0012\u0004\u0012\u00020\u00080\u0015R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0006\u001a\u0008\u0012\u0004\u0012\u00020\u00080\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0017"
    }
    d2 = {
        "Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter;",
        "Landroidx/recyclerview/widget/RecyclerView$Adapter;",
        "Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter$LogItemHolder;",
        "context",
        "Landroid/content/Context;",
        "(Landroid/content/Context;)V",
        "items",
        "",
        "",
        "getItemCount",
        "",
        "onBindViewHolder",
        "",
        "holder",
        "position",
        "onCreateViewHolder",
        "parent",
        "Landroid/view/ViewGroup;",
        "viewType",
        "refreshData",
        "data",
        "",
        "LogItemHolder",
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
.field private final context:Landroid/content/Context;

.field private final items:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 66
    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$Adapter;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter;->context:Landroid/content/Context;

    .line 69
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    check-cast p1, Ljava/util/List;

    iput-object p1, p0, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter;->items:Ljava/util/List;

    return-void
.end method


# virtual methods
.method public getItemCount()I
    .locals 1

    .line 72
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter;->items:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    return v0
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 66
    check-cast p1, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter$LogItemHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter;->onBindViewHolder(Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter$LogItemHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter$LogItemHolder;I)V
    .locals 1

    const-string v0, "holder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 86
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter;->items:Ljava/util/List;

    invoke-interface {v0, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/String;

    .line 87
    invoke-virtual {p1}, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter$LogItemHolder;->getBinding()Lcz/acrobits/gui/databinding/SipLogTemplateRowBinding;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/gui/databinding/SipLogTemplateRowBinding;->data:Landroid/widget/TextView;

    check-cast p2, Ljava/lang/CharSequence;

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 66
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter$LogItemHolder;

    move-result-object p1

    check-cast p1, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter$LogItemHolder;
    .locals 2

    const-string p2, "parent"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 79
    new-instance p2, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter$LogItemHolder;

    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter;->context:Landroid/content/Context;

    invoke-static {v0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v0, p1, v1}, Lcz/acrobits/gui/databinding/SipLogTemplateRowBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/SipLogTemplateRowBinding;

    move-result-object p1

    const-string v0, "inflate(LayoutInflater.f\u2026(context), parent, false)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {p2, p0, p1}, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter$LogItemHolder;-><init>(Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter;Lcz/acrobits/gui/databinding/SipLogTemplateRowBinding;)V

    return-object p2
.end method

.method public final refreshData(Ljava/util/Collection;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    const-string v0, "data"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 94
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter;->items:Ljava/util/List;

    .line 95
    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 96
    invoke-interface {v0, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 98
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter;->notifyDataSetChanged()V

    return-void
.end method
