.class public final Lcz/acrobits/browser/FileChooserWebViewAdapter;
.super Ljava/lang/Object;
.source "FileChooserWebViewAdapter.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0008\u00c6\u0002\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J,\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0012\u0010\u0007\u001a\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\n0\t0\u00082\u0006\u0010\u000b\u001a\u00020\u000cH\u0007\u00a8\u0006\r"
    }
    d2 = {
        "Lcz/acrobits/browser/FileChooserWebViewAdapter;",
        "",
        "()V",
        "launchFileChooserForWebView",
        "",
        "fileChooser",
        "Lcz/acrobits/util/FileChooser;",
        "filePathCallback",
        "Landroid/webkit/ValueCallback;",
        "",
        "Landroid/net/Uri;",
        "fileChooserParams",
        "Landroid/webkit/WebChromeClient$FileChooserParams;",
        "GUI_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field public static final INSTANCE:Lcz/acrobits/browser/FileChooserWebViewAdapter;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/browser/FileChooserWebViewAdapter;

    invoke-direct {v0}, Lcz/acrobits/browser/FileChooserWebViewAdapter;-><init>()V

    sput-object v0, Lcz/acrobits/browser/FileChooserWebViewAdapter;->INSTANCE:Lcz/acrobits/browser/FileChooserWebViewAdapter;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 11
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static final launchFileChooserForWebView(Lcz/acrobits/util/FileChooser;Landroid/webkit/ValueCallback;Landroid/webkit/WebChromeClient$FileChooserParams;)V
    .locals 12
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/util/FileChooser;",
            "Landroid/webkit/ValueCallback<",
            "[",
            "Landroid/net/Uri;",
            ">;",
            "Landroid/webkit/WebChromeClient$FileChooserParams;",
            ")V"
        }
    .end annotation

    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    const-string v0, "fileChooser"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "filePathCallback"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "fileChooserParams"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 22
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    .line 24
    invoke-virtual {p2}, Landroid/webkit/WebChromeClient$FileChooserParams;->getAcceptTypes()[Ljava/lang/String;

    move-result-object v1

    const-string v2, "fileChooserParams.acceptTypes"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    array-length v2, v1

    const/4 v3, 0x0

    move v4, v3

    move v5, v4

    :goto_0
    const/4 v6, 0x1

    if-ge v4, v2, :cond_2

    aget-object v7, v1, v4

    const-string v8, "acceptType"

    .line 26
    invoke-static {v7, v8}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-static {v7}, Lcz/acrobits/util/MIMEUtil;->isValidMimeType(Ljava/lang/String;)Z

    move-result v8

    if-nez v8, :cond_0

    goto :goto_1

    .line 29
    :cond_0
    move-object v8, v7

    check-cast v8, Ljava/lang/CharSequence;

    const-string v9, "image"

    check-cast v9, Ljava/lang/CharSequence;

    const/4 v10, 0x2

    const/4 v11, 0x0

    invoke-static {v8, v9, v3, v10, v11}, Lkotlin/text/StringsKt;->contains$default(Ljava/lang/CharSequence;Ljava/lang/CharSequence;ZILjava/lang/Object;)Z

    move-result v8

    if-eqz v8, :cond_1

    move v5, v6

    .line 32
    :cond_1
    new-instance v6, Lcz/acrobits/util/FileChooser$ChooseFileOption$MimeType;

    invoke-direct {v6, v7}, Lcz/acrobits/util/FileChooser$ChooseFileOption$MimeType;-><init>(Ljava/lang/String;)V

    invoke-interface {v0, v6}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :goto_1
    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    .line 35
    :cond_2
    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v1

    if-eqz v1, :cond_3

    .line 38
    new-instance v1, Lcz/acrobits/util/FileChooser$ChooseFileOption$MimeType;

    const-string v2, "*/*"

    invoke-direct {v1, v2}, Lcz/acrobits/util/FileChooser$ChooseFileOption$MimeType;-><init>(Ljava/lang/String;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    move v5, v6

    :cond_3
    if-eqz v5, :cond_4

    .line 42
    sget-object v1, Lcz/acrobits/util/FileChooser$ChooseFileOption$TakePhoto;->INSTANCE:Lcz/acrobits/util/FileChooser$ChooseFileOption$TakePhoto;

    invoke-interface {v0, v3, v1}, Ljava/util/List;->add(ILjava/lang/Object;)V

    .line 44
    :cond_4
    invoke-virtual {p2}, Landroid/webkit/WebChromeClient$FileChooserParams;->getTitle()Ljava/lang/CharSequence;

    move-result-object v1

    if-eqz v1, :cond_5

    .line 45
    invoke-virtual {p2}, Landroid/webkit/WebChromeClient$FileChooserParams;->getTitle()Ljava/lang/CharSequence;

    move-result-object v1

    invoke-static {v1}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    goto :goto_2

    :cond_5
    const-string v1, "Select file"

    .line 49
    :goto_2
    new-instance v2, Lcz/acrobits/util/FileChooser$ChooseFileOptions;

    .line 51
    invoke-virtual {p2}, Landroid/webkit/WebChromeClient$FileChooserParams;->getMode()I

    move-result p2

    if-ne p2, v6, :cond_6

    move v3, v6

    .line 49
    :cond_6
    invoke-direct {v2, v0, v3, v1}, Lcz/acrobits/util/FileChooser$ChooseFileOptions;-><init>(Ljava/util/List;ZLjava/lang/String;)V

    .line 55
    new-instance p2, Lcz/acrobits/browser/FileChooserWebViewAdapter$launchFileChooserForWebView$1;

    invoke-direct {p2, p1}, Lcz/acrobits/browser/FileChooserWebViewAdapter$launchFileChooserForWebView$1;-><init>(Landroid/webkit/ValueCallback;)V

    check-cast p2, Lkotlin/jvm/functions/Function1;

    invoke-virtual {p0, v2, p2}, Lcz/acrobits/util/FileChooser;->chooseFile(Lcz/acrobits/util/FileChooser$ChooseFileOptions;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method
