.class Lcz/acrobits/widget/IndicatorPopup$Bubble;
.super Landroid/widget/FrameLayout;
.source "IndicatorPopup.java"

# interfaces
.implements Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/widget/IndicatorPopup;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x2
    name = "Bubble"
.end annotation


# instance fields
.field private mIndicatorView:Lcz/acrobits/widget/IndicatorView;

.field private mOffset:I

.field final synthetic this$0:Lcz/acrobits/widget/IndicatorPopup;


# direct methods
.method static bridge synthetic -$$Nest$fgetmIndicatorView(Lcz/acrobits/widget/IndicatorPopup$Bubble;)Lcz/acrobits/widget/IndicatorView;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/widget/IndicatorPopup$Bubble;->mIndicatorView:Lcz/acrobits/widget/IndicatorView;

    return-object p0
.end method

.method public constructor <init>(Lcz/acrobits/widget/IndicatorPopup;Landroid/content/Context;Landroid/util/AttributeSet;ILjava/lang/String;)V
    .locals 0

    .line 217
    iput-object p1, p0, Lcz/acrobits/widget/IndicatorPopup$Bubble;->this$0:Lcz/acrobits/widget/IndicatorPopup;

    .line 218
    invoke-direct {p0, p2}, Landroid/widget/FrameLayout;-><init>(Landroid/content/Context;)V

    .line 219
    new-instance p1, Lcz/acrobits/widget/IndicatorView;

    invoke-direct {p1, p2, p3, p4, p5}, Lcz/acrobits/widget/IndicatorView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;ILjava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/widget/IndicatorPopup$Bubble;->mIndicatorView:Lcz/acrobits/widget/IndicatorView;

    .line 220
    new-instance p2, Landroid/widget/FrameLayout$LayoutParams;

    const/4 p3, -0x2

    const p4, 0x800033

    invoke-direct {p2, p3, p3, p4}, Landroid/widget/FrameLayout$LayoutParams;-><init>(III)V

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/widget/IndicatorPopup$Bubble;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method


# virtual methods
.method protected onLayout(ZIIII)V
    .locals 0

    .line 242
    iget-object p1, p0, Lcz/acrobits/widget/IndicatorPopup$Bubble;->mIndicatorView:Lcz/acrobits/widget/IndicatorView;

    invoke-virtual {p1}, Lcz/acrobits/widget/IndicatorView;->getMeasuredWidth()I

    move-result p1

    div-int/lit8 p1, p1, 0x2

    .line 243
    iget p2, p0, Lcz/acrobits/widget/IndicatorPopup$Bubble;->mOffset:I

    sub-int/2addr p2, p1

    .line 244
    iget-object p1, p0, Lcz/acrobits/widget/IndicatorPopup$Bubble;->mIndicatorView:Lcz/acrobits/widget/IndicatorView;

    .line 245
    invoke-virtual {p1}, Lcz/acrobits/widget/IndicatorView;->getMeasuredWidth()I

    move-result p3

    add-int/2addr p3, p2

    iget-object p4, p0, Lcz/acrobits/widget/IndicatorPopup$Bubble;->mIndicatorView:Lcz/acrobits/widget/IndicatorView;

    .line 246
    invoke-virtual {p4}, Lcz/acrobits/widget/IndicatorView;->getMeasuredHeight()I

    move-result p4

    const/4 p5, 0x0

    .line 244
    invoke-virtual {p1, p2, p5, p3, p4}, Lcz/acrobits/widget/IndicatorView;->layout(IIII)V

    return-void
.end method

.method protected onMeasure(II)V
    .locals 0

    .line 231
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/widget/IndicatorPopup$Bubble;->measureChildren(II)V

    .line 232
    invoke-static {p1}, Landroid/view/View$MeasureSpec;->getSize(I)I

    move-result p1

    .line 233
    iget-object p2, p0, Lcz/acrobits/widget/IndicatorPopup$Bubble;->mIndicatorView:Lcz/acrobits/widget/IndicatorView;

    invoke-virtual {p2}, Lcz/acrobits/widget/IndicatorView;->getMeasuredHeight()I

    move-result p2

    .line 234
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/widget/IndicatorPopup$Bubble;->setMeasuredDimension(II)V

    return-void
.end method

.method public onTransitionEnd()V
    .locals 1

    .line 267
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorPopup$Bubble;->this$0:Lcz/acrobits/widget/IndicatorPopup;

    invoke-static {v0}, Lcz/acrobits/widget/IndicatorPopup;->-$$Nest$fgetmOnIndicatorTransitionListener(Lcz/acrobits/widget/IndicatorPopup;)Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 268
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorPopup$Bubble;->this$0:Lcz/acrobits/widget/IndicatorPopup;

    invoke-static {v0}, Lcz/acrobits/widget/IndicatorPopup;->-$$Nest$fgetmOnIndicatorTransitionListener(Lcz/acrobits/widget/IndicatorPopup;)Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;->onTransitionEnd()V

    .line 270
    :cond_0
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorPopup$Bubble;->this$0:Lcz/acrobits/widget/IndicatorPopup;

    invoke-virtual {v0}, Lcz/acrobits/widget/IndicatorPopup;->dismissComplete()V

    return-void
.end method

.method public onTransitionStart()V
    .locals 1

    .line 278
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorPopup$Bubble;->this$0:Lcz/acrobits/widget/IndicatorPopup;

    invoke-static {v0}, Lcz/acrobits/widget/IndicatorPopup;->-$$Nest$fgetmOnIndicatorTransitionListener(Lcz/acrobits/widget/IndicatorPopup;)Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 279
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorPopup$Bubble;->this$0:Lcz/acrobits/widget/IndicatorPopup;

    invoke-static {v0}, Lcz/acrobits/widget/IndicatorPopup;->-$$Nest$fgetmOnIndicatorTransitionListener(Lcz/acrobits/widget/IndicatorPopup;)Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;->onTransitionStart()V

    :cond_0
    return-void
.end method

.method public setBubbleOffset(I)V
    .locals 2

    .line 253
    iput p1, p0, Lcz/acrobits/widget/IndicatorPopup$Bubble;->mOffset:I

    .line 254
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorPopup$Bubble;->mIndicatorView:Lcz/acrobits/widget/IndicatorView;

    invoke-virtual {v0}, Lcz/acrobits/widget/IndicatorView;->getMeasuredWidth()I

    move-result v0

    div-int/lit8 v0, v0, 0x2

    sub-int/2addr p1, v0

    .line 256
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorPopup$Bubble;->mIndicatorView:Lcz/acrobits/widget/IndicatorView;

    invoke-virtual {v0}, Lcz/acrobits/widget/IndicatorView;->getLeft()I

    move-result v1

    sub-int/2addr p1, v1

    invoke-virtual {v0, p1}, Lcz/acrobits/widget/IndicatorView;->offsetLeftAndRight(I)V

    .line 258
    invoke-virtual {p0}, Lcz/acrobits/widget/IndicatorPopup$Bubble;->isHardwareAccelerated()Z

    move-result p1

    if-nez p1, :cond_0

    .line 259
    invoke-virtual {p0}, Lcz/acrobits/widget/IndicatorPopup$Bubble;->invalidate()V

    :cond_0
    return-void
.end method

.method public setColors(II)V
    .locals 1

    .line 286
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorPopup$Bubble;->mIndicatorView:Lcz/acrobits/widget/IndicatorView;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/widget/IndicatorView;->setColors(II)V

    return-void
.end method
