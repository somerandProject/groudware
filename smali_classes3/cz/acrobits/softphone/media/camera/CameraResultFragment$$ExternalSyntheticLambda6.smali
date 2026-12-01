.class public final synthetic Lcz/acrobits/softphone/media/camera/CameraResultFragment$$ExternalSyntheticLambda6;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/lifecycle/Observer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/media/camera/CameraResultFragment;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/media/camera/CameraResultFragment;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment$$ExternalSyntheticLambda6;->f$0:Lcz/acrobits/softphone/media/camera/CameraResultFragment;

    return-void
.end method


# virtual methods
.method public final onChanged(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment$$ExternalSyntheticLambda6;->f$0:Lcz/acrobits/softphone/media/camera/CameraResultFragment;

    check-cast p1, Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->lambda$onViewCreated$4$cz-acrobits-softphone-media-camera-CameraResultFragment(Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;)V

    return-void
.end method
