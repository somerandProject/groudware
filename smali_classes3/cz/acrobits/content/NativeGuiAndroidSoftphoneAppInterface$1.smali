.class Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$1;
.super Landroid/os/CountDownTimer;
.source "NativeGuiAndroidSoftphoneAppInterface.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->alertForcedDialing(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/DialActionSet;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;

.field final synthetic val$actionSet:Lcz/acrobits/libsoftphone/data/DialActionSet;

.field final synthetic val$alertDialog:Landroidx/appcompat/app/AlertDialog;

.field final synthetic val$context:Landroid/content/Context;

.field final synthetic val$countDownInterval:I

.field final synthetic val$event:Lcz/acrobits/libsoftphone/event/CallEvent;

.field final synthetic val$forcedAccountId:Ljava/lang/String;

.field final synthetic val$forcedTitle:Ljava/lang/String;


# direct methods
.method constructor <init>(Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;JJLandroidx/appcompat/app/AlertDialog;Landroid/content/Context;Ljava/lang/String;ILcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;)V
    .locals 0

    .line 190
    iput-object p1, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$1;->this$0:Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;

    iput-object p6, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$1;->val$alertDialog:Landroidx/appcompat/app/AlertDialog;

    iput-object p7, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$1;->val$context:Landroid/content/Context;

    iput-object p8, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$1;->val$forcedTitle:Ljava/lang/String;

    iput p9, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$1;->val$countDownInterval:I

    iput-object p10, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$1;->val$event:Lcz/acrobits/libsoftphone/event/CallEvent;

    iput-object p11, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$1;->val$forcedAccountId:Ljava/lang/String;

    iput-object p12, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$1;->val$actionSet:Lcz/acrobits/libsoftphone/data/DialActionSet;

    invoke-direct {p0, p2, p3, p4, p5}, Landroid/os/CountDownTimer;-><init>(JJ)V

    return-void
.end method


# virtual methods
.method public onFinish()V
    .locals 4

    .line 203
    iget-object v0, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$1;->this$0:Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;

    iget-object v1, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$1;->val$event:Lcz/acrobits/libsoftphone/event/CallEvent;

    iget-object v2, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$1;->val$forcedAccountId:Ljava/lang/String;

    iget-object v3, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$1;->val$actionSet:Lcz/acrobits/libsoftphone/data/DialActionSet;

    invoke-static {v0, v1, v2, v3}, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;->-$$Nest$minitiateCallViaCallHandler(Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    .line 204
    iget-object v0, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$1;->val$alertDialog:Landroidx/appcompat/app/AlertDialog;

    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->cancel()V

    return-void
.end method

.method public onTick(J)V
    .locals 6

    .line 195
    iget-object v0, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$1;->val$alertDialog:Landroidx/appcompat/app/AlertDialog;

    iget-object v1, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$1;->val$context:Landroid/content/Context;

    sget v2, Lcz/acrobits/gui/R$string;->dial_out_override_msg:I

    const/4 v3, 0x2

    new-array v3, v3, [Ljava/lang/Object;

    iget-object v4, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$1;->val$forcedTitle:Ljava/lang/String;

    const/4 v5, 0x0

    aput-object v4, v3, v5

    iget v4, p0, Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface$1;->val$countDownInterval:I

    int-to-long v4, v4

    div-long/2addr p1, v4

    .line 196
    invoke-static {p1, p2}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object p1

    const/4 p2, 0x1

    aput-object p1, v3, p2

    .line 195
    invoke-virtual {v1, v2, v3}, Landroid/content/Context;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AlertDialog;->setMessage(Ljava/lang/CharSequence;)V

    return-void
.end method
