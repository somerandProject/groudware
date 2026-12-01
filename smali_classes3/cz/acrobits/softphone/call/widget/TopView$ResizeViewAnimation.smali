.class public Lcz/acrobits/softphone/call/widget/TopView$ResizeViewAnimation;
.super Landroid/view/animation/Animation;
.source "TopView.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/widget/TopView;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "ResizeViewAnimation"
.end annotation


# instance fields
.field mFromHeight:I

.field mToHeight:I

.field mView:Landroid/view/View;


# direct methods
.method public constructor <init>(Landroid/view/View;II)V
    .locals 2

    .line 254
    invoke-direct {p0}, Landroid/view/animation/Animation;-><init>()V

    const-wide/16 v0, 0x1f4

    .line 255
    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/call/widget/TopView$ResizeViewAnimation;->setDuration(J)V

    .line 256
    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/TopView$ResizeViewAnimation;->mView:Landroid/view/View;

    .line 257
    iput p2, p0, Lcz/acrobits/softphone/call/widget/TopView$ResizeViewAnimation;->mFromHeight:I

    .line 258
    iput p3, p0, Lcz/acrobits/softphone/call/widget/TopView$ResizeViewAnimation;->mToHeight:I

    return-void
.end method


# virtual methods
.method protected applyTransformation(FLandroid/view/animation/Transformation;)V
    .locals 1

    .line 266
    iget p2, p0, Lcz/acrobits/softphone/call/widget/TopView$ResizeViewAnimation;->mToHeight:I

    iget v0, p0, Lcz/acrobits/softphone/call/widget/TopView$ResizeViewAnimation;->mFromHeight:I

    sub-int/2addr p2, v0

    int-to-float p2, p2

    mul-float/2addr p2, p1

    int-to-float p1, v0

    add-float/2addr p2, p1

    .line 267
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/TopView$ResizeViewAnimation;->mView:Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p1

    float-to-int p2, p2

    .line 268
    iput p2, p1, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 269
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/TopView$ResizeViewAnimation;->mView:Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->requestLayout()V

    return-void
.end method
