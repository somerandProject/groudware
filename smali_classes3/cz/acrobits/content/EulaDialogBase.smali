.class public Lcz/acrobits/content/EulaDialogBase;
.super Landroidx/fragment/app/DialogFragment;
.source "EulaDialogBase.java"


# instance fields
.field mOnDismissListener:Landroid/content/DialogInterface$OnDismissListener;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 24
    invoke-direct {p0}, Landroidx/fragment/app/DialogFragment;-><init>()V

    return-void
.end method


# virtual methods
.method protected getEulaView()Landroid/view/View;
    .locals 5

    .line 71
    invoke-virtual {p0}, Lcz/acrobits/content/EulaDialogBase;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v0

    .line 72
    sget v1, Lcz/acrobits/gui/R$layout;->eula_layout:I

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v0

    .line 73
    sget v1, Lcz/acrobits/gui/R$id;->eula_web_web:I

    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/webkit/WebView;

    .line 75
    sget v2, Lcz/acrobits/gui/R$id;->progress_bar:I

    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/ProgressBar;

    .line 77
    new-instance v3, Lcz/acrobits/content/EulaDialogBase$1;

    invoke-direct {v3, p0, v2}, Lcz/acrobits/content/EulaDialogBase$1;-><init>(Lcz/acrobits/content/EulaDialogBase;Landroid/widget/ProgressBar;)V

    invoke-virtual {v1, v3}, Landroid/webkit/WebView;->setWebViewClient(Landroid/webkit/WebViewClient;)V

    .line 92
    invoke-static {}, Lcz/acrobits/util/Util;->getEulaFromTheme()Ljava/lang/String;

    move-result-object v2

    const-string v3, "text/html"

    const-string v4, "UTF-8"

    invoke-virtual {v1, v2, v3, v4}, Landroid/webkit/WebView;->loadData(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-object v0
.end method

.method protected getTitle()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public synthetic lambda$onCreateDialog$0$cz-acrobits-content-EulaDialogBase(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 60
    invoke-virtual {p0}, Lcz/acrobits/content/EulaDialogBase;->onAgreed()V

    return-void
.end method

.method protected onAgreed()V
    .locals 2

    .line 37
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->eulaAgreed:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v1, 0x1

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    .line 38
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/content/GuiContext;->eulaProcessed()V

    return-void
.end method

.method public onCreateDialog(Landroid/os/Bundle;)Landroid/app/Dialog;
    .locals 2

    .line 53
    new-instance p1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p0}, Lcz/acrobits/content/EulaDialogBase;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    invoke-direct {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 54
    invoke-virtual {p0}, Lcz/acrobits/content/EulaDialogBase;->getTitle()I

    move-result v0

    if-eqz v0, :cond_0

    .line 56
    invoke-virtual {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 57
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/content/EulaDialogBase;->getEulaView()Landroid/view/View;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroidx/appcompat/app/AlertDialog$Builder;

    const/4 v0, 0x0

    .line 59
    invoke-virtual {p0, v0}, Lcz/acrobits/content/EulaDialogBase;->setCancelable(Z)V

    .line 60
    sget v0, Lcz/acrobits/gui/R$string;->agree:I

    new-instance v1, Lcz/acrobits/content/EulaDialogBase$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/content/EulaDialogBase$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/content/EulaDialogBase;)V

    invoke-virtual {p1, v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 62
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    .line 63
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    return-object p1
.end method

.method public onDismiss(Landroid/content/DialogInterface;)V
    .locals 1

    .line 109
    invoke-super {p0, p1}, Landroidx/fragment/app/DialogFragment;->onDismiss(Landroid/content/DialogInterface;)V

    .line 110
    iget-object v0, p0, Lcz/acrobits/content/EulaDialogBase;->mOnDismissListener:Landroid/content/DialogInterface$OnDismissListener;

    if-eqz v0, :cond_0

    .line 111
    invoke-interface {v0, p1}, Landroid/content/DialogInterface$OnDismissListener;->onDismiss(Landroid/content/DialogInterface;)V

    :cond_0
    return-void
.end method

.method public setOnDismissListener(Landroid/content/DialogInterface$OnDismissListener;)V
    .locals 0

    .line 118
    iput-object p1, p0, Lcz/acrobits/content/EulaDialogBase;->mOnDismissListener:Landroid/content/DialogInterface$OnDismissListener;

    return-void
.end method
