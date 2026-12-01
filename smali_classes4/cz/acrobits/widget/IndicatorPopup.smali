.class public Lcz/acrobits/widget/IndicatorPopup;
.super Ljava/lang/Object;
.source "IndicatorPopup.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/widget/IndicatorPopup$Bubble;
    }
.end annotation


# instance fields
.field private mOnIndicatorTransitionListener:Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;

.field private mPopupView:Lcz/acrobits/widget/IndicatorPopup$Bubble;

.field private mScreenSize:Landroid/graphics/Point;

.field private mShowing:Z

.field private mViewLocation:[I

.field private final mWindowManager:Landroid/view/WindowManager;


# direct methods
.method static bridge synthetic -$$Nest$fgetmOnIndicatorTransitionListener(Lcz/acrobits/widget/IndicatorPopup;)Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/widget/IndicatorPopup;->mOnIndicatorTransitionListener:Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;

    return-object p0
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;ILjava/lang/String;)V
    .locals 7

    .line 34
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x2

    new-array v0, v0, [I

    .line 27
    iput-object v0, p0, Lcz/acrobits/widget/IndicatorPopup;->mViewLocation:[I

    .line 28
    new-instance v0, Landroid/graphics/Point;

    invoke-direct {v0}, Landroid/graphics/Point;-><init>()V

    iput-object v0, p0, Lcz/acrobits/widget/IndicatorPopup;->mScreenSize:Landroid/graphics/Point;

    const-string v0, "window"

    .line 35
    invoke-virtual {p1, v0}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/view/WindowManager;

    iput-object v0, p0, Lcz/acrobits/widget/IndicatorPopup;->mWindowManager:Landroid/view/WindowManager;

    .line 36
    new-instance v0, Lcz/acrobits/widget/IndicatorPopup$Bubble;

    move-object v1, v0

    move-object v2, p0

    move-object v3, p1

    move-object v4, p2

    move v5, p3

    move-object v6, p4

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/widget/IndicatorPopup$Bubble;-><init>(Lcz/acrobits/widget/IndicatorPopup;Landroid/content/Context;Landroid/util/AttributeSet;ILjava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/widget/IndicatorPopup;->mPopupView:Lcz/acrobits/widget/IndicatorPopup$Bubble;

    .line 37
    iget-object p1, p0, Lcz/acrobits/widget/IndicatorPopup;->mScreenSize:Landroid/graphics/Point;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/ali/AndroidMetrics;->getMetricsWidthPixels()I

    move-result p2

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object p3

    invoke-virtual {p3}, Lcz/acrobits/ali/AndroidMetrics;->getMetricsHeightPixels()I

    move-result p3

    invoke-virtual {p1, p2, p3}, Landroid/graphics/Point;->set(II)V

    return-void
.end method

.method private computeFlags(I)I
    .locals 1

    const v0, -0x68219

    and-int/2addr p1, v0

    const v0, 0x8000

    or-int/2addr p1, v0

    or-int/lit8 p1, p1, 0x8

    or-int/lit8 p1, p1, 0x10

    or-int/lit16 p1, p1, 0x200

    return p1
.end method

.method private createPopupLayout(Landroid/os/IBinder;)Landroid/view/WindowManager$LayoutParams;
    .locals 2

    .line 173
    new-instance v0, Landroid/view/WindowManager$LayoutParams;

    invoke-direct {v0}, Landroid/view/WindowManager$LayoutParams;-><init>()V

    const v1, 0x800033

    .line 174
    iput v1, v0, Landroid/view/WindowManager$LayoutParams;->gravity:I

    const/4 v1, -0x1

    .line 175
    iput v1, v0, Landroid/view/WindowManager$LayoutParams;->width:I

    .line 176
    iput v1, v0, Landroid/view/WindowManager$LayoutParams;->height:I

    const/4 v1, -0x3

    .line 177
    iput v1, v0, Landroid/view/WindowManager$LayoutParams;->format:I

    .line 178
    iget v1, v0, Landroid/view/WindowManager$LayoutParams;->flags:I

    invoke-direct {p0, v1}, Lcz/acrobits/widget/IndicatorPopup;->computeFlags(I)I

    move-result v1

    iput v1, v0, Landroid/view/WindowManager$LayoutParams;->flags:I

    const/16 v1, 0x3e8

    .line 179
    iput v1, v0, Landroid/view/WindowManager$LayoutParams;->type:I

    .line 180
    iput-object p1, v0, Landroid/view/WindowManager$LayoutParams;->token:Landroid/os/IBinder;

    const/4 p1, 0x3

    .line 181
    iput p1, v0, Landroid/view/WindowManager$LayoutParams;->softInputMode:I

    return-object v0
.end method

.method private invokePopup(Landroid/view/WindowManager$LayoutParams;)V
    .locals 2

    .line 165
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorPopup;->mWindowManager:Landroid/view/WindowManager;

    iget-object v1, p0, Lcz/acrobits/widget/IndicatorPopup;->mPopupView:Lcz/acrobits/widget/IndicatorPopup$Bubble;

    invoke-interface {v0, v1, p1}, Landroid/view/WindowManager;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 166
    iget-object p1, p0, Lcz/acrobits/widget/IndicatorPopup;->mPopupView:Lcz/acrobits/widget/IndicatorPopup$Bubble;

    invoke-static {p1}, Lcz/acrobits/widget/IndicatorPopup$Bubble;->-$$Nest$fgetmIndicatorView(Lcz/acrobits/widget/IndicatorPopup$Bubble;)Lcz/acrobits/widget/IndicatorView;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/widget/IndicatorView;->animationStart()V

    return-void
.end method

.method private measureFloater()V
    .locals 3

    .line 61
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorPopup;->mScreenSize:Landroid/graphics/Point;

    iget v0, v0, Landroid/graphics/Point;->x:I

    const/high16 v1, 0x40000000    # 2.0f

    invoke-static {v0, v1}, Landroid/view/View$MeasureSpec;->makeMeasureSpec(II)I

    move-result v0

    .line 62
    iget-object v1, p0, Lcz/acrobits/widget/IndicatorPopup;->mScreenSize:Landroid/graphics/Point;

    iget v1, v1, Landroid/graphics/Point;->y:I

    const/high16 v2, -0x80000000

    invoke-static {v1, v2}, Landroid/view/View$MeasureSpec;->makeMeasureSpec(II)I

    move-result v1

    .line 63
    iget-object v2, p0, Lcz/acrobits/widget/IndicatorPopup;->mPopupView:Lcz/acrobits/widget/IndicatorPopup$Bubble;

    invoke-virtual {v2, v0, v1}, Lcz/acrobits/widget/IndicatorPopup$Bubble;->measure(II)V

    return-void
.end method

.method private translateViewIntoPosition(I)V
    .locals 3

    .line 158
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorPopup;->mPopupView:Lcz/acrobits/widget/IndicatorPopup$Bubble;

    iget-object v1, p0, Lcz/acrobits/widget/IndicatorPopup;->mViewLocation:[I

    const/4 v2, 0x0

    aget v1, v1, v2

    add-int/2addr p1, v1

    invoke-virtual {v0, p1}, Lcz/acrobits/widget/IndicatorPopup$Bubble;->setBubbleOffset(I)V

    return-void
.end method

.method private updateLayoutParamsForPosition(Landroid/view/View;Landroid/view/WindowManager$LayoutParams;I)V
    .locals 3

    .line 144
    invoke-direct {p0}, Lcz/acrobits/widget/IndicatorPopup;->measureFloater()V

    .line 145
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorPopup;->mPopupView:Lcz/acrobits/widget/IndicatorPopup$Bubble;

    invoke-virtual {v0}, Lcz/acrobits/widget/IndicatorPopup$Bubble;->getMeasuredHeight()I

    move-result v0

    .line 146
    iget-object v1, p0, Lcz/acrobits/widget/IndicatorPopup;->mPopupView:Lcz/acrobits/widget/IndicatorPopup$Bubble;

    invoke-static {v1}, Lcz/acrobits/widget/IndicatorPopup$Bubble;->-$$Nest$fgetmIndicatorView(Lcz/acrobits/widget/IndicatorPopup$Bubble;)Lcz/acrobits/widget/IndicatorView;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/widget/IndicatorView;->getPaddingBottom()I

    move-result v1

    .line 147
    iget-object v2, p0, Lcz/acrobits/widget/IndicatorPopup;->mViewLocation:[I

    invoke-virtual {p1, v2}, Landroid/view/View;->getLocationInWindow([I)V

    const/4 p1, 0x0

    .line 148
    iput p1, p2, Landroid/view/WindowManager$LayoutParams;->x:I

    .line 149
    iget-object p1, p0, Lcz/acrobits/widget/IndicatorPopup;->mViewLocation:[I

    const/4 v2, 0x1

    aget p1, p1, v2

    sub-int/2addr p1, v0

    add-int/2addr p1, p3

    add-int/2addr p1, v1

    iput p1, p2, Landroid/view/WindowManager$LayoutParams;->y:I

    .line 150
    iget-object p1, p0, Lcz/acrobits/widget/IndicatorPopup;->mScreenSize:Landroid/graphics/Point;

    iget p1, p1, Landroid/graphics/Point;->x:I

    iput p1, p2, Landroid/view/WindowManager$LayoutParams;->width:I

    .line 151
    iput v0, p2, Landroid/view/WindowManager$LayoutParams;->height:I

    return-void
.end method


# virtual methods
.method public dismiss()V
    .locals 1

    .line 125
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorPopup;->mPopupView:Lcz/acrobits/widget/IndicatorPopup$Bubble;

    invoke-static {v0}, Lcz/acrobits/widget/IndicatorPopup$Bubble;->-$$Nest$fgetmIndicatorView(Lcz/acrobits/widget/IndicatorPopup$Bubble;)Lcz/acrobits/widget/IndicatorView;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/widget/IndicatorView;->animationEnd()V

    return-void
.end method

.method public dismissComplete()V
    .locals 2

    .line 132
    invoke-virtual {p0}, Lcz/acrobits/widget/IndicatorPopup;->isShowing()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    .line 134
    iput-boolean v0, p0, Lcz/acrobits/widget/IndicatorPopup;->mShowing:Z

    .line 135
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorPopup;->mWindowManager:Landroid/view/WindowManager;

    iget-object v1, p0, Lcz/acrobits/widget/IndicatorPopup;->mPopupView:Lcz/acrobits/widget/IndicatorPopup$Bubble;

    invoke-interface {v0, v1}, Landroid/view/WindowManager;->removeViewImmediate(Landroid/view/View;)V

    :cond_0
    return-void
.end method

.method public isShowing()Z
    .locals 1

    .line 77
    iget-boolean v0, p0, Lcz/acrobits/widget/IndicatorPopup;->mShowing:Z

    return v0
.end method

.method public move(I)V
    .locals 1

    .line 108
    invoke-virtual {p0}, Lcz/acrobits/widget/IndicatorPopup;->isShowing()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 111
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/widget/IndicatorPopup;->translateViewIntoPosition(I)V

    return-void
.end method

.method public setColors(II)V
    .locals 1

    .line 118
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorPopup;->mPopupView:Lcz/acrobits/widget/IndicatorPopup$Bubble;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/widget/IndicatorPopup$Bubble;->setColors(II)V

    return-void
.end method

.method public setOnIndicatorTransitionListener(Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;)V
    .locals 0

    .line 54
    iput-object p1, p0, Lcz/acrobits/widget/IndicatorPopup;->mOnIndicatorTransitionListener:Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;

    return-void
.end method

.method public setValue(Ljava/lang/CharSequence;)V
    .locals 1

    .line 70
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorPopup;->mPopupView:Lcz/acrobits/widget/IndicatorPopup$Bubble;

    invoke-static {v0}, Lcz/acrobits/widget/IndicatorPopup$Bubble;->-$$Nest$fgetmIndicatorView(Lcz/acrobits/widget/IndicatorPopup$Bubble;)Lcz/acrobits/widget/IndicatorView;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/widget/IndicatorView;->setValue(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public showIndicator(Landroid/view/View;Landroid/graphics/Rect;)V
    .locals 2

    .line 84
    invoke-virtual {p0}, Lcz/acrobits/widget/IndicatorPopup;->isShowing()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 86
    iget-object p1, p0, Lcz/acrobits/widget/IndicatorPopup;->mPopupView:Lcz/acrobits/widget/IndicatorPopup$Bubble;

    invoke-static {p1}, Lcz/acrobits/widget/IndicatorPopup$Bubble;->-$$Nest$fgetmIndicatorView(Lcz/acrobits/widget/IndicatorPopup$Bubble;)Lcz/acrobits/widget/IndicatorView;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/widget/IndicatorView;->animationStart()V

    return-void

    .line 90
    :cond_0
    invoke-virtual {p1}, Landroid/view/View;->getWindowToken()Landroid/os/IBinder;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 93
    invoke-direct {p0, v0}, Lcz/acrobits/widget/IndicatorPopup;->createPopupLayout(Landroid/os/IBinder;)Landroid/view/WindowManager$LayoutParams;

    move-result-object v0

    const v1, 0x800033

    .line 95
    iput v1, v0, Landroid/view/WindowManager$LayoutParams;->gravity:I

    .line 96
    iget v1, p2, Landroid/graphics/Rect;->bottom:I

    invoke-direct {p0, p1, v0, v1}, Lcz/acrobits/widget/IndicatorPopup;->updateLayoutParamsForPosition(Landroid/view/View;Landroid/view/WindowManager$LayoutParams;I)V

    const/4 p1, 0x1

    .line 97
    iput-boolean p1, p0, Lcz/acrobits/widget/IndicatorPopup;->mShowing:Z

    .line 99
    invoke-virtual {p2}, Landroid/graphics/Rect;->centerX()I

    move-result p1

    invoke-direct {p0, p1}, Lcz/acrobits/widget/IndicatorPopup;->translateViewIntoPosition(I)V

    .line 100
    invoke-direct {p0, v0}, Lcz/acrobits/widget/IndicatorPopup;->invokePopup(Landroid/view/WindowManager$LayoutParams;)V

    :cond_1
    return-void
.end method

.method public updateSizes(Ljava/lang/String;)V
    .locals 1

    .line 44
    invoke-virtual {p0}, Lcz/acrobits/widget/IndicatorPopup;->dismissComplete()V

    .line 45
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorPopup;->mPopupView:Lcz/acrobits/widget/IndicatorPopup$Bubble;

    if-eqz v0, :cond_0

    .line 46
    invoke-static {v0}, Lcz/acrobits/widget/IndicatorPopup$Bubble;->-$$Nest$fgetmIndicatorView(Lcz/acrobits/widget/IndicatorPopup$Bubble;)Lcz/acrobits/widget/IndicatorView;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/widget/IndicatorView;->resetSizes(Ljava/lang/String;)V

    :cond_0
    return-void
.end method
