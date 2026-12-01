.class public Lcz/acrobits/softphone/call/dialog/BaseDialogFragment;
.super Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;
.source "BaseDialogFragment.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 12
    invoke-direct {p0}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;-><init>()V

    return-void
.end method


# virtual methods
.method public onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 20
    invoke-super {p0, p1}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;->onCreate(Landroid/os/Bundle;)V

    .line 22
    instance-of p1, p0, Lcz/acrobits/libsoftphone/support/Listeners$Any;

    if-eqz p1, :cond_0

    .line 23
    sget-object p1, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    move-object v0, p0

    check-cast v0, Lcz/acrobits/libsoftphone/support/Listeners$Any;

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/support/Listeners;->register(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    :cond_0
    const/4 p1, 0x0

    .line 25
    sget v0, Lcz/acrobits/gui/softphone/R$style;->CallInfoBottomSheetDialogTheme:I

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/call/dialog/BaseDialogFragment;->setStyle(II)V

    return-void
.end method

.method public onDestroy()V
    .locals 2

    .line 33
    invoke-super {p0}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;->onDestroy()V

    .line 34
    instance-of v0, p0, Lcz/acrobits/libsoftphone/support/Listeners$Any;

    if-eqz v0, :cond_0

    .line 35
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    move-object v1, p0

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$Any;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Listeners;->unregister(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    :cond_0
    return-void
.end method
