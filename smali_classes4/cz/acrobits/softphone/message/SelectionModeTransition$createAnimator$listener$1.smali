.class public final Lcz/acrobits/softphone/message/SelectionModeTransition$createAnimator$listener$1;
.super Ljava/lang/Object;
.source "SelectionModeTransition.kt"

# interfaces
.implements Landroid/animation/ValueAnimator$AnimatorUpdateListener;
.implements Landroid/animation/Animator$AnimatorListener;
.implements Landroid/view/View$OnLayoutChangeListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/message/SelectionModeTransition;->createAnimator(Landroid/view/ViewGroup;Landroidx/transition/TransitionValues;Landroidx/transition/TransitionValues;)Landroid/animation/Animator;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000=\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0008*\u0001\u0000\u0008\n\u0018\u00002\u00020\u00012\u00020\u00022\u00020\u0003J\u0010\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0016J\u0010\u0010\u0008\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0016J\u0010\u0010\t\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0016J\u0010\u0010\n\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0016J\u0018\u0010\n\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00072\u0006\u0010\u000b\u001a\u00020\u000cH\u0016J\u0010\u0010\r\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u000eH\u0016JP\u0010\u000f\u001a\u00020\u00052\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u00132\u0006\u0010\u0015\u001a\u00020\u00132\u0006\u0010\u0016\u001a\u00020\u00132\u0006\u0010\u0017\u001a\u00020\u00132\u0006\u0010\u0018\u001a\u00020\u00132\u0006\u0010\u0019\u001a\u00020\u00132\u0006\u0010\u001a\u001a\u00020\u0013H\u0016\u00a8\u0006\u001b"
    }
    d2 = {
        "cz/acrobits/softphone/message/SelectionModeTransition$createAnimator$listener$1",
        "Landroid/animation/ValueAnimator$AnimatorUpdateListener;",
        "Landroid/animation/Animator$AnimatorListener;",
        "Landroid/view/View$OnLayoutChangeListener;",
        "onAnimationCancel",
        "",
        "animation",
        "Landroid/animation/Animator;",
        "onAnimationEnd",
        "onAnimationRepeat",
        "onAnimationStart",
        "isReverse",
        "",
        "onAnimationUpdate",
        "Landroid/animation/ValueAnimator;",
        "onLayoutChange",
        "v",
        "Landroid/view/View;",
        "left",
        "",
        "top",
        "right",
        "bottom",
        "oldLeft",
        "oldTop",
        "oldRight",
        "oldBottom",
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
.field final synthetic $animator:Landroid/animation/ValueAnimator;

.field final synthetic $endBounds:Landroid/graphics/Rect;

.field final synthetic $startBounds:Landroid/graphics/Rect;

.field final synthetic $view:Landroid/view/View;

.field final synthetic this$0:Lcz/acrobits/softphone/message/SelectionModeTransition;


# direct methods
.method constructor <init>(Landroid/view/View;Lcz/acrobits/softphone/message/SelectionModeTransition;Landroid/graphics/Rect;Landroid/graphics/Rect;Landroid/animation/ValueAnimator;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/message/SelectionModeTransition$createAnimator$listener$1;->$view:Landroid/view/View;

    iput-object p2, p0, Lcz/acrobits/softphone/message/SelectionModeTransition$createAnimator$listener$1;->this$0:Lcz/acrobits/softphone/message/SelectionModeTransition;

    iput-object p3, p0, Lcz/acrobits/softphone/message/SelectionModeTransition$createAnimator$listener$1;->$startBounds:Landroid/graphics/Rect;

    iput-object p4, p0, Lcz/acrobits/softphone/message/SelectionModeTransition$createAnimator$listener$1;->$endBounds:Landroid/graphics/Rect;

    iput-object p5, p0, Lcz/acrobits/softphone/message/SelectionModeTransition$createAnimator$listener$1;->$animator:Landroid/animation/ValueAnimator;

    .line 58
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onAnimationCancel(Landroid/animation/Animator;)V
    .locals 2

    const-string v0, "animation"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 70
    iget-object v0, p0, Lcz/acrobits/softphone/message/SelectionModeTransition$createAnimator$listener$1;->$view:Landroid/view/View;

    move-object v1, p0

    check-cast v1, Landroid/view/View$OnLayoutChangeListener;

    invoke-virtual {v0, v1}, Landroid/view/View;->removeOnLayoutChangeListener(Landroid/view/View$OnLayoutChangeListener;)V

    .line 71
    invoke-virtual {p1}, Landroid/animation/Animator;->removeAllListeners()V

    .line 72
    iget-object p1, p0, Lcz/acrobits/softphone/message/SelectionModeTransition$createAnimator$listener$1;->$view:Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->requestLayout()V

    return-void
.end method

.method public onAnimationEnd(Landroid/animation/Animator;)V
    .locals 2

    const-string v0, "animation"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 64
    iget-object v0, p0, Lcz/acrobits/softphone/message/SelectionModeTransition$createAnimator$listener$1;->$view:Landroid/view/View;

    move-object v1, p0

    check-cast v1, Landroid/view/View$OnLayoutChangeListener;

    invoke-virtual {v0, v1}, Landroid/view/View;->removeOnLayoutChangeListener(Landroid/view/View$OnLayoutChangeListener;)V

    .line 65
    invoke-virtual {p1}, Landroid/animation/Animator;->removeAllListeners()V

    return-void
.end method

.method public onAnimationRepeat(Landroid/animation/Animator;)V
    .locals 1

    const-string v0, "animation"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public onAnimationStart(Landroid/animation/Animator;)V
    .locals 1

    const-string v0, "animation"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public onAnimationStart(Landroid/animation/Animator;Z)V
    .locals 0

    const-string p2, "animation"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 60
    iget-object p1, p0, Lcz/acrobits/softphone/message/SelectionModeTransition$createAnimator$listener$1;->$view:Landroid/view/View;

    move-object p2, p0

    check-cast p2, Landroid/view/View$OnLayoutChangeListener;

    invoke-virtual {p1, p2}, Landroid/view/View;->addOnLayoutChangeListener(Landroid/view/View$OnLayoutChangeListener;)V

    return-void
.end method

.method public onAnimationUpdate(Landroid/animation/ValueAnimator;)V
    .locals 4

    const-string v0, "animation"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 75
    iget-object v0, p0, Lcz/acrobits/softphone/message/SelectionModeTransition$createAnimator$listener$1;->this$0:Lcz/acrobits/softphone/message/SelectionModeTransition;

    iget-object v1, p0, Lcz/acrobits/softphone/message/SelectionModeTransition$createAnimator$listener$1;->$view:Landroid/view/View;

    const-string v2, "view"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object v2, p0, Lcz/acrobits/softphone/message/SelectionModeTransition$createAnimator$listener$1;->$startBounds:Landroid/graphics/Rect;

    iget-object v3, p0, Lcz/acrobits/softphone/message/SelectionModeTransition$createAnimator$listener$1;->$endBounds:Landroid/graphics/Rect;

    invoke-static {v0, p1, v1, v2, v3}, Lcz/acrobits/softphone/message/SelectionModeTransition;->access$onAnimatorUpdate(Lcz/acrobits/softphone/message/SelectionModeTransition;Landroid/animation/ValueAnimator;Landroid/view/View;Landroid/graphics/Rect;Landroid/graphics/Rect;)V

    return-void
.end method

.method public onLayoutChange(Landroid/view/View;IIIIIIII)V
    .locals 0

    const-string p6, "v"

    invoke-static {p1, p6}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 79
    new-instance p6, Landroid/graphics/Rect;

    invoke-direct {p6, p2, p3, p4, p5}, Landroid/graphics/Rect;-><init>(IIII)V

    .line 80
    iget-object p2, p0, Lcz/acrobits/softphone/message/SelectionModeTransition$createAnimator$listener$1;->$endBounds:Landroid/graphics/Rect;

    invoke-static {p2, p6}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p2

    if-eqz p2, :cond_0

    .line 81
    iget-object p2, p0, Lcz/acrobits/softphone/message/SelectionModeTransition$createAnimator$listener$1;->this$0:Lcz/acrobits/softphone/message/SelectionModeTransition;

    iget-object p3, p0, Lcz/acrobits/softphone/message/SelectionModeTransition$createAnimator$listener$1;->$animator:Landroid/animation/ValueAnimator;

    const-string p4, "animator"

    invoke-static {p3, p4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object p4, p0, Lcz/acrobits/softphone/message/SelectionModeTransition$createAnimator$listener$1;->$startBounds:Landroid/graphics/Rect;

    iget-object p5, p0, Lcz/acrobits/softphone/message/SelectionModeTransition$createAnimator$listener$1;->$endBounds:Landroid/graphics/Rect;

    invoke-static {p2, p3, p1, p4, p5}, Lcz/acrobits/softphone/message/SelectionModeTransition;->access$onAnimatorUpdate(Lcz/acrobits/softphone/message/SelectionModeTransition;Landroid/animation/ValueAnimator;Landroid/view/View;Landroid/graphics/Rect;Landroid/graphics/Rect;)V

    goto :goto_0

    .line 83
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/SelectionModeTransition$createAnimator$listener$1;->$animator:Landroid/animation/ValueAnimator;

    invoke-virtual {p1}, Landroid/animation/ValueAnimator;->cancel()V

    :goto_0
    return-void
.end method
