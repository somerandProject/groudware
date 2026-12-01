.class Lcz/acrobits/softphone/call/CallRedirectionServiceImp$1;
.super Lcz/acrobits/softphone/call/dialog/CallRedirectionDialogInterface;
.source "CallRedirectionServiceImp.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->onPlaceCall(Landroid/net/Uri;Landroid/telecom/PhoneAccountHandle;Z)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/call/CallRedirectionServiceImp;

.field final synthetic val$dialAction:Lcz/acrobits/libsoftphone/data/DialAction;

.field final synthetic val$handle:Landroid/net/Uri;

.field final synthetic val$initialPhoneAccount:Landroid/telecom/PhoneAccountHandle;

.field final synthetic val$number:Ljava/lang/String;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/call/CallRedirectionServiceImp;Lcz/acrobits/libsoftphone/data/DialAction;Ljava/lang/String;Landroid/net/Uri;Landroid/telecom/PhoneAccountHandle;)V
    .locals 0

    .line 101
    iput-object p1, p0, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$1;->this$0:Lcz/acrobits/softphone/call/CallRedirectionServiceImp;

    iput-object p2, p0, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$1;->val$dialAction:Lcz/acrobits/libsoftphone/data/DialAction;

    iput-object p3, p0, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$1;->val$number:Ljava/lang/String;

    iput-object p4, p0, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$1;->val$handle:Landroid/net/Uri;

    iput-object p5, p0, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$1;->val$initialPhoneAccount:Landroid/telecom/PhoneAccountHandle;

    invoke-direct {p0}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialogInterface;-><init>()V

    return-void
.end method


# virtual methods
.method public onOptionSelected(ZLandroid/os/Messenger;)V
    .locals 3

    const/4 v0, 0x1

    .line 107
    invoke-virtual {p0, v0, p2}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$1;->showProgress(ZLandroid/os/Messenger;)V

    .line 108
    invoke-static {}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->-$$Nest$smstartApp()V

    if-eqz p1, :cond_0

    .line 111
    iget-object p1, p0, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$1;->this$0:Lcz/acrobits/softphone/call/CallRedirectionServiceImp;

    iget-object v0, p0, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$1;->val$dialAction:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v1, p0, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$1;->val$number:Ljava/lang/String;

    invoke-static {p1, v0, v1}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->-$$Nest$mmodifyCall(Lcz/acrobits/softphone/call/CallRedirectionServiceImp;Lcz/acrobits/libsoftphone/data/DialAction;Ljava/lang/String;)V

    goto :goto_0

    .line 113
    :cond_0
    const-class p1, Lcz/acrobits/libsoftphone/call/GSMCallsService;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/call/GSMCallsService;

    new-instance v1, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;

    iget-object v2, p0, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$1;->val$handle:Landroid/net/Uri;

    invoke-direct {v1, v2}, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;-><init>(Landroid/net/Uri;)V

    iget-object v2, p0, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$1;->val$initialPhoneAccount:Landroid/telecom/PhoneAccountHandle;

    .line 114
    invoke-virtual {v1, v2}, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;->withAccount(Landroid/telecom/PhoneAccountHandle;)Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;

    move-result-object v1

    .line 115
    invoke-virtual {v1, v0}, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;->shouldIgnoreRedirection(Z)Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;

    move-result-object v0

    .line 116
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;->build()Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;

    move-result-object v0

    .line 113
    invoke-interface {p1, v0}, Lcz/acrobits/libsoftphone/call/GSMCallsService;->placeCall(Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;)V

    .line 118
    :goto_0
    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$1;->dismiss(Landroid/os/Messenger;)V

    return-void
.end method
