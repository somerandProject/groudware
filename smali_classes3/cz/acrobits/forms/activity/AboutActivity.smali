.class public Lcz/acrobits/forms/activity/AboutActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "AboutActivity.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 32
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    return-void
.end method


# virtual methods
.method protected onCreate(Landroid/os/Bundle;)V
    .locals 7

    .line 42
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 43
    sget p1, Lcz/acrobits/gui/R$layout;->about:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/AboutActivity;->setContentView(I)V

    .line 44
    sget p1, Lcz/acrobits/gui/R$id;->about_panel:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/AboutActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    const-string v0, "@about_panel_background_color"

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    invoke-virtual {p1, v0}, Landroid/view/View;->setBackgroundColor(I)V

    .line 46
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/R$string;->about_version:I

    const/4 v1, 0x1

    new-array v2, v1, [Ljava/lang/Object;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationVersion()Ljava/lang/String;

    move-result-object v3

    const/4 v4, 0x0

    aput-object v3, v2, v4

    invoke-virtual {p1, v0, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    .line 47
    sget v0, Lcz/acrobits/gui/R$id;->app_name:I

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {p0, v0, v2}, Lcz/acrobits/forms/activity/AboutActivity;->setTextViewString(ILjava/lang/String;)V

    .line 48
    sget v0, Lcz/acrobits/gui/R$id;->copyright:I

    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v2

    iget-object v2, v2, Lcz/acrobits/content/GuiContext;->showAcrobits:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/Boolean;

    invoke-virtual {v2}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v2

    if-eqz v2, :cond_0

    .line 49
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/R$string;->about_copyright:I

    new-array v5, v1, [Ljava/lang/Object;

    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v6

    invoke-virtual {v6, v1}, Ljava/util/Calendar;->get(I)I

    move-result v6

    invoke-static {v6}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v6

    aput-object v6, v5, v4

    invoke-virtual {v2, v3, v5}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v2

    goto :goto_0

    :cond_0
    const-string v2, ""

    .line 48
    :goto_0
    invoke-virtual {p0, v0, v2}, Lcz/acrobits/forms/activity/AboutActivity;->setTextViewString(ILjava/lang/String;)V

    .line 51
    sget v0, Lcz/acrobits/gui/R$id;->version:I

    sget v2, Lcz/acrobits/libsoftphone/SDK;->build:I

    const/4 v3, 0x2

    if-nez v2, :cond_1

    .line 52
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v5, Lcz/acrobits/gui/R$string;->about_version_development:I

    new-array v6, v1, [Ljava/lang/Object;

    aput-object p1, v6, v4

    invoke-virtual {v2, v5, v6}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    goto :goto_1

    .line 53
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v5, Lcz/acrobits/gui/R$string;->about_version_build:I

    const/4 v6, 0x3

    new-array v6, v6, [Ljava/lang/Object;

    aput-object p1, v6, v4

    sget p1, Lcz/acrobits/libsoftphone/SDK;->build:I

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    aput-object p1, v6, v1

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getCIBuildNumber()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v6, v3

    invoke-virtual {v2, v5, v6}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    .line 51
    :goto_1
    invoke-virtual {p0, v0, p1}, Lcz/acrobits/forms/activity/AboutActivity;->setTextViewString(ILjava/lang/String;)V

    .line 54
    sget p1, Lcz/acrobits/gui/R$id;->android:I

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v2, Lcz/acrobits/gui/R$string;->about_version_android:I

    new-array v3, v3, [Ljava/lang/Object;

    sget-object v5, Landroid/os/Build$VERSION;->RELEASE:Ljava/lang/String;

    aput-object v5, v3, v4

    sget-object v5, Lcz/acrobits/libsoftphone/SDK;->cpuVersion:Ljava/lang/String;

    aput-object v5, v3, v1

    invoke-virtual {v0, v2, v3}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/forms/activity/AboutActivity;->setTextViewString(ILjava/lang/String;)V

    .line 57
    sget p1, Lcz/acrobits/gui/R$string;->about_description:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/AboutActivity;->getString(I)Ljava/lang/String;

    move-result-object p1

    .line 58
    sget v0, Lcz/acrobits/gui/R$id;->app_description:I

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/forms/activity/AboutActivity;->setTextViewString(ILjava/lang/String;)V

    .line 60
    sget v0, Lcz/acrobits/gui/R$id;->app_description_panel:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/AboutActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    .line 61
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-eqz p1, :cond_2

    const/16 v4, 0x8

    .line 60
    :cond_2
    invoke-virtual {v0, v4}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method

.method public onCreateOptionsMenu(Landroid/view/Menu;)Z
    .locals 2

    .line 72
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AboutActivity;->getMenuInflater()Landroid/view/MenuInflater;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$menu;->about_menu:I

    invoke-virtual {v0, v1, p1}, Landroid/view/MenuInflater;->inflate(ILandroid/view/Menu;)V

    .line 73
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    const/4 v1, 0x0

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    .line 74
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreateOptionsMenu(Landroid/view/Menu;)Z

    move-result p1

    return p1
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 116
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-ne v0, v1, :cond_0

    .line 118
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AboutActivity;->finish()V

    goto :goto_0

    .line 119
    :cond_0
    sget v1, Lcz/acrobits/gui/R$id;->action_legal:I

    if-ne v0, v1, :cond_1

    .line 120
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AboutActivity;->showLegalDialog()V

    :goto_0
    const/4 p1, 0x1

    return p1

    .line 122
    :cond_1
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method

.method public setTextViewString(ILjava/lang/String;)V
    .locals 1

    .line 132
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/AboutActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    const-string v0, ""

    .line 133
    invoke-static {p2, v0}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/CharSequence;

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method protected showLegalDialog()V
    .locals 5

    .line 82
    invoke-static {}, Lcz/acrobits/util/Util;->isWebViewAvailable()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 84
    new-instance v0, Landroid/widget/LinearLayout;

    invoke-direct {v0, p0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 v1, 0x1

    .line 85
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    const/16 v2, 0xa

    .line 86
    invoke-virtual {v0, v2, v2, v2, v2}, Landroid/widget/LinearLayout;->setPadding(IIII)V

    .line 88
    new-instance v3, Landroid/widget/TextView;

    invoke-direct {v3, p0}, Landroid/widget/TextView;-><init>(Landroid/content/Context;)V

    .line 89
    sget v4, Lcz/acrobits/gui/R$string;->legal_information_subtitle:I

    invoke-virtual {v3, v4}, Landroid/widget/TextView;->setText(I)V

    .line 90
    invoke-virtual {v3, v2, v2, v2, v2}, Landroid/widget/TextView;->setPadding(IIII)V

    .line 91
    invoke-virtual {v3}, Landroid/widget/TextView;->getTypeface()Landroid/graphics/Typeface;

    move-result-object v2

    invoke-virtual {v3, v2, v1}, Landroid/widget/TextView;->setTypeface(Landroid/graphics/Typeface;I)V

    .line 92
    invoke-virtual {v0, v3}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 94
    new-instance v1, Landroid/webkit/WebView;

    invoke-direct {v1, p0}, Landroid/webkit/WebView;-><init>(Landroid/content/Context;)V

    const-string v2, "file:///android_asset/legal.html"

    .line 95
    invoke-virtual {v1, v2}, Landroid/webkit/WebView;->loadUrl(Ljava/lang/String;)V

    .line 96
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 98
    new-instance v1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v1, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v2, Lcz/acrobits/gui/R$string;->legal:I

    .line 99
    invoke-virtual {v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v1

    .line 100
    invoke-virtual {v1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->dismiss:I

    const/4 v2, 0x0

    .line 101
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 102
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 103
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 104
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    goto :goto_0

    .line 107
    :cond_0
    sget v0, Lcz/acrobits/gui/R$string;->missing_webview_msg:I

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    :goto_0
    return-void
.end method
