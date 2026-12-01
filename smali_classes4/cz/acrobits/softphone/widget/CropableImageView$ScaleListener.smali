.class Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;
.super Landroid/view/ScaleGestureDetector$SimpleOnScaleGestureListener;
.source "CropableImageView.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/widget/CropableImageView;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x2
    name = "ScaleListener"
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/widget/CropableImageView;


# direct methods
.method private constructor <init>(Lcz/acrobits/softphone/widget/CropableImageView;)V
    .locals 0

    .line 138
    iput-object p1, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-direct {p0}, Landroid/view/ScaleGestureDetector$SimpleOnScaleGestureListener;-><init>()V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/softphone/widget/CropableImageView;Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;-><init>(Lcz/acrobits/softphone/widget/CropableImageView;)V

    return-void
.end method


# virtual methods
.method public onScale(Landroid/view/ScaleGestureDetector;)Z
    .locals 4

    .line 156
    invoke-virtual {p1}, Landroid/view/ScaleGestureDetector;->getScaleFactor()F

    move-result v0

    .line 157
    iget-object v1, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-static {v1}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fgetmLastScale(Lcz/acrobits/softphone/widget/CropableImageView;)F

    move-result v1

    .line 158
    iget-object v2, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-static {v2}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fgetmLastScale(Lcz/acrobits/softphone/widget/CropableImageView;)F

    move-result v3

    mul-float/2addr v3, v0

    invoke-static {v2, v3}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fputmLastScale(Lcz/acrobits/softphone/widget/CropableImageView;F)V

    .line 159
    iget-object v2, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-static {v2}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fgetmLastScale(Lcz/acrobits/softphone/widget/CropableImageView;)F

    move-result v2

    iget-object v3, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-static {v3}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fgetmaxScale(Lcz/acrobits/softphone/widget/CropableImageView;)F

    move-result v3

    cmpl-float v2, v2, v3

    if-lez v2, :cond_0

    .line 161
    iget-object v0, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-static {v0}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fgetmaxScale(Lcz/acrobits/softphone/widget/CropableImageView;)F

    move-result v2

    invoke-static {v0, v2}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fputmLastScale(Lcz/acrobits/softphone/widget/CropableImageView;F)V

    .line 162
    iget-object v0, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-static {v0}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fgetmaxScale(Lcz/acrobits/softphone/widget/CropableImageView;)F

    move-result v0

    :goto_0
    div-float/2addr v0, v1

    goto :goto_1

    .line 163
    :cond_0
    iget-object v2, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-static {v2}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fgetmLastScale(Lcz/acrobits/softphone/widget/CropableImageView;)F

    move-result v2

    iget-object v3, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-static {v3}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fgetminScale(Lcz/acrobits/softphone/widget/CropableImageView;)F

    move-result v3

    cmpg-float v2, v2, v3

    if-gez v2, :cond_1

    .line 165
    iget-object v0, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-static {v0}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fgetminScale(Lcz/acrobits/softphone/widget/CropableImageView;)F

    move-result v2

    invoke-static {v0, v2}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fputmLastScale(Lcz/acrobits/softphone/widget/CropableImageView;F)V

    .line 166
    iget-object v0, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-static {v0}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fgetminScale(Lcz/acrobits/softphone/widget/CropableImageView;)F

    move-result v0

    goto :goto_0

    .line 169
    :cond_1
    :goto_1
    iget-object v1, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-static {v1}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fgetmOrigWidth(Lcz/acrobits/softphone/widget/CropableImageView;)F

    move-result v1

    iget-object v2, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-static {v2}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fgetmLastScale(Lcz/acrobits/softphone/widget/CropableImageView;)F

    move-result v2

    mul-float/2addr v1, v2

    iget-object v2, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-static {v2}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fgetmWidth(Lcz/acrobits/softphone/widget/CropableImageView;)I

    move-result v2

    int-to-float v2, v2

    cmpg-float v1, v1, v2

    if-lez v1, :cond_3

    iget-object v1, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-static {v1}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fgetmOrigHeight(Lcz/acrobits/softphone/widget/CropableImageView;)F

    move-result v1

    iget-object v2, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-static {v2}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fgetmLastScale(Lcz/acrobits/softphone/widget/CropableImageView;)F

    move-result v2

    mul-float/2addr v1, v2

    iget-object v2, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-static {v2}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fgetmHeight(Lcz/acrobits/softphone/widget/CropableImageView;)I

    move-result v2

    int-to-float v2, v2

    cmpg-float v1, v1, v2

    if-gtz v1, :cond_2

    goto :goto_2

    .line 173
    :cond_2
    iget-object v1, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-static {v1}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fgetmTransformationMatrix(Lcz/acrobits/softphone/widget/CropableImageView;)Landroid/graphics/Matrix;

    move-result-object v1

    invoke-virtual {p1}, Landroid/view/ScaleGestureDetector;->getFocusX()F

    move-result v2

    invoke-virtual {p1}, Landroid/view/ScaleGestureDetector;->getFocusY()F

    move-result p1

    invoke-virtual {v1, v0, v0, v2, p1}, Landroid/graphics/Matrix;->postScale(FFFF)Z

    goto :goto_3

    .line 171
    :cond_3
    :goto_2
    iget-object p1, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-static {p1}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fgetmTransformationMatrix(Lcz/acrobits/softphone/widget/CropableImageView;)Landroid/graphics/Matrix;

    move-result-object p1

    iget-object v1, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-static {v1}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fgetmWidth(Lcz/acrobits/softphone/widget/CropableImageView;)I

    move-result v1

    int-to-float v1, v1

    const/high16 v2, 0x40000000    # 2.0f

    div-float/2addr v1, v2

    iget-object v3, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-static {v3}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fgetmHeight(Lcz/acrobits/softphone/widget/CropableImageView;)I

    move-result v3

    int-to-float v3, v3

    div-float/2addr v3, v2

    invoke-virtual {p1, v0, v0, v1, v3}, Landroid/graphics/Matrix;->postScale(FFFF)Z

    .line 175
    :goto_3
    iget-object p1, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-static {p1}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$mfixTranslation(Lcz/acrobits/softphone/widget/CropableImageView;)V

    const/4 p1, 0x1

    return p1
.end method

.method public onScaleBegin(Landroid/view/ScaleGestureDetector;)Z
    .locals 1

    .line 147
    iget-object p1, p0, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;->this$0:Lcz/acrobits/softphone/widget/CropableImageView;

    sget-object v0, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;->ZOOM:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    invoke-static {p1, v0}, Lcz/acrobits/softphone/widget/CropableImageView;->-$$Nest$fputmTouchMode(Lcz/acrobits/softphone/widget/CropableImageView;Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;)V

    const/4 p1, 0x1

    return p1
.end method
