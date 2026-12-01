.class Lcz/acrobits/qrcode/QRCodeActivity$3;
.super Ljava/lang/Object;
.source "QRCodeActivity.java"

# interfaces
.implements Landroidx/transition/Transition$TransitionListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/qrcode/QRCodeActivity;->setUpAnimation()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/qrcode/QRCodeActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/qrcode/QRCodeActivity;)V
    .locals 0

    .line 182
    iput-object p1, p0, Lcz/acrobits/qrcode/QRCodeActivity$3;->this$0:Lcz/acrobits/qrcode/QRCodeActivity;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onTransitionCancel(Landroidx/transition/Transition;)V
    .locals 1

    .line 204
    iget-object p1, p0, Lcz/acrobits/qrcode/QRCodeActivity$3;->this$0:Lcz/acrobits/qrcode/QRCodeActivity;

    const/4 v0, 0x0

    invoke-static {p1, v0}, Lcz/acrobits/qrcode/QRCodeActivity;->-$$Nest$fputmIsAnimationRunning(Lcz/acrobits/qrcode/QRCodeActivity;Z)V

    return-void
.end method

.method public onTransitionEnd(Landroidx/transition/Transition;)V
    .locals 1

    .line 196
    iget-object p1, p0, Lcz/acrobits/qrcode/QRCodeActivity$3;->this$0:Lcz/acrobits/qrcode/QRCodeActivity;

    const/4 v0, 0x0

    invoke-static {p1, v0}, Lcz/acrobits/qrcode/QRCodeActivity;->-$$Nest$fputmIsAnimationRunning(Lcz/acrobits/qrcode/QRCodeActivity;Z)V

    return-void
.end method

.method public onTransitionPause(Landroidx/transition/Transition;)V
    .locals 0

    return-void
.end method

.method public onTransitionResume(Landroidx/transition/Transition;)V
    .locals 0

    return-void
.end method

.method public onTransitionStart(Landroidx/transition/Transition;)V
    .locals 1

    .line 188
    iget-object p1, p0, Lcz/acrobits/qrcode/QRCodeActivity$3;->this$0:Lcz/acrobits/qrcode/QRCodeActivity;

    const/4 v0, 0x1

    invoke-static {p1, v0}, Lcz/acrobits/qrcode/QRCodeActivity;->-$$Nest$fputmIsAnimationRunning(Lcz/acrobits/qrcode/QRCodeActivity;Z)V

    return-void
.end method
