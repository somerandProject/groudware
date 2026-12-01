.class public Lcz/acrobits/softphone/widget/DragLinearLayout;
.super Landroid/widget/LinearLayout;
.source "DragLinearLayout.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;,
        Lcz/acrobits/softphone/widget/DragLinearLayout$OnTabOrderChanged;,
        Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;,
        Lcz/acrobits/softphone/widget/DragLinearLayout$DragHandleOnTouchListener;
    }
.end annotation


# static fields
.field private static final INVALID_POINTER_ID:I = -0x1

.field private static final LOG_TAG:Ljava/lang/String; = "DragLinearLayout"

.field private static final MAX_SWITCH_DURATION:J = 0x12cL

.field private static final MIN_SWITCH_DURATION:J = 0x96L

.field private static final NOMINAL_DISTANCE:F = 20.0f

.field private static final NOMINAL_SWITCH_DURATION:J = 0x96L


# instance fields
.field private activePointerId:I

.field private downX:I

.field private final draggableChildren:Landroid/util/SparseArray;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/util/SparseArray<",
            "Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;",
            ">;"
        }
    .end annotation
.end field

.field private final draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

.field private layoutTransition:Landroid/animation/LayoutTransition;

.field private final nominalDistanceScaled:F

.field private tabOrderChangedListener:Lcz/acrobits/softphone/widget/DragLinearLayout$OnTabOrderChanged;


# direct methods
.method static bridge synthetic -$$Nest$fgetdraggableChildren(Lcz/acrobits/softphone/widget/DragLinearLayout;)Landroid/util/SparseArray;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggableChildren:Landroid/util/SparseArray;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetdraggedItem(Lcz/acrobits/softphone/widget/DragLinearLayout;)Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgettabOrderChangedListener(Lcz/acrobits/softphone/widget/DragLinearLayout;)Lcz/acrobits/softphone/widget/DragLinearLayout$OnTabOrderChanged;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->tabOrderChangedListener:Lcz/acrobits/softphone/widget/DragLinearLayout$OnTabOrderChanged;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$mgetDragDrawable(Lcz/acrobits/softphone/widget/DragLinearLayout;Landroid/view/View;)Landroid/graphics/drawable/BitmapDrawable;
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/DragLinearLayout;->getDragDrawable(Landroid/view/View;)Landroid/graphics/drawable/BitmapDrawable;

    move-result-object p0

    return-object p0
.end method

.method static bridge synthetic -$$Nest$mgetTranslateAnimationDuration(Lcz/acrobits/softphone/widget/DragLinearLayout;F)J
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/DragLinearLayout;->getTranslateAnimationDuration(F)J

    move-result-wide p0

    return-wide p0
.end method

