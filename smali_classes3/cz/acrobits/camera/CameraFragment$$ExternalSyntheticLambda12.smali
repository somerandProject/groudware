.class public final synthetic Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda12;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/lifecycle/Observer;


# instance fields
.field public final synthetic f$0:Landroid/view/View;


# direct methods
.method public synthetic constructor <init>(Landroid/view/View;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda12;->f$0:Landroid/view/View;

    return-void
.end method


# virtual methods
.method public final onChanged(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda12;->f$0:Landroid/view/View;

    check-cast p1, Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;

    invoke-static {v0, p1}, Lcz/acrobits/camera/CameraFragment;->lambda$onViewCreated$0(Landroid/view/View;Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;)V

    return-void
.end method
