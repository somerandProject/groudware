.class public final synthetic Lcz/acrobits/camera/CameraXController$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/camera/CameraXController;

.field public final synthetic f$1:I

.field public final synthetic f$2:Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/camera/CameraXController;ILcz/acrobits/camera/CameraXController$OnCameraStartedCallback;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/camera/CameraXController$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/camera/CameraXController;

    iput p2, p0, Lcz/acrobits/camera/CameraXController$$ExternalSyntheticLambda2;->f$1:I

    iput-object p3, p0, Lcz/acrobits/camera/CameraXController$$ExternalSyntheticLambda2;->f$2:Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/camera/CameraXController$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/camera/CameraXController;

    iget v1, p0, Lcz/acrobits/camera/CameraXController$$ExternalSyntheticLambda2;->f$1:I

    iget-object v2, p0, Lcz/acrobits/camera/CameraXController$$ExternalSyntheticLambda2;->f$2:Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/camera/CameraXController;->lambda$new$0$cz-acrobits-camera-CameraXController(ILcz/acrobits/camera/CameraXController$OnCameraStartedCallback;)V

    return-void
.end method
