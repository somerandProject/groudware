.class Lcz/acrobits/camera/CameraFragment$1;
.super Ljava/lang/Object;
.source "CameraFragment.java"

# interfaces
.implements Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/camera/CameraFragment;->attemptCameraStart()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/camera/CameraFragment;


# direct methods
.method constructor <init>(Lcz/acrobits/camera/CameraFragment;)V
    .locals 0

    .line 445
    iput-object p1, p0, Lcz/acrobits/camera/CameraFragment$1;->this$0:Lcz/acrobits/camera/CameraFragment;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onCameraFailure()V
    .locals 1

    .line 459
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment$1;->this$0:Lcz/acrobits/camera/CameraFragment;

    invoke-static {v0}, Lcz/acrobits/camera/CameraFragment;->-$$Nest$mshowCameraMissingAndFinish(Lcz/acrobits/camera/CameraFragment;)V

    return-void
.end method

.method public onCameraStarted()V
    .locals 1

    .line 451
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment$1;->this$0:Lcz/acrobits/camera/CameraFragment;

    invoke-static {v0}, Lcz/acrobits/camera/CameraFragment;->-$$Nest$monCameraReady(Lcz/acrobits/camera/CameraFragment;)V

    return-void
.end method
