.class Lcz/acrobits/softphone/call/CallRedirectionServiceImp$2;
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

.field final synthetic val$number:Ljava/lang/String;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/call/CallRedirectionServiceImp;Lcz/acrobits/libsoftphone/data/DialAction;Ljava/lang/String;)V
    .locals 0

    .line 127
    iput-object p1, p0, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$2;->this$0:Lcz/acrobits/softphone/call/CallRedirectionServiceImp;

    iput-object p2, p0, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$2;->val$dialAction:Lcz/acrobits/libsoftphone/data/DialAction;

    iput-object p3, p0, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$2;->val$number:Ljava/lang/String;

    invoke-direct {p0}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialogInterface;-><init>()V

    return-void
.end method


# virtual methods
.method public onOptionSelected(ZLandroid/os/Messenger;)V
    .locals 0

    return-void
.end method

.method public onShowDialog(Landroid/os/Messenger;)V
    .locals 3

    .line 133
    invoke-super {p0, p1}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialogInterface;->onShowDialog(Landroid/os/Messenger;)V

    .line 134
    invoke-static {}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->-$$Nest$smstartApp()V

    .line 135
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$2;->this$0:Lcz/acrobits/softphone/call/CallRedirectionServiceImp;

    iget-object v1, p0, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$2;->val$dialAction:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v2, p0, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$2;->val$number:Ljava/lang/String;

    invoke-static {v0, v1, v2}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->-$$Nest$mmodifyCall(Lcz/acrobits/softphone/call/CallRedirectionServiceImp;Lcz/acrobits/libsoftphone/data/DialAction;Ljava/lang/String;)V

    .line 136
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp$2;->dismiss(Landroid/os/Messenger;)V

    return-void
.end method
