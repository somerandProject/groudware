.class public Lcz/acrobits/forms/activity/NumberRewritingActivity;
.super Lcz/acrobits/forms/activity/RewritingBase;
.source "NumberRewritingActivity.java"

# interfaces
.implements Landroid/view/View$OnClickListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;,
        Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;
    }
.end annotation


# static fields
.field private static final INDEX_STRING_ACTIONS:I = 0x1

.field private static final INDEX_STRING_CONDITIONS:I

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mAddRuleButton:Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;

.field private mConfirmAccountOverrideSwitch:Landroidx/appcompat/widget/SwitchCompat;

.field private mDirty:Z

.field private mListViewRules:Landroidx/recyclerview/widget/RecyclerView;

.field private mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

.field private mRewritingRuleLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Landroid/content/Intent;",
            ">;"
        }
    .end annotation
.end field

.field private mRewritingString:Ljava/lang/String;

.field private mRewritingXml:Lcz/acrobits/ali/Xml;

.field private mRulesListAdapter:Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;

.field private mRulesTouchHelper:Landroidx/recyclerview/widget/ItemTouchHelper;

.field private mTextViewNoRules:Landroid/view/View;

.field private mType:I

.field private mViewOverrideAlert:Landroid/widget/LinearLayout;

.field private mViewTest:Landroid/widget/TextView;


# direct methods
.method static bridge synthetic -$$Nest$fgetmAddRuleButton(Lcz/acrobits/forms/activity/NumberRewritingActivity;)Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mAddRuleButton:Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmListViewRules(Lcz/acrobits/forms/activity/NumberRewritingActivity;)Landroidx/recyclerview/widget/RecyclerView;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mListViewRules:Landroidx/recyclerview/widget/RecyclerView;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmRewritingRuleLauncher(Lcz/acrobits/forms/activity/NumberRewritingActivity;)Landroidx/activity/result/ActivityResultLauncher;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingRuleLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmRulesTouchHelper(Lcz/acrobits/forms/activity/NumberRewritingActivity;)Landroidx/recyclerview/widget/ItemTouchHelper;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRulesTouchHelper:Landroidx/recyclerview/widget/ItemTouchHelper;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$mcreateIntent(Lcz/acrobits/forms/activity/NumberRewritingActivity;)Landroid/content/Intent;
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->createIntent()Landroid/content/Intent;

    move-result-object p0

    return-object p0
.end method

