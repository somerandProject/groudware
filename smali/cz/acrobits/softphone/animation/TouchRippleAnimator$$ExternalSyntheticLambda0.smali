.class public final synthetic Lcz/acrobits/softphone/animation/TouchRippleAnimator$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/softphone/animation/TouchRippleAnimator$InterpolatedTimeListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/animation/TouchRippleAnimator;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/animation/TouchRippleAnimator;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/animation/TouchRippleAnimator;

    return-void
.end method


# virtual methods
.method public final onInterpolatedTimeUpdate(F)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/animation/TouchRippleAnimator;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->lambda$fadeOutRipple$1$cz-acrobits-softphone-animation-TouchRippleAnimator(F)V

    return-void
.end method
