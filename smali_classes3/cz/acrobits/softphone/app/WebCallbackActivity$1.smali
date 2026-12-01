.class Lcz/acrobits/softphone/app/WebCallbackActivity$1;
.super Landroid/os/CountDownTimer;
.source "WebCallbackActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/app/WebCallbackActivity;->onCreate(Landroid/os/Bundle;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/app/WebCallbackActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/app/WebCallbackActivity;JJ)V
    .locals 0

    .line 61
    iput-object p1, p0, Lcz/acrobits/softphone/app/WebCallbackActivity$1;->this$0:Lcz/acrobits/softphone/app/WebCallbackActivity;

    invoke-direct {p0, p2, p3, p4, p5}, Landroid/os/CountDownTimer;-><init>(JJ)V

    return-void
.end method


# virtual methods
.method public onFinish()V
    .locals 1

    .line 80
    iget-object v0, p0, Lcz/acrobits/softphone/app/WebCallbackActivity$1;->this$0:Lcz/acrobits/softphone/app/WebCallbackActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/app/WebCallbackActivity;->-$$Nest$munRegisterListenerAndFinish(Lcz/acrobits/softphone/app/WebCallbackActivity;)V

    return-void
.end method

.method public onTick(J)V
    .locals 7

    const-wide/16 v0, 0x0

    cmp-long v0, p1, v0

    if-nez v0, :cond_0

    return-void

    .line 69
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/app/WebCallbackActivity$1;->this$0:Lcz/acrobits/softphone/app/WebCallbackActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/app/WebCallbackActivity;->-$$Nest$fgetmDialog(Lcz/acrobits/softphone/app/WebCallbackActivity;)Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 70
    iget-object v0, p0, Lcz/acrobits/softphone/app/WebCallbackActivity$1;->this$0:Lcz/acrobits/softphone/app/WebCallbackActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/app/WebCallbackActivity;->-$$Nest$fgetmDialog(Lcz/acrobits/softphone/app/WebCallbackActivity;)Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->web_callback_waiting:I

    const/4 v3, 0x1

    new-array v3, v3, [Ljava/lang/Object;

    const/4 v4, 0x0

    const-wide/16 v5, 0x3e8

    div-long/2addr p1, v5

    .line 71
    invoke-static {p1, p2}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object p1

    aput-object p1, v3, v4

    .line 70
    invoke-virtual {v1, v2, v3}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AlertDialog;->setMessage(Ljava/lang/CharSequence;)V

    :cond_1
    return-void
.end method
