.class public Lcz/acrobits/softphone/animation/ExpandAnimation;
.super Landroid/view/animation/Animation;
.source "ExpandAnimation.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/animation/ExpandAnimation$GroupInfo;
    }
.end annotation


# static fields
.field public static final ANIMATION_DURATION:I = 0x15e


# instance fields
.field private final mGroupInfo:Lcz/acrobits/softphone/animation/ExpandAnimation$GroupInfo;

.field private final mHeightDelta:I

.field private final mStartHeight:I

.field private final mView:Landroid/view/View;


# direct methods
.method public constructor <init>(Landroid/view/View;IILcz/acrobits/softphone/animation/ExpandAnimation$GroupInfo;)V
    .locals 0

    .line 37
    invoke-direct {p0}, Landroid/view/animation/Animation;-><init>()V

    .line 38
    iput p2, p0, Lcz/acrobits/softphone/animation/ExpandAnimation;->mStartHeight:I

    sub-int/2addr p3, p2

    .line 39
    iput p3, p0, Lcz/acrobits/softphone/animation/ExpandAnimation;->mHeightDelta:I

    .line 40
    iput-object p1, p0, Lcz/acrobits/softphone/animation/ExpandAnimation;->mView:Landroid/view/View;

    .line 41
    iput-object p4, p0, Lcz/acrobits/softphone/animation/ExpandAnimation;->mGroupInfo:Lcz/acrobits/softphone/animation/ExpandAnimation$GroupInfo;

    .line 43
    invoke-virtual {p1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p3

    iput p2, p3, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 44
    invoke-virtual {p1}, Landroid/view/View;->requestLayout()V

    return-void
.end method


# virtual methods
.method protected applyTransformation(FLandroid/view/animation/Transformation;)V
    .locals 1

    .line 53
    invoke-super {p0, p1, p2}, Landroid/view/animation/Animation;->applyTransformation(FLandroid/view/animation/Transformation;)V

    const/high16 p2, 0x3f800000    # 1.0f

    cmpg-float p2, p1, p2

    if-gez p2, :cond_0

    .line 57
    iget p2, p0, Lcz/acrobits/softphone/animation/ExpandAnimation;->mStartHeight:I

    iget v0, p0, Lcz/acrobits/softphone/animation/ExpandAnimation;->mHeightDelta:I

    int-to-float v0, v0

    mul-float/2addr v0, p1

    float-to-int p1, v0

    add-int/2addr p2, p1

    goto :goto_0

    .line 61
    :cond_0
    iget p1, p0, Lcz/acrobits/softphone/animation/ExpandAnimation;->mStartHeight:I

    iget p2, p0, Lcz/acrobits/softphone/animation/ExpandAnimation;->mHeightDelta:I

    add-int/2addr p2, p1

    .line 63
    :goto_0
    iget-object p1, p0, Lcz/acrobits/softphone/animation/ExpandAnimation;->mView:Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p1

    iput p2, p1, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 64
    iget-object p1, p0, Lcz/acrobits/softphone/animation/ExpandAnimation;->mGroupInfo:Lcz/acrobits/softphone/animation/ExpandAnimation$GroupInfo;

    iput p2, p1, Lcz/acrobits/softphone/animation/ExpandAnimation$GroupInfo;->mFakeHeight:I

    .line 65
    iget-object p1, p0, Lcz/acrobits/softphone/animation/ExpandAnimation;->mView:Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->requestLayout()V

    return-void
.end method
