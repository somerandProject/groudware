.class public final synthetic Lcz/acrobits/camera/CameraXController$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/camera/CameraXController;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/camera/CameraXController;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/camera/CameraXController$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/camera/CameraXController;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/camera/CameraXController$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/camera/CameraXController;

    invoke-virtual {v0}, Lcz/acrobits/camera/CameraXController;->lambda$endVideoCapture$2$cz-acrobits-camera-CameraXController()V

    return-void
.end method
