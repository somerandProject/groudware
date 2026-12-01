.class public Lcz/acrobits/softphone/message/MessageActivationFragment$ActivationWebViewClient;
.super Landroid/webkit/WebViewClient;
.source "MessageActivationFragment.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/MessageActivationFragment;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "ActivationWebViewClient"
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/message/MessageActivationFragment;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/message/MessageActivationFragment;)V
    .locals 0

    .line 81
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageActivationFragment$ActivationWebViewClient;->this$0:Lcz/acrobits/softphone/message/MessageActivationFragment;

    invoke-direct {p0}, Landroid/webkit/WebViewClient;-><init>()V

    return-void
.end method


# virtual methods
.method public onPageStarted(Landroid/webkit/WebView;Ljava/lang/String;Landroid/graphics/Bitmap;)V
    .locals 3

    .line 90
    invoke-super {p0, p1, p2, p3}, Landroid/webkit/WebViewClient;->onPageStarted(Landroid/webkit/WebView;Ljava/lang/String;Landroid/graphics/Bitmap;)V

    .line 91
    iget-object p2, p0, Lcz/acrobits/softphone/message/MessageActivationFragment$ActivationWebViewClient;->this$0:Lcz/acrobits/softphone/message/MessageActivationFragment;

    invoke-virtual {p2}, Lcz/acrobits/softphone/message/MessageActivationFragment;->getContext()Landroid/content/Context;

    move-result-object p2

    if-nez p2, :cond_0

    .line 93
    invoke-static {}, Lcz/acrobits/softphone/message/MessageActivationFragment;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string p2, "Fragment doesn\'t have context, will not inject activation script!"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    :cond_0
    const/4 p2, 0x0

    const/4 p3, 0x1

    .line 98
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageActivationFragment$ActivationWebViewClient;->this$0:Lcz/acrobits/softphone/message/MessageActivationFragment;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageActivationFragment;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getAssets()Landroid/content/res/AssetManager;

    move-result-object v0

    const-string v1, "communicator.js"

    invoke-virtual {v0, v1}, Landroid/content/res/AssetManager;->open(Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object v0

    .line 99
    invoke-static {v0}, Lcz/acrobits/commons/util/StringUtil;->readInputStreamToString(Ljava/io/InputStream;)Ljava/lang/String;

    move-result-object v0

    const-string v1, "Acrobits"

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    aput-object v1, v2, p2

    aput-object v1, v2, p3

    .line 101
    invoke-static {v0, v2}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    .line 102
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "javascript:"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {p1, v0, v1}, Landroid/webkit/WebView;->evaluateJavascript(Ljava/lang/String;Landroid/webkit/ValueCallback;)V
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception p1

    .line 106
    invoke-static {}, Lcz/acrobits/softphone/message/MessageActivationFragment;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    new-array p3, p3, [Ljava/lang/Object;

    aput-object p1, p3, p2

    const-string p1, "Failed to read communicator JavaScript: %s"

    invoke-virtual {v0, p1, p3}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    :goto_0
    return-void
.end method
