.class Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl$1;
.super Landroidx/coordinatorlayout/widget/CoordinatorLayout$Behavior;
.source "CallFragmentViewMvxImpl.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->prepareLayoutForSnackBar()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/coordinatorlayout/widget/CoordinatorLayout$Behavior<",
        "Landroid/widget/RelativeLayout;",
        ">;"
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;)V
    .locals 0

    .line 397
    iput-object p1, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;

    invoke-direct {p0}, Landroidx/coordinatorlayout/widget/CoordinatorLayout$Behavior;-><init>()V

    return-void
.end method


# virtual methods
.method public bridge synthetic layoutDependsOn(Landroidx/coordinatorlayout/widget/CoordinatorLayout;Landroid/view/View;Landroid/view/View;)Z
    .locals 0

    .line 397
    check-cast p2, Landroid/widget/RelativeLayout;

    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl$1;->layoutDependsOn(Landroidx/coordinatorlayout/widget/CoordinatorLayout;Landroid/widget/RelativeLayout;Landroid/view/View;)Z

    move-result p1

    return p1
.end method

.method public layoutDependsOn(Landroidx/coordinatorlayout/widget/CoordinatorLayout;Landroid/widget/RelativeLayout;Landroid/view/View;)Z
    .locals 0

    .line 403
    instance-of p1, p3, Lcom/google/android/material/snackbar/Snackbar$SnackbarLayout;

    return p1
.end method

.method public bridge synthetic onDependentViewChanged(Landroidx/coordinatorlayout/widget/CoordinatorLayout;Landroid/view/View;Landroid/view/View;)Z
    .locals 0

    .line 397
    check-cast p2, Landroid/widget/RelativeLayout;

    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl$1;->onDependentViewChanged(Landroidx/coordinatorlayout/widget/CoordinatorLayout;Landroid/widget/RelativeLayout;Landroid/view/View;)Z

    move-result p1

    return p1
.end method

.method public onDependentViewChanged(Landroidx/coordinatorlayout/widget/CoordinatorLayout;Landroid/widget/RelativeLayout;Landroid/view/View;)Z
    .locals 0

    .line 411
    invoke-virtual {p3}, Landroid/view/View;->getTranslationY()F

    move-result p1

    invoke-virtual {p3}, Landroid/view/View;->getHeight()I

    move-result p2

    int-to-float p2, p2

    sub-float/2addr p1, p2

    const/4 p2, 0x0

    invoke-static {p2, p1}, Ljava/lang/Math;->min(FF)F

    move-result p1

    .line 412
    iget-object p2, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;

    invoke-static {p2}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->-$$Nest$fgetmBottomSheetControlsView(Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;)Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;

    move-result-object p2

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->setTranslationY(F)V

    const/4 p1, 0x1

    return p1
.end method

.method public bridge synthetic onDependentViewRemoved(Landroidx/coordinatorlayout/widget/CoordinatorLayout;Landroid/view/View;Landroid/view/View;)V
    .locals 0

    .line 397
    check-cast p2, Landroid/widget/RelativeLayout;

    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl$1;->onDependentViewRemoved(Landroidx/coordinatorlayout/widget/CoordinatorLayout;Landroid/widget/RelativeLayout;Landroid/view/View;)V

    return-void
.end method

.method public onDependentViewRemoved(Landroidx/coordinatorlayout/widget/CoordinatorLayout;Landroid/widget/RelativeLayout;Landroid/view/View;)V
    .locals 0

    .line 421
    iget-object p1, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;

    invoke-static {p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->-$$Nest$fgetmBottomSheetControlsView(Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;)Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;

    move-result-object p1

    const/4 p2, 0x0

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->setTranslationY(F)V

    return-void
.end method
