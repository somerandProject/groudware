.class public Lcz/acrobits/softphone/util/ViewWeightHandler;
.super Ljava/lang/Object;
.source "ViewWeightHandler.java"


# static fields
.field public static final EQUAL_WEIGHT:F = 0.5f

.field public static final MAX_WEIGHT:F = 0.7f

.field public static final MIN_WEIGHT:F = 0.3f

.field public static final TOTAL_WEIGHT:F = 1.0f


# instance fields
.field private final mMaxWeight:F

.field private final mMinWeight:F

.field private final mView:Landroid/view/View;


# direct methods
.method public constructor <init>(Landroid/view/View;FF)V
    .locals 0

    .line 22
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 23
    iput-object p1, p0, Lcz/acrobits/softphone/util/ViewWeightHandler;->mView:Landroid/view/View;

    .line 24
    iput p2, p0, Lcz/acrobits/softphone/util/ViewWeightHandler;->mMaxWeight:F

    .line 25
    iput p3, p0, Lcz/acrobits/softphone/util/ViewWeightHandler;->mMinWeight:F

    return-void
.end method


# virtual methods
.method public getMaxWeight()F
    .locals 1

    .line 58
    iget v0, p0, Lcz/acrobits/softphone/util/ViewWeightHandler;->mMaxWeight:F

    return v0
.end method

.method public getMinWeight()F
    .locals 1

    .line 51
    iget v0, p0, Lcz/acrobits/softphone/util/ViewWeightHandler;->mMinWeight:F

    return v0
.end method

.method public getView()Landroid/view/View;
    .locals 1

    .line 44
    iget-object v0, p0, Lcz/acrobits/softphone/util/ViewWeightHandler;->mView:Landroid/view/View;

    return-object v0
.end method

.method public handle(F)V
    .locals 2

    const/high16 v0, 0x3f800000    # 1.0f

    cmpg-float v0, p1, v0

    if-gez v0, :cond_1

    .line 33
    iget v0, p0, Lcz/acrobits/softphone/util/ViewWeightHandler;->mMaxWeight:F

    cmpl-float v1, p1, v0

    if-lez v1, :cond_0

    move p1, v0

    goto :goto_0

    :cond_0
    iget v0, p0, Lcz/acrobits/softphone/util/ViewWeightHandler;->mMinWeight:F

    invoke-static {p1, v0}, Ljava/lang/Math;->max(FF)F

    move-result p1

    .line 35
    :cond_1
    :goto_0
    iget-object v0, p0, Lcz/acrobits/softphone/util/ViewWeightHandler;->mView:Landroid/view/View;

    invoke-virtual {v0}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    check-cast v0, Landroid/widget/LinearLayout$LayoutParams;

    .line 36
    iput p1, v0, Landroid/widget/LinearLayout$LayoutParams;->weight:F

    .line 37
    iget-object p1, p0, Lcz/acrobits/softphone/util/ViewWeightHandler;->mView:Landroid/view/View;

    invoke-virtual {p1, v0}, Landroid/view/View;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method
