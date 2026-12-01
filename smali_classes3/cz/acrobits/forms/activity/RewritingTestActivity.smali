.class public Lcz/acrobits/forms/activity/RewritingTestActivity;
.super Lcz/acrobits/forms/activity/RewritingBase;
.source "RewritingTestActivity.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mAccountTitle:Ljava/lang/String;

.field private mRewritingXml:Lcz/acrobits/ali/Xml;

.field private mType:I

.field private viewOverrideAccount:Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;

.field private viewResult:Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;


# direct methods
.method public static synthetic $r8$lambda$bMsHaqBEL87H8tywMxhQfWSWf2I(Lcz/acrobits/forms/activity/RewritingTestActivity;Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/RewritingTestActivity;->updateDialNumber(Ljava/lang/String;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 33
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/forms/activity/RewritingTestActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/forms/activity/RewritingTestActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 29
    invoke-direct {p0}, Lcz/acrobits/forms/activity/RewritingBase;-><init>()V

    return-void
.end method

.method static synthetic lambda$onCreate$0(Lcz/acrobits/util/AccountExt$AccountInfo;)Z
    .locals 0

    .line 60
    invoke-virtual {p0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getAccountState()Lcz/acrobits/util/AccountExt$AccountState;

    move-result-object p0

    invoke-virtual {p0}, Lcz/acrobits/util/AccountExt$AccountState;->isEnabled()Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$onCreate$1(Lcz/acrobits/util/AccountExt$AccountInfo;)Lj$/util/Optional;
    .locals 1

    const-string v0, "title"

    .line 61
    invoke-virtual {p0, v0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getStringProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method private updateDialNumber(Ljava/lang/String;)V
    .locals 4

    .line 107
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_2

    .line 109
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingTestActivity;->mRewritingXml:Lcz/acrobits/ali/Xml;

    iget v2, p0, Lcz/acrobits/forms/activity/RewritingTestActivity;->mType:I

    const/4 v3, 0x2

    if-ne v2, v3, :cond_0

    const/4 v2, 0x1

    goto :goto_0

    :cond_0
    move v2, v1

    .line 110
    :goto_0
    invoke-static {p1, v0, v2}, Lcz/acrobits/libsoftphone/Instance$Contacts$NumberRewriting;->rewrite(Ljava/lang/String;Lcz/acrobits/ali/Xml;Z)Lcz/acrobits/libsoftphone/Instance$Contacts$NumberRewriting$Result;

    move-result-object p1

    .line 112
    iget-object v0, p1, Lcz/acrobits/libsoftphone/Instance$Contacts$NumberRewriting$Result;->number:Ljava/lang/String;

    .line 113
    iget v2, p0, Lcz/acrobits/forms/activity/RewritingTestActivity;->mType:I

    if-ne v2, v3, :cond_1

    iget-object v2, p0, Lcz/acrobits/forms/activity/RewritingTestActivity;->mAccountTitle:Ljava/lang/String;

    invoke-static {v2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-nez v2, :cond_1

    iget-boolean p1, p1, Lcz/acrobits/libsoftphone/Instance$Contacts$NumberRewriting$Result;->overrideDialOutAccount:Z

    if-eqz p1, :cond_1

    .line 116
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingTestActivity;->viewOverrideAccount:Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;

    invoke-virtual {p1, v1}, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->setVisibility(I)V

    .line 117
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingTestActivity;->viewOverrideAccount:Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;

    iget-object v2, p0, Lcz/acrobits/forms/activity/RewritingTestActivity;->mAccountTitle:Ljava/lang/String;

    invoke-virtual {p1, v2}, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->setText(Ljava/lang/String;)V

    goto :goto_1

    .line 120
    :cond_1
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingTestActivity;->viewOverrideAccount:Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;

    const/16 v2, 0x8

    invoke-virtual {p1, v2}, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->setVisibility(I)V

    goto :goto_1

    :cond_2
    const-string v0, ""

    .line 122
    :goto_1
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingTestActivity;->viewResult:Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;

    invoke-virtual {p1, v0}, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->setText(Ljava/lang/String;)V

    .line 123
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingTestActivity;->viewResult:Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;

    invoke-virtual {p1, v1}, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->setVisibility(I)V

    return-void
.end method


# virtual methods
.method protected createContent()Landroid/view/View;
    .locals 9

    .line 72
    new-instance v0, Landroid/widget/LinearLayout;

    invoke-direct {v0, p0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 v1, 0x1

    .line 73
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 75
    new-instance v8, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;

    sget v5, Lcz/acrobits/gui/R$string;->entered_number:I

    sget v6, Lcz/acrobits/gui/R$string;->number_rewriting_test_number_hint:I

    sget v7, Lcz/acrobits/gui/R$string;->number_rewriting_test_hint:I

    move-object v2, v8

    move-object v3, p0

    move-object v4, p0

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;-><init>(Lcz/acrobits/forms/activity/RewritingTestActivity;Landroid/content/Context;III)V

    .line 79
    invoke-virtual {v8, v1}, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->setEditEnable(Z)V

    .line 80
    new-instance v1, Lcz/acrobits/forms/activity/RewritingTestActivity$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/activity/RewritingTestActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/RewritingTestActivity;)V

    invoke-virtual {v8, v1}, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->addTextChangedListener(Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;)V

    .line 82
    invoke-virtual {v0, v8}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 84
    new-instance v1, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;

    sget v5, Lcz/acrobits/gui/R$string;->dialed_number:I

    sget v6, Lcz/acrobits/gui/R$string;->number_rewriting_test_dial_hint:I

    sget v7, Lcz/acrobits/gui/R$string;->number_rewriting_test_result_hint:I

    move-object v2, v1

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;-><init>(Lcz/acrobits/forms/activity/RewritingTestActivity;Landroid/content/Context;III)V

    iput-object v1, p0, Lcz/acrobits/forms/activity/RewritingTestActivity;->viewResult:Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;

    const/4 v2, 0x0

    .line 88
    invoke-virtual {v1, v2}, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->setEditEnable(Z)V

    .line 89
    iget-object v1, p0, Lcz/acrobits/forms/activity/RewritingTestActivity;->viewResult:Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;

    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 91
    new-instance v1, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;

    sget v6, Lcz/acrobits/gui/R$string;->using_account:I

    sget v7, Lcz/acrobits/gui/R$string;->number_rewriting_overriding_your_selected_dial_out_account:I

    sget v8, Lcz/acrobits/gui/R$string;->number_rewriting_test_dial_hint:I

    move-object v3, v1

    move-object v5, p0

    invoke-direct/range {v3 .. v8}, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;-><init>(Lcz/acrobits/forms/activity/RewritingTestActivity;Landroid/content/Context;III)V

    iput-object v1, p0, Lcz/acrobits/forms/activity/RewritingTestActivity;->viewOverrideAccount:Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;

    .line 96
    invoke-virtual {v1, v2}, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->setEditEnable(Z)V

    .line 97
    iget-object v1, p0, Lcz/acrobits/forms/activity/RewritingTestActivity;->viewOverrideAccount:Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;

    iget-object v3, p0, Lcz/acrobits/forms/activity/RewritingTestActivity;->mAccountTitle:Ljava/lang/String;

    if-eqz v3, :cond_0

    goto :goto_0

    :cond_0
    const/16 v2, 0x8

    :goto_0
    invoke-virtual {v1, v2}, Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;->setVisibility(I)V

    .line 98
    iget-object v1, p0, Lcz/acrobits/forms/activity/RewritingTestActivity;->viewOverrideAccount:Lcz/acrobits/forms/activity/RewritingTestActivity$ViewTestLayout;

    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    return-object v0
.end method

.method public synthetic lambda$onCreate$2$cz-acrobits-forms-activity-RewritingTestActivity(Ljava/lang/String;)V
    .locals 0

    .line 62
    iput-object p1, p0, Lcz/acrobits/forms/activity/RewritingTestActivity;->mAccountTitle:Ljava/lang/String;

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 6

    .line 45
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RewritingTestActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "INTENT_EXTRA_REWRITING_TYPE"

    const/4 v2, -0x1

    invoke-virtual {v0, v1, v2}, Landroid/content/Intent;->getIntExtra(Ljava/lang/String;I)I

    move-result v0

    iput v0, p0, Lcz/acrobits/forms/activity/RewritingTestActivity;->mType:I

    .line 46
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RewritingTestActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "INTENT_EXTRA_REWRITING_DATA"

    invoke-virtual {v0, v1}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 47
    invoke-static {v0}, Lcz/acrobits/ali/Xml;->parse(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/forms/activity/RewritingTestActivity;->mRewritingXml:Lcz/acrobits/ali/Xml;

    .line 48
    iget v3, p0, Lcz/acrobits/forms/activity/RewritingTestActivity;->mType:I

    const/4 v4, 0x1

    const/4 v5, 0x2

    if-eq v3, v2, :cond_2

    if-eq v3, v4, :cond_2

    if-nez v1, :cond_0

    goto :goto_0

    :cond_0
    if-ne v3, v5, :cond_1

    .line 57
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RewritingTestActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "ACCOUNT_ID"

    invoke-virtual {v0, v1}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 59
    invoke-static {v0}, Lcz/acrobits/util/AccountExt;->findAccount(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object v0

    sget-object v1, Lcz/acrobits/forms/activity/RewritingTestActivity$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/forms/activity/RewritingTestActivity$$ExternalSyntheticLambda3;

    .line 60
    invoke-virtual {v0, v1}, Lj$/util/Optional;->filter(Lj$/util/function/Predicate;)Lj$/util/Optional;

    move-result-object v0

    sget-object v1, Lcz/acrobits/forms/activity/RewritingTestActivity$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/forms/activity/RewritingTestActivity$$ExternalSyntheticLambda2;

    .line 61
    invoke-virtual {v0, v1}, Lj$/util/Optional;->flatMap(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/activity/RewritingTestActivity$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/activity/RewritingTestActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/activity/RewritingTestActivity;)V

    .line 62
    invoke-virtual {v0, v1}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    .line 64
    :cond_1
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/RewritingBase;->onCreate(Landroid/os/Bundle;)V

    return-void

    .line 50
    :cond_2
    :goto_0
    sget-object p1, Lcz/acrobits/forms/activity/RewritingTestActivity;->LOG:Lcz/acrobits/ali/Log;

    new-array v1, v5, [Ljava/lang/Object;

    const/4 v2, 0x0

    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    aput-object v3, v1, v2

    aput-object v0, v1, v4

    const-string v0, "Wrong intent extras, type %d, xml %s."

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 51
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RewritingTestActivity;->finish()V

    return-void
.end method
