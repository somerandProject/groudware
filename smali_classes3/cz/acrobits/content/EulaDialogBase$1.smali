.class Lcz/acrobits/content/EulaDialogBase$1;
.super Landroid/webkit/WebViewClient;
.source "EulaDialogBase.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/content/EulaDialogBase;->getEulaView()Landroid/view/View;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/content/EulaDialogBase;

.field final synthetic val$progressBar:Landroid/widget/ProgressBar;


# direct methods
.method constructor <init>(Lcz/acrobits/content/EulaDialogBase;Landroid/widget/ProgressBar;)V
    .locals 0

    .line 78
    iput-object p1, p0, Lcz/acrobits/content/EulaDialogBase$1;->this$0:Lcz/acrobits/content/EulaDialogBase;

    iput-object p2, p0, Lcz/acrobits/content/EulaDialogBase$1;->val$progressBar:Landroid/widget/ProgressBar;

    invoke-direct {p0}, Landroid/webkit/WebViewClient;-><init>()V

    return-void
.end method

.method static synthetic lambda$onPageFinished$0(Landroid/widget/ProgressBar;)V
    .locals 1

    const/16 v0, 0x8

    .line 88
    invoke-virtual {p0, v0}, Landroid/widget/ProgressBar;->setVisibility(I)V

    return-void
.end method


# virtual methods
.method public onPageFinished(Landroid/webkit/WebView;Ljava/lang/String;)V
    .locals 3

    .line 85
    invoke-super {p0, p1, p2}, Landroid/webkit/WebViewClient;->onPageFinished(Landroid/webkit/WebView;Ljava/lang/String;)V

    .line 88
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object p2, p0, Lcz/acrobits/content/EulaDialogBase$1;->val$progressBar:Landroid/widget/ProgressBar;

    new-instance v0, Lcz/acrobits/content/EulaDialogBase$1$$ExternalSyntheticLambda0;

    invoke-direct {v0, p2}, Lcz/acrobits/content/EulaDialogBase$1$$ExternalSyntheticLambda0;-><init>(Landroid/widget/ProgressBar;)V

    const-wide/16 v1, 0x64

    invoke-virtual {p1, v0, v1, v2}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method
