.class final Lcz/acrobits/softphone/browser/WebViewOwner$2$1;
.super Lkotlin/jvm/internal/Lambda;
.source "WebViewOwner.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/browser/WebViewOwner;-><init>(Landroid/app/Activity;Lcz/acrobits/softphone/app/ContactPickerOwner;Lcz/acrobits/util/FileChooserOwner;Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/softphone/browser/WebViewOwner$Scope;Lkotlin/jvm/functions/Function1;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcz/acrobits/libsoftphone/network/Network;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "it",
        "Lcz/acrobits/libsoftphone/network/Network;",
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
.field final synthetic this$0:Lcz/acrobits/softphone/browser/WebViewOwner;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/browser/WebViewOwner;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/browser/WebViewOwner$2$1;->this$0:Lcz/acrobits/softphone/browser/WebViewOwner;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 123
    check-cast p1, Lcz/acrobits/libsoftphone/network/Network;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/browser/WebViewOwner$2$1;->invoke(Lcz/acrobits/libsoftphone/network/Network;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/libsoftphone/network/Network;)V
    .locals 1

    const-string v0, "it"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 124
    iget-object p1, p0, Lcz/acrobits/softphone/browser/WebViewOwner$2$1;->this$0:Lcz/acrobits/softphone/browser/WebViewOwner;

    invoke-static {p1}, Lcz/acrobits/softphone/browser/WebViewOwner;->access$getWebView$p(Lcz/acrobits/softphone/browser/WebViewOwner;)Lcz/acrobits/widget/AcrobitsWebView;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/widget/AcrobitsWebView;->reload()V

    return-void
.end method