.method static bridge synthetic -$$Nest$mdeleteRule(Lcz/acrobits/forms/activity/NumberRewritingActivity;Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->deleteRule(Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$mmoveRule(Lcz/acrobits/forms/activity/NumberRewritingActivity;II)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->moveRule(II)V

    return-void
.end method

.method static bridge synthetic -$$Nest$mpresentRule(Lcz/acrobits/forms/activity/NumberRewritingActivity;Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;Lcz/acrobits/data/nrewrite/Rule;)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->presentRule(Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;Lcz/acrobits/data/nrewrite/Rule;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 46
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 41
    invoke-direct {p0}, Lcz/acrobits/forms/activity/RewritingBase;-><init>()V

    return-void
.end method

.method private createIntent()Landroid/content/Intent;
    .locals 3

    .line 408
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 409
    iget-object v1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingXml:Lcz/acrobits/ali/Xml;

    .line 410
    invoke-virtual {v1}, Lcz/acrobits/ali/Xml;->toString()Ljava/lang/String;

    move-result-object v1

    const-string v2, "INTENT_EXTRA_REWRITING_DATA"

    .line 409
    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 411
    iget v1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mType:I

    const-string v2, "INTENT_EXTRA_REWRITING_TYPE"

    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;I)Landroid/content/Intent;

    .line 412
    sget v1, Lcz/acrobits/gui/R$string;->rewriting_rules:I

    invoke-static {v1}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "LABEL"

    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    return-object v0
.end method

.method private deleteRule(Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;)V
    .locals 1

    .line 346
    invoke-virtual {p1}, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;->getAdapterPosition()I

    move-result p1

    .line 347
    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {v0, p1}, Lcz/acrobits/data/nrewrite/NRewriting;->getRuleAt(I)Lcz/acrobits/data/nrewrite/Rule;

    move-result-object v0

    invoke-direct {p0, p1, v0}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->showUndoSnackbar(ILcz/acrobits/data/nrewrite/Rule;)V

    .line 348
    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {v0, p1}, Lcz/acrobits/data/nrewrite/NRewriting;->removeRuleAt(I)V

    .line 349
    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRulesListAdapter:Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;

    invoke-virtual {v0, p1}, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;->notifyItemRemoved(I)V

    .line 350
    iget-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/NRewriting;->getRulesXML()Lcz/acrobits/ali/Xml;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingXml:Lcz/acrobits/ali/Xml;

    .line 351
    invoke-virtual {p1}, Lcz/acrobits/ali/Xml;->toString()Ljava/lang/String;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingString:Ljava/lang/String;

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    xor-int/lit8 p1, p1, 0x1

    iput-boolean p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mDirty:Z

    .line 352
    iget-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mTextViewNoRules:Landroid/view/View;

    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {v0}, Lcz/acrobits/data/nrewrite/NRewriting;->getRuleCount()I

    move-result v0

    if-lez v0, :cond_0

    const/16 v0, 0x8

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    invoke-virtual {p1, v0}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method

.method static synthetic lambda$shouldShowOverrideDialAlert$2(Lcz/acrobits/util/AccountExt$AccountInfo;)Z
    .locals 2

    .line 394
    new-instance v0, Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {p0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getAccountXml()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getXml()Lcz/acrobits/ali/Xml;

    move-result-object p0

    const-string v1, "rewriting"

    invoke-virtual {p0, v1}, Lcz/acrobits/ali/Xml;->getChild(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object p0

    invoke-direct {v0, p0}, Lcz/acrobits/data/nrewrite/NRewriting;-><init>(Lcz/acrobits/ali/Xml;)V

    invoke-virtual {v0}, Lcz/acrobits/data/nrewrite/NRewriting;->containsDialOut()Z

    move-result p0

    return p0
.end method

.method private moveRule(II)V
    .locals 1

    .line 370
    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/data/nrewrite/NRewriting;->moveRule(II)V

    .line 371
    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRulesListAdapter:Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;->notifyItemMoved(II)V

    .line 372
    iget-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/NRewriting;->getRulesXML()Lcz/acrobits/ali/Xml;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingXml:Lcz/acrobits/ali/Xml;

    .line 373
    invoke-virtual {p1}, Lcz/acrobits/ali/Xml;->toString()Ljava/lang/String;

    move-result-object p1

    iget-object p2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingString:Ljava/lang/String;

    invoke-virtual {p1, p2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    xor-int/lit8 p1, p1, 0x1

    iput-boolean p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mDirty:Z

    return-void
.end method

.method private presentRule(Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;Lcz/acrobits/data/nrewrite/Rule;)V
    .locals 7

    const-string v0, ""

    .line 304
    filled-new-array {v0, v0}, [Ljava/lang/String;

    move-result-object v0

    .line 306
    invoke-virtual {p2}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedConditions()Ljava/util/List;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/List;->size()I

    move-result v1

    const/4 v2, 0x0

    const/4 v3, 0x1

    if-nez v1, :cond_0

    .line 308
    sget v1, Lcz/acrobits/gui/R$string;->empty:I

    invoke-virtual {p0, v1}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->getString(I)Ljava/lang/String;

    move-result-object v1

    aput-object v1, v0, v2

    goto :goto_1

    :cond_0
    move v4, v2

    :goto_0
    if-ge v4, v1, :cond_2

    .line 313
    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    aget-object v6, v0, v2

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p2}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedConditions()Ljava/util/List;

    move-result-object v6

    invoke-interface {v6, v4}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Lcz/acrobits/data/nrewrite/RuleCondition;

    invoke-virtual {v6}, Lcz/acrobits/data/nrewrite/RuleCondition;->getContentDescription()Ljava/lang/String;

    move-result-object v6

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v5

    aput-object v5, v0, v2

    if-le v1, v3, :cond_1

    add-int/lit8 v5, v1, -0x1

    if-ge v4, v5, :cond_1

    .line 316
    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    aget-object v6, v0, v2

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v6, " AND "

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v5

    aput-object v5, v0, v2

    :cond_1
    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    .line 321
    :cond_2
    :goto_1
    invoke-virtual {p2}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedActions()Ljava/util/List;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/List;->size()I

    move-result v1

    if-nez v1, :cond_3

    .line 324
    sget p2, Lcz/acrobits/gui/R$string;->empty:I

    invoke-virtual {p0, p2}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->getString(I)Ljava/lang/String;

    move-result-object p2

    aput-object p2, v0, v3

    goto :goto_3

    :cond_3
    move v4, v2

    :goto_2
    if-ge v4, v1, :cond_5

    .line 330
    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    aget-object v6, v0, v3

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p2}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedActions()Ljava/util/List;

    move-result-object v6

    invoke-interface {v6, v4}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Lcz/acrobits/data/nrewrite/RuleAction;

    invoke-virtual {v6}, Lcz/acrobits/data/nrewrite/RuleAction;->getContentDescription()Ljava/lang/String;

    move-result-object v6

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v5

    aput-object v5, v0, v3

    if-le v1, v3, :cond_4

    add-int/lit8 v5, v1, -0x1

    if-ge v4, v5, :cond_4

    .line 333
    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    aget-object v6, v0, v3

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v6, ","

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v5

    aput-object v5, v0, v3

    :cond_4
    add-int/lit8 v4, v4, 0x1

    goto :goto_2

    .line 338
    :cond_5
    :goto_3
    iget-object p2, p1, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;->mTextCondition:Landroid/widget/TextView;

    aget-object v1, v0, v2

    invoke-virtual {p2, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 339
    iget-object p1, p1, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;->mTextAction:Landroid/widget/TextView;

    aget-object p2, v0, v3

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method private refreshListRules()V
    .locals 4

    .line 295
    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mTextViewNoRules:Landroid/view/View;

    iget-object v1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {v1}, Lcz/acrobits/data/nrewrite/NRewriting;->getRuleCount()I

    move-result v1

    const/16 v2, 0x8

    const/4 v3, 0x0

    if-lez v1, :cond_0

    move v1, v2

    goto :goto_0

    :cond_0
    move v1, v3

    :goto_0
    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    .line 296
    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mListViewRules:Landroidx/recyclerview/widget/RecyclerView;

    iget-object v1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {v1}, Lcz/acrobits/data/nrewrite/NRewriting;->getRuleCount()I

    move-result v1

    if-lez v1, :cond_1

    move v2, v3

    :cond_1
    invoke-virtual {v0, v2}, Landroidx/recyclerview/widget/RecyclerView;->setVisibility(I)V

    .line 297
    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRulesListAdapter:Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;

    iget-object v1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {v1}, Lcz/acrobits/data/nrewrite/NRewriting;->getRules()Ljava/util/List;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;->setRules(Ljava/util/List;)V

    return-void
.end method

.method private shouldShowOverrideDialAlert()Z
    .locals 2

    .line 389
    iget v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mType:I

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    return v0

    .line 392
    :cond_0
    sget-object v0, Lcz/acrobits/util/AccountExt$AccountFilter;->Enabled:Lcz/acrobits/util/AccountExt$AccountFilter;

    .line 393
    invoke-static {v0}, Lcz/acrobits/util/AccountExt;->filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/forms/activity/NumberRewritingActivity$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/forms/activity/NumberRewritingActivity$$ExternalSyntheticLambda2;

    .line 394
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    return v0
.end method

.method private showUndoSnackbar(ILcz/acrobits/data/nrewrite/Rule;)V
    .locals 3

    .line 380
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->getContentView()Landroid/view/View;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->undo:I

    const/4 v2, 0x0

    invoke-static {v0, v1, v2}, Lcom/google/android/material/snackbar/Snackbar;->make(Landroid/view/View;II)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object v0

    .line 381
    sget v1, Lcz/acrobits/gui/R$string;->undo:I

    new-instance v2, Lcz/acrobits/forms/activity/NumberRewritingActivity$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0, p1, p2}, Lcz/acrobits/forms/activity/NumberRewritingActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/NumberRewritingActivity;ILcz/acrobits/data/nrewrite/Rule;)V

    invoke-virtual {v0, v1, v2}, Lcom/google/android/material/snackbar/Snackbar;->setAction(ILandroid/view/View$OnClickListener;)Lcom/google/android/material/snackbar/Snackbar;

    .line 382
    invoke-virtual {v0}, Lcom/google/android/material/snackbar/Snackbar;->show()V

    return-void
.end method

.method private undoDeleteRule(ILcz/acrobits/data/nrewrite/Rule;)V
    .locals 1

    .line 359
    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {v0, p2, p1}, Lcz/acrobits/data/nrewrite/NRewriting;->addRule(Lcz/acrobits/data/nrewrite/Rule;I)V

    .line 360
    iget-object p2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRulesListAdapter:Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;

    invoke-virtual {p2, p1}, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;->notifyItemInserted(I)V

    .line 361
    iget-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/NRewriting;->getRulesXML()Lcz/acrobits/ali/Xml;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingXml:Lcz/acrobits/ali/Xml;

    .line 362
    invoke-virtual {p1}, Lcz/acrobits/ali/Xml;->toString()Ljava/lang/String;

    move-result-object p1

    iget-object p2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingString:Ljava/lang/String;

    invoke-virtual {p1, p2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    xor-int/lit8 p1, p1, 0x1

    iput-boolean p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mDirty:Z

    .line 363
    iget-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mTextViewNoRules:Landroid/view/View;

    iget-object p2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {p2}, Lcz/acrobits/data/nrewrite/NRewriting;->getRuleCount()I

    move-result p2

    if-lez p2, :cond_0

    const/16 p2, 0x8

    goto :goto_0

    :cond_0
    const/4 p2, 0x0

    :goto_0
    invoke-virtual {p1, p2}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method


# virtual methods
.method protected createContent()Landroid/view/View;
    .locals 6

    .line 208
    new-instance v0, Landroid/widget/LinearLayout;

    invoke-direct {v0, p0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 v1, 0x1

    .line 209
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 211
    new-instance v2, Landroidx/appcompat/widget/SwitchCompat;

    invoke-direct {v2, p0}, Landroidx/appcompat/widget/SwitchCompat;-><init>(Landroid/content/Context;)V

    iput-object v2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mConfirmAccountOverrideSwitch:Landroidx/appcompat/widget/SwitchCompat;

    .line 212
    sget v2, Lcz/acrobits/gui/R$string;->number_rewriting_override_alert:I

    .line 213
    invoke-virtual {p0, v2}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->getString(I)Ljava/lang/String;

    move-result-object v2

    iget-object v3, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mConfirmAccountOverrideSwitch:Landroidx/appcompat/widget/SwitchCompat;

    .line 212
    invoke-virtual {p0, v2, v3}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->createToggleSwitchRow(Ljava/lang/String;Landroid/widget/CompoundButton;)Landroid/widget/LinearLayout;

    move-result-object v2

    .line 215
    sget v3, Lcz/acrobits/gui/R$string;->number_rewriting_override_alert_descr:I

    invoke-virtual {p0, v3}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->getString(I)Ljava/lang/String;

    move-result-object v3

    invoke-virtual {p0, v3}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->createTextFooter(Ljava/lang/String;)Landroid/widget/LinearLayout;

    move-result-object v3

    .line 216
    new-instance v4, Landroid/widget/LinearLayout;

    invoke-direct {v4, p0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    iput-object v4, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mViewOverrideAlert:Landroid/widget/LinearLayout;

    .line 217
    invoke-virtual {v4, v1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 218
    iget-object v1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mViewOverrideAlert:Landroid/widget/LinearLayout;

    invoke-virtual {p0}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->createSeparatorView()Landroid/view/View;

    move-result-object v4

    invoke-virtual {v1, v4}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 219
    iget-object v1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mViewOverrideAlert:Landroid/widget/LinearLayout;

    invoke-virtual {v1, v2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 220
    iget-object v1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mViewOverrideAlert:Landroid/widget/LinearLayout;

    invoke-virtual {v1, v3}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 222
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$layout;->layout_settings_number_rewriting:I

    const/4 v3, 0x0

    invoke-virtual {v1, v2, v3}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v1

    .line 224
    sget v2, Lcz/acrobits/gui/R$id;->settings_number_rewriting_no_rules_text:I

    invoke-virtual {v1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    iput-object v2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mTextViewNoRules:Landroid/view/View;

    .line 225
    sget v2, Lcz/acrobits/gui/R$id;->settings_number_rewriting_test:I

    invoke-virtual {v1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/TextView;

    iput-object v2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mViewTest:Landroid/widget/TextView;

    .line 226
    sget v2, Lcz/acrobits/gui/R$id;->settings_number_rewriting_help:I

    invoke-virtual {v1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/TextView;

    .line 227
    sget v3, Lcz/acrobits/gui/R$id;->settings_number_rewriting_add_rule_button:I

    invoke-virtual {v1, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;

    iput-object v3, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mAddRuleButton:Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;

    .line 228
    sget v3, Lcz/acrobits/gui/R$id;->settings_number_rewriting_rules_list:I

    invoke-virtual {v1, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Landroidx/recyclerview/widget/RecyclerView;

    iput-object v3, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mListViewRules:Landroidx/recyclerview/widget/RecyclerView;

    .line 230
    iget-object v3, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mViewTest:Landroid/widget/TextView;

    invoke-virtual {v3, p0}, Landroid/widget/TextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 231
    invoke-virtual {v2, p0}, Landroid/widget/TextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 232
    iget-object v2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mAddRuleButton:Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;

    invoke-virtual {v2, p0}, Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 233
    iget-object v2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mAddRuleButton:Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;

    invoke-virtual {v2}, Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;->shrink()V

    .line 234
    iget-object v2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mAddRuleButton:Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;

    invoke-virtual {v2}, Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;->extend()V

    .line 236
    new-instance v2, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;

    invoke-direct {v2, p0}, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;-><init>(Lcz/acrobits/forms/activity/NumberRewritingActivity;)V

    iput-object v2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRulesListAdapter:Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;

    .line 237
    iget-object v3, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mListViewRules:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v3, v2}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 238
    iget-object v2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mListViewRules:Landroidx/recyclerview/widget/RecyclerView;

    new-instance v3, Landroidx/recyclerview/widget/LinearLayoutManager;

    invoke-direct {v3, p0}, Landroidx/recyclerview/widget/LinearLayoutManager;-><init>(Landroid/content/Context;)V

    invoke-virtual {v2, v3}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 239
    new-instance v2, Landroidx/recyclerview/widget/ItemTouchHelper;

    new-instance v3, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;

    invoke-direct {v3, p0}, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;-><init>(Lcz/acrobits/forms/activity/NumberRewritingActivity;)V

    invoke-direct {v2, v3}, Landroidx/recyclerview/widget/ItemTouchHelper;-><init>(Landroidx/recyclerview/widget/ItemTouchHelper$Callback;)V

    iput-object v2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRulesTouchHelper:Landroidx/recyclerview/widget/ItemTouchHelper;

    .line 240
    iget-object v3, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mListViewRules:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v2, v3}, Landroidx/recyclerview/widget/ItemTouchHelper;->attachToRecyclerView(Landroidx/recyclerview/widget/RecyclerView;)V

    .line 241
    iget-object v2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mListViewRules:Landroidx/recyclerview/widget/RecyclerView;

    new-instance v3, Lcz/acrobits/forms/activity/NumberRewritingActivity$1;

    invoke-direct {v3, p0}, Lcz/acrobits/forms/activity/NumberRewritingActivity$1;-><init>(Lcz/acrobits/forms/activity/NumberRewritingActivity;)V

    invoke-virtual {v2, v3}, Landroidx/recyclerview/widget/RecyclerView;->addOnScrollListener(Landroidx/recyclerview/widget/RecyclerView$OnScrollListener;)V

    .line 280
    iget-object v2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mViewOverrideAlert:Landroid/widget/LinearLayout;

    new-instance v3, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v4, -0x1

    const/4 v5, -0x2

    invoke-direct {v3, v4, v5}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v0, v2, v3}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 284
    new-instance v2, Landroid/widget/LinearLayout$LayoutParams;

    invoke-direct {v2, v4, v4}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v0, v1, v2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    return-object v0
.end method

.method protected getDefaultType()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public synthetic lambda$onCreate$0$cz-acrobits-forms-activity-NumberRewritingActivity(Landroidx/activity/result/ActivityResult;)V
    .locals 2

    .line 106
    invoke-virtual {p1}, Landroidx/activity/result/ActivityResult;->getResultCode()I

    move-result v0

    const/4 v1, -0x1

    if-ne v0, v1, :cond_1

    invoke-virtual {p1}, Landroidx/activity/result/ActivityResult;->getData()Landroid/content/Intent;

    move-result-object v0

    if-nez v0, :cond_0

    goto :goto_0

    .line 109
    :cond_0
    invoke-virtual {p1}, Landroidx/activity/result/ActivityResult;->getData()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "INTENT_EXTRA_REWRITING_DATA"

    invoke-virtual {p1, v0}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    .line 110
    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingString:Ljava/lang/String;

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    iput-boolean v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mDirty:Z

    .line 112
    invoke-static {p1}, Lcz/acrobits/ali/Xml;->parse(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingXml:Lcz/acrobits/ali/Xml;

    .line 113
    new-instance v0, Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-direct {v0, p1}, Lcz/acrobits/data/nrewrite/NRewriting;-><init>(Lcz/acrobits/ali/Xml;)V

    iput-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

    .line 115
    invoke-direct {p0}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->refreshListRules()V

    :cond_1
    :goto_0
    return-void
.end method

.method public synthetic lambda$showUndoSnackbar$1$cz-acrobits-forms-activity-NumberRewritingActivity(ILcz/acrobits/data/nrewrite/Rule;Landroid/view/View;)V
    .locals 0

    .line 381
    invoke-direct {p0, p1, p2}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->undoDeleteRule(ILcz/acrobits/data/nrewrite/Rule;)V

    return-void
.end method

.method public onClick(Landroid/view/View;)V
    .locals 3

    .line 136
    invoke-virtual {p1}, Landroid/view/View;->getId()I

    move-result v0

    sget v1, Lcz/acrobits/gui/R$id;->settings_number_rewriting_add_rule_button:I

    if-ne v0, v1, :cond_0

    .line 138
    iget-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingRuleLauncher:Landroidx/activity/result/ActivityResultLauncher;

    invoke-direct {p0}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->createIntent()Landroid/content/Intent;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    goto/16 :goto_2

    .line 140
    :cond_0
    invoke-virtual {p1}, Landroid/view/View;->getId()I

    move-result v0

    sget v1, Lcz/acrobits/gui/R$id;->settings_number_rewriting_test:I

    const-string v2, "LABEL"

    if-ne v0, v1, :cond_2

    .line 142
    new-instance p1, Landroid/content/Intent;

    const-class v0, Lcz/acrobits/forms/activity/RewritingTestActivity;

    invoke-direct {p1, p0, v0}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 143
    sget v0, Lcz/acrobits/gui/R$string;->rewriting_test:I

    invoke-static {v0}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v2, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 144
    iget v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mType:I

    const-string v1, "INTENT_EXTRA_REWRITING_TYPE"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;I)Landroid/content/Intent;

    .line 145
    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingXml:Lcz/acrobits/ali/Xml;

    invoke-virtual {v0}, Lcz/acrobits/ali/Xml;->toString()Ljava/lang/String;

    move-result-object v0

    const-string v1, "INTENT_EXTRA_REWRITING_DATA"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 146
    iget v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mType:I

    const/4 v1, 0x2

    if-ne v0, v1, :cond_1

    .line 148
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "ACCOUNT_ID"

    invoke-virtual {v0, v1}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 150
    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 152
    :cond_1
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->startActivity(Landroid/content/Intent;)V

    goto :goto_2

    .line 154
    :cond_2
    invoke-virtual {p1}, Landroid/view/View;->getId()I

    move-result p1

    sget v0, Lcz/acrobits/gui/R$id;->settings_number_rewriting_help:I

    if-ne p1, v0, :cond_5

    .line 156
    new-instance p1, Landroid/content/Intent;

    const-class v0, Lcz/acrobits/forms/activity/RewritingHelpActivity;

    invoke-direct {p1, p0, v0}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 158
    iget v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mType:I

    const/4 v1, 0x1

    if-ne v0, v1, :cond_3

    .line 159
    sget v0, Lcz/acrobits/gui/R$string;->incoming_call_rewriting:I

    invoke-static {v0}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    .line 160
    :cond_3
    sget v0, Lcz/acrobits/gui/R$string;->number_rewriting:I

    invoke-static {v0}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v0

    .line 157
    :goto_0
    invoke-virtual {p1, v2, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 162
    iget v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mType:I

    if-ne v0, v1, :cond_4

    .line 163
    sget v0, Lcz/acrobits/gui/R$string;->incoming_call_rules_help_content:I

    goto :goto_1

    :cond_4
    sget v0, Lcz/acrobits/gui/R$string;->number_rewriting_help_content:I

    :goto_1
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    const-string v1, "INTENT_EXTRA_HELP_TEXT"

    .line 161
    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 165
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->startActivity(Landroid/content/Intent;)V

    :cond_5
    :goto_2
    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 2

    .line 73
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/RewritingBase;->onCreate(Landroid/os/Bundle;)V

    .line 75
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "INTENT_EXTRA_REWRITING_TYPE"

    const/4 v1, -0x1

    invoke-virtual {p1, v0, v1}, Landroid/content/Intent;->getIntExtra(Ljava/lang/String;I)I

    move-result p1

    iput p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mType:I

    if-ne p1, v1, :cond_0

    .line 78
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->getDefaultType()I

    move-result p1

    iput p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mType:I

    .line 79
    sget-object p1, Lcz/acrobits/forms/activity/NumberRewritingActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Rewriting type not specified, using default."

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 82
    :cond_0
    iget p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mType:I

    if-eqz p1, :cond_3

    const/4 v0, 0x1

    if-eq p1, v0, :cond_2

    const/4 v0, 0x2

    if-eq p1, v0, :cond_1

    const/4 v0, 0x3

    if-eq p1, v0, :cond_1

    goto :goto_0

    .line 96
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "INTENT_EXTRA_REWRITING_DATA"

    invoke-virtual {p1, v0}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingString:Ljava/lang/String;

    .line 98
    invoke-static {p1}, Lcz/acrobits/ali/Xml;->parse(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingXml:Lcz/acrobits/ali/Xml;

    goto :goto_0

    .line 89
    :cond_2
    iget-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mViewTest:Landroid/widget/TextView;

    const/16 v0, 0x8

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setVisibility(I)V

    .line 90
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Contacts$NumberRewriting;->getIncomingCallRewritingRules()Lcz/acrobits/ali/Xml;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingXml:Lcz/acrobits/ali/Xml;

    .line 91
    invoke-virtual {p1}, Lcz/acrobits/ali/Xml;->toString()Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingString:Ljava/lang/String;

    goto :goto_0

    :cond_3
    const/4 p1, 0x0

    .line 85
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Contacts$NumberRewriting;->getRewriterRules(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingXml:Lcz/acrobits/ali/Xml;

    .line 86
    invoke-virtual {p1}, Lcz/acrobits/ali/Xml;->toString()Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingString:Ljava/lang/String;

    .line 102
    :goto_0
    new-instance p1, Lcz/acrobits/data/nrewrite/NRewriting;

    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingXml:Lcz/acrobits/ali/Xml;

    invoke-direct {p1, v0}, Lcz/acrobits/data/nrewrite/NRewriting;-><init>(Lcz/acrobits/ali/Xml;)V

    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

    .line 104
    new-instance p1, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;

    invoke-direct {p1}, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;-><init>()V

    new-instance v0, Lcz/acrobits/forms/activity/NumberRewritingActivity$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/NumberRewritingActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/activity/NumberRewritingActivity;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingRuleLauncher:Landroidx/activity/result/ActivityResultLauncher;

    .line 118
    invoke-direct {p0}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->refreshListRules()V

    return-void
.end method

.method protected onResume()V
    .locals 2

    .line 126
    invoke-super {p0}, Lcz/acrobits/forms/activity/RewritingBase;->onResume()V

    .line 127
    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mViewOverrideAlert:Landroid/widget/LinearLayout;

    invoke-direct {p0}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->shouldShowOverrideDialAlert()Z

    move-result v1

    if-eqz v1, :cond_0

    const/4 v1, 0x0

    goto :goto_0

    :cond_0
    const/16 v1, 0x8

    :goto_0
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setVisibility(I)V

    return-void
.end method

.method protected saveAndClose()V
    .locals 2

    .line 174
    iget v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mType:I

    if-eqz v0, :cond_2

    const/4 v1, 0x1

    if-eq v0, v1, :cond_1

    const/4 v1, 0x2

    if-eq v0, v1, :cond_0

    const/4 v1, 0x3

    if-eq v0, v1, :cond_0

    goto :goto_0

    .line 185
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->sendDataBack()V

    goto :goto_0

    .line 180
    :cond_1
    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingXml:Lcz/acrobits/ali/Xml;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Contacts$NumberRewriting;->setIncomingCallRewritingRules(Lcz/acrobits/ali/Xml;)Z

    goto :goto_0

    :cond_2
    const/4 v0, 0x0

    .line 177
    iget-object v1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingXml:Lcz/acrobits/ali/Xml;

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/Instance$Contacts$NumberRewriting;->setRewriterRules(Ljava/lang/String;Lcz/acrobits/ali/Xml;)Z

    .line 189
    :goto_0
    invoke-super {p0}, Lcz/acrobits/forms/activity/RewritingBase;->saveAndClose()V

    return-void
.end method

.method protected sendDataBack()V
    .locals 3

    .line 197
    new-instance v0, Landroid/content/Intent;

    invoke-direct {v0}, Landroid/content/Intent;-><init>()V

    .line 198
    iget-object v1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mRewritingXml:Lcz/acrobits/ali/Xml;

    invoke-virtual {v1}, Lcz/acrobits/ali/Xml;->toString()Ljava/lang/String;

    move-result-object v1

    const-string v2, "INTENT_EXTRA_REWRITING_DATA"

    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 199
    iget-boolean v1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity;->mDirty:Z

    const-string v2, "DIRTY"

    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    const/4 v1, -0x1

    .line 200
    invoke-virtual {p0, v1, v0}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->setResult(ILandroid/content/Intent;)V

    return-void
.end method
