.class public Lcz/acrobits/drawable/HandleDrawable;
.super Lcz/acrobits/drawable/BaseDrawable;
.source "HandleDrawable.java"


# static fields
.field public static final DEFAULT_SIZE_IN_DP:I


# instance fields
.field private mRunning:Z

.field private mScheduled:Z

.field private final mScheduler:Ljava/lang/Runnable;

.field private mSize:I


# direct methods
.method static constructor <clinit>()V
    .locals 1

    const/high16 v0, 0x41400000    # 12.0f

    .line 16
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    sput v0, Lcz/acrobits/drawable/HandleDrawable;->DEFAULT_SIZE_IN_DP:I

    return-void
.end method

.method public constructor <init>(Landroid/content/res/ColorStateList;I)V
    .locals 0

    .line 33
    invoke-direct {p0, p1}, Lcz/acrobits/drawable/BaseDrawable;-><init>(Landroid/content/res/ColorStateList;)V

    .line 21
    new-instance p1, Lcz/acrobits/drawable/HandleDrawable$$ExternalSyntheticLambda0;

    invoke-direct {p1, p0}, Lcz/acrobits/drawable/HandleDrawable$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/drawable/HandleDrawable;)V

    iput-object p1, p0, Lcz/acrobits/drawable/HandleDrawable;->mScheduler:Ljava/lang/Runnable;

    .line 34
    iput p2, p0, Lcz/acrobits/drawable/HandleDrawable;->mSize:I

    return-void
.end method


# virtual methods
.method public animateToNormalState()V
    .locals 1

    const/4 v0, 0x0

    .line 78
    iput-boolean v0, p0, Lcz/acrobits/drawable/HandleDrawable;->mScheduled:Z

    .line 79
    iput-boolean v0, p0, Lcz/acrobits/drawable/HandleDrawable;->mRunning:Z

    .line 80
    iget-object v0, p0, Lcz/acrobits/drawable/HandleDrawable;->mScheduler:Ljava/lang/Runnable;

    invoke-virtual {p0, v0}, Lcz/acrobits/drawable/HandleDrawable;->unscheduleSelf(Ljava/lang/Runnable;)V

    .line 81
    invoke-virtual {p0}, Lcz/acrobits/drawable/HandleDrawable;->invalidateSelf()V

    return-void
.end method

.method public animateToPressedState()V
    .locals 5

    .line 70
    iget-object v0, p0, Lcz/acrobits/drawable/HandleDrawable;->mScheduler:Ljava/lang/Runnable;

    invoke-static {}, Landroid/os/SystemClock;->uptimeMillis()J

    move-result-wide v1

    const-wide/16 v3, 0x64

    add-long/2addr v1, v3

    invoke-virtual {p0, v0, v1, v2}, Lcz/acrobits/drawable/HandleDrawable;->scheduleSelf(Ljava/lang/Runnable;J)V

    const/4 v0, 0x1

    .line 71
    iput-boolean v0, p0, Lcz/acrobits/drawable/HandleDrawable;->mRunning:Z

    return-void
.end method

.method public getIntrinsicHeight()I
    .locals 1

    .line 63
    iget v0, p0, Lcz/acrobits/drawable/HandleDrawable;->mSize:I

    return v0
.end method

.method public getIntrinsicWidth()I
    .locals 1

    .line 55
    iget v0, p0, Lcz/acrobits/drawable/HandleDrawable;->mSize:I

    return v0
.end method

.method public isRunning()Z
    .locals 1

    .line 103
    iget-boolean v0, p0, Lcz/acrobits/drawable/HandleDrawable;->mRunning:Z

    return v0
.end method

.method public synthetic lambda$new$0$cz-acrobits-drawable-HandleDrawable()V
    .locals 1

    const/4 v0, 0x1

    .line 23
    iput-boolean v0, p0, Lcz/acrobits/drawable/HandleDrawable;->mScheduled:Z

    .line 24
    invoke-virtual {p0}, Lcz/acrobits/drawable/HandleDrawable;->invalidateSelf()V

    const/4 v0, 0x0

    .line 25
    iput-boolean v0, p0, Lcz/acrobits/drawable/HandleDrawable;->mRunning:Z

    return-void
.end method

.method public onDraw(Landroid/graphics/Canvas;Landroid/graphics/Paint;)V
    .locals 4

    .line 43
    iget-boolean v0, p0, Lcz/acrobits/drawable/HandleDrawable;->mScheduled:Z

    if-nez v0, :cond_0

    .line 45
    invoke-virtual {p0}, Lcz/acrobits/drawable/HandleDrawable;->getBounds()Landroid/graphics/Rect;

    move-result-object v0

    .line 46
    invoke-virtual {v0}, Landroid/graphics/Rect;->centerX()I

    move-result v1

    int-to-float v1, v1

    invoke-virtual {v0}, Landroid/graphics/Rect;->centerY()I

    move-result v0

    int-to-float v0, v0

    iget v2, p0, Lcz/acrobits/drawable/HandleDrawable;->mSize:I

    int-to-float v2, v2

    const/high16 v3, 0x40000000    # 2.0f

    div-float/2addr v2, v3

    invoke-virtual {p1, v1, v0, v2, p2}, Landroid/graphics/Canvas;->drawCircle(FFFLandroid/graphics/Paint;)V

    :cond_0
    return-void
.end method

.method public start()V
    .locals 0

    return-void
.end method

.method public stop()V
    .locals 0

    .line 95
    invoke-virtual {p0}, Lcz/acrobits/drawable/HandleDrawable;->animateToNormalState()V

    return-void
.end method
