.class Lcz/acrobits/wizard/fragment/EulaFragmentBase$1;
.super Landroid/webkit/WebViewClient;
.source "EulaFragmentBase.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/wizard/fragment/EulaFragmentBase;->getEulaView()Landroid/view/View;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/wizard/fragment/EulaFragmentBase;

.field final synthetic val$progressBar:Landroid/widget/ProgressBar;


# direct methods
.method constructor <init>(Lcz/acrobits/wizard/fragment/EulaFragmentBase;Landroid/widget/ProgressBar;)V
    .locals 0

    .line 77
    iput-object p1, p0, Lcz/acrobits/wizard/fragment/EulaFragmentBase$1;->this$0:Lcz/acrobits/wizard/fragment/EulaFragmentBase;

    iput-object p2, p0, Lcz/acrobits/wizard/fragment/EulaFragmentBase$1;->val$progressBar:Landroid/widget/ProgressBar;

    invoke-direct {p0}, Landroid/webkit/WebViewClient;-><init>()V

    return-void
.end method

.method static synthetic lambda$onPageFinished$0(Landroid/widget/ProgressBar;)V
    .locals 1

    const/16 v0, 0x8

    .line 102
    invoke-virtual {p0, v0}, Landroid/widget/ProgressBar;->setVisibility(I)V

    return-void
.end method


# virtual methods
.method public onPageFinished(Landroid/webkit/WebView;Ljava/lang/String;)V
    .locals 3

    .line 99
    invoke-super {p0, p1, p2}, Landroid/webkit/WebViewClient;->onPageFinished(Landroid/webkit/WebView;Ljava/lang/String;)V

    .line 102
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object p2, p0, Lcz/acrobits/wizard/fragment/EulaFragmentBase$1;->val$progressBar:Landroid/widget/ProgressBar;

    new-instance v0, Lcz/acrobits/wizard/fragment/EulaFragmentBase$1$$ExternalSyntheticLambda0;

    invoke-direct {v0, p2}, Lcz/acrobits/wizard/fragment/EulaFragmentBase$1$$ExternalSyntheticLambda0;-><init>(Landroid/widget/ProgressBar;)V

    const-wide/16 v1, 0x64

    invoke-virtual {p1, v0, v1, v2}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method public shouldOverrideUrlLoading(Landroid/webkit/WebView;Ljava/lang/String;)Z
    .locals 1

    const-string v0, "mailto:"

    .line 84
    invoke-virtual {p2, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_1

    const-string v0, "tel:"

    invoke-virtual {p2, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    .line 90
    :cond_0
    invoke-super {p0, p1, p2}, Landroid/webkit/WebViewClient;->shouldOverrideUrlLoading(Landroid/webkit/WebView;Ljava/lang/String;)Z

    move-result p1

    return p1

    .line 86
    :cond_1
    :goto_0
    invoke-virtual {p1}, Landroid/webkit/WebView;->getContext()Landroid/content/Context;

    move-result-object p1

    invoke-static {p1, p2}, Lcz/acrobits/util/Util;->openUrl(Landroid/content/Context;Ljava/lang/String;)V

    const/4 p1, 0x1

    return p1
.end method
