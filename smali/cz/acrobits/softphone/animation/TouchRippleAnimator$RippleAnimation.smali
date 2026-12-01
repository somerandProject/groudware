.class Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleAnimation;
.super Landroid/view/animation/Animation;
.source "TouchRippleAnimator.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/animation/TouchRippleAnimator;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "RippleAnimation"
.end annotation


# instance fields
.field private final mInterpolatedTimeListener:Lcz/acrobits/softphone/animation/TouchRippleAnimator$InterpolatedTimeListener;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/animation/TouchRippleAnimator$InterpolatedTimeListener;)V
    .locals 0

    .line 267
    invoke-direct {p0}, Landroid/view/animation/Animation;-><init>()V

    .line 268
    iput-object p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleAnimation;->mInterpolatedTimeListener:Lcz/acrobits/softphone/animation/TouchRippleAnimator$InterpolatedTimeListener;

    return-void
.end method


# virtual methods
.method protected applyTransformation(FLandroid/view/animation/Transformation;)V
    .locals 0

    .line 276
    iget-object p2, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleAnimation;->mInterpolatedTimeListener:Lcz/acrobits/softphone/animation/TouchRippleAnimator$InterpolatedTimeListener;

    invoke-interface {p2, p1}, Lcz/acrobits/softphone/animation/TouchRippleAnimator$InterpolatedTimeListener;->onInterpolatedTimeUpdate(F)V

    return-void
.end method
