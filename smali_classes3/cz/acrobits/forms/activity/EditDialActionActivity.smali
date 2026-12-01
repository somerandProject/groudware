.class public Lcz/acrobits/forms/activity/EditDialActionActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "EditDialActionActivity.java"


# static fields
.field public static final EXTRA_DIAL_ACTION_INDEX:Ljava/lang/String; = "DIAL_ACTION_INDEX"


# instance fields
.field private mDialActionRewritingLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Landroid/content/Intent;",
            ">;"
        }
    .end annotation
.end field

.field private mItem:Lcz/acrobits/libsoftphone/data/DialActionItem;

.field private mNumberReWritingView:Landroid/widget/TextView;

.field private mNumberRewriter:Lcz/acrobits/data/nrewrite/NRewriting;

.field private mTitleTextView:Lcom/google/android/material/textfield/TextInputEditText;


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 29
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    const/4 v0, 0x0

    .line 36
    iput-object v0, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mNumberRewriter:Lcz/acrobits/data/nrewrite/NRewriting;

    return-void
.end method

.method private createIntent()Landroid/content/Intent;
    .locals 3

    .line 183
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const-string v1, "INTENT_EXTRA_REWRITING_TYPE"

    const/4 v2, 0x3

    .line 184
    invoke-virtual {v0, v1, v2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;I)Landroid/content/Intent;

    .line 185
    iget-object v1, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mNumberRewriter:Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {v1}, Lcz/acrobits/data/nrewrite/NRewriting;->getRulesXML()Lcz/acrobits/ali/Xml;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/ali/Xml;->toString()Ljava/lang/String;

    move-result-object v1

    const-string v2, "INTENT_EXTRA_REWRITING_DATA"

    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 186
    sget v1, Lcz/acrobits/gui/R$string;->rewriting_rules:I

    invoke-static {v1}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "LABEL"

    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    return-object v0
.end method

.method static synthetic lambda$validateData$3(Landroidx/core/util/Consumer;Landroid/content/DialogInterface;I)V
    .locals 0

    .line 126
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    const/4 p1, 0x0

    .line 127
    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-interface {p0, p1}, Landroidx/core/util/Consumer;->accept(Ljava/lang/Object;)V

    return-void
.end method

.method static synthetic lambda$validateData$4(Landroidx/core/util/Consumer;Landroid/content/DialogInterface;I)V
    .locals 0

    .line 131
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    const/4 p1, 0x1

    .line 132
    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-interface {p0, p1}, Landroidx/core/util/Consumer;->accept(Ljava/lang/Object;)V

    return-void
.end method

