.class public final Lcz/acrobits/softphone/browser/WebViewOwner$webView$1$2;
.super Ljava/lang/Object;
.source "WebViewOwner.kt"

# interfaces
.implements Lcz/acrobits/util/ChromeClientHandler$ClientHandlerListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/browser/WebViewOwner;-><init>(Landroid/app/Activity;Lcz/acrobits/softphone/app/ContactPickerOwner;Lcz/acrobits/util/FileChooserOwner;Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/softphone/browser/WebViewOwner$Scope;Lkotlin/jvm/functions/Function1;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000*\u0001\u0000\u0008\n\u0018\u00002\u00020\u0001\u00a8\u0006\u0002"
    }
    d2 = {
        "cz/acrobits/softphone/browser/WebViewOwner$webView$1$2",
        "Lcz/acrobits/util/ChromeClientHandler$ClientHandlerListener;",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# direct methods
.method constructor <init>()V
    .locals 0

    .line 78
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public synthetic onHideCustomView()V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/util/ChromeClientHandler$ClientHandlerListener$-CC;->$default$onHideCustomView(Lcz/acrobits/util/ChromeClientHandler$ClientHandlerListener;)V

    return-void
.end method

.method public synthetic onShowCustomView(Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/util/ChromeClientHandler$ClientHandlerListener$-CC;->$default$onShowCustomView(Lcz/acrobits/util/ChromeClientHandler$ClientHandlerListener;Landroid/view/View;)V

    return-void
.end method
