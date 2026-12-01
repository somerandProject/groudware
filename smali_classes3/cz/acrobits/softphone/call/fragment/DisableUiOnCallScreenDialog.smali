.class public Lcz/acrobits/softphone/call/fragment/DisableUiOnCallScreenDialog;
.super Landroidx/fragment/app/DialogFragment;
.source "DisableUiOnCallScreenDialog.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 13
    invoke-direct {p0}, Landroidx/fragment/app/DialogFragment;-><init>()V

    return-void
.end method


# virtual methods
.method public onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 21
    invoke-super {p0, p1}, Landroidx/fragment/app/DialogFragment;->onCreate(Landroid/os/Bundle;)V

    const/4 p1, 0x3

    const v0, 0x103000a

    .line 22
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/call/fragment/DisableUiOnCallScreenDialog;->setStyle(II)V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 1

    .line 30
    sget p3, Lcz/acrobits/gui/softphone/R$layout;->disable_ui_dialog:I

    const/4 v0, 0x0

    invoke-virtual {p1, p3, p2, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method
