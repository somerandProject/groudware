.class public Lcz/acrobits/softphone/contact/GoogleContactSourceAppInterface_Android;
.super Ljava/lang/Object;
.source "GoogleContactSourceAppInterface_Android.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method static synthetic lambda$onOAuthAccessTokenExpired$1(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 36
    invoke-interface {p0}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method


# virtual methods
.method public synthetic lambda$onOAuthAccessTokenExpired$0$cz-acrobits-softphone-contact-GoogleContactSourceAppInterface_Android(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 33
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/GoogleContactSourceAppInterface_Android;->requestReauthorizeAccessToken()V

    .line 34
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method public onNoGoogleSubscription()V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 49
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->no_google_subscription_text:I

    const/4 v2, 0x1

    invoke-static {v0, v1, v2}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object v0

    invoke-virtual {v0}, Landroid/widget/Toast;->show()V

    return-void
.end method

.method public onOAuthAccessTokenExpired()V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 25
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 26
    instance-of v1, v0, Landroid/app/Activity;

    if-eqz v1, :cond_0

    .line 28
    new-instance v1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v0, Lcz/acrobits/gui/softphone/R$string;->confirmation:I

    .line 29
    invoke-virtual {v1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->google_token_expired:I

    .line 30
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->re_authorize:I

    new-instance v2, Lcz/acrobits/softphone/contact/GoogleContactSourceAppInterface_Android$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/contact/GoogleContactSourceAppInterface_Android$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/contact/GoogleContactSourceAppInterface_Android;)V

    .line 31
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    const/high16 v1, 0x1040000

    sget-object v2, Lcz/acrobits/softphone/contact/GoogleContactSourceAppInterface_Android$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/softphone/contact/GoogleContactSourceAppInterface_Android$$ExternalSyntheticLambda1;

    .line 36
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 37
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 38
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 39
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    :cond_0
    return-void
.end method

.method public openUrl(Ljava/lang/String;Z)V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 58
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 59
    new-instance v1, Landroid/content/Intent;

    const-class v2, Lcz/acrobits/softphone/contact/auth/GoogleAuthActivity;

    invoke-direct {v1, v0, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 v2, 0x10000000

    invoke-virtual {v1, v2}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object v1

    const-string v2, "extra_url_to_load"

    .line 60
    invoke-virtual {v1, v2, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    const-string p1, "extra_show_alert"

    .line 61
    invoke-virtual {v1, p1, p2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    .line 62
    invoke-virtual {v0, v1}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public native requestReauthorizeAccessToken()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
