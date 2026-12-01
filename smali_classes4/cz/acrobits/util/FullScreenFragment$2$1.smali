.class Lcz/acrobits/util/FullScreenFragment$2$1;
.super Landroid/view/OrientationEventListener;
.source "FullScreenFragment.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/util/FullScreenFragment$2;->onGlobalLayout()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field currentRotation:I

.field private delay:J

.field private handler:Landroid/os/Handler;

.field height:I

.field newRotation:I

.field private screenRotation:Ljava/lang/Runnable;

.field final synthetic this$1:Lcz/acrobits/util/FullScreenFragment$2;

.field width:I

.field xLandscape:I

.field xPortrait:I

.field yLandscape:I

.field yPortrait:I


# direct methods
.method constructor <init>(Lcz/acrobits/util/FullScreenFragment$2;Landroid/content/Context;I)V
    .locals 2

    .line 202
    iput-object p1, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->this$1:Lcz/acrobits/util/FullScreenFragment$2;

    invoke-direct {p0, p2, p3}, Landroid/view/OrientationEventListener;-><init>(Landroid/content/Context;I)V

    const-wide/16 p2, 0x3e8

    .line 203
    iput-wide p2, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->delay:J

    .line 204
    new-instance p2, Landroid/os/Handler;

    invoke-direct {p2}, Landroid/os/Handler;-><init>()V

    iput-object p2, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->handler:Landroid/os/Handler;

    .line 206
    new-instance p2, Lcz/acrobits/util/FullScreenFragment$2$1$1;

    invoke-direct {p2, p0}, Lcz/acrobits/util/FullScreenFragment$2$1$1;-><init>(Lcz/acrobits/util/FullScreenFragment$2$1;)V

    iput-object p2, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->screenRotation:Ljava/lang/Runnable;

    .line 217
    iget-object p2, p1, Lcz/acrobits/util/FullScreenFragment$2;->this$0:Lcz/acrobits/util/FullScreenFragment;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getWindowManager()Landroid/view/WindowManager;

    move-result-object p3

    invoke-interface {p3}, Landroid/view/WindowManager;->getDefaultDisplay()Landroid/view/Display;

    move-result-object p3

    invoke-virtual {p3}, Landroid/view/Display;->getRotation()I

    move-result p3

    invoke-static {p2, p3}, Lcz/acrobits/util/FullScreenFragment;->-$$Nest$mgetScreenPositioning(Lcz/acrobits/util/FullScreenFragment;I)I

    move-result p2

    iput p2, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->newRotation:I

    .line 218
    iput p2, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->currentRotation:I

    .line 219
    iget-object p2, p1, Lcz/acrobits/util/FullScreenFragment$2;->val$view:Landroid/view/View;

    invoke-virtual {p2}, Landroid/view/View;->getWidth()I

    move-result p2

    iput p2, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->width:I

    .line 220
    iget-object p1, p1, Lcz/acrobits/util/FullScreenFragment$2;->val$view:Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->getHeight()I

    move-result p1

    iput p1, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->height:I

    .line 221
    iget p2, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->width:I

    sub-int p3, p2, p1

    div-int/lit8 p3, p3, 0x2

    iput p3, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->xLandscape:I

    sub-int v0, p1, p2

    .line 222
    div-int/lit8 v0, v0, 0x2

    iput v0, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->yLandscape:I

    .line 223
    div-int v1, p2, p1

    mul-int/2addr v1, p3

    iput v1, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->xPortrait:I

    .line 224
    div-int/2addr p2, p1

    mul-int/2addr p2, v0

    iput p2, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->yPortrait:I

    return-void
.end method


# virtual methods
.method public onOrientationChanged(I)V
    .locals 3

    .line 230
    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->this$1:Lcz/acrobits/util/FullScreenFragment$2;

    iget-object v0, v0, Lcz/acrobits/util/FullScreenFragment$2;->this$0:Lcz/acrobits/util/FullScreenFragment;

    invoke-static {v0, p1}, Lcz/acrobits/util/FullScreenFragment;->-$$Nest$mgetScreenPositioning(Lcz/acrobits/util/FullScreenFragment;I)I

    move-result p1

    iput p1, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->newRotation:I

    .line 232
    iget v0, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->currentRotation:I

    if-eq v0, p1, :cond_0

    .line 234
    iput p1, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->currentRotation:I

    .line 235
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->handler:Landroid/os/Handler;

    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->screenRotation:Ljava/lang/Runnable;

    invoke-virtual {p1, v0}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 236
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->handler:Landroid/os/Handler;

    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->screenRotation:Ljava/lang/Runnable;

    iget-wide v1, p0, Lcz/acrobits/util/FullScreenFragment$2$1;->delay:J

    invoke-virtual {p1, v0, v1, v2}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    :cond_0
    return-void
.end method
