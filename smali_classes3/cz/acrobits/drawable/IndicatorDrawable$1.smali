.class Lcz/acrobits/drawable/IndicatorDrawable$1;
.super Ljava/lang/Object;
.source "IndicatorDrawable.java"

# interfaces
.implements Ljava/lang/Runnable;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/drawable/IndicatorDrawable;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/drawable/IndicatorDrawable;


# direct methods
.method constructor <init>(Lcz/acrobits/drawable/IndicatorDrawable;)V
    .locals 0

    .line 43
    iput-object p1, p0, Lcz/acrobits/drawable/IndicatorDrawable$1;->this$0:Lcz/acrobits/drawable/IndicatorDrawable;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public run()V
    .locals 7

    .line 49
    invoke-static {}, Landroid/os/SystemClock;->uptimeMillis()J

    move-result-wide v0

    .line 50
    iget-object v2, p0, Lcz/acrobits/drawable/IndicatorDrawable$1;->this$0:Lcz/acrobits/drawable/IndicatorDrawable;

    invoke-static {v2}, Lcz/acrobits/drawable/IndicatorDrawable;->-$$Nest$fgetmStartTime(Lcz/acrobits/drawable/IndicatorDrawable;)J

    move-result-wide v2

    sub-long v2, v0, v2

    .line 51
    iget-object v4, p0, Lcz/acrobits/drawable/IndicatorDrawable$1;->this$0:Lcz/acrobits/drawable/IndicatorDrawable;

    invoke-static {v4}, Lcz/acrobits/drawable/IndicatorDrawable;->-$$Nest$fgetmDuration(Lcz/acrobits/drawable/IndicatorDrawable;)I

    move-result v4

    int-to-long v4, v4

    cmp-long v4, v2, v4

    if-gez v4, :cond_0

    .line 53
    iget-object v4, p0, Lcz/acrobits/drawable/IndicatorDrawable$1;->this$0:Lcz/acrobits/drawable/IndicatorDrawable;

    invoke-static {v4}, Lcz/acrobits/drawable/IndicatorDrawable;->-$$Nest$fgetmInterpolator(Lcz/acrobits/drawable/IndicatorDrawable;)Landroid/view/animation/Interpolator;

    move-result-object v4

    long-to-float v2, v2

    iget-object v3, p0, Lcz/acrobits/drawable/IndicatorDrawable$1;->this$0:Lcz/acrobits/drawable/IndicatorDrawable;

    invoke-static {v3}, Lcz/acrobits/drawable/IndicatorDrawable;->-$$Nest$fgetmDuration(Lcz/acrobits/drawable/IndicatorDrawable;)I

    move-result v3

    int-to-float v3, v3

    div-float/2addr v2, v3

    invoke-interface {v4, v2}, Landroid/view/animation/Interpolator;->getInterpolation(F)F

    move-result v2

    .line 55
    iget-object v3, p0, Lcz/acrobits/drawable/IndicatorDrawable$1;->this$0:Lcz/acrobits/drawable/IndicatorDrawable;

    invoke-static {v3}, Lcz/acrobits/drawable/IndicatorDrawable;->-$$Nest$fgetmUpdater(Lcz/acrobits/drawable/IndicatorDrawable;)Ljava/lang/Runnable;

    move-result-object v4

    const-wide/16 v5, 0x11

    add-long/2addr v0, v5

    invoke-virtual {v3, v4, v0, v1}, Lcz/acrobits/drawable/IndicatorDrawable;->scheduleSelf(Ljava/lang/Runnable;J)V

    .line 56
    iget-object v0, p0, Lcz/acrobits/drawable/IndicatorDrawable$1;->this$0:Lcz/acrobits/drawable/IndicatorDrawable;

    invoke-static {v0, v2}, Lcz/acrobits/drawable/IndicatorDrawable;->-$$Nest$mupdateAnimation(Lcz/acrobits/drawable/IndicatorDrawable;F)V

    goto :goto_0

    .line 60
    :cond_0
    iget-object v0, p0, Lcz/acrobits/drawable/IndicatorDrawable$1;->this$0:Lcz/acrobits/drawable/IndicatorDrawable;

    invoke-static {v0}, Lcz/acrobits/drawable/IndicatorDrawable;->-$$Nest$fgetmUpdater(Lcz/acrobits/drawable/IndicatorDrawable;)Ljava/lang/Runnable;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/drawable/IndicatorDrawable;->unscheduleSelf(Ljava/lang/Runnable;)V

    .line 61
    iget-object v0, p0, Lcz/acrobits/drawable/IndicatorDrawable$1;->this$0:Lcz/acrobits/drawable/IndicatorDrawable;

    const/4 v1, 0x0

    invoke-static {v0, v1}, Lcz/acrobits/drawable/IndicatorDrawable;->-$$Nest$fputmRunning(Lcz/acrobits/drawable/IndicatorDrawable;Z)V

    .line 62
    iget-object v0, p0, Lcz/acrobits/drawable/IndicatorDrawable$1;->this$0:Lcz/acrobits/drawable/IndicatorDrawable;

    const/high16 v1, 0x3f800000    # 1.0f

    invoke-static {v0, v1}, Lcz/acrobits/drawable/IndicatorDrawable;->-$$Nest$mupdateAnimation(Lcz/acrobits/drawable/IndicatorDrawable;F)V

    .line 63
    iget-object v0, p0, Lcz/acrobits/drawable/IndicatorDrawable$1;->this$0:Lcz/acrobits/drawable/IndicatorDrawable;

    invoke-static {v0}, Lcz/acrobits/drawable/IndicatorDrawable;->-$$Nest$mnotifyTransitionListener(Lcz/acrobits/drawable/IndicatorDrawable;)V

    :goto_0
    return-void
.end method
