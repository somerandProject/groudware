.class public final synthetic Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda11;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/widget/ViewSwitcher$ViewFactory;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/camera/CameraFragment;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/camera/CameraFragment;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda11;->f$0:Lcz/acrobits/camera/CameraFragment;

    return-void
.end method


# virtual methods
.method public final makeView()Landroid/view/View;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda11;->f$0:Lcz/acrobits/camera/CameraFragment;

    invoke-static {v0}, Lcz/acrobits/camera/CameraFragment;->$r8$lambda$PNq5odcNqUxOoHggOy64eclJnQE(Lcz/acrobits/camera/CameraFragment;)Landroid/widget/ImageView;

    move-result-object v0

    check-cast v0, Landroid/view/View;

    return-object v0
.end method