.method static bridge synthetic -$$Nest$monDragStop(Lcz/acrobits/softphone/widget/DragLinearLayout;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/widget/DragLinearLayout;->onDragStop()V

    return-void
.end method

.method static bridge synthetic -$$Nest$mstartDetectingDrag(Lcz/acrobits/softphone/widget/DragLinearLayout;Landroid/view/View;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/DragLinearLayout;->startDetectingDrag(Landroid/view/View;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$sfgetLOG_TAG()Ljava/lang/String;
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/widget/DragLinearLayout;->LOG_TAG:Ljava/lang/String;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 0

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    const/4 v0, 0x0

    .line 197
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/widget/DragLinearLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 204
    invoke-direct {p0, p1, p2}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    const/4 p1, -0x1

    .line 190
    iput p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->activePointerId:I

    .line 191
    iput p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->downX:I

    const/4 p1, 0x0

    .line 205
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/DragLinearLayout;->setOrientation(I)V

    .line 206
    new-instance p1, Landroid/util/SparseArray;

    invoke-direct {p1}, Landroid/util/SparseArray;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggableChildren:Landroid/util/SparseArray;

    .line 207
    new-instance p1, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;-><init>(Lcz/acrobits/softphone/widget/DragLinearLayout;)V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    .line 208
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/ali/AndroidMetrics;->getScreenDensity()F

    move-result p1

    const/high16 p2, 0x41a00000    # 20.0f

    mul-float/2addr p1, p2

    const/high16 p2, 0x3f000000    # 0.5f

    add-float/2addr p1, p2

    float-to-int p1, p1

    int-to-float p1, p1

    iput p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->nominalDistanceScaled:F

    return-void
.end method

.method private static getBitmapFromView(Landroid/view/View;)Landroid/graphics/Bitmap;
    .locals 3

    .line 674
    invoke-virtual {p0}, Landroid/view/View;->getWidth()I

    move-result v0

    invoke-virtual {p0}, Landroid/view/View;->getHeight()I

    move-result v1

    sget-object v2, Landroid/graphics/Bitmap$Config;->ARGB_8888:Landroid/graphics/Bitmap$Config;

    invoke-static {v0, v1, v2}, Landroid/graphics/Bitmap;->createBitmap(IILandroid/graphics/Bitmap$Config;)Landroid/graphics/Bitmap;

    move-result-object v0

    .line 676
    new-instance v1, Landroid/graphics/Canvas;

    invoke-direct {v1, v0}, Landroid/graphics/Canvas;-><init>(Landroid/graphics/Bitmap;)V

    .line 677
    invoke-virtual {p0, v1}, Landroid/view/View;->draw(Landroid/graphics/Canvas;)V

    return-object v0
.end method

.method private getDragDrawable(Landroid/view/View;)Landroid/graphics/drawable/BitmapDrawable;
    .locals 5

    .line 655
    invoke-virtual {p1}, Landroid/view/View;->getTop()I

    move-result v0

    .line 656
    invoke-virtual {p1}, Landroid/view/View;->getLeft()I

    move-result v1

    .line 658
    invoke-static {p1}, Lcz/acrobits/softphone/widget/DragLinearLayout;->getBitmapFromView(Landroid/view/View;)Landroid/graphics/Bitmap;

    move-result-object v2

    .line 660
    new-instance v3, Landroid/graphics/drawable/BitmapDrawable;

    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/DragLinearLayout;->getResources()Landroid/content/res/Resources;

    move-result-object v4

    invoke-direct {v3, v4, v2}, Landroid/graphics/drawable/BitmapDrawable;-><init>(Landroid/content/res/Resources;Landroid/graphics/Bitmap;)V

    .line 662
    new-instance v2, Landroid/graphics/Rect;

    invoke-virtual {p1}, Landroid/view/View;->getWidth()I

    move-result v4

    add-int/2addr v4, v1

    invoke-virtual {p1}, Landroid/view/View;->getHeight()I

    move-result p1

    add-int/2addr p1, v0

    invoke-direct {v2, v1, v0, v4, p1}, Landroid/graphics/Rect;-><init>(IIII)V

    invoke-virtual {v3, v2}, Landroid/graphics/drawable/BitmapDrawable;->setBounds(Landroid/graphics/Rect;)V

    return-object v3
.end method

.method private getTranslateAnimationDuration(F)J
    .locals 4

    .line 322
    invoke-static {p1}, Ljava/lang/Math;->abs(F)F

    move-result p1

    const/high16 v0, 0x43160000    # 150.0f

    mul-float/2addr p1, v0

    iget v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->nominalDistanceScaled:F

    div-float/2addr p1, v0

    float-to-long v0, p1

    const-wide/16 v2, 0x96

    .line 321
    invoke-static {v2, v3, v0, v1}, Ljava/lang/Math;->max(JJ)J

    move-result-wide v0

    const-wide/16 v2, 0x12c

    invoke-static {v2, v3, v0, v1}, Ljava/lang/Math;->min(JJ)J

    move-result-wide v0

    return-wide v0
.end method

.method private nextDraggablePosition(I)I
    .locals 2

    .line 499
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggableChildren:Landroid/util/SparseArray;

    invoke-virtual {v0, p1}, Landroid/util/SparseArray;->indexOfKey(I)I

    move-result p1

    const/4 v0, -0x1

    if-lt p1, v0, :cond_1

    .line 500
    iget-object v1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggableChildren:Landroid/util/SparseArray;

    invoke-virtual {v1}, Landroid/util/SparseArray;->size()I

    move-result v1

    add-int/lit8 v1, v1, -0x2

    if-le p1, v1, :cond_0

    goto :goto_0

    .line 501
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggableChildren:Landroid/util/SparseArray;

    add-int/lit8 p1, p1, 0x1

    invoke-virtual {v0, p1}, Landroid/util/SparseArray;->keyAt(I)I

    move-result p1

    return p1

    :cond_1
    :goto_0
    return v0
.end method

.method private onDrag(I)V
    .locals 13

    .line 380
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->setTotalOffset(I)V

    .line 381
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/DragLinearLayout;->invalidate()V

    .line 383
    iget-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {p1}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgetstartLeft(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)I

    move-result p1

    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgettotalDragOffset(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)I

    move-result v0

    add-int/2addr p1, v0

    .line 384
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgetposition(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)I

    move-result v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/widget/DragLinearLayout;->nextDraggablePosition(I)I

    move-result v0

    .line 385
    iget-object v1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {v1}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgetposition(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)I

    move-result v1

    invoke-direct {p0, v1}, Lcz/acrobits/softphone/widget/DragLinearLayout;->previousDraggablePosition(I)I

    move-result v1

    .line 386
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/DragLinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v2

    .line 387
    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/widget/DragLinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v3

    const/4 v4, 0x0

    const/4 v5, 0x1

    if-eqz v2, :cond_0

    .line 388
    iget-object v6, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {v6}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgetwidth(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)I

    move-result v6

    add-int/2addr v6, p1

    invoke-virtual {v2}, Landroid/view/View;->getLeft()I

    move-result v7

    invoke-virtual {v2}, Landroid/view/View;->getWidth()I

    move-result v8

    div-int/lit8 v8, v8, 0x2

    add-int/2addr v7, v8

    if-le v6, v7, :cond_0

    move v6, v5

    goto :goto_0

    :cond_0
    move v6, v4

    :goto_0
    if-eqz v3, :cond_1

    .line 389
    invoke-virtual {v3}, Landroid/view/View;->getLeft()I

    move-result v7

    invoke-virtual {v3}, Landroid/view/View;->getWidth()I

    move-result v8

    div-int/lit8 v8, v8, 0x2

    add-int/2addr v7, v8

    if-ge p1, v7, :cond_1

    move v4, v5

    :cond_1
    if-nez v6, :cond_2

    if-eqz v4, :cond_6

    :cond_2
    if-eqz v6, :cond_3

    move-object v10, v2

    goto :goto_1

    :cond_3
    move-object v10, v3

    .line 394
    :goto_1
    iget-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {p1}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgetposition(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)I

    move-result v12

    if-eqz v6, :cond_4

    goto :goto_2

    :cond_4
    move v0, v1

    .line 397
    :goto_2
    iget-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggableChildren:Landroid/util/SparseArray;

    invoke-virtual {p1, v0}, Landroid/util/SparseArray;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;->cancelExistingAnimation()V

    .line 399
    invoke-virtual {v10}, Landroid/view/View;->getX()F

    move-result v11

    if-eqz v6, :cond_5

    .line 402
    invoke-virtual {p0, v12}, Lcz/acrobits/softphone/widget/DragLinearLayout;->removeViewAt(I)V

    add-int/lit8 p1, v0, -0x1

    .line 403
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/DragLinearLayout;->removeViewAt(I)V

    .line 405
    invoke-virtual {p0, v2, v12}, Lcz/acrobits/softphone/widget/DragLinearLayout;->addView(Landroid/view/View;I)V

    .line 406
    iget-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {p1}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgetview(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/widget/DragLinearLayout;->addView(Landroid/view/View;I)V

    goto :goto_3

    .line 410
    :cond_5
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/DragLinearLayout;->removeViewAt(I)V

    add-int/lit8 p1, v12, -0x1

    .line 411
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/DragLinearLayout;->removeViewAt(I)V

    .line 413
    iget-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {p1}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgetview(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/widget/DragLinearLayout;->addView(Landroid/view/View;I)V

    .line 414
    invoke-virtual {p0, v3, v12}, Lcz/acrobits/softphone/widget/DragLinearLayout;->addView(Landroid/view/View;I)V

    .line 416
    :goto_3
    iget-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {p1, v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fputposition(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;I)V

    .line 418
    invoke-virtual {v10}, Landroid/view/View;->getViewTreeObserver()Landroid/view/ViewTreeObserver;

    move-result-object p1

    .line 419
    new-instance v0, Lcz/acrobits/softphone/widget/DragLinearLayout$1;

    move-object v7, v0

    move-object v8, p0

    move-object v9, p1

    invoke-direct/range {v7 .. v12}, Lcz/acrobits/softphone/widget/DragLinearLayout$1;-><init>(Lcz/acrobits/softphone/widget/DragLinearLayout;Landroid/view/ViewTreeObserver;Landroid/view/View;FI)V

    invoke-virtual {p1, v0}, Landroid/view/ViewTreeObserver;->addOnPreDrawListener(Landroid/view/ViewTreeObserver$OnPreDrawListener;)V

    .line 458
    iget-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {p1}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgetview(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p1}, Landroid/view/View;->getViewTreeObserver()Landroid/view/ViewTreeObserver;

    move-result-object p1

    .line 459
    new-instance v0, Lcz/acrobits/softphone/widget/DragLinearLayout$2;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/softphone/widget/DragLinearLayout$2;-><init>(Lcz/acrobits/softphone/widget/DragLinearLayout;Landroid/view/ViewTreeObserver;)V

    invoke-virtual {p1, v0}, Landroid/view/ViewTreeObserver;->addOnPreDrawListener(Landroid/view/ViewTreeObserver$OnPreDrawListener;)V

    :cond_6
    return-void
.end method

.method private onDragStop()V
    .locals 2

    .line 367
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    const/4 v1, 0x0

    invoke-static {v0, v1}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fputdragging(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;Z)V

    .line 368
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    const/4 v1, 0x0

    invoke-static {v0, v1}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fputsettleAnimation(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;Landroid/animation/ValueAnimator;)V

    .line 369
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->stopDetecting()V

    return-void
.end method

.method private onTouchEnd()V
    .locals 1

    const/4 v0, -0x1

    .line 624
    iput v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->downX:I

    .line 625
    iput v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->activePointerId:I

    return-void
.end method

.method private previousDraggablePosition(I)I
    .locals 2

    .line 490
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggableChildren:Landroid/util/SparseArray;

    invoke-virtual {v0, p1}, Landroid/util/SparseArray;->indexOfKey(I)I

    move-result p1

    const/4 v0, 0x1

    if-lt p1, v0, :cond_1

    .line 491
    iget-object v1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggableChildren:Landroid/util/SparseArray;

    invoke-virtual {v1}, Landroid/util/SparseArray;->size()I

    move-result v1

    if-le p1, v1, :cond_0

    goto :goto_0

    .line 492
    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggableChildren:Landroid/util/SparseArray;

    sub-int/2addr p1, v0

    invoke-virtual {v1, p1}, Landroid/util/SparseArray;->keyAt(I)I

    move-result p1

    return p1

    :cond_1
    :goto_0
    const/4 p1, -0x1

    return p1
.end method

.method private startDetectingDrag(Landroid/view/View;)V
    .locals 2

    .line 333
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgetdetecting(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 336
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/DragLinearLayout;->indexOfChild(Landroid/view/View;)I

    move-result v0

    .line 339
    iget-object v1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggableChildren:Landroid/util/SparseArray;

    invoke-virtual {v1, v0}, Landroid/util/SparseArray;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;

    invoke-virtual {v1}, Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;->endExistingAnimation()V

    .line 341
    iget-object v1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-virtual {v1, p1, v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->startDetectingOnPossibleDrag(Landroid/view/View;I)V

    return-void
.end method

.method private startDrag()V
    .locals 1

    .line 350
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/DragLinearLayout;->getLayoutTransition()Landroid/animation/LayoutTransition;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->layoutTransition:Landroid/animation/LayoutTransition;

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    .line 353
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/DragLinearLayout;->setLayoutTransition(Landroid/animation/LayoutTransition;)V

    .line 356
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->onDragStart()V

    const/4 v0, 0x1

    .line 357
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/DragLinearLayout;->requestDisallowInterceptTouchEvent(Z)V

    return-void
.end method


# virtual methods
.method public addDragView(Landroid/view/View;Landroid/view/View;)V
    .locals 0

    .line 222
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/DragLinearLayout;->addView(Landroid/view/View;)V

    .line 223
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/widget/DragLinearLayout;->setViewDraggable(Landroid/view/View;Landroid/view/View;)V

    return-void
.end method

.method public addDragView(Landroid/view/View;Landroid/view/View;I)V
    .locals 4

    .line 230
    invoke-virtual {p0, p1, p3}, Lcz/acrobits/softphone/widget/DragLinearLayout;->addView(Landroid/view/View;I)V

    .line 233
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggableChildren:Landroid/util/SparseArray;

    invoke-virtual {v0}, Landroid/util/SparseArray;->size()I

    move-result v0

    add-int/lit8 v0, v0, -0x1

    :goto_0
    if-ltz v0, :cond_1

    .line 236
    iget-object v1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggableChildren:Landroid/util/SparseArray;

    invoke-virtual {v1, v0}, Landroid/util/SparseArray;->keyAt(I)I

    move-result v1

    if-lt v1, p3, :cond_0

    .line 239
    iget-object v2, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggableChildren:Landroid/util/SparseArray;

    add-int/lit8 v3, v1, 0x1

    invoke-virtual {v2, v1}, Landroid/util/SparseArray;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;

    invoke-virtual {v2, v3, v1}, Landroid/util/SparseArray;->put(ILjava/lang/Object;)V

    :cond_0
    add-int/lit8 v0, v0, -0x1

    goto :goto_0

    .line 243
    :cond_1
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/widget/DragLinearLayout;->setViewDraggable(Landroid/view/View;Landroid/view/View;)V

    return-void
.end method

.method protected dispatchDraw(Landroid/graphics/Canvas;)V
    .locals 2

    .line 509
    invoke-super {p0, p1}, Landroid/widget/LinearLayout;->dispatchDraw(Landroid/graphics/Canvas;)V

    .line 511
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgetdetecting(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)Z

    move-result v0

    if-eqz v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgetdragging(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)Z

    move-result v0

    if-nez v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->settling()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 513
    :cond_0
    invoke-virtual {p1}, Landroid/graphics/Canvas;->save()I

    .line 514
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgettotalDragOffset(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)I

    move-result v0

    int-to-float v0, v0

    const/4 v1, 0x0

    invoke-virtual {p1, v0, v1}, Landroid/graphics/Canvas;->translate(FF)V

    .line 515
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgetviewDrawable(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)Landroid/graphics/drawable/BitmapDrawable;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroid/graphics/drawable/BitmapDrawable;->draw(Landroid/graphics/Canvas;)V

    .line 516
    invoke-virtual {p1}, Landroid/graphics/Canvas;->restore()V

    :cond_1
    return-void
.end method

.method public onInterceptTouchEvent(Landroid/view/MotionEvent;)Z
    .locals 4

    .line 528
    invoke-static {p1}, Landroidx/core/view/MotionEventCompat;->getActionMasked(Landroid/view/MotionEvent;)I

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_5

    const/4 v2, 0x1

    if-eq v0, v2, :cond_4

    const/4 v3, 0x2

    if-eq v0, v3, :cond_1

    const/4 v2, 0x3

    if-eq v0, v2, :cond_4

    const/4 v2, 0x6

    if-eq v0, v2, :cond_0

    goto :goto_0

    .line 549
    :cond_0
    invoke-static {p1}, Landroidx/core/view/MotionEventCompat;->getActionIndex(Landroid/view/MotionEvent;)I

    move-result v0

    .line 550
    invoke-static {p1, v0}, Landroidx/core/view/MotionEventCompat;->getPointerId(Landroid/view/MotionEvent;I)I

    move-result p1

    .line 552
    iget v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->activePointerId:I

    if-eq p1, v0, :cond_4

    goto :goto_0

    .line 540
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgetdetecting(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)Z

    move-result v0

    if-nez v0, :cond_2

    return v1

    :cond_2
    const/4 v0, -0x1

    .line 541
    iget v3, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->activePointerId:I

    if-ne v0, v3, :cond_3

    goto :goto_0

    .line 542
    :cond_3
    invoke-virtual {p1, v3}, Landroid/view/MotionEvent;->findPointerIndex(I)I

    move-result v0

    .line 543
    invoke-static {p1, v0}, Landroidx/core/view/MotionEventCompat;->getX(Landroid/view/MotionEvent;I)F

    .line 544
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/DragLinearLayout;->startDrag()V

    return v2

    .line 558
    :cond_4
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/DragLinearLayout;->onTouchEnd()V

    .line 560
    iget-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {p1}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgetdetecting(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)Z

    move-result p1

    if-eqz p1, :cond_7

    iget-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->stopDetecting()V

    goto :goto_0

    .line 532
    :cond_5
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgetdetecting(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)Z

    move-result v0

    if-eqz v0, :cond_6

    return v1

    .line 534
    :cond_6
    invoke-static {p1, v1}, Landroidx/core/view/MotionEventCompat;->getX(Landroid/view/MotionEvent;I)F

    move-result v0

    float-to-int v0, v0

    iput v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->downX:I

    .line 535
    invoke-static {p1, v1}, Landroidx/core/view/MotionEventCompat;->getPointerId(Landroid/view/MotionEvent;I)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->activePointerId:I

    :cond_7
    :goto_0
    return v1
.end method

.method public onTouchEvent(Landroid/view/MotionEvent;)Z
    .locals 4

    .line 574
    invoke-static {p1}, Landroidx/core/view/MotionEventCompat;->getActionMasked(Landroid/view/MotionEvent;)I

    move-result v0

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-eqz v0, :cond_7

    if-eq v0, v2, :cond_4

    const/4 v3, 0x2

    if-eq v0, v3, :cond_1

    const/4 v3, 0x3

    if-eq v0, v3, :cond_4

    const/4 v3, 0x6

    if-eq v0, v3, :cond_0

    goto :goto_0

    .line 595
    :cond_0
    invoke-static {p1}, Landroidx/core/view/MotionEventCompat;->getActionIndex(Landroid/view/MotionEvent;)I

    move-result v0

    .line 596
    invoke-static {p1, v0}, Landroidx/core/view/MotionEventCompat;->getPointerId(Landroid/view/MotionEvent;I)I

    move-result p1

    .line 598
    iget v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->activePointerId:I

    if-eq p1, v0, :cond_4

    goto :goto_0

    .line 584
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgetdragging(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)Z

    move-result v0

    if-nez v0, :cond_2

    goto :goto_0

    :cond_2
    const/4 v0, -0x1

    .line 585
    iget v3, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->activePointerId:I

    if-ne v0, v3, :cond_3

    :goto_0
    return v1

    .line 587
    :cond_3
    invoke-virtual {p1, v3}, Landroid/view/MotionEvent;->findPointerIndex(I)I

    move-result v0

    .line 588
    invoke-static {p1, v0}, Landroidx/core/view/MotionEventCompat;->getX(Landroid/view/MotionEvent;I)F

    move-result p1

    float-to-int p1, p1

    .line 589
    iget v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->downX:I

    sub-int/2addr p1, v0

    .line 590
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/DragLinearLayout;->onDrag(I)V

    return v2

    .line 604
    :cond_4
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/DragLinearLayout;->onTouchEnd()V

    .line 606
    iget-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {p1}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgetdragging(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)Z

    move-result p1

    if-eqz p1, :cond_5

    .line 608
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/DragLinearLayout;->onDragStop()V

    goto :goto_1

    .line 610
    :cond_5
    iget-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {p1}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgetdetecting(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)Z

    move-result p1

    if-eqz p1, :cond_6

    .line 612
    iget-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->stopDetecting()V

    :cond_6
    :goto_1
    return v2

    .line 578
    :cond_7
    iget-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-static {p1}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgetdetecting(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)Z

    move-result p1

    if-eqz p1, :cond_9

    iget-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggedItem:Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->settling()Z

    move-result p1

    if-eqz p1, :cond_8

    goto :goto_2

    .line 579
    :cond_8
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/DragLinearLayout;->startDrag()V

    return v2

    :cond_9
    :goto_2
    return v1
.end method

.method public removeAllViews()V
    .locals 1

    .line 309
    invoke-super {p0}, Landroid/widget/LinearLayout;->removeAllViews()V

    .line 310
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggableChildren:Landroid/util/SparseArray;

    invoke-virtual {v0}, Landroid/util/SparseArray;->clear()V

    return-void
.end method

.method public removeDragView(Landroid/view/View;)V
    .locals 5

    .line 278
    invoke-virtual {p1}, Landroid/view/View;->getParent()Landroid/view/ViewParent;

    move-result-object v0

    if-ne p0, v0, :cond_2

    .line 280
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/DragLinearLayout;->indexOfChild(Landroid/view/View;)I

    move-result v0

    .line 281
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/DragLinearLayout;->removeView(Landroid/view/View;)V

    .line 284
    iget-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggableChildren:Landroid/util/SparseArray;

    invoke-virtual {p1}, Landroid/util/SparseArray;->size()I

    move-result p1

    const/4 v1, 0x0

    :goto_0
    if-ge v1, p1, :cond_2

    .line 287
    iget-object v2, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggableChildren:Landroid/util/SparseArray;

    invoke-virtual {v2, v1}, Landroid/util/SparseArray;->keyAt(I)I

    move-result v2

    if-lt v2, v0, :cond_1

    .line 290
    iget-object v3, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggableChildren:Landroid/util/SparseArray;

    add-int/lit8 v4, v2, 0x1

    invoke-virtual {v3, v4}, Landroid/util/SparseArray;->get(I)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;

    if-nez v3, :cond_0

    .line 293
    iget-object v3, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggableChildren:Landroid/util/SparseArray;

    invoke-virtual {v3, v2}, Landroid/util/SparseArray;->delete(I)V

    goto :goto_1

    .line 297
    :cond_0
    iget-object v4, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggableChildren:Landroid/util/SparseArray;

    invoke-virtual {v4, v2, v3}, Landroid/util/SparseArray;->put(ILjava/lang/Object;)V

    :cond_1
    :goto_1
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_2
    return-void
.end method

.method public setTabOrderChangedListener(Lcz/acrobits/softphone/widget/DragLinearLayout$OnTabOrderChanged;)V
    .locals 0

    .line 214
    iput-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->tabOrderChangedListener:Lcz/acrobits/softphone/widget/DragLinearLayout$OnTabOrderChanged;

    return-void
.end method

.method public setViewDraggable(Landroid/view/View;Landroid/view/View;)V
    .locals 2

    if-eqz p1, :cond_1

    if-eqz p2, :cond_1

    .line 257
    invoke-virtual {p1}, Landroid/view/View;->getParent()Landroid/view/ViewParent;

    move-result-object v0

    if-ne p0, v0, :cond_0

    .line 259
    new-instance v0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragHandleOnTouchListener;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragHandleOnTouchListener;-><init>(Lcz/acrobits/softphone/widget/DragLinearLayout;Landroid/view/View;)V

    invoke-virtual {p2, v0}, Landroid/view/View;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    .line 261
    iget-object p2, p0, Lcz/acrobits/softphone/widget/DragLinearLayout;->draggableChildren:Landroid/util/SparseArray;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/DragLinearLayout;->indexOfChild(Landroid/view/View;)I

    move-result p1

    new-instance v0, Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;-><init>(Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild-IA;)V

    invoke-virtual {p2, p1, v0}, Landroid/util/SparseArray;->put(ILjava/lang/Object;)V

    goto :goto_0

    .line 265
    :cond_0
    sget-object p2, Lcz/acrobits/softphone/widget/DragLinearLayout;->LOG_TAG:Ljava/lang/String;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string p1, " is not a child, cannot make draggable."

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-static {p2, p1}, Landroid/util/Log;->e(Ljava/lang/String;Ljava/lang/String;)I

    :goto_0
    return-void

    .line 253
    :cond_1
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string p2, "Draggable children and their drag handles must not be null."

    invoke-direct {p1, p2}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method
