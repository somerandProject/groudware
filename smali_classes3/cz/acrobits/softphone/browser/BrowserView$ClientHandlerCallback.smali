.class public Lcz/acrobits/softphone/browser/BrowserView$ClientHandlerCallback;
.super Ljava/lang/Object;
.source "BrowserView.java"

# interfaces
.implements Lcz/acrobits/util/ChromeClientHandler$ClientHandlerListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/browser/BrowserView;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "ClientHandlerCallback"
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/browser/BrowserView;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/browser/BrowserView;)V
    .locals 0

    .line 394
    iput-object p1, p0, Lcz/acrobits/softphone/browser/BrowserView$ClientHandlerCallback;->this$0:Lcz/acrobits/softphone/browser/BrowserView;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public synthetic lambda$onShowCustomView$0$cz-acrobits-softphone-browser-BrowserView$ClientHandlerCallback()V
    .locals 3

    .line 408
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView$ClientHandlerCallback;->this$0:Lcz/acrobits/softphone/browser/BrowserView;

    invoke-static {v0}, Lcz/acrobits/softphone/browser/BrowserView;->-$$Nest$fgetmWebView(Lcz/acrobits/softphone/browser/BrowserView;)Lcz/acrobits/widget/AcrobitsWebView;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/widget/AcrobitsWebView;->onResume()V

    .line 409
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView$ClientHandlerCallback;->this$0:Lcz/acrobits/softphone/browser/BrowserView;

    invoke-static {v0}, Lcz/acrobits/softphone/browser/BrowserView;->-$$Nest$fgetmWebPlayer(Lcz/acrobits/softphone/browser/BrowserView;)Lcz/acrobits/util/DOMPlayer;

    move-result-object v0

    const-string v1, "video"

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/util/DOMPlayer;->play(Ljava/lang/String;I)V

    return-void
.end method

.method public onHideCustomView()V
    .locals 2

    .line 418
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView$ClientHandlerCallback;->this$0:Lcz/acrobits/softphone/browser/BrowserView;

    invoke-static {v0}, Lcz/acrobits/softphone/browser/BrowserView;->-$$Nest$fgetmFullScreenInterface(Lcz/acrobits/softphone/browser/BrowserView;)Lcz/acrobits/util/FullScreenFragment$FullScreenInterface;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    .line 421
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView$ClientHandlerCallback;->this$0:Lcz/acrobits/softphone/browser/BrowserView;

    invoke-static {v0}, Lcz/acrobits/softphone/browser/BrowserView;->-$$Nest$fgetmFullScreenInterface(Lcz/acrobits/softphone/browser/BrowserView;)Lcz/acrobits/util/FullScreenFragment$FullScreenInterface;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/util/FullScreenFragment$FullScreenInterface;->closeFullScreen()V

    .line 422
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView$ClientHandlerCallback;->this$0:Lcz/acrobits/softphone/browser/BrowserView;

    const/4 v1, 0x0

    invoke-static {v0, v1}, Lcz/acrobits/softphone/browser/BrowserView;->-$$Nest$fputmFullScreenInterface(Lcz/acrobits/softphone/browser/BrowserView;Lcz/acrobits/util/FullScreenFragment$FullScreenInterface;)V

    return-void
.end method

.method public onShowCustomView(Landroid/view/View;)V
    .locals 3

    .line 402
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView$ClientHandlerCallback;->this$0:Lcz/acrobits/softphone/browser/BrowserView;

    invoke-static {v0}, Lcz/acrobits/softphone/browser/BrowserView;->-$$Nest$fgetmLifecycleOwner(Lcz/acrobits/softphone/browser/BrowserView;)Landroidx/lifecycle/LifecycleOwner;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    .line 405
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView$ClientHandlerCallback;->this$0:Lcz/acrobits/softphone/browser/BrowserView;

    invoke-static {}, Lcz/acrobits/util/FullScreenFragment;->getFullScreen()Lcz/acrobits/util/FullScreenFragment$FullScreenInterface;

    move-result-object v1

    invoke-static {v0, v1}, Lcz/acrobits/softphone/browser/BrowserView;->-$$Nest$fputmFullScreenInterface(Lcz/acrobits/softphone/browser/BrowserView;Lcz/acrobits/util/FullScreenFragment$FullScreenInterface;)V

    .line 406
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView$ClientHandlerCallback;->this$0:Lcz/acrobits/softphone/browser/BrowserView;

    invoke-static {v0}, Lcz/acrobits/softphone/browser/BrowserView;->-$$Nest$fgetmFullScreenInterface(Lcz/acrobits/softphone/browser/BrowserView;)Lcz/acrobits/util/FullScreenFragment$FullScreenInterface;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/browser/BrowserView$ClientHandlerCallback;->this$0:Lcz/acrobits/softphone/browser/BrowserView;

    invoke-static {v1}, Lcz/acrobits/softphone/browser/BrowserView;->-$$Nest$fgetmLifecycleOwner(Lcz/acrobits/softphone/browser/BrowserView;)Landroidx/lifecycle/LifecycleOwner;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/browser/BrowserView$ClientHandlerCallback$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/browser/BrowserView$ClientHandlerCallback$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/browser/BrowserView$ClientHandlerCallback;)V

    invoke-interface {v0, p1, v1, v2}, Lcz/acrobits/util/FullScreenFragment$FullScreenInterface;->showFullScreen(Landroid/view/View;Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/util/FullScreenFragment$FullScreenCallback;)V

    return-void
.end method
