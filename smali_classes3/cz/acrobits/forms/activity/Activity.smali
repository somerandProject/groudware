.class public Lcz/acrobits/forms/activity/Activity;
.super Lcz/acrobits/app/Activity;
.source "Activity.java"


# static fields
.field public static final EXTRA_LABEL:Ljava/lang/String; = "LABEL"

.field public static final INTENT_EXTRA_REWRITING_DATA:Ljava/lang/String; = "INTENT_EXTRA_REWRITING_DATA"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 11
    invoke-direct {p0}, Lcz/acrobits/app/Activity;-><init>()V

    return-void
.end method


# virtual methods
.method public setContentView(Landroid/view/View;)V
    .locals 3

    .line 27
    sget v0, Lcz/acrobits/gui/R$id;->toolbar:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroidx/appcompat/widget/Toolbar;

    if-eqz v0, :cond_3

    .line 30
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/Activity;->getIntent()Landroid/content/Intent;

    move-result-object v1

    const-string v2, "LABEL"

    invoke-virtual {v1, v2}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    .line 31
    invoke-static {v1}, Lcz/acrobits/ali/Json;->parse(Ljava/lang/String;)Lcz/acrobits/ali/Json;

    move-result-object v2

    if-eqz v2, :cond_1

    .line 34
    invoke-virtual {v2}, Lcz/acrobits/ali/Json;->isInt()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-virtual {v2}, Lcz/acrobits/ali/Json;->asInt()Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    invoke-virtual {p0, v1}, Lcz/acrobits/forms/activity/Activity;->getString(I)Ljava/lang/String;

    move-result-object v1

    goto :goto_0

    :cond_0
    invoke-static {v2}, Lcz/acrobits/theme/Theme;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v1

    goto :goto_0

    .line 36
    :cond_1
    invoke-static {v1}, Lcz/acrobits/theme/Theme;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    :goto_0
    if-eqz v1, :cond_2

    .line 38
    invoke-virtual {v0, v1}, Landroidx/appcompat/widget/Toolbar;->setTitle(Ljava/lang/CharSequence;)V

    .line 40
    :cond_2
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/Activity;->setSupportActionBar(Landroidx/appcompat/widget/Toolbar;)V

    .line 41
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/Activity;->getSupportActionBar()Landroidx/appcompat/app/ActionBar;

    move-result-object v0

    const/4 v1, 0x1

    invoke-virtual {v0, v1}, Landroidx/appcompat/app/ActionBar;->setDisplayHomeAsUpEnabled(Z)V

    .line 44
    :cond_3
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->setContentView(Landroid/view/View;)V

    return-void
.end method
