.class Lcz/acrobits/camera/CameraXController$1;
.super Ljava/lang/Object;
.source "CameraXController.java"

# interfaces
.implements Landroidx/camera/core/ImageCapture$OnImageSavedCallback;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/camera/CameraXController;->captureImage()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/camera/CameraXController;

.field final synthetic val$photoFile:Ljava/io/File;


# direct methods
.method constructor <init>(Lcz/acrobits/camera/CameraXController;Ljava/io/File;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 567
    iput-object p1, p0, Lcz/acrobits/camera/CameraXController$1;->this$0:Lcz/acrobits/camera/CameraXController;

    iput-object p2, p0, Lcz/acrobits/camera/CameraXController$1;->val$photoFile:Ljava/io/File;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onError(Landroidx/camera/core/ImageCaptureException;)V
    .locals 2

    .line 586
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController$1;->this$0:Lcz/acrobits/camera/CameraXController;

    invoke-static {v0}, Lcz/acrobits/camera/CameraXController;->-$$Nest$fgetmImageUseCase(Lcz/acrobits/camera/CameraXController;)Landroidx/camera/core/ImageCapture;

    move-result-object v1

    invoke-static {v0, v1}, Lcz/acrobits/camera/CameraXController;->-$$Nest$munbindUseCase(Lcz/acrobits/camera/CameraXController;Landroidx/camera/core/UseCase;)V

    .line 587
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController$1;->this$0:Lcz/acrobits/camera/CameraXController;

    const/4 v1, 0x0

    invoke-static {v0, v1}, Lcz/acrobits/camera/CameraXController;->-$$Nest$fputmCurrentAnalyzer(Lcz/acrobits/camera/CameraXController;I)V

    .line 589
    invoke-virtual {p1}, Landroidx/camera/core/ImageCaptureException;->getMessage()Ljava/lang/String;

    move-result-object p1

    if-nez p1, :cond_0

    const-string p1, "Unknown exception in CameraX occurred while executing imageSave"

    .line 592
    :cond_0
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController$1;->this$0:Lcz/acrobits/camera/CameraXController;

    invoke-static {v0, p1}, Lcz/acrobits/camera/CameraXController;->-$$Nest$minvokeOnCaptureError(Lcz/acrobits/camera/CameraXController;Ljava/lang/String;)V

    return-void
.end method

.method public onImageSaved(Landroidx/camera/core/ImageCapture$OutputFileResults;)V
    .locals 2

    .line 574
    iget-object p1, p0, Lcz/acrobits/camera/CameraXController$1;->this$0:Lcz/acrobits/camera/CameraXController;

    invoke-static {p1}, Lcz/acrobits/camera/CameraXController;->-$$Nest$fgetmImageUseCase(Lcz/acrobits/camera/CameraXController;)Landroidx/camera/core/ImageCapture;

    move-result-object v0

    invoke-static {p1, v0}, Lcz/acrobits/camera/CameraXController;->-$$Nest$munbindUseCase(Lcz/acrobits/camera/CameraXController;Landroidx/camera/core/UseCase;)V

    .line 575
    iget-object p1, p0, Lcz/acrobits/camera/CameraXController$1;->this$0:Lcz/acrobits/camera/CameraXController;

    const/4 v0, 0x0

    invoke-static {p1, v0}, Lcz/acrobits/camera/CameraXController;->-$$Nest$fputmCurrentAnalyzer(Lcz/acrobits/camera/CameraXController;I)V

    .line 577
    iget-object p1, p0, Lcz/acrobits/camera/CameraXController$1;->this$0:Lcz/acrobits/camera/CameraXController;

    iget-object v0, p0, Lcz/acrobits/camera/CameraXController$1;->val$photoFile:Ljava/io/File;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-static {p1, v0, v1}, Lcz/acrobits/camera/CameraXController;->-$$Nest$minvokeOnCaptureSuccess(Lcz/acrobits/camera/CameraXController;Ljava/io/File;Lcz/acrobits/libsoftphone/internal/MediaType;)V

    return-void
.end method
