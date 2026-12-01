.class public final synthetic Lcz/acrobits/camera/CameraXController$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/camera/core/ImageAnalysis$Analyzer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/camera/CameraXController;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/camera/CameraXController;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/camera/CameraXController$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/camera/CameraXController;

    return-void
.end method


# virtual methods
.method public final analyze(Landroidx/camera/core/ImageProxy;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/camera/CameraXController$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/camera/CameraXController;

    invoke-virtual {v0, p1}, Lcz/acrobits/camera/CameraXController;->lambda$setupImageAnalysisUseCase$1$cz-acrobits-camera-CameraXController(Landroidx/camera/core/ImageProxy;)V

    return-void
.end method
