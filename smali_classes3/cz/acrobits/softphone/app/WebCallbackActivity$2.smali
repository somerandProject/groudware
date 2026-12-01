.class Lcz/acrobits/softphone/app/WebCallbackActivity$2;
.super Landroid/telephony/PhoneStateListener;
.source "WebCallbackActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/app/WebCallbackActivity;->registerListener()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/app/WebCallbackActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/app/WebCallbackActivity;)V
    .locals 0

    .line 144
    iput-object p1, p0, Lcz/acrobits/softphone/app/WebCallbackActivity$2;->this$0:Lcz/acrobits/softphone/app/WebCallbackActivity;

    invoke-direct {p0}, Landroid/telephony/PhoneStateListener;-><init>()V

    return-void
.end method


# virtual methods
.method public onCallStateChanged(ILjava/lang/String;)V
    .locals 0

    const/4 p2, 0x1

    if-ne p1, p2, :cond_0

    .line 152
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->acceptRingingCall()V

    .line 153
    iget-object p1, p0, Lcz/acrobits/softphone/app/WebCallbackActivity$2;->this$0:Lcz/acrobits/softphone/app/WebCallbackActivity;

    invoke-static {p1}, Lcz/acrobits/softphone/app/WebCallbackActivity;->-$$Nest$munRegisterListenerAndFinish(Lcz/acrobits/softphone/app/WebCallbackActivity;)V

    :cond_0
    return-void
.end method
