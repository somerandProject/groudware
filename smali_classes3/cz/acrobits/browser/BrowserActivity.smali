.class public Lcz/acrobits/browser/BrowserActivity;
.super Lcz/acrobits/app/Activity;
.source "BrowserActivity.java"


# static fields
.field private static final INTENT_EXTRA_ACTION_INTENT:Ljava/lang/String; = "intent_extra_action_intent"

.field private static final INTENT_EXTRA_ACTION_TEXT:Ljava/lang/String; = "intent_extra_action_test"

.field private static final INTENT_EXTRA_URI:Ljava/lang/String; = "intent_extra_uri"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 22
    invoke-direct {p0}, Lcz/acrobits/app/Activity;-><init>()V

    return-void
.end method

.method private getActionIntentFromIntent(Landroid/content/Intent;)Landroid/app/PendingIntent;
    .locals 1

    const-string v0, "intent_extra_action_intent"

    .line 116
    invoke-virtual {p1, v0}, Landroid/content/Intent;->getParcelableExtra(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object p1

    check-cast p1, Landroid/app/PendingIntent;

    return-object p1
.end method

.method private getActionTextFromIntent(Landroid/content/Intent;)Ljava/lang/String;
    .locals 1

    const-string v0, "intent_extra_action_test"

    .line 109
    invoke-virtual {p1, v0}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public static getIntent(Landroid/content/Context;Landroid/net/Uri;Ljava/lang/String;Landroid/app/PendingIntent;)Landroid/content/Intent;
    .locals 2

    const-string v0, "uri is null"

    .line 123
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "actionText is null"

    .line 124
    invoke-static {p2, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 126
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/browser/BrowserActivity;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 127
    invoke-virtual {p1}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object p0

    const-string p1, "intent_extra_uri"

    invoke-virtual {v0, p1, p0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p0

    const-string p1, "intent_extra_action_test"

    .line 128
    invoke-virtual {p0, p1, p2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p0

    const-string p1, "intent_extra_action_intent"

    .line 129
    invoke-virtual {p0, p1, p3}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Parcelable;)Landroid/content/Intent;

    move-result-object p0

    return-object p0
.end method

.method private getUriFromIntent(Landroid/content/Intent;)Landroid/net/Uri;
    .locals 1

    const-string v0, "intent_extra_uri"

    .line 99
    invoke-virtual {p1, v0}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    .line 100
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 102
    :cond_0
    invoke-static {p1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    return-object p1
.end method


# virtual methods
.method public synthetic lambda$onCreate$0$cz-acrobits-browser-BrowserActivity(Landroid/app/PendingIntent;Landroid/view/View;)V
    .locals 0

    if-eqz p1, :cond_0

    .line 80
    :try_start_0
    invoke-virtual {p1}, Landroid/app/PendingIntent;->send()V
    :try_end_0
    .catch Landroid/app/PendingIntent$CanceledException; {:try_start_0 .. :try_end_0} :catch_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto :goto_0

    :catchall_0
    move-exception p1

    .line 87
    invoke-virtual {p0}, Lcz/acrobits/browser/BrowserActivity;->finish()V

    .line 88
    throw p1

    .line 87
    :catch_0
    :cond_0
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/browser/BrowserActivity;->finish()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 7

    .line 34
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 36
    invoke-virtual {p0}, Lcz/acrobits/browser/BrowserActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    .line 37
    invoke-direct {p0, p1}, Lcz/acrobits/browser/BrowserActivity;->getUriFromIntent(Landroid/content/Intent;)Landroid/net/Uri;

    move-result-object v0

    .line 38
    invoke-direct {p0, p1}, Lcz/acrobits/browser/BrowserActivity;->getActionTextFromIntent(Landroid/content/Intent;)Ljava/lang/String;

    move-result-object v1

    .line 39
    invoke-direct {p0, p1}, Lcz/acrobits/browser/BrowserActivity;->getActionIntentFromIntent(Landroid/content/Intent;)Landroid/app/PendingIntent;

    move-result-object p1

    if-eqz v0, :cond_1

    .line 41
    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-eqz v2, :cond_0

    goto :goto_0

    .line 47
    :cond_0
    sget v2, Lcz/acrobits/gui/R$layout;->browser_activity_layout:I

    invoke-virtual {p0, v2}, Lcz/acrobits/browser/BrowserActivity;->setContentView(I)V

    .line 49
    sget v2, Lcz/acrobits/gui/R$id;->web_view:I

    invoke-virtual {p0, v2}, Lcz/acrobits/browser/BrowserActivity;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Lcz/acrobits/widget/AcrobitsWebView;

    .line 50
    sget v3, Lcz/acrobits/gui/R$id;->web_view_action:I

    invoke-virtual {p0, v3}, Lcz/acrobits/browser/BrowserActivity;->findViewById(I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Landroid/widget/Button;

    .line 51
    sget v4, Lcz/acrobits/gui/R$id;->web_view_progress_bar:I

    invoke-virtual {p0, v4}, Lcz/acrobits/browser/BrowserActivity;->findViewById(I)Landroid/view/View;

    move-result-object v4

    check-cast v4, Landroid/widget/ProgressBar;

    .line 53
    new-instance v5, Lcz/acrobits/browser/BrowserClient;

    invoke-direct {v5, p0}, Lcz/acrobits/browser/BrowserClient;-><init>(Landroid/content/Context;)V

    .line 54
    new-instance v6, Lcz/acrobits/browser/BrowserActivity$1;

    invoke-direct {v6, p0, v4}, Lcz/acrobits/browser/BrowserActivity$1;-><init>(Lcz/acrobits/browser/BrowserActivity;Landroid/widget/ProgressBar;)V

    invoke-virtual {v5, v6}, Lcz/acrobits/browser/BrowserClient;->setOnPageChangeListener(Lcz/acrobits/browser/BrowserClient$OnPageChangeListener;)V

    .line 73
    invoke-virtual {v2, v5}, Lcz/acrobits/widget/AcrobitsWebView;->setWebViewClient(Landroid/webkit/WebViewClient;)V

    .line 75
    invoke-virtual {v3, v1}, Landroid/widget/Button;->setText(Ljava/lang/CharSequence;)V

    .line 76
    new-instance v1, Lcz/acrobits/browser/BrowserActivity$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/browser/BrowserActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/browser/BrowserActivity;Landroid/app/PendingIntent;)V

    invoke-virtual {v3, v1}, Landroid/widget/Button;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 91
    invoke-virtual {v0}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v2, p1}, Lcz/acrobits/widget/AcrobitsWebView;->loadUrl(Ljava/lang/String;)V

    return-void

    .line 43
    :cond_1
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/browser/BrowserActivity;->finish()V

    return-void
.end method
