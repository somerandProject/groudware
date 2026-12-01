.class final Lcz/acrobits/browser/FileChooserWebViewAdapter$launchFileChooserForWebView$1;
.super Lkotlin/jvm/internal/Lambda;
.source "FileChooserWebViewAdapter.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/browser/FileChooserWebViewAdapter;->launchFileChooserForWebView(Lcz/acrobits/util/FileChooser;Landroid/webkit/ValueCallback;Landroid/webkit/WebChromeClient$FileChooserParams;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcz/acrobits/util/FileChooser$Result;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nFileChooserWebViewAdapter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 FileChooserWebViewAdapter.kt\ncz/acrobits/browser/FileChooserWebViewAdapter$launchFileChooserForWebView$1\n+ 2 ArraysJVM.kt\nkotlin/collections/ArraysKt__ArraysJVMKt\n*L\n1#1,66:1\n37#2,2:67\n*S KotlinDebug\n*F\n+ 1 FileChooserWebViewAdapter.kt\ncz/acrobits/browser/FileChooserWebViewAdapter$launchFileChooserForWebView$1\n*L\n60#1:67,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0008\u0010\u0002\u001a\u0004\u0018\u00010\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "result",
        "Lcz/acrobits/util/FileChooser$Result;",
        "invoke"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field final synthetic $filePathCallback:Landroid/webkit/ValueCallback;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/webkit/ValueCallback<",
            "[",
            "Landroid/net/Uri;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method constructor <init>(Landroid/webkit/ValueCallback;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/webkit/ValueCallback<",
            "[",
            "Landroid/net/Uri;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/browser/FileChooserWebViewAdapter$launchFileChooserForWebView$1;->$filePathCallback:Landroid/webkit/ValueCallback;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 55
    check-cast p1, Lcz/acrobits/util/FileChooser$Result;

    invoke-virtual {p0, p1}, Lcz/acrobits/browser/FileChooserWebViewAdapter$launchFileChooserForWebView$1;->invoke(Lcz/acrobits/util/FileChooser$Result;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/util/FileChooser$Result;)V
    .locals 3

    .line 58
    instance-of v0, p1, Lcz/acrobits/util/FileChooser$Result$Error;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    iget-object p1, p0, Lcz/acrobits/browser/FileChooserWebViewAdapter$launchFileChooserForWebView$1;->$filePathCallback:Landroid/webkit/ValueCallback;

    new-array v0, v1, [Landroid/net/Uri;

    invoke-interface {p1, v0}, Landroid/webkit/ValueCallback;->onReceiveValue(Ljava/lang/Object;)V

    goto :goto_0

    .line 59
    :cond_0
    instance-of v0, p1, Lcz/acrobits/util/FileChooser$Result$Success$Single;

    if-eqz v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/browser/FileChooserWebViewAdapter$launchFileChooserForWebView$1;->$filePathCallback:Landroid/webkit/ValueCallback;

    const/4 v2, 0x1

    new-array v2, v2, [Landroid/net/Uri;

    check-cast p1, Lcz/acrobits/util/FileChooser$Result$Success$Single;

    invoke-virtual {p1}, Lcz/acrobits/util/FileChooser$Result$Success$Single;->getUri()Landroid/net/Uri;

    move-result-object p1

    aput-object p1, v2, v1

    invoke-interface {v0, v2}, Landroid/webkit/ValueCallback;->onReceiveValue(Ljava/lang/Object;)V

    goto :goto_0

    .line 60
    :cond_1
    instance-of v0, p1, Lcz/acrobits/util/FileChooser$Result$Success$Multiple;

    if-eqz v0, :cond_2

    iget-object v0, p0, Lcz/acrobits/browser/FileChooserWebViewAdapter$launchFileChooserForWebView$1;->$filePathCallback:Landroid/webkit/ValueCallback;

    check-cast p1, Lcz/acrobits/util/FileChooser$Result$Success$Multiple;

    invoke-virtual {p1}, Lcz/acrobits/util/FileChooser$Result$Success$Multiple;->getUris()Ljava/util/List;

    move-result-object p1

    check-cast p1, Ljava/util/Collection;

    new-array v1, v1, [Landroid/net/Uri;

    .line 68
    invoke-interface {p1, v1}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object p1

    .line 60
    invoke-interface {v0, p1}, Landroid/webkit/ValueCallback;->onReceiveValue(Ljava/lang/Object;)V

    goto :goto_0

    .line 61
    :cond_2
    iget-object p1, p0, Lcz/acrobits/browser/FileChooserWebViewAdapter$launchFileChooserForWebView$1;->$filePathCallback:Landroid/webkit/ValueCallback;

    new-array v0, v1, [Landroid/net/Uri;

    invoke-interface {p1, v0}, Landroid/webkit/ValueCallback;->onReceiveValue(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method
