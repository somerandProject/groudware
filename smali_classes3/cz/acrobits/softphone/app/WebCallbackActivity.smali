.class public Lcz/acrobits/softphone/app/WebCallbackActivity;
.super Lcz/acrobits/softphone/app/SoftphoneActivity;
.source "WebCallbackActivity.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mDialog:Landroidx/appcompat/app/AlertDialog;

.field private mListener:Landroid/telephony/PhoneStateListener;

.field private mTimer:Landroid/os/CountDownTimer;


# direct methods
.method static bridge synthetic -$$Nest$fgetmDialog(Lcz/acrobits/softphone/app/WebCallbackActivity;)Landroidx/appcompat/app/AlertDialog;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/app/WebCallbackActivity;->mDialog:Landroidx/appcompat/app/AlertDialog;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$munRegisterListenerAndFinish(Lcz/acrobits/softphone/app/WebCallbackActivity;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/app/WebCallbackActivity;->unRegisterListenerAndFinish()V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 24
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/app/WebCallbackActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/app/WebCallbackActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 20
    invoke-direct {p0}, Lcz/acrobits/softphone/app/SoftphoneActivity;-><init>()V

    return-void
.end method

.method public static hasPermission()Z
    .locals 2

    .line 100
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1a

    if-lt v0, v1, :cond_0

    const-string v0, "android.permission.ANSWER_PHONE_CALLS"

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private registerListener()V
    .locals 3

    const-string v0, "phone"

    .line 142
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/WebCallbackActivity;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/telephony/TelephonyManager;

    .line 143
    new-instance v1, Lcz/acrobits/softphone/app/WebCallbackActivity$2;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/app/WebCallbackActivity$2;-><init>(Lcz/acrobits/softphone/app/WebCallbackActivity;)V

    iput-object v1, p0, Lcz/acrobits/softphone/app/WebCallbackActivity;->mListener:Landroid/telephony/PhoneStateListener;

    if-eqz v0, :cond_0

    const/16 v2, 0x20

    .line 159
    invoke-virtual {v0, v1, v2}, Landroid/telephony/TelephonyManager;->listen(Landroid/telephony/PhoneStateListener;I)V

    :cond_0
    return-void
.end method

.method public static shouldStart()Z
    .locals 1

    .line 93
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->webCallbackAutoAnswer:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/softphone/app/WebCallbackActivity;->hasPermission()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private unRegisterListener()V
    .locals 2

    .line 126
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/softphone/app/WebCallbackActivity$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/app/WebCallbackActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/app/WebCallbackActivity;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method private unRegisterListenerAndFinish()V
    .locals 2

    .line 107
    iget-object v0, p0, Lcz/acrobits/softphone/app/WebCallbackActivity;->mDialog:Landroidx/appcompat/app/AlertDialog;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 109
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->dismiss()V

    .line 110
    iput-object v1, p0, Lcz/acrobits/softphone/app/WebCallbackActivity;->mDialog:Landroidx/appcompat/app/AlertDialog;

    .line 112
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/app/WebCallbackActivity;->mTimer:Landroid/os/CountDownTimer;

    if-eqz v0, :cond_1

    .line 114
    invoke-virtual {v0}, Landroid/os/CountDownTimer;->cancel()V

    .line 115
    iput-object v1, p0, Lcz/acrobits/softphone/app/WebCallbackActivity;->mTimer:Landroid/os/CountDownTimer;

    .line 117
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/softphone/app/WebCallbackActivity;->unRegisterListener()V

    .line 118
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/WebCallbackActivity;->isFinishing()Z

    move-result v0

    if-nez v0, :cond_2

    .line 119
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/WebCallbackActivity;->finish()V

    :cond_2
    return-void
.end method


# virtual methods
.method public synthetic lambda$onCreate$0$cz-acrobits-softphone-app-WebCallbackActivity(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 49
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    .line 50
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/WebCallbackActivity;->finish()V

    return-void
.end method

.method public synthetic lambda$onCreate$1$cz-acrobits-softphone-app-WebCallbackActivity(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 55
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    .line 56
    invoke-direct {p0}, Lcz/acrobits/softphone/app/WebCallbackActivity;->unRegisterListenerAndFinish()V

    return-void
.end method

.method public synthetic lambda$unRegisterListener$2$cz-acrobits-softphone-app-WebCallbackActivity()V
    .locals 3

    .line 128
    iget-object v0, p0, Lcz/acrobits/softphone/app/WebCallbackActivity;->mListener:Landroid/telephony/PhoneStateListener;

    if-eqz v0, :cond_1

    const-string v0, "phone"

    .line 130
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/WebCallbackActivity;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/telephony/TelephonyManager;

    if-eqz v0, :cond_0

    .line 132
    iget-object v1, p0, Lcz/acrobits/softphone/app/WebCallbackActivity;->mListener:Landroid/telephony/PhoneStateListener;

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/telephony/TelephonyManager;->listen(Landroid/telephony/PhoneStateListener;I)V

    :cond_0
    const/4 v0, 0x0

    .line 133
    iput-object v0, p0, Lcz/acrobits/softphone/app/WebCallbackActivity;->mListener:Landroid/telephony/PhoneStateListener;

    :cond_1
    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 7

    .line 34
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onCreate(Landroid/os/Bundle;)V

    .line 35
    invoke-static {}, Lcz/acrobits/softphone/app/WebCallbackActivity;->hasPermission()Z

    move-result p1

    if-nez p1, :cond_0

    .line 37
    sget-object p1, Lcz/acrobits/softphone/app/WebCallbackActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Missing permission to answer call"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    .line 38
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/WebCallbackActivity;->finish()V

    return-void

    .line 42
    :cond_0
    sget p1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v0, 0x1a

    if-lt p1, v0, :cond_1

    .line 43
    invoke-direct {p0}, Lcz/acrobits/softphone/app/WebCallbackActivity;->registerListener()V

    .line 45
    :cond_1
    new-instance p1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {p1, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 46
    sget v0, Lcz/acrobits/gui/softphone/R$string;->web_callback:I

    invoke-virtual {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    const v0, 0x104000a

    .line 47
    new-instance v1, Lcz/acrobits/softphone/app/WebCallbackActivity$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/app/WebCallbackActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/app/WebCallbackActivity;)V

    invoke-virtual {p1, v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 53
    sget v0, Lcz/acrobits/gui/softphone/R$string;->web_callback_waiting_cancel:I

    new-instance v1, Lcz/acrobits/softphone/app/WebCallbackActivity$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/app/WebCallbackActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/app/WebCallbackActivity;)V

    invoke-virtual {p1, v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 58
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->web_callback_waiting:I

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    const-string v4, "30"

    aput-object v4, v2, v3

    invoke-virtual {v0, v1, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 60
    new-instance v0, Lcz/acrobits/softphone/app/WebCallbackActivity$1;

    const-wide/16 v3, 0x7530

    const-wide/16 v5, 0x3e8

    move-object v1, v0

    move-object v2, p0

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/app/WebCallbackActivity$1;-><init>(Lcz/acrobits/softphone/app/WebCallbackActivity;JJ)V

    iput-object v0, p0, Lcz/acrobits/softphone/app/WebCallbackActivity;->mTimer:Landroid/os/CountDownTimer;

    .line 83
    invoke-virtual {v0}, Landroid/os/CountDownTimer;->start()Landroid/os/CountDownTimer;

    .line 84
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/app/WebCallbackActivity;->mDialog:Landroidx/appcompat/app/AlertDialog;

    .line 85
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 86
    iget-object p1, p0, Lcz/acrobits/softphone/app/WebCallbackActivity;->mDialog:Landroidx/appcompat/app/AlertDialog;

    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method