.method private saveAndClose()V
    .locals 4

    .line 147
    iget-object v0, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mNumberRewriter:Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {v0}, Lcz/acrobits/data/nrewrite/NRewriting;->getRuleCount()I

    move-result v0

    if-nez v0, :cond_0

    .line 149
    sget v0, Lcz/acrobits/gui/R$string;->add_rewriting_rule:I

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    return-void

    .line 152
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mTitleTextView:Lcom/google/android/material/textfield/TextInputEditText;

    invoke-virtual {v0}, Lcom/google/android/material/textfield/TextInputEditText;->getText()Landroid/text/Editable;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 154
    sget v0, Lcz/acrobits/gui/R$string;->dial_action_custom_title_missing:I

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    return-void

    .line 157
    :cond_1
    iget-object v0, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mItem:Lcz/acrobits/libsoftphone/data/DialActionItem;

    iget-object v1, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mTitleTextView:Lcom/google/android/material/textfield/TextInputEditText;

    invoke-virtual {v1}, Lcom/google/android/material/textfield/TextInputEditText;->getText()Landroid/text/Editable;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v2

    const-string v3, "displayName"

    invoke-virtual {v0, v3, v1, v2}, Lcz/acrobits/libsoftphone/data/DialActionItem;->mergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    .line 158
    iget-object v0, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mItem:Lcz/acrobits/libsoftphone/data/DialActionItem;

    iget-object v1, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mNumberRewriter:Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {v1}, Lcz/acrobits/data/nrewrite/NRewriting;->getRulesXML()Lcz/acrobits/ali/Xml;

    move-result-object v1

    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v2

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/DialActionItem;->mergeValue(Lcz/acrobits/ali/Xml;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    .line 159
    iget-object v0, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mItem:Lcz/acrobits/libsoftphone/data/DialActionItem;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Storage$DialAction;->saveActionItem(Lcz/acrobits/libsoftphone/data/DialActionItem;)Z

    move-result v0

    if-nez v0, :cond_2

    .line 161
    sget v0, Lcz/acrobits/gui/R$string;->dial_action_custom_save_error:I

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    return-void

    .line 165
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/EditDialActionActivity;->finish()V

    return-void
.end method

.method private validateData(Landroidx/core/util/Consumer;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroidx/core/util/Consumer<",
            "Ljava/lang/Boolean;",
            ">;)V"
        }
    .end annotation

    .line 105
    iget-object v0, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mNumberRewriter:Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {v0}, Lcz/acrobits/data/nrewrite/NRewriting;->getRuleCount()I

    move-result v0

    const/4 v1, 0x0

    .line 108
    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    if-nez v0, :cond_0

    .line 107
    sget v0, Lcz/acrobits/gui/R$string;->add_rewriting_rule:I

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    .line 108
    invoke-interface {p1, v1}, Landroidx/core/util/Consumer;->accept(Ljava/lang/Object;)V

    return-void

    .line 112
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mTitleTextView:Lcom/google/android/material/textfield/TextInputEditText;

    invoke-virtual {v0}, Lcom/google/android/material/textfield/TextInputEditText;->getText()Landroid/text/Editable;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 114
    sget v0, Lcz/acrobits/gui/R$string;->dial_action_custom_title_missing:I

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    .line 115
    invoke-interface {p1, v1}, Landroidx/core/util/Consumer;->accept(Ljava/lang/Object;)V

    return-void

    .line 119
    :cond_1
    iget-object v0, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mNumberRewriter:Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {v0}, Lcz/acrobits/data/nrewrite/NRewriting;->containsDialAction()Z

    move-result v0

    if-nez v0, :cond_2

    .line 121
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v0, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v1, Lcz/acrobits/gui/R$string;->dial_action_custom_dial_action_missing_title:I

    .line 122
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->dial_action_custom_dial_action_missing_message:I

    .line 123
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->cancel:I

    new-instance v2, Lcz/acrobits/forms/activity/EditDialActionActivity$$ExternalSyntheticLambda0;

    invoke-direct {v2, p1}, Lcz/acrobits/forms/activity/EditDialActionActivity$$ExternalSyntheticLambda0;-><init>(Landroidx/core/util/Consumer;)V

    .line 124
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->save:I

    new-instance v2, Lcz/acrobits/forms/activity/EditDialActionActivity$$ExternalSyntheticLambda1;

    invoke-direct {v2, p1}, Lcz/acrobits/forms/activity/EditDialActionActivity$$ExternalSyntheticLambda1;-><init>(Landroidx/core/util/Consumer;)V

    .line 129
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    .line 134
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    .line 135
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    goto :goto_0

    :cond_2
    const/4 v0, 0x1

    .line 139
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-interface {p1, v0}, Landroidx/core/util/Consumer;->accept(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method


# virtual methods
.method public synthetic lambda$onCreate$0$cz-acrobits-forms-activity-EditDialActionActivity(Landroid/view/View;)V
    .locals 1

    .line 52
    iget-object p1, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mDialActionRewritingLauncher:Landroidx/activity/result/ActivityResultLauncher;

    invoke-direct {p0}, Lcz/acrobits/forms/activity/EditDialActionActivity;->createIntent()Landroid/content/Intent;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    return-void
.end method

.method public synthetic lambda$onCreate$1$cz-acrobits-forms-activity-EditDialActionActivity(Landroidx/activity/result/ActivityResult;)V
    .locals 2

    .line 67
    invoke-virtual {p1}, Landroidx/activity/result/ActivityResult;->getResultCode()I

    move-result v0

    const/4 v1, -0x1

    if-ne v0, v1, :cond_2

    invoke-virtual {p1}, Landroidx/activity/result/ActivityResult;->getData()Landroid/content/Intent;

    move-result-object v0

    if-nez v0, :cond_0

    goto :goto_0

    .line 70
    :cond_0
    invoke-virtual {p1}, Landroidx/activity/result/ActivityResult;->getData()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "INTENT_EXTRA_REWRITING_DATA"

    invoke-virtual {p1, v0}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    .line 71
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_1

    return-void

    .line 74
    :cond_1
    new-instance v0, Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-direct {v0, p1}, Lcz/acrobits/data/nrewrite/NRewriting;-><init>(Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mNumberRewriter:Lcz/acrobits/data/nrewrite/NRewriting;

    :cond_2
    :goto_0
    return-void
.end method

.method public synthetic lambda$onOptionsItemSelected$2$cz-acrobits-forms-activity-EditDialActionActivity(Ljava/lang/Boolean;)V
    .locals 0

    .line 93
    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 94
    invoke-direct {p0}, Lcz/acrobits/forms/activity/EditDialActionActivity;->saveAndClose()V

    :cond_0
    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 2

    .line 45
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 46
    sget p1, Lcz/acrobits/gui/R$layout;->dial_action_edit:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/EditDialActionActivity;->setContentView(I)V

    .line 47
    sget p1, Lcz/acrobits/gui/R$id;->title:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/EditDialActionActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcom/google/android/material/textfield/TextInputEditText;

    iput-object p1, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mTitleTextView:Lcom/google/android/material/textfield/TextInputEditText;

    .line 48
    sget p1, Lcz/acrobits/gui/R$id;->number_rewriting:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/EditDialActionActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mNumberReWritingView:Landroid/widget/TextView;

    .line 49
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/EditDialActionActivity;->getSupportActionBar()Landroidx/appcompat/app/ActionBar;

    move-result-object p1

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Landroidx/appcompat/app/ActionBar;->setDisplayHomeAsUpEnabled(Z)V

    .line 51
    iget-object p1, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mNumberReWritingView:Landroid/widget/TextView;

    new-instance v0, Lcz/acrobits/forms/activity/EditDialActionActivity$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/EditDialActionActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/activity/EditDialActionActivity;)V

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 54
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/EditDialActionActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "DIAL_ACTION_INDEX"

    const/4 v1, -0x1

    invoke-virtual {p1, v0, v1}, Landroid/content/Intent;->getIntExtra(Ljava/lang/String;I)I

    move-result p1

    if-ne p1, v1, :cond_0

    .line 56
    new-instance p1, Lcz/acrobits/libsoftphone/data/DialActionItem;

    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v0

    invoke-direct {p1, v0}, Lcz/acrobits/libsoftphone/data/DialActionItem;-><init>(Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    iput-object p1, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mItem:Lcz/acrobits/libsoftphone/data/DialActionItem;

    goto :goto_0

    .line 59
    :cond_0
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Storage$DialAction;->getActionItem(I)Lcz/acrobits/libsoftphone/data/DialActionItem;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/DialActionItem;->clone()Lcz/acrobits/libsoftphone/data/DialActionItem;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mItem:Lcz/acrobits/libsoftphone/data/DialActionItem;

    .line 60
    iget-object v0, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mTitleTextView:Lcom/google/android/material/textfield/TextInputEditText;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/DialActionItem;->getDisplayName()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcom/google/android/material/textfield/TextInputEditText;->setText(Ljava/lang/CharSequence;)V

    .line 63
    :goto_0
    new-instance p1, Lcz/acrobits/data/nrewrite/NRewriting;

    iget-object v0, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mItem:Lcz/acrobits/libsoftphone/data/DialActionItem;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/data/DialActionItem;->getRewritingXml()Lcz/acrobits/ali/Xml;

    move-result-object v0

    invoke-direct {p1, v0}, Lcz/acrobits/data/nrewrite/NRewriting;-><init>(Lcz/acrobits/ali/Xml;)V

    iput-object p1, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mNumberRewriter:Lcz/acrobits/data/nrewrite/NRewriting;

    .line 65
    new-instance p1, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;

    invoke-direct {p1}, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;-><init>()V

    new-instance v0, Lcz/acrobits/forms/activity/EditDialActionActivity$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/EditDialActionActivity$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/forms/activity/EditDialActionActivity;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/forms/activity/EditDialActionActivity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/EditDialActionActivity;->mDialActionRewritingLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-void
.end method

.method public onCreateOptionsMenu(Landroid/view/Menu;)Z
    .locals 2

    .line 174
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/EditDialActionActivity;->getMenuInflater()Landroid/view/MenuInflater;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$menu;->account_menu:I

    invoke-virtual {v0, v1, p1}, Landroid/view/MenuInflater;->inflate(ILandroid/view/Menu;)V

    .line 175
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    const/4 v1, 0x0

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    .line 176
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreateOptionsMenu(Landroid/view/Menu;)Z

    move-result p1

    return p1
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 3

    .line 84
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const/4 v1, 0x1

    const v2, 0x102002c

    if-ne v0, v2, :cond_0

    .line 86
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/EditDialActionActivity;->onBackPressed()V

    return v1

    .line 89
    :cond_0
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    sget v2, Lcz/acrobits/gui/R$id;->action_done:I

    if-ne v0, v2, :cond_1

    .line 91
    new-instance p1, Lcz/acrobits/forms/activity/EditDialActionActivity$$ExternalSyntheticLambda4;

    invoke-direct {p1, p0}, Lcz/acrobits/forms/activity/EditDialActionActivity$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/forms/activity/EditDialActionActivity;)V

    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/EditDialActionActivity;->validateData(Landroidx/core/util/Consumer;)V

    return v1

    .line 98
    :cond_1
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method
