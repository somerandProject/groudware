.class Lcz/acrobits/softphone/animation/TouchRippleAnimator$1;
.super Ljava/lang/Object;
.source "TouchRippleAnimator.java"

# interfaces
.implements Landroid/view/animation/Animation$AnimationListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/animation/TouchRippleAnimator;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/animation/TouchRippleAnimator;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/animation/TouchRippleAnimator;)V
    .locals 0

    .line 96
    iput-object p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$1;->this$0:Lcz/acrobits/softphone/animation/TouchRippleAnimator;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onAnimationEnd(Landroid/view/animation/Animation;)V
    .locals 1

    .line 110
    iget-object p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$1;->this$0:Lcz/acrobits/softphone/animation/TouchRippleAnimator;

    const/4 v0, 0x0

    invoke-static {p1, v0}, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->-$$Nest$fputmAnimatingFadeIn(Lcz/acrobits/softphone/animation/TouchRippleAnimator;Z)V

    .line 111
    iget-object p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$1;->this$0:Lcz/acrobits/softphone/animation/TouchRippleAnimator;

    invoke-static {p1}, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->-$$Nest$fgetmTouchReleased(Lcz/acrobits/softphone/animation/TouchRippleAnimator;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 112
    iget-object p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$1;->this$0:Lcz/acrobits/softphone/animation/TouchRippleAnimator;

    invoke-static {p1}, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->-$$Nest$mfadeOutRipple(Lcz/acrobits/softphone/animation/TouchRippleAnimator;)V

    :cond_0
    return-void
.end method

.method public onAnimationRepeat(Landroid/view/animation/Animation;)V
    .locals 0

    return-void
.end method

.method public onAnimationStart(Landroid/view/animation/Animation;)V
    .locals 1

    .line 102
    iget-object p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$1;->this$0:Lcz/acrobits/softphone/animation/TouchRippleAnimator;

    const/4 v0, 0x1

    invoke-static {p1, v0}, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->-$$Nest$fputmAnimatingFadeIn(Lcz/acrobits/softphone/animation/TouchRippleAnimator;Z)V

    return-void
.end method
