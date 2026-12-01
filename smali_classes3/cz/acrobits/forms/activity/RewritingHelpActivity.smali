.class public Lcz/acrobits/forms/activity/RewritingHelpActivity;
.super Lcz/acrobits/forms/activity/RewritingBase;
.source "RewritingHelpActivity.java"


# static fields
.field public static final INTENT_EXTRA_HELP_TEXT:Ljava/lang/String; = "INTENT_EXTRA_HELP_TEXT"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 11
    invoke-direct {p0}, Lcz/acrobits/forms/activity/RewritingBase;-><init>()V

    return-void
.end method


# virtual methods
.method protected createContent()Landroid/view/View;
    .locals 3

    .line 22
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    sget v1, Lcz/acrobits/gui/R$attr;->settingsTitleTextStyle:I

    invoke-virtual {v0, p0, v1}, Lcz/acrobits/util/ViewUtil$Api23;->createTextView(Landroid/content/Context;I)Landroid/widget/TextView;

    move-result-object v0

    .line 23
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RewritingHelpActivity;->getIntent()Landroid/content/Intent;

    move-result-object v1

    const-string v2, "INTENT_EXTRA_HELP_TEXT"

    invoke-virtual {v1, v2}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Landroid/text/Html;->fromHtml(Ljava/lang/String;)Landroid/text/Spanned;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-object v0
.end method
