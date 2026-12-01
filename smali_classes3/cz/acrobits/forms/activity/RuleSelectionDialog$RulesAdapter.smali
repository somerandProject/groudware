.class final Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;
.super Landroidx/recyclerview/widget/RecyclerView$Adapter;
.source "RuleSelectionDialog.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/activity/RuleSelectionDialog;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1a
    name = "RulesAdapter"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/recyclerview/widget/RecyclerView$Adapter<",
        "Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0010!\n\u0002\u0008\u0003\n\u0002\u0010\u0008\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u001e\n\u0000\u0008\u0002\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001B!\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0012\u0010\u0005\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\u00080\u0006\u00a2\u0006\u0002\u0010\tJ\u0008\u0010\u000e\u001a\u00020\u000fH\u0016J\u0018\u0010\u0010\u001a\u00020\u00082\u0006\u0010\u0011\u001a\u00020\u00022\u0006\u0010\u0012\u001a\u00020\u000fH\u0016J\u0018\u0010\u0013\u001a\u00020\u00022\u0006\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u000fH\u0016J\u0014\u0010\u0017\u001a\u00020\u00082\u000c\u0010\u0018\u001a\u0008\u0012\u0004\u0012\u00020\u00070\u0019R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\n\u001a\u0008\u0012\u0004\u0012\u00020\u00070\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001d\u0010\u0005\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\u00080\u0006\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000c\u0010\r\u00a8\u0006\u001a"
    }
    d2 = {
        "Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;",
        "Landroidx/recyclerview/widget/RecyclerView$Adapter;",
        "Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;",
        "context",
        "Landroid/content/Context;",
        "onItemClick",
        "Lkotlin/Function1;",
        "Lcz/acrobits/data/nrewrite/RuleItem;",
        "",
        "(Landroid/content/Context;Lkotlin/jvm/functions/Function1;)V",
        "items",
        "",
        "getOnItemClick",
        "()Lkotlin/jvm/functions/Function1;",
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
            "Lcz/acrobits/data/nrewrite/RuleItem;",
            ">;"
        }
    .end annotation
.end field

.field private final onItemClick:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "Lcz/acrobits/data/nrewrite/RuleItem;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$yR5iwF3pN4urTkhJTXdrAGaAeF4(Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;->onCreateViewHolder$lambda$1$lambda$0(Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Lkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/data/nrewrite/RuleItem;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "onItemClick"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 82
    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$Adapter;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;->context:Landroid/content/Context;

    iput-object p2, p0, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;->onItemClick:Lkotlin/jvm/functions/Function1;

    .line 85
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    check-cast p1, Ljava/util/List;

    iput-object p1, p0, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;->items:Ljava/util/List;

    return-void
.end method

.method private static final onCreateViewHolder$lambda$1$lambda$0(Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;Landroid/view/View;)V
    .locals 0

    const-string p2, "this$0"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "$this_apply"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 94
    iget-object p2, p0, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;->onItemClick:Lkotlin/jvm/functions/Function1;

    iget-object p0, p0, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;->items:Ljava/util/List;

    invoke-virtual {p1}, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;->getAdapterPosition()I

    move-result p1

    invoke-interface {p0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p0

    invoke-interface {p2, p0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method public getItemCount()I
    .locals 1

    .line 88
    iget-object v0, p0, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;->items:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    return v0
.end method

.method public final getOnItemClick()Lkotlin/jvm/functions/Function1;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lkotlin/jvm/functions/Function1<",
            "Lcz/acrobits/data/nrewrite/RuleItem;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation

    .line 82
    iget-object v0, p0, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;->onItemClick:Lkotlin/jvm/functions/Function1;

    return-object v0
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 82
    check-cast p1, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;->onBindViewHolder(Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;I)V
    .locals 1

    const-string v0, "holder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 102
    iget-object v0, p0, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;->items:Ljava/util/List;

    invoke-interface {v0, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/data/nrewrite/RuleItem;

    .line 103
    invoke-virtual {p1}, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;->getBinding()Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;->ruleTitle:Landroid/widget/TextView;

    invoke-virtual {p2}, Lcz/acrobits/data/nrewrite/RuleItem;->getTitle()Ljava/lang/String;

    move-result-object p2

    check-cast p2, Ljava/lang/CharSequence;

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 82
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;

    move-result-object p1

    check-cast p1, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;
    .locals 2

    const-string p2, "parent"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 93
    new-instance p2, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;

    iget-object v0, p0, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;->context:Landroid/content/Context;

    invoke-static {v0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v0, p1, v1}, Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;

    move-result-object p1

    const-string v0, "inflate(LayoutInflater.f\u2026(context), parent, false)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {p2, p1}, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;-><init>(Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;)V

    .line 94
    iget-object p1, p2, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;->itemView:Landroid/view/View;

    new-instance v0, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;)V

    invoke-virtual {p1, v0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-object p2
.end method

.method public final refreshData(Ljava/util/Collection;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "+",
            "Lcz/acrobits/data/nrewrite/RuleItem;",
            ">;)V"
        }
    .end annotation

    const-string v0, "data"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 110
    iget-object v0, p0, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;->items:Ljava/util/List;

    .line 111
    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 112
    invoke-interface {v0, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 114
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;->notifyDataSetChanged()V

    return-void
.end method
