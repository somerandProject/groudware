.class public final synthetic Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/camera/DeviceOrientationCatcher$OnRotationChangedListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/camera/CameraFragment;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/camera/CameraFragment;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/camera/CameraFragment;

    return-void
.end method


# virtual methods
.method public final orientationChanged(I)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/camera/CameraFragment;

    invoke-virtual {v0, p1}, Lcz/acrobits/camera/CameraFragment;->lambda$createOrientationCatcher$2$cz-acrobits-camera-CameraFragment(I)V

    return-void
.end method
