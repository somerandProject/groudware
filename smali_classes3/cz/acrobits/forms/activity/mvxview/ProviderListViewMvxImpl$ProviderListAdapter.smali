.class public final Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;
.super Landroidx/recyclerview/widget/RecyclerView$Adapter;
.source "ProviderListViewMvxImpl.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x11
    name = "ProviderListAdapter"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/recyclerview/widget/RecyclerView$Adapter<",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nProviderListViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ProviderListViewMvxImpl.kt\ncz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,101:1\n1#2:102\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0010!\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u001e\n\u0002\u0008\u0002\u0008\u0086\u0004\u0018\u00002\u0010\u0012\u000c\u0012\n0\u0002R\u00060\u0000R\u00020\u00030\u0001:\u0001\u0019B!\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0012\u0010\u0006\u001a\u000e\u0012\u0004\u0012\u00020\u0008\u0012\u0004\u0012\u00020\t0\u0007\u00a2\u0006\u0002\u0010\nJ\u0008\u0010\r\u001a\u00020\u000eH\u0016J \u0010\u000f\u001a\u00020\t2\u000e\u0010\u0010\u001a\n0\u0002R\u00060\u0000R\u00020\u00032\u0006\u0010\u0011\u001a\u00020\u000eH\u0016J \u0010\u0012\u001a\n0\u0002R\u00060\u0000R\u00020\u00032\u0006\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u000eH\u0016J\u0014\u0010\u0016\u001a\u00020\t2\u000c\u0010\u0017\u001a\u0008\u0012\u0004\u0012\u00020\u00080\u0018R\u001a\u0010\u0006\u001a\u000e\u0012\u0004\u0012\u00020\u0008\u0012\u0004\u0012\u00020\t0\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u000b\u001a\u0008\u0012\u0004\u0012\u00020\u00080\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u001a"
    }
    d2 = {
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;",
        "Landroidx/recyclerview/widget/RecyclerView$Adapter;",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;",
        "context",
        "Landroid/content/Context;",
        "callback",
        "Lkotlin/Function1;",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;",
        "",
        "(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;Landroid/content/Context;Lkotlin/jvm/functions/Function1;)V",
        "items",
        "",
        "getItemCount",
        "",
        "onBindViewHolder",
        "holder",
        "position",
        "onCreateViewHolder",
        "parent",
        "Landroid/view/ViewGroup;",
        "viewType",
        "refreshData",
        "data",
        "",
        "ProviderItemHolder",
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
.field private final callback:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field private final context:Landroid/content/Context;

.field private final items:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;",
            ">;"
        }
    .end annotation
.end field

.field final synthetic this$0:Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;


# direct methods
.method public static synthetic $r8$lambda$e9t7ut7PUQeVgoI72xUc8q_8y_E(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;->onCreateViewHolder$lambda$0(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;Landroid/content/Context;Lkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "context"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "callback"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 49
    iput-object p1, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;->this$0:Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;

    .line 50
    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$Adapter;-><init>()V

    .line 49
    iput-object p2, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;->context:Landroid/content/Context;

    iput-object p3, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;->callback:Lkotlin/jvm/functions/Function1;

    .line 53
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    check-cast p1, Ljava/util/List;

    iput-object p1, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;->items:Ljava/util/List;

    return-void
.end method

.method private static final onCreateViewHolder$lambda$0(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;Landroid/view/View;)V
    .locals 0

    const-string p2, "this$0"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "$holder"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 64
    iget-object p2, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;->callback:Lkotlin/jvm/functions/Function1;

    iget-object p0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;->items:Ljava/util/List;

    invoke-virtual {p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;->getAdapterPosition()I

    move-result p1

    invoke-interface {p0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p0

    invoke-interface {p2, p0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method public getItemCount()I
    .locals 1

    .line 56
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;->items:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    return v0
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 49
    check-cast p1, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;->onBindViewHolder(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;I)V
    .locals 2

    const-string v0, "holder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 72
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;->items:Ljava/util/List;

    invoke-interface {v0, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;

    .line 74
    invoke-virtual {p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;->getBinding()Lcz/acrobits/gui/databinding/ProviderItemBinding;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/gui/databinding/ProviderItemBinding;->title:Landroid/widget/TextView;

    invoke-virtual {p2}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;->getTitle()Ljava/lang/String;

    move-result-object v1

    check-cast v1, Ljava/lang/CharSequence;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 76
    iget-object v0, p1, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;->itemView:Landroid/view/View;

    invoke-virtual {v0}, Landroid/view/View;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Lcom/bumptech/glide/Glide;->with(Landroid/content/Context;)Lcom/bumptech/glide/RequestManager;

    move-result-object v0

    invoke-virtual {p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;->getBinding()Lcz/acrobits/gui/databinding/ProviderItemBinding;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/gui/databinding/ProviderItemBinding;->icon:Landroid/widget/ImageView;

    check-cast v1, Landroid/view/View;

    invoke-virtual {v0, v1}, Lcom/bumptech/glide/RequestManager;->clear(Landroid/view/View;)V

    const-string v1, "with(holder.itemView.con\u2026ar(holder.binding.icon) }"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 77
    invoke-virtual {p2}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;->getIconUrl()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {v0, p2}, Lcom/bumptech/glide/RequestManager;->load(Ljava/lang/String;)Lcom/bumptech/glide/RequestBuilder;

    move-result-object p2

    .line 78
    sget v0, Lcz/acrobits/gui/R$drawable;->image_placeholder:I

    invoke-virtual {p2, v0}, Lcom/bumptech/glide/RequestBuilder;->placeholder(I)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object p2

    check-cast p2, Lcom/bumptech/glide/RequestBuilder;

    const/high16 v0, 0x42480000    # 50.0f

    .line 79
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v1

    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    invoke-virtual {p2, v1, v0}, Lcom/bumptech/glide/RequestBuilder;->override(II)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object p2

    check-cast p2, Lcom/bumptech/glide/RequestBuilder;

    .line 80
    invoke-virtual {p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;->getBinding()Lcz/acrobits/gui/databinding/ProviderItemBinding;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/gui/databinding/ProviderItemBinding;->icon:Landroid/widget/ImageView;

    invoke-virtual {p2, p1}, Lcom/bumptech/glide/RequestBuilder;->into(Landroid/widget/ImageView;)Lcom/bumptech/glide/request/target/ViewTarget;

    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 49
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;

    move-result-object p1

    check-cast p1, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;
    .locals 2

    const-string p2, "parent"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 63
    new-instance p2, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;

    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;->context:Landroid/content/Context;

    invoke-static {v0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v0, p1, v1}, Lcz/acrobits/gui/databinding/ProviderItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/ProviderItemBinding;

    move-result-object p1

    const-string v0, "inflate(LayoutInflater.f\u2026(context), parent, false)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {p2, p0, p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;-><init>(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;Lcz/acrobits/gui/databinding/ProviderItemBinding;)V

    .line 64
    invoke-virtual {p2}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;->getBinding()Lcz/acrobits/gui/databinding/ProviderItemBinding;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/gui/databinding/ProviderItemBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object p1

    new-instance v0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter$ProviderItemHolder;)V

    invoke-virtual {p1, v0}, Landroid/widget/LinearLayout;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-object p2
.end method

.method public final refreshData(Ljava/util/Collection;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;",
            ">;)V"
        }
    .end annotation

    const-string v0, "data"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 87
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;->items:Ljava/util/List;

    .line 88
    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 89
    invoke-interface {v0, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 91
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;->notifyDataSetChanged()V

    return-void
.end method
