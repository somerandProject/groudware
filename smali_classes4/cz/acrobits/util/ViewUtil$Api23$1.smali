.class Lcz/acrobits/util/ViewUtil$Api23$1;
.super Landroid/webkit/WebViewClient;
.source "ViewUtil.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/util/ViewUtil$Api23;->applyTextStyleToWebView(Landroid/content/Context;Landroid/webkit/WebView;I)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/util/ViewUtil$Api23;

.field final synthetic val$applyStyleScript:Ljava/lang/String;


# direct methods
.method constructor <init>(Lcz/acrobits/util/ViewUtil$Api23;Ljava/lang/String;)V
    .locals 0

    .line 251
    iput-object p1, p0, Lcz/acrobits/util/ViewUtil$Api23$1;->this$0:Lcz/acrobits/util/ViewUtil$Api23;

    iput-object p2, p0, Lcz/acrobits/util/ViewUtil$Api23$1;->val$applyStyleScript:Ljava/lang/String;

    invoke-direct {p0}, Landroid/webkit/WebViewClient;-><init>()V

    return-void
.end method


# virtual methods
.method public onPageFinished(Landroid/webkit/WebView;Ljava/lang/String;)V
    .locals 1

    .line 256
    iget-object p2, p0, Lcz/acrobits/util/ViewUtil$Api23$1;->val$applyStyleScript:Ljava/lang/String;

    const/4 v0, 0x0

    invoke-virtual {p1, p2, v0}, Landroid/webkit/WebView;->evaluateJavascript(Ljava/lang/String;Landroid/webkit/ValueCallback;)V

    return-void
.end method
