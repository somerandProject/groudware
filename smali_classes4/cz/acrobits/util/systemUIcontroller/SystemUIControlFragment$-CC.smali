.class public final synthetic Lcz/acrobits/util/systemUIcontroller/SystemUIControlFragment$-CC;
.super Ljava/lang/Object;
.source "SystemUIControlFragment.java"


# direct methods
.method public static $default$getSystemUIController(Lcz/acrobits/util/systemUIcontroller/SystemUIControlFragment;)Lcz/acrobits/util/systemUIcontroller/SystemUIController;
    .locals 1
    .param p0, "_this"    # Lcz/acrobits/util/systemUIcontroller/SystemUIControlFragment;

    .line 16
    invoke-interface {p0}, Lcz/acrobits/util/systemUIcontroller/SystemUIControlFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    check-cast v0, Lcz/acrobits/util/systemUIcontroller/SystemUIControlDelegate;

    invoke-interface {v0}, Lcz/acrobits/util/systemUIcontroller/SystemUIControlDelegate;->getSystemUIController()Lcz/acrobits/util/systemUIcontroller/SystemUIController;

    move-result-object v0

    return-object v0
.end method
