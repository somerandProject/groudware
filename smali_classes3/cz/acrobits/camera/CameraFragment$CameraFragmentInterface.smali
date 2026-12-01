.class public interface abstract Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;
.super Ljava/lang/Object;
.source "CameraFragment.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/camera/CameraFragment;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "CameraFragmentInterface"
.end annotation


# virtual methods
.method public abstract getCameraUseCase()I
.end method

.method public abstract getFlashUiModeSetting()I
.end method

.method public abstract onCameraResult(Ljava/io/File;Lcz/acrobits/libsoftphone/internal/MediaType;)V
.end method

.method public abstract onCameraStarted()V
.end method

.method public abstract shouldShowCapturingUi()Z
.end method
