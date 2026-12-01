.class Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;
.super Ljava/lang/Object;
.source "DragLinearLayout.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/widget/DragLinearLayout;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "DraggableChild"
.end annotation


# instance fields
.field private swapAnimation:Landroid/animation/ValueAnimator;


# direct methods
.method static bridge synthetic -$$Nest$fputswapAnimation(Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;Landroid/animation/ValueAnimator;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;->swapAnimation:Landroid/animation/ValueAnimator;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 59
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild-IA;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;-><init>()V

    return-void
.end method


# virtual methods
.method public cancelExistingAnimation()V
    .locals 1

    .line 78
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;->swapAnimation:Landroid/animation/ValueAnimator;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Landroid/animation/ValueAnimator;->cancel()V

    :cond_0
    return-void
.end method

.method public endExistingAnimation()V
    .locals 1

    .line 71
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;->swapAnimation:Landroid/animation/ValueAnimator;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Landroid/animation/ValueAnimator;->end()V

    :cond_0
    return-void
.end method
