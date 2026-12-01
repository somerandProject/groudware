.class public abstract Lcz/acrobits/libsoftphone/video/VideoCallView;
.super Landroid/view/TextureView;
.source "VideoCallView.java"

# interfaces
.implements Landroid/view/TextureView$SurfaceTextureListener;


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 0

    .line 42
    invoke-direct {p0, p1}, Landroid/view/TextureView;-><init>(Landroid/content/Context;)V

    .line 43
    invoke-virtual {p0, p0}, Lcz/acrobits/libsoftphone/video/VideoCallView;->setSurfaceTextureListener(Landroid/view/TextureView$SurfaceTextureListener;)V

    const/4 p1, 0x0

    .line 44
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/video/VideoCallView;->setOpaque(Z)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 59
    invoke-direct {p0, p1, p2}, Landroid/view/TextureView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 60
    invoke-virtual {p0, p0}, Lcz/acrobits/libsoftphone/video/VideoCallView;->setSurfaceTextureListener(Landroid/view/TextureView$SurfaceTextureListener;)V

    const/4 p1, 0x0

    .line 61
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/video/VideoCallView;->setOpaque(Z)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 0

    .line 78
    invoke-direct {p0, p1, p2, p3}, Landroid/view/TextureView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 79
    invoke-virtual {p0, p0}, Lcz/acrobits/libsoftphone/video/VideoCallView;->setSurfaceTextureListener(Landroid/view/TextureView$SurfaceTextureListener;)V

    const/4 p1, 0x0

    .line 80
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/video/VideoCallView;->setOpaque(Z)V

    return-void
.end method


# virtual methods
.method public abstract isRunning()Z
.end method

.method public onSurfaceTextureAvailable(Landroid/graphics/SurfaceTexture;II)V
    .locals 0

    .line 116
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/video/VideoCallView;->update(Landroid/graphics/SurfaceTexture;)V

    return-void
.end method

.method public onSurfaceTextureDestroyed(Landroid/graphics/SurfaceTexture;)Z
    .locals 0

    const/4 p1, 0x0

    .line 124
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/video/VideoCallView;->update(Landroid/graphics/SurfaceTexture;)V

    const/4 p1, 0x1

    return p1
.end method

.method public onSurfaceTextureSizeChanged(Landroid/graphics/SurfaceTexture;II)V
    .locals 0

    .line 141
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/video/VideoCallView;->update(Landroid/graphics/SurfaceTexture;)V

    return-void
.end method

.method public onSurfaceTextureUpdated(Landroid/graphics/SurfaceTexture;)V
    .locals 0

    return-void
.end method

.method protected onWindowVisibilityChanged(I)V
    .locals 0

    .line 88
    invoke-super {p0, p1}, Landroid/view/TextureView;->onWindowVisibilityChanged(I)V

    if-nez p1, :cond_0

    .line 90
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/video/VideoCallView;->invalidate()V

    :cond_0
    return-void
.end method

.method protected abstract update(Landroid/graphics/SurfaceTexture;)V
.end method
