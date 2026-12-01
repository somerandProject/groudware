.class public Lcz/acrobits/softphone/call/RateAppActivity;
.super Lcz/acrobits/app/Activity;
.source "RateAppActivity.java"


# instance fields
.field private mDialog:Landroidx/appcompat/app/AlertDialog;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 18
    invoke-direct {p0}, Lcz/acrobits/app/Activity;-><init>()V

    return-void
.end method

.method private finishDialog()V
    .locals 1

    .line 84
    iget-object v0, p0, Lcz/acrobits/softphone/call/RateAppActivity;->mDialog:Landroidx/appcompat/app/AlertDialog;

    if-eqz v0, :cond_0

    .line 85
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->dismiss()V

    .line 86
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/RateAppActivity;->finish()V

    return-void
.end method

.method private rateIntentForUrl(Ljava/lang/String;)Landroid/content/Intent;
    .locals 3

    .line 73
    new-instance v0, Landroid/content/Intent;

    const/4 v1, 0x2

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/RateAppActivity;->getPackageName()Ljava/lang/String;

    move-result-object p1

    const/4 v2, 0x1

    aput-object p1, v1, v2

    const-string p1, "%s?id=%s"

    invoke-static {p1, v1}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    const-string v1, "android.intent.action.VIEW"

    invoke-direct {v0, v1, p1}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    const/high16 p1, 0x48080000    # 139264.0f

    .line 76
    invoke-virtual {v0, p1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    return-object v0
.end method


# virtual methods
.method public synthetic lambda$onCreate$0$cz-acrobits-softphone-call-RateAppActivity(Landroid/content/DialogInterface;I)V
    .locals 2

    .line 35
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->lastRateAppQuery:Lcz/acrobits/libsoftphone/Preferences$Key;

    const-wide/16 v0, -0x2

    invoke-static {v0, v1}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    .line 37
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/RateAppActivity;->rateApp()V

    .line 38
    invoke-direct {p0}, Lcz/acrobits/softphone/call/RateAppActivity;->finishDialog()V

    return-void
.end method

.method public synthetic lambda$onCreate$1$cz-acrobits-softphone-call-RateAppActivity(Landroid/content/DialogInterface;I)V
    .locals 2

    .line 42
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->lastRateAppQuery:Lcz/acrobits/libsoftphone/Preferences$Key;

    const-wide/16 v0, -0x1

    invoke-static {v0, v1}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    .line 43
    invoke-direct {p0}, Lcz/acrobits/softphone/call/RateAppActivity;->finishDialog()V

    return-void
.end method

.method public synthetic lambda$onCreate$2$cz-acrobits-softphone-call-RateAppActivity(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 45
    invoke-direct {p0}, Lcz/acrobits/softphone/call/RateAppActivity;->finishDialog()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 4

    .line 27
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 28
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->rate_app_title:I

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    .line 29
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v2

    const/4 v3, 0x0

    aput-object v2, v1, v3

    .line 28
    invoke-virtual {p1, v0, v1}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    .line 30
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v0, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 31
    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    .line 32
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->rate_message:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->rate_now:I

    new-instance v1, Lcz/acrobits/softphone/call/RateAppActivity$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/call/RateAppActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/RateAppActivity;)V

    .line 33
    invoke-virtual {p1, v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->rate_no_thanks:I

    new-instance v1, Lcz/acrobits/softphone/call/RateAppActivity$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/call/RateAppActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/call/RateAppActivity;)V

    .line 40
    invoke-virtual {p1, v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->later:I

    new-instance v1, Lcz/acrobits/softphone/call/RateAppActivity$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/call/RateAppActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/call/RateAppActivity;)V

    .line 45
    invoke-virtual {p1, v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setNeutralButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    .line 46
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/call/RateAppActivity;->mDialog:Landroidx/appcompat/app/AlertDialog;

    .line 47
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 49
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->lastRateAppQuery:Lcz/acrobits/libsoftphone/Preferences$Key;

    sget-object v0, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    invoke-virtual {v0}, Lcz/acrobits/util/DateTimeFormatter;->getCurrentTime()Ljava/util/Date;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/Date;->getTime()J

    move-result-wide v0

    invoke-static {v0, v1}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    .line 50
    iget-object p1, p0, Lcz/acrobits/softphone/call/RateAppActivity;->mDialog:Landroidx/appcompat/app/AlertDialog;

    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method protected onPause()V
    .locals 0

    .line 94
    invoke-direct {p0}, Lcz/acrobits/softphone/call/RateAppActivity;->finishDialog()V

    .line 95
    invoke-super {p0}, Lcz/acrobits/app/Activity;->onPause()V

    return-void
.end method

.method public rateApp()V
    .locals 1

    :try_start_0
    const-string v0, "market://details"

    .line 59
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/RateAppActivity;->rateIntentForUrl(Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v0

    .line 60
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/RateAppActivity;->startActivity(Landroid/content/Intent;)V
    :try_end_0
    .catch Landroid/content/ActivityNotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    const-string v0, "https://play.google.com/store/apps/details"

    .line 64
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/RateAppActivity;->rateIntentForUrl(Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v0

    .line 65
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/RateAppActivity;->startActivity(Landroid/content/Intent;)V

    :goto_0
    return-void
.end method
