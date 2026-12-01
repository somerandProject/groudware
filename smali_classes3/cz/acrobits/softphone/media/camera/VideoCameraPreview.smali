.class public Lcz/acrobits/softphone/media/camera/VideoCameraPreview;
.super Landroid/view/SurfaceView;
.source "VideoCameraPreview.java"

# interfaces
.implements Landroid/view/SurfaceHolder$Callback;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final PREFERRED_VIDEO_HEIGHT:I = 0x780

.field private static final PREFERRED_VIDEO_WIDTH:I = 0x438


# instance fields
.field private mCamera:Landroid/hardware/Camera;

.field private mCameraSize:Landroid/util/Size;

.field private mHolder:Landroid/view/SurfaceHolder;

.field private mInitialized:Z

.field private mPreviewSize:Landroid/util/Size;

.field originalHeight:I

.field originalWidth:I


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 24
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 52
    invoke-direct {p0, p1, p2}, Landroid/view/SurfaceView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    const/4 p1, 0x0

    .line 34
    iput-boolean p1, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mInitialized:Z

    return-void
.end method

.method private chooseBestFittingPreviewSize(II)Landroid/hardware/Camera$Size;
    .locals 13

    int-to-double v0, p1

    int-to-double v2, p2

    div-double/2addr v0, v2

    .line 243
    iget-object v2, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mCamera:Landroid/hardware/Camera;

    invoke-virtual {v2}, Landroid/hardware/Camera;->getParameters()Landroid/hardware/Camera$Parameters;

    move-result-object v2

    invoke-virtual {v2}, Landroid/hardware/Camera$Parameters;->getSupportedPreviewSizes()Ljava/util/List;

    move-result-object v2

    .line 246
    new-instance v3, Ljava/util/ArrayList;

    invoke-direct {v3}, Ljava/util/ArrayList;-><init>()V

    const/16 v4, 0x438

    const/4 v5, 0x0

    if-lt p1, v4, :cond_0

    const/16 v6, 0x780

    if-lt p2, v6, :cond_0

    const/4 v6, 0x1

    goto :goto_0

    :cond_0
    move v6, v5

    .line 250
    :goto_0
    invoke-interface {v2}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v7

    :cond_1
    :goto_1
    invoke-interface {v7}, Ljava/util/Iterator;->hasNext()Z

    move-result v8

    if-eqz v8, :cond_3

    invoke-interface {v7}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v8

    check-cast v8, Landroid/hardware/Camera$Size;

    if-eqz v6, :cond_2

    .line 252
    iget v9, v8, Landroid/hardware/Camera$Size;->width:I

    if-ne v9, v4, :cond_2

    iget v9, v8, Landroid/hardware/Camera$Size;->height:I

    if-ne v9, v4, :cond_2

    return-object v8

    .line 255
    :cond_2
    iget v9, v8, Landroid/hardware/Camera$Size;->width:I

    int-to-double v9, v9

    iget v11, v8, Landroid/hardware/Camera$Size;->height:I

    int-to-double v11, v11

    div-double/2addr v9, v11

    cmpl-double v9, v9, v0

    if-nez v9, :cond_1

    .line 256
    invoke-interface {v3, v8}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 263
    :cond_3
    invoke-interface {v3}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_4

    move-object v2, v3

    :cond_4
    move v0, v5

    move v1, v0

    .line 276
    :goto_2
    invoke-interface {v2}, Ljava/util/List;->size()I

    move-result v4

    if-ge v5, v4, :cond_7

    .line 278
    invoke-interface {v2, v5}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Landroid/hardware/Camera$Size;

    .line 279
    iget v6, v4, Landroid/hardware/Camera$Size;->width:I

    iget v7, v4, Landroid/hardware/Camera$Size;->height:I

    mul-int/2addr v6, v7

    if-le v6, v1, :cond_6

    if-eq v3, v2, :cond_5

    .line 280
    iget v7, v4, Landroid/hardware/Camera$Size;->width:I

    if-gt v7, p1, :cond_6

    iget v4, v4, Landroid/hardware/Camera$Size;->height:I

    if-gt v4, p2, :cond_6

    :cond_5
    move v0, v5

    move v1, v6

    :cond_6
    add-int/lit8 v5, v5, 0x1

    goto :goto_2

    .line 289
    :cond_7
    invoke-interface {v2, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/hardware/Camera$Size;

    return-object p1
.end method

.method private handleCameraPreviewSize()Landroid/util/Size;
    .locals 7

    .line 183
    iget v0, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->originalHeight:I

    iget v1, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->originalWidth:I

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->chooseBestFittingPreviewSize(II)Landroid/hardware/Camera$Size;

    move-result-object v0

    .line 185
    new-instance v1, Landroid/util/Size;

    iget v2, v0, Landroid/hardware/Camera$Size;->width:I

    iget v3, v0, Landroid/hardware/Camera$Size;->height:I

    invoke-direct {v1, v2, v3}, Landroid/util/Size;-><init>(II)V

    iput-object v1, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mCameraSize:Landroid/util/Size;

    .line 187
    iget-object v1, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mCamera:Landroid/hardware/Camera;

    invoke-virtual {v1}, Landroid/hardware/Camera;->getParameters()Landroid/hardware/Camera$Parameters;

    move-result-object v1

    .line 188
    iget v2, v0, Landroid/hardware/Camera$Size;->width:I

    iget v3, v0, Landroid/hardware/Camera$Size;->height:I

    invoke-virtual {v1, v2, v3}, Landroid/hardware/Camera$Parameters;->setPreviewSize(II)V

    .line 189
    iget-object v2, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mCamera:Landroid/hardware/Camera;

    invoke-virtual {v2, v1}, Landroid/hardware/Camera;->setParameters(Landroid/hardware/Camera$Parameters;)V

    .line 193
    iget v1, v0, Landroid/hardware/Camera$Size;->width:I

    int-to-double v1, v1

    iget v3, v0, Landroid/hardware/Camera$Size;->height:I

    int-to-double v3, v3

    div-double/2addr v1, v3

    iget v3, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->originalHeight:I

    int-to-double v3, v3

    iget v5, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->originalWidth:I

    int-to-double v5, v5

    div-double/2addr v3, v5

    cmpl-double v1, v1, v3

    if-nez v1, :cond_0

    .line 194
    new-instance v0, Landroid/util/Size;

    iget v1, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->originalWidth:I

    iget v2, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->originalHeight:I

    invoke-direct {v0, v1, v2}, Landroid/util/Size;-><init>(II)V

    return-object v0

    .line 198
    :cond_0
    iget v1, v0, Landroid/hardware/Camera$Size;->width:I

    int-to-double v1, v1

    iget v3, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->originalWidth:I

    int-to-double v3, v3

    iget v0, v0, Landroid/hardware/Camera$Size;->height:I

    int-to-double v5, v0

    div-double/2addr v3, v5

    mul-double/2addr v1, v3

    double-to-int v0, v1

    const/4 v1, 0x0

    .line 201
    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->setX(F)V

    .line 202
    iget v1, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->originalHeight:I

    sub-int/2addr v1, v0

    int-to-float v1, v1

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->setY(F)V

    .line 204
    new-instance v1, Landroid/widget/RelativeLayout$LayoutParams;

    iget v2, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->originalWidth:I

    invoke-direct {v1, v2, v0}, Landroid/widget/RelativeLayout$LayoutParams;-><init>(II)V

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 205
    new-instance v1, Landroid/util/Size;

    iget v2, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->originalWidth:I

    invoke-direct {v1, v2, v0}, Landroid/util/Size;-><init>(II)V

    return-object v1
.end method

.method private resetSizeToOriginal()V
    .locals 3

    const/4 v0, 0x0

    .line 215
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->setX(F)V

    .line 216
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->setY(F)V

    .line 218
    new-instance v0, Landroid/widget/RelativeLayout$LayoutParams;

    iget v1, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->originalWidth:I

    iget v2, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->originalHeight:I

    invoke-direct {v0, v1, v2}, Landroid/widget/RelativeLayout$LayoutParams;-><init>(II)V

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method

.method private surfaceChanged(Landroid/view/SurfaceHolder;II)V
    .locals 1

    .line 88
    iget p1, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->originalWidth:I

    if-nez p1, :cond_0

    .line 91
    iput p2, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->originalWidth:I

    .line 92
    iput p3, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->originalHeight:I

    .line 95
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mCamera:Landroid/hardware/Camera;

    if-nez p1, :cond_1

    return-void

    .line 101
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mHolder:Landroid/view/SurfaceHolder;

    invoke-interface {p1}, Landroid/view/SurfaceHolder;->getSurface()Landroid/view/Surface;

    move-result-object p1

    if-nez p1, :cond_2

    return-void

    .line 110
    :cond_2
    :try_start_0
    iget-object p1, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mCamera:Landroid/hardware/Camera;

    invoke-virtual {p1}, Landroid/hardware/Camera;->stopPreview()V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    .line 120
    :catch_0
    :try_start_1
    iget-object p1, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mCamera:Landroid/hardware/Camera;

    iget-object p2, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mHolder:Landroid/view/SurfaceHolder;

    invoke-virtual {p1, p2}, Landroid/hardware/Camera;->setPreviewDisplay(Landroid/view/SurfaceHolder;)V

    .line 121
    iget-object p1, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mCamera:Landroid/hardware/Camera;

    invoke-virtual {p1}, Landroid/hardware/Camera;->startPreview()V
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_1

    goto :goto_0

    :catch_1
    move-exception p1

    .line 125
    sget-object p2, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->LOG:Lcz/acrobits/ali/Log;

    new-instance p3, Ljava/lang/StringBuilder;

    invoke-direct {p3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v0, "Error starting camera preview: "

    invoke-virtual {p3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p2, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method


# virtual methods
.method getCameraSize()Landroid/util/Size;
    .locals 1

    .line 303
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mCameraSize:Landroid/util/Size;

    return-object v0
.end method

.method isInitialized()Z
    .locals 1

    .line 296
    iget-boolean v0, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mInitialized:Z

    return v0
.end method

.method public surfaceChanged(Landroid/view/SurfaceHolder;III)V
    .locals 0

    .line 133
    invoke-direct {p0, p1, p3, p4}, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->surfaceChanged(Landroid/view/SurfaceHolder;II)V

    return-void
.end method

.method public surfaceCreated(Landroid/view/SurfaceHolder;)V
    .locals 3

    .line 59
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mCamera:Landroid/hardware/Camera;

    if-nez v0, :cond_0

    return-void

    .line 65
    :cond_0
    :try_start_0
    invoke-virtual {v0, p1}, Landroid/hardware/Camera;->setPreviewDisplay(Landroid/view/SurfaceHolder;)V

    .line 66
    iget-object p1, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mCamera:Landroid/hardware/Camera;

    invoke-virtual {p1}, Landroid/hardware/Camera;->startPreview()V
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception p1

    .line 70
    sget-object v0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Error setting camera preview: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/io/IOException;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method public surfaceDestroyed(Landroid/view/SurfaceHolder;)V
    .locals 0

    .line 78
    iget-object p1, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mCamera:Landroid/hardware/Camera;

    if-nez p1, :cond_0

    return-void

    .line 80
    :cond_0
    invoke-virtual {p1}, Landroid/hardware/Camera;->release()V

    const/4 p1, 0x0

    .line 81
    iput-object p1, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mCamera:Landroid/hardware/Camera;

    return-void
.end method

.method public switchToCamera(Landroid/hardware/Camera;)V
    .locals 2

    .line 143
    iget-boolean v0, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mInitialized:Z

    if-nez v0, :cond_1

    .line 147
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->getHolder()Landroid/view/SurfaceHolder;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mHolder:Landroid/view/SurfaceHolder;

    .line 148
    invoke-interface {v0, p0}, Landroid/view/SurfaceHolder;->addCallback(Landroid/view/SurfaceHolder$Callback;)V

    .line 150
    iget v0, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->originalWidth:I

    if-nez v0, :cond_0

    .line 152
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->getMeasuredWidth()I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->originalWidth:I

    .line 153
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->getMeasuredHeight()I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->originalHeight:I

    :cond_0
    const/4 v0, 0x1

    .line 156
    iput-boolean v0, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mInitialized:Z

    .line 159
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mHolder:Landroid/view/SurfaceHolder;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->surfaceDestroyed(Landroid/view/SurfaceHolder;)V

    .line 160
    iput-object p1, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mCamera:Landroid/hardware/Camera;

    .line 162
    invoke-direct {p0}, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->resetSizeToOriginal()V

    .line 166
    iget-object p1, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mCamera:Landroid/hardware/Camera;

    if-eqz p1, :cond_2

    .line 168
    invoke-direct {p0}, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->handleCameraPreviewSize()Landroid/util/Size;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mPreviewSize:Landroid/util/Size;

    .line 169
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mHolder:Landroid/view/SurfaceHolder;

    invoke-virtual {p1}, Landroid/util/Size;->getWidth()I

    move-result p1

    iget-object v1, p0, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->mPreviewSize:Landroid/util/Size;

    invoke-virtual {v1}, Landroid/util/Size;->getHeight()I

    move-result v1

    invoke-direct {p0, v0, p1, v1}, Lcz/acrobits/softphone/media/camera/VideoCameraPreview;->surfaceChanged(Landroid/view/SurfaceHolder;II)V

    :cond_2
    return-void
.end method
