.class final Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;
.super Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
.source "RuleSelectionDialog.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/activity/RuleSelectionDialog;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1a
    name = "RulesViewHolder"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\u0008\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0005\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0006\u0010\u0007\u00a8\u0006\u0008"
    }
    d2 = {
        "Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;",
        "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;",
        "viewBinding",
        "Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;",
        "(Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;)V",
        "binding",
        "getBinding",
        "()Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;",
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
.field private final binding:Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;


# direct methods
.method public constructor <init>(Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;)V
    .locals 1

    const-string v0, "viewBinding"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 119
    invoke-virtual {p1}, Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;->getRoot()Landroidx/cardview/widget/CardView;

    move-result-object v0

    check-cast v0, Landroid/view/View;

    invoke-direct {p0, v0}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;-><init>(Landroid/view/View;)V

    .line 122
    iput-object p1, p0, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;->binding:Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;

    return-void
.end method


# virtual methods
.method public final getBinding()Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;
    .locals 1

    .line 122
    iget-object v0, p0, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;->binding:Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;

    return-object v0
.end method
