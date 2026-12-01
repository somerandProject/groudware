.class final Lcz/acrobits/forms/activity/RuleSelectionDialog$onCreateView$1;
.super Lkotlin/jvm/internal/Lambda;
.source "RuleSelectionDialog.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/activity/RuleSelectionDialog;->onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcz/acrobits/data/nrewrite/RuleItem;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "it",
        "Lcz/acrobits/data/nrewrite/RuleItem;",
        "invoke"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/activity/RuleSelectionDialog;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/activity/RuleSelectionDialog;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/forms/activity/RuleSelectionDialog$onCreateView$1;->this$0:Lcz/acrobits/forms/activity/RuleSelectionDialog;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 43
    check-cast p1, Lcz/acrobits/data/nrewrite/RuleItem;

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/RuleSelectionDialog$onCreateView$1;->invoke(Lcz/acrobits/data/nrewrite/RuleItem;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/data/nrewrite/RuleItem;)V
    .locals 1

    const-string v0, "it"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 45
    iget-object v0, p0, Lcz/acrobits/forms/activity/RuleSelectionDialog$onCreateView$1;->this$0:Lcz/acrobits/forms/activity/RuleSelectionDialog;

    invoke-virtual {v0}, Lcz/acrobits/forms/activity/RuleSelectionDialog;->getParentInterface()Lcz/acrobits/forms/activity/RuleSelectionDialog$DialogInterface;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-interface {v0, p1}, Lcz/acrobits/forms/activity/RuleSelectionDialog$DialogInterface;->onRuleSelected(Lcz/acrobits/data/nrewrite/RuleItem;)V

    .line 46
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/activity/RuleSelectionDialog$onCreateView$1;->this$0:Lcz/acrobits/forms/activity/RuleSelectionDialog;

    invoke-virtual {p1}, Lcz/acrobits/forms/activity/RuleSelectionDialog;->dismiss()V

    return-void
.end method
