.class final Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter;
.super Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;
.source "ListItemPickerDialog.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x12
    name = "ListItemPickerAdapter"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter<",
        "Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008\u0082\u0004\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001B\u0005\u00a2\u0006\u0002\u0010\u0003J\u0008\u0010\u0004\u001a\u00020\u0005H\u0016J\u0008\u0010\u0006\u001a\u00020\u0005H\u0016J\u0008\u0010\u0007\u001a\u00020\u0008H\u0016J\u0010\u0010\t\u001a\u00020\u00082\u0006\u0010\n\u001a\u00020\u0005H\u0016J\u0018\u0010\u000b\u001a\u00020\u000c2\u0006\u0010\r\u001a\u00020\u00022\u0006\u0010\n\u001a\u00020\u0005H\u0016J\u0018\u0010\u000e\u001a\u00020\u00022\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0005H\u0016\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter;",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;",
        "Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;",
        "(Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;)V",
        "getItemCount",
        "",
        "getSize",
        "isNextPageAvailable",
        "",
        "itemViewCondition",
        "position",
        "onBindViewHolder",
        "",
        "holder",
        "onCreateViewHolder",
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
.field final synthetic this$0:Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog<",
            "TT;>;"
        }
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$d7MdvLG90FT8XxGZS7TNhs9hJ0k(Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter;->onCreateViewHolder$lambda$0(Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 154
    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter;->this$0:Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;-><init>()V

    return-void
.end method

.method private static final onCreateViewHolder$lambda$0(Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;Landroid/view/View;)V
    .locals 1

    const-string p2, "this$0"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "$holder"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 176
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;->getParentInterface()Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$DialogInterface;

    move-result-object p2

    invoke-static {p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-static {p0}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;->access$getItems$p(Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;)Ljava/util/List;

    move-result-object v0

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;->getAdapterPosition()I

    move-result p1

    invoke-interface {v0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    invoke-interface {p2, p1}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$DialogInterface;->onItemSelected(Ljava/lang/Object;)V

    .line 177
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;->dismiss()V

    return-void
.end method


# virtual methods
.method public getItemCount()I
    .locals 2

    .line 162
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter;->getSize()I

    move-result v0

    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter;->this$0:Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;

    invoke-static {v1}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;->access$isDataRequested$p(Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;)Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter;->isNextPageAvailable()Z

    move-result v1

    if-eqz v1, :cond_0

    const/4 v1, 0x1

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    add-int/2addr v0, v1

    return v0
.end method

.method public getSize()I
    .locals 1

    .line 158
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter;->this$0:Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;->access$getItems$p(Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;)Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    return v0
.end method

.method public isNextPageAvailable()Z
    .locals 1

    .line 201
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter;->this$0:Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;->getParentInterface()Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$DialogInterface;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$DialogInterface;->isNextPageAvailable()Z

    move-result v0

    return v0
.end method

.method public itemViewCondition(I)Z
    .locals 1

    .line 197
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter;->this$0:Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;->access$isDataRequested$p(Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;)Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter;->isNextPageAvailable()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter;->getSize()I

    move-result v0

    if-lt p1, v0, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 154
    check-cast p1, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter;->onBindViewHolder(Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;I)V
    .locals 2

    const-string v0, "holder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 190
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;->getItemBinding()Landroidx/viewbinding/ViewBinding;

    move-result-object v0

    instance-of v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeItemProgressBinding;

    if-eqz v0, :cond_0

    return-void

    .line 193
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter;->this$0:Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;->getParentInterface()Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$DialogInterface;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter;->this$0:Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;

    invoke-static {v1}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;->access$getItems$p(Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;)Ljava/util/List;

    move-result-object v1

    invoke-interface {v1, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    invoke-interface {v0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$DialogInterface;->onBindItemHolder(Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;Ljava/lang/Object;)V

    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 154
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;

    move-result-object p1

    check-cast p1, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;
    .locals 2

    const-string v0, "parent"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x0

    const/4 v1, 0x1

    if-ne p2, v1, :cond_0

    move p2, v1

    goto :goto_0

    :cond_0
    move p2, v0

    :goto_0
    if-ne p2, v1, :cond_1

    .line 174
    new-instance p2, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter;->this$0:Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;->getParentInterface()Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$DialogInterface;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter;->this$0:Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-interface {v0, v1, p1}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$DialogInterface;->getItemBinding(Landroid/content/Context;Landroid/view/ViewGroup;)Landroidx/viewbinding/ViewBinding;

    move-result-object p1

    invoke-direct {p2, p1}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;-><init>(Landroidx/viewbinding/ViewBinding;)V

    .line 175
    iget-object p1, p2, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;->itemView:Landroid/view/View;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter;->this$0:Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v1, v0, p2}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;)V

    invoke-virtual {p1, v1}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    goto :goto_1

    :cond_1
    if-nez p2, :cond_2

    .line 180
    new-instance p2, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerAdapter;->this$0:Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-static {v1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v1

    invoke-static {v1, p1, v0}, Lcz/acrobits/gui/softphone/databinding/ChimeItemProgressBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeItemProgressBinding;

    move-result-object p1

    const-string v0, "inflate(LayoutInflater.f\u2026(context), parent, false)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroidx/viewbinding/ViewBinding;

    invoke-direct {p2, p1}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;-><init>(Landroidx/viewbinding/ViewBinding;)V

    :goto_1
    return-object p2

    :cond_2
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1
.end method
