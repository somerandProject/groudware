.class public final Lcz/acrobits/forms/activity/RuleSelectionDialog;
.super Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;
.source "RuleSelectionDialog.kt"

# interfaces
.implements Lcz/acrobits/app/ClientFragment;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/RuleSelectionDialog$Companion;,
        Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;,
        Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;,
        Lcz/acrobits/forms/activity/RuleSelectionDialog$DialogInterface;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;",
        "Lcz/acrobits/app/ClientFragment<",
        "Lcz/acrobits/forms/activity/RuleSelectionDialog$DialogInterface;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nRuleSelectionDialog.kt\nKotlin\n*S Kotlin\n*F\n+ 1 RuleSelectionDialog.kt\ncz/acrobits/forms/activity/RuleSelectionDialog\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,131:1\n1603#2,9:132\n1851#2:141\n1852#2:143\n1612#2:144\n1#3:142\n*S KotlinDebug\n*F\n+ 1 RuleSelectionDialog.kt\ncz/acrobits/forms/activity/RuleSelectionDialog\n*L\n63#1:132,9\n63#1:141\n63#1:143\n63#1:144\n63#1:142\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\u0018\u0000 \u00102\u00020\u00012\u0008\u0012\u0004\u0012\u00020\u00030\u0002:\u0004\u0010\u0011\u0012\u0013B\u0005\u00a2\u0006\u0002\u0010\u0004J\n\u0010\u0007\u001a\u0004\u0018\u00010\u0003H\u0016J$\u0010\u0008\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000b2\u0008\u0010\u000c\u001a\u0004\u0018\u00010\r2\u0008\u0010\u000e\u001a\u0004\u0018\u00010\u000fH\u0016R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0014"
    }
    d2 = {
        "Lcz/acrobits/forms/activity/RuleSelectionDialog;",
        "Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;",
        "Lcz/acrobits/app/ClientFragment;",
        "Lcz/acrobits/forms/activity/RuleSelectionDialog$DialogInterface;",
        "()V",
        "binding",
        "Lcz/acrobits/gui/databinding/RuleSelectionDialogBinding;",
        "getParentInterface",
        "onCreateView",
        "Landroid/view/View;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "Companion",
        "DialogInterface",
        "RulesAdapter",
        "RulesViewHolder",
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


# static fields
.field public static final ACTION:I = 0x1

.field public static final CONDITION:I = 0x0

.field public static final Companion:Lcz/acrobits/forms/activity/RuleSelectionDialog$Companion;

.field public static final ITEMS_EXTRA:Ljava/lang/String; = "items_extra"

.field public static final TYPE_EXTRA:Ljava/lang/String; = "type_extra"


# instance fields
.field private binding:Lcz/acrobits/gui/databinding/RuleSelectionDialogBinding;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/forms/activity/RuleSelectionDialog$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/forms/activity/RuleSelectionDialog$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/forms/activity/RuleSelectionDialog;->Companion:Lcz/acrobits/forms/activity/RuleSelectionDialog$Companion;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 20
    invoke-direct {p0}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;-><init>()V

    return-void
.end method


# virtual methods
.method public getParentInterface()Lcz/acrobits/forms/activity/RuleSelectionDialog$DialogInterface;
    .locals 2

    .line 78
    const-class v0, Lcz/acrobits/forms/activity/RuleSelectionDialog$DialogInterface;

    move-object v1, p0

    check-cast v1, Landroidx/fragment/app/Fragment;

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/forms/activity/RuleSelectionDialog;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/forms/activity/RuleSelectionDialog$DialogInterface;

    return-object v0
.end method

.method public getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/forms/activity/RuleSelectionDialog$DialogInterface;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "Lcz/acrobits/forms/activity/RuleSelectionDialog$DialogInterface;",
            ">;",
            "Landroidx/fragment/app/Fragment;",
            ")",
            "Lcz/acrobits/forms/activity/RuleSelectionDialog$DialogInterface;"
        }
    .end annotation

    .line 20
    invoke-static {p0, p1, p2}, Lcz/acrobits/app/ClientFragment$DefaultImpls;->getParentInterface(Lcz/acrobits/app/ClientFragment;Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/forms/activity/RuleSelectionDialog$DialogInterface;

    return-object p1
.end method

.method public bridge synthetic getParentInterface()Ljava/lang/Object;
    .locals 1

    .line 20
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RuleSelectionDialog;->getParentInterface()Lcz/acrobits/forms/activity/RuleSelectionDialog$DialogInterface;

    move-result-object v0

    return-object v0
.end method

.method public bridge synthetic getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;
    .locals 0

    .line 20
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/RuleSelectionDialog;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/forms/activity/RuleSelectionDialog$DialogInterface;

    move-result-object p1

    return-object p1
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 5

    const-string p3, "inflater"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 p3, 0x0

    .line 42
    invoke-static {p1, p2, p3}, Lcz/acrobits/gui/databinding/RuleSelectionDialogBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/RuleSelectionDialogBinding;

    move-result-object p1

    const-string p2, "inflate(inflater, container, false)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/forms/activity/RuleSelectionDialog;->binding:Lcz/acrobits/gui/databinding/RuleSelectionDialogBinding;

    const-string p2, "binding"

    const/4 v0, 0x0

    if-nez p1, :cond_0

    .line 43
    invoke-static {p2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v0

    :cond_0
    iget-object p1, p1, Lcz/acrobits/gui/databinding/RuleSelectionDialogBinding;->ruleItemList:Landroidx/recyclerview/widget/RecyclerView;

    new-instance v1, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;

    iget-object v2, p0, Lcz/acrobits/forms/activity/RuleSelectionDialog;->binding:Lcz/acrobits/gui/databinding/RuleSelectionDialogBinding;

    if-nez v2, :cond_1

    invoke-static {p2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v2, v0

    :cond_1
    invoke-virtual {v2}, Lcz/acrobits/gui/databinding/RuleSelectionDialogBinding;->getRoot()Landroidx/appcompat/widget/LinearLayoutCompat;

    move-result-object v2

    invoke-virtual {v2}, Landroidx/appcompat/widget/LinearLayoutCompat;->getContext()Landroid/content/Context;

    move-result-object v2

    const-string v3, "binding.root.context"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v3, Lcz/acrobits/forms/activity/RuleSelectionDialog$onCreateView$1;

    invoke-direct {v3, p0}, Lcz/acrobits/forms/activity/RuleSelectionDialog$onCreateView$1;-><init>(Lcz/acrobits/forms/activity/RuleSelectionDialog;)V

    check-cast v3, Lkotlin/jvm/functions/Function1;

    invoke-direct {v1, v2, v3}, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;-><init>(Landroid/content/Context;Lkotlin/jvm/functions/Function1;)V

    check-cast v1, Landroidx/recyclerview/widget/RecyclerView$Adapter;

    invoke-virtual {p1, v1}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 49
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RuleSelectionDialog;->getArguments()Landroid/os/Bundle;

    move-result-object p1

    if-eqz p1, :cond_2

    const-string v1, "type_extra"

    invoke-virtual {p1, v1}, Landroid/os/Bundle;->getInt(Ljava/lang/String;)I

    move-result p1

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    goto :goto_0

    :cond_2
    move-object p1, v0

    .line 50
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RuleSelectionDialog;->getArguments()Landroid/os/Bundle;

    move-result-object v1

    if-eqz v1, :cond_3

    const-string v2, "items_extra"

    invoke-virtual {v1, v2}, Landroid/os/Bundle;->getIntegerArrayList(Ljava/lang/String;)Ljava/util/ArrayList;

    move-result-object v1

    goto :goto_1

    :cond_3
    move-object v1, v0

    :goto_1
    check-cast v1, Ljava/util/List;

    .line 52
    move-object v2, v1

    check-cast v2, Ljava/util/Collection;

    const/4 v3, 0x1

    if-eqz v2, :cond_4

    invoke-interface {v2}, Ljava/util/Collection;->isEmpty()Z

    move-result v2

    if-eqz v2, :cond_5

    :cond_4
    move p3, v3

    :cond_5
    if-eqz p3, :cond_6

    .line 53
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RuleSelectionDialog;->dismiss()V

    goto/16 :goto_9

    .line 56
    :cond_6
    iget-object p3, p0, Lcz/acrobits/forms/activity/RuleSelectionDialog;->binding:Lcz/acrobits/gui/databinding/RuleSelectionDialogBinding;

    if-nez p3, :cond_7

    invoke-static {p2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p3, v0

    :cond_7
    iget-object p3, p3, Lcz/acrobits/gui/databinding/RuleSelectionDialogBinding;->title:Landroid/widget/TextView;

    if-nez p1, :cond_8

    goto :goto_2

    .line 58
    :cond_8
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result v2

    if-nez v2, :cond_9

    sget v2, Lcz/acrobits/gui/R$string;->condition_type:I

    invoke-virtual {p0, v2}, Lcz/acrobits/forms/activity/RuleSelectionDialog;->getString(I)Ljava/lang/String;

    move-result-object v2

    check-cast v2, Ljava/lang/CharSequence;

    goto :goto_4

    :cond_9
    :goto_2
    if-nez p1, :cond_a

    goto :goto_3

    .line 59
    :cond_a
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result v2

    if-ne v2, v3, :cond_b

    sget v2, Lcz/acrobits/gui/R$string;->action_type:I

    invoke-virtual {p0, v2}, Lcz/acrobits/forms/activity/RuleSelectionDialog;->getString(I)Ljava/lang/String;

    move-result-object v2

    check-cast v2, Ljava/lang/CharSequence;

    goto :goto_4

    :cond_b
    :goto_3
    const-string v2, ""

    .line 60
    check-cast v2, Ljava/lang/CharSequence;

    .line 56
    :goto_4
    invoke-virtual {p3, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 63
    check-cast v1, Ljava/lang/Iterable;

    .line 132
    new-instance p3, Ljava/util/ArrayList;

    invoke-direct {p3}, Ljava/util/ArrayList;-><init>()V

    check-cast p3, Ljava/util/Collection;

    .line 141
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_c
    :goto_5
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_11

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    .line 140
    check-cast v2, Ljava/lang/Number;

    invoke-virtual {v2}, Ljava/lang/Number;->intValue()I

    move-result v2

    if-nez p1, :cond_d

    goto :goto_6

    .line 66
    :cond_d
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result v4

    if-nez v4, :cond_e

    sget-object v4, Lcz/acrobits/data/nrewrite/RuleCondition;->Companion:Lcz/acrobits/data/nrewrite/RuleCondition$Companion;

    invoke-virtual {v4, v2}, Lcz/acrobits/data/nrewrite/RuleCondition$Companion;->fromType(I)Lcz/acrobits/data/nrewrite/RuleCondition;

    move-result-object v2

    check-cast v2, Lcz/acrobits/data/nrewrite/RuleItem;

    goto :goto_8

    :cond_e
    :goto_6
    if-nez p1, :cond_f

    goto :goto_7

    .line 67
    :cond_f
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result v4

    if-ne v4, v3, :cond_10

    sget-object v4, Lcz/acrobits/data/nrewrite/RuleAction;->Companion:Lcz/acrobits/data/nrewrite/RuleAction$Companion;

    invoke-virtual {v4, v2}, Lcz/acrobits/data/nrewrite/RuleAction$Companion;->fromType(I)Lcz/acrobits/data/nrewrite/RuleAction;

    move-result-object v2

    check-cast v2, Lcz/acrobits/data/nrewrite/RuleItem;

    goto :goto_8

    :cond_10
    :goto_7
    move-object v2, v0

    :goto_8
    if-eqz v2, :cond_c

    .line 140
    invoke-interface {p3, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_5

    .line 144
    :cond_11
    check-cast p3, Ljava/util/List;

    .line 71
    iget-object p1, p0, Lcz/acrobits/forms/activity/RuleSelectionDialog;->binding:Lcz/acrobits/gui/databinding/RuleSelectionDialogBinding;

    if-nez p1, :cond_12

    invoke-static {p2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v0

    :cond_12
    iget-object p1, p1, Lcz/acrobits/gui/databinding/RuleSelectionDialogBinding;->ruleItemList:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView;->getAdapter()Landroidx/recyclerview/widget/RecyclerView$Adapter;

    move-result-object p1

    const-string v1, "null cannot be cast to non-null type cz.acrobits.forms.activity.RuleSelectionDialog.RulesAdapter"

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;

    check-cast p3, Ljava/util/Collection;

    invoke-virtual {p1, p3}, Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;->refreshData(Ljava/util/Collection;)V

    .line 74
    :goto_9
    iget-object p1, p0, Lcz/acrobits/forms/activity/RuleSelectionDialog;->binding:Lcz/acrobits/gui/databinding/RuleSelectionDialogBinding;

    if-nez p1, :cond_13

    invoke-static {p2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_a

    :cond_13
    move-object v0, p1

    :goto_a
    invoke-virtual {v0}, Lcz/acrobits/gui/databinding/RuleSelectionDialogBinding;->getRoot()Landroidx/appcompat/widget/LinearLayoutCompat;

    move-result-object p1

    const-string p2, "binding.root"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroid/view/View;

    return-object p1
.end method
