.class Lcz/acrobits/ali/AndroidMetrics$Api30;
.super Ljava/lang/Object;
.source "AndroidMetrics.java"

# interfaces
.implements Lcz/acrobits/ali/AndroidMetrics$IAndroidMetrics;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/ali/AndroidMetrics;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "Api30"
.end annotation


# instance fields
.field mWindowMetrics:Landroid/view/WindowMetrics;


# direct methods
.method constructor <init>(Landroid/view/WindowMetrics;)V
    .locals 0

    .line 68
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 69
    iput-object p1, p0, Lcz/acrobits/ali/AndroidMetrics$Api30;->mWindowMetrics:Landroid/view/WindowMetrics;

    return-void
.end method


# virtual methods
.method public getMetricsHeightPixels()I
    .locals 1

    .line 77
    iget-object v0, p0, Lcz/acrobits/ali/AndroidMetrics$Api30;->mWindowMetrics:Landroid/view/WindowMetrics;

    invoke-virtual {v0}, Landroid/view/WindowMetrics;->getBounds()Landroid/graphics/Rect;

    move-result-object v0

    invoke-virtual {v0}, Landroid/graphics/Rect;->height()I

    move-result v0

    return v0
.end method

.method public getMetricsWidthPixels()I
    .locals 1

    .line 85
    iget-object v0, p0, Lcz/acrobits/ali/AndroidMetrics$Api30;->mWindowMetrics:Landroid/view/WindowMetrics;

    invoke-virtual {v0}, Landroid/view/WindowMetrics;->getBounds()Landroid/graphics/Rect;

    move-result-object v0

    invoke-virtual {v0}, Landroid/graphics/Rect;->width()I

    move-result v0

    return v0
.end method
