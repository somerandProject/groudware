.class public Lcz/acrobits/softphone/call/RateCallQualityActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "RateCallQualityActivity.java"


# static fields
.field public static final EXTRA_CALL_ID:Ljava/lang/String; = "call_id"

.field private static final MENU_RATE_DONE:I = 0x1


# instance fields
.field private mProgressDialog:Landroid/app/ProgressDialog;

.field private mRateText:Landroid/widget/EditText;

.field private mRatingBar:Landroid/widget/RatingBar;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 21
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    return-void
.end method


# virtual methods
.method public synthetic lambda$onOptionsItemSelected$0$cz-acrobits-softphone-call-RateCallQualityActivity(Ljava/lang/String;Ljava/lang/String;)V
    .locals 0

    .line 89
    iget-object p1, p0, Lcz/acrobits/softphone/call/RateCallQualityActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {p1}, Landroid/app/ProgressDialog;->dismiss()V

    .line 90
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/RateCallQualityActivity;->finish()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 2

    .line 35
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 36
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/RateCallQualityActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->call_survey:I

    invoke-static {v0}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v0

    const-string v1, "LABEL"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 37
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->rate_call_quality:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/RateCallQualityActivity;->setContentView(I)V

    .line 38
    sget p1, Lcz/acrobits/gui/softphone/R$id;->call_rating_bar:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/RateCallQualityActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/RatingBar;

    iput-object p1, p0, Lcz/acrobits/softphone/call/RateCallQualityActivity;->mRatingBar:Landroid/widget/RatingBar;

    .line 39
    sget p1, Lcz/acrobits/gui/softphone/R$id;->call_rating_text_msg:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/RateCallQualityActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/EditText;

    iput-object p1, p0, Lcz/acrobits/softphone/call/RateCallQualityActivity;->mRateText:Landroid/widget/EditText;

    .line 41
    new-instance p1, Landroid/app/ProgressDialog;

    invoke-direct {p1, p0}, Landroid/app/ProgressDialog;-><init>(Landroid/content/Context;)V

    iput-object p1, p0, Lcz/acrobits/softphone/call/RateCallQualityActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    const/4 v0, 0x0

    .line 42
    invoke-virtual {p1, v0}, Landroid/app/ProgressDialog;->setCancelable(Z)V

    .line 43
    iget-object p1, p0, Lcz/acrobits/softphone/call/RateCallQualityActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    sget v0, Lcz/acrobits/gui/softphone/R$string;->please_wait:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/RateCallQualityActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/app/ProgressDialog;->setMessage(Ljava/lang/CharSequence;)V

    .line 44
    iget-object p1, p0, Lcz/acrobits/softphone/call/RateCallQualityActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Landroid/app/ProgressDialog;->setIndeterminate(Z)V

    return-void
.end method

.method public onCreateOptionsMenu(Landroid/view/Menu;)Z
    .locals 4

    .line 62
    sget v0, Lcz/acrobits/gui/softphone/R$string;->done:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/RateCallQualityActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    const/high16 v1, 0x30000

    const/4 v2, 0x1

    const/4 v3, 0x0

    invoke-interface {p1, v1, v2, v3, v0}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    move-result-object v0

    invoke-interface {v0, v3}, Landroid/view/MenuItem;->setShowAsAction(I)V

    .line 63
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v0, p1, v3}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    .line 64
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreateOptionsMenu(Landroid/view/Menu;)Z

    move-result p1

    return p1
.end method

.method protected onDestroy()V
    .locals 1

    .line 52
    invoke-super {p0}, Lcz/acrobits/forms/activity/Activity;->onDestroy()V

    .line 53
    iget-object v0, p0, Lcz/acrobits/softphone/call/RateCallQualityActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->isShowing()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 54
    iget-object v0, p0, Lcz/acrobits/softphone/call/RateCallQualityActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->dismiss()V

    :cond_0
    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 4

    .line 73
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const/4 v1, 0x1

    const v2, 0x102002c

    if-ne v0, v2, :cond_0

    .line 75
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/RateCallQualityActivity;->finish()V

    goto :goto_0

    :cond_0
    if-ne v0, v1, :cond_2

    .line 78
    iget-object p1, p0, Lcz/acrobits/softphone/call/RateCallQualityActivity;->mRatingBar:Landroid/widget/RatingBar;

    invoke-virtual {p1}, Landroid/widget/RatingBar;->getRating()F

    move-result p1

    float-to-int p1, p1

    if-lez p1, :cond_1

    .line 81
    iget-object v0, p0, Lcz/acrobits/softphone/call/RateCallQualityActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->show()V

    .line 82
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    .line 83
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/RateCallQualityActivity;->getIntent()Landroid/content/Intent;

    move-result-object v2

    const-string v3, "call_id"

    invoke-virtual {v2, v3}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    const-string v3, "callId"

    invoke-virtual {v0, v3, v2}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 84
    invoke-static {p1}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object p1

    const-string v2, "stars"

    invoke-virtual {v0, v2, p1}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 85
    iget-object p1, p0, Lcz/acrobits/softphone/call/RateCallQualityActivity;->mRateText:Landroid/widget/EditText;

    invoke-virtual {p1}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p1

    const-string v2, "customMessage"

    invoke-virtual {v0, v2, p1}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 86
    new-instance p1, Lcz/acrobits/softphone/call/RateCallQuality;

    invoke-direct {p1}, Lcz/acrobits/softphone/call/RateCallQuality;-><init>()V

    .line 87
    new-instance v2, Lcz/acrobits/softphone/call/RateCallQualityActivity$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/call/RateCallQualityActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/RateCallQualityActivity;)V

    invoke-virtual {p1, v0, v2}, Lcz/acrobits/softphone/call/RateCallQuality;->postRateSurvey(Ljava/util/HashMap;Lcz/acrobits/softphone/call/RateCallQuality$RateSurveyCallback;)Z

    goto :goto_0

    .line 94
    :cond_1
    sget p1, Lcz/acrobits/gui/softphone/R$string;->rate_call_first:I

    invoke-static {p0, p1, v1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object p1

    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    :goto_0
    return v1

    .line 97
    :cond_2
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method
