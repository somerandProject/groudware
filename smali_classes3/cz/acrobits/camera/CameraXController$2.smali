.class Lcz/acrobits/camera/CameraXController$2;
.super Ljava/lang/Object;
.source "CameraXController.java"

# interfaces
.implements Landroidx/camera/core/VideoCapture$OnVideoSavedCallback;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/camera/CameraXController;->startVideoCapture()Z
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/camera/CameraXController;

.field final synthetic val$videoFile:Ljava/io/File;


# direct methods
.method constructor <init>(Lcz/acrobits/camera/CameraXController;Ljava/io/File;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 648
    iput-object p1, p0, Lcz/acrobits/camera/CameraXController$2;->this$0:Lcz/acrobits/camera/CameraXController;

    iput-object p2, p0, Lcz/acrobits/camera/CameraXController$2;->val$videoFile:Ljava/io/File;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onError(ILjava/lang/String;Ljava/lang/Throwable;)V
    .locals 0

    .line 665
    iget-object p1, p0, Lcz/acrobits/camera/CameraXController$2;->this$0:Lcz/acrobits/camera/CameraXController;

    invoke-static {p1}, Lcz/acrobits/camera/CameraXController;->-$$Nest$fgetmVideoUseCase(Lcz/acrobits/camera/CameraXController;)Landroidx/camera/core/VideoCapture;

    move-result-object p3

    invoke-static {p1, p3}, Lcz/acrobits/camera/CameraXController;->-$$Nest$munbindUseCase(Lcz/acrobits/camera/CameraXController;Landroidx/camera/core/UseCase;)V

    .line 666
    iget-object p1, p0, Lcz/acrobits/camera/CameraXController$2;->this$0:Lcz/acrobits/camera/CameraXController;

    const/4 p3, 0x0

    invoke-static {p1, p3}, Lcz/acrobits/camera/CameraXController;->-$$Nest$fputmCurrentAnalyzer(Lcz/acrobits/camera/CameraXController;I)V

    .line 668
    iget-object p1, p0, Lcz/acrobits/camera/CameraXController$2;->this$0:Lcz/acrobits/camera/CameraXController;

    invoke-static {p1, p2}, Lcz/acrobits/camera/CameraXController;->-$$Nest$minvokeOnCaptureError(Lcz/acrobits/camera/CameraXController;Ljava/lang/String;)V

    return-void
.end method

.method public onVideoSaved(Landroidx/camera/core/VideoCapture$OutputFileResults;)V
    .locals 2

    .line 654
    iget-object p1, p0, Lcz/acrobits/camera/CameraXController$2;->this$0:Lcz/acrobits/camera/CameraXController;

    invoke-static {p1}, Lcz/acrobits/camera/CameraXController;->-$$Nest$fgetmVideoUseCase(Lcz/acrobits/camera/CameraXController;)Landroidx/camera/core/VideoCapture;

    move-result-object v0

    invoke-static {p1, v0}, Lcz/acrobits/camera/CameraXController;->-$$Nest$munbindUseCase(Lcz/acrobits/camera/CameraXController;Landroidx/camera/core/UseCase;)V

    .line 655
    iget-object p1, p0, Lcz/acrobits/camera/CameraXController$2;->this$0:Lcz/acrobits/camera/CameraXController;

    const/4 v0, 0x0

    invoke-static {p1, v0}, Lcz/acrobits/camera/CameraXController;->-$$Nest$fputmCurrentAnalyzer(Lcz/acrobits/camera/CameraXController;I)V

    .line 657
    iget-object p1, p0, Lcz/acrobits/camera/CameraXController$2;->this$0:Lcz/acrobits/camera/CameraXController;

    iget-object v0, p0, Lcz/acrobits/camera/CameraXController$2;->val$videoFile:Ljava/io/File;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-static {p1, v0, v1}, Lcz/acrobits/camera/CameraXController;->-$$Nest$minvokeOnCaptureSuccess(Lcz/acrobits/camera/CameraXController;Ljava/io/File;Lcz/acrobits/libsoftphone/internal/MediaType;)V

    return-void
.end method
