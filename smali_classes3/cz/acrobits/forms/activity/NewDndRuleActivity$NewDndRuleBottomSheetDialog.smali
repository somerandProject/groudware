.class public Lcz/acrobits/forms/activity/NewDndRuleActivity$NewDndRuleBottomSheetDialog;
.super Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;
.source "NewDndRuleActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/activity/NewDndRuleActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "NewDndRuleBottomSheetDialog"
.end annotation


# instance fields
.field private final mBottomSheetBehaviorCallback:Lcom/google/android/material/bottomsheet/BottomSheetBehavior$BottomSheetCallback;


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 407
    invoke-direct {p0}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;-><init>()V

    .line 418
    new-instance v0, Lcz/acrobits/forms/activity/NewDndRuleActivity$NewDndRuleBottomSheetDialog$1;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/NewDndRuleActivity$NewDndRuleBottomSheetDialog$1;-><init>(Lcz/acrobits/forms/activity/NewDndRuleActivity$NewDndRuleBottomSheetDialog;)V

    iput-object v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity$NewDndRuleBottomSheetDialog;->mBottomSheetBehaviorCallback:Lcom/google/android/material/bottomsheet/BottomSheetBehavior$BottomSheetCallback;

    return-void
.end method


# virtual methods
.method public onCreate(Landroid/os/Bundle;)V
    .locals 0

    .line 415
    invoke-super {p0, p1}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;->onCreate(Landroid/os/Bundle;)V

    return-void
.end method

.method public setupDialog(Landroid/app/Dialog;I)V
    .locals 2

    .line 445
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/NewDndRuleActivity$NewDndRuleBottomSheetDialog;->getContext()Landroid/content/Context;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/softphone/R$layout;->new_dnd_rule_bottom_sheet:I

    const/4 v1, 0x0

    invoke-static {p2, v0, v1}, Landroid/view/View;->inflate(Landroid/content/Context;ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p2

    .line 446
    invoke-virtual {p1, p2}, Landroid/app/Dialog;->setContentView(Landroid/view/View;)V

    .line 448
    invoke-virtual {p2}, Landroid/view/View;->getParent()Landroid/view/ViewParent;

    move-result-object p1

    check-cast p1, Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p1

    check-cast p1, Landroidx/coordinatorlayout/widget/CoordinatorLayout$LayoutParams;

    .line 449
    invoke-virtual {p1}, Landroidx/coordinatorlayout/widget/CoordinatorLayout$LayoutParams;->getBehavior()Landroidx/coordinatorlayout/widget/CoordinatorLayout$Behavior;

    move-result-object p1

    .line 450
    instance-of p2, p1, Lcom/google/android/material/bottomsheet/BottomSheetBehavior;

    if-eqz p2, :cond_0

    .line 452
    check-cast p1, Lcom/google/android/material/bottomsheet/BottomSheetBehavior;

    iget-object p2, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity$NewDndRuleBottomSheetDialog;->mBottomSheetBehaviorCallback:Lcom/google/android/material/bottomsheet/BottomSheetBehavior$BottomSheetCallback;

    invoke-virtual {p1, p2}, Lcom/google/android/material/bottomsheet/BottomSheetBehavior;->setBottomSheetCallback(Lcom/google/android/material/bottomsheet/BottomSheetBehavior$BottomSheetCallback;)V

    :cond_0
    return-void
.end method
