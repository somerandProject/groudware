.class public Lcz/acrobits/wizard/fragment/EulaFragmentBase;
.super Lcz/acrobits/wizard/fragment/WizardFragment;
.source "EulaFragmentBase.java"


# instance fields
.field private mWebView:Lcz/acrobits/widget/AcrobitsWebView;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 21
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/WizardFragment;-><init>()V

    return-void
.end method


# virtual methods
.method protected getEulaView()Landroid/view/View;
    .locals 4

    .line 70
    invoke-virtual {p0}, Lcz/acrobits/wizard/fragment/EulaFragmentBase;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v0

    .line 71
    invoke-virtual {p0}, Lcz/acrobits/wizard/fragment/EulaFragmentBase;->getLayoutRes()I

    move-result v1

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v0

    .line 72
    sget v1, Lcz/acrobits/gui/R$id;->eula_web_web:I

    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Lcz/acrobits/widget/AcrobitsWebView;

    iput-object v1, p0, Lcz/acrobits/wizard/fragment/EulaFragmentBase;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    .line 74
    sget v1, Lcz/acrobits/gui/R$id;->progress_bar:I

    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/ProgressBar;

    .line 76
    iget-object v2, p0, Lcz/acrobits/wizard/fragment/EulaFragmentBase;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    new-instance v3, Lcz/acrobits/wizard/fragment/EulaFragmentBase$1;

    invoke-direct {v3, p0, v1}, Lcz/acrobits/wizard/fragment/EulaFragmentBase$1;-><init>(Lcz/acrobits/wizard/fragment/EulaFragmentBase;Landroid/widget/ProgressBar;)V

    invoke-virtual {v2, v3}, Lcz/acrobits/widget/AcrobitsWebView;->setWebViewClient(Landroid/webkit/WebViewClient;)V

    return-object v0
.end method

.method public getHiveID()Ljava/lang/String;
    .locals 1

    const-string v0, "eula"

    return-object v0
.end method

.method protected getLayoutRes()I
    .locals 1

    .line 132
    sget v0, Lcz/acrobits/gui/R$layout;->eula_layout:I

    return v0
.end method

.method public getNextButtonText()Ljava/lang/String;
    .locals 2

    .line 114
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->agree:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method protected getWebView()Lcz/acrobits/widget/AcrobitsWebView;
    .locals 1

    .line 139
    iget-object v0, p0, Lcz/acrobits/wizard/fragment/EulaFragmentBase;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    return-object v0
.end method

.method protected loadPage()V
    .locals 4

    .line 121
    invoke-static {}, Lcz/acrobits/util/Util;->getEulaFromTheme()Ljava/lang/String;

    move-result-object v0

    .line 122
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v1

    const-string v2, "%appname%"

    invoke-virtual {v0, v2, v1}, Ljava/lang/String;->replace(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Ljava/lang/String;

    move-result-object v0

    .line 123
    iget-object v1, p0, Lcz/acrobits/wizard/fragment/EulaFragmentBase;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    const-string v2, "text/html"

    const-string v3, "UTF-8"

    invoke-virtual {v1, v0, v2, v3}, Lcz/acrobits/widget/AcrobitsWebView;->loadData(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public onAgree()Z
    .locals 3

    .line 53
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->eulaAgreed:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v1, 0x1

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    .line 54
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->updateAll()V

    return v1
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 0

    .line 34
    invoke-super {p0, p1, p2, p3}, Lcz/acrobits/wizard/fragment/WizardFragment;->onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;

    .line 35
    invoke-virtual {p0}, Lcz/acrobits/wizard/fragment/EulaFragmentBase;->getEulaView()Landroid/view/View;

    move-result-object p1

    .line 36
    invoke-virtual {p0}, Lcz/acrobits/wizard/fragment/EulaFragmentBase;->loadPage()V

    return-object p1
.end method

.method public shouldBeShown()Z
    .locals 1

    .line 45
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->eulaAgreed:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    return v0
.end method
