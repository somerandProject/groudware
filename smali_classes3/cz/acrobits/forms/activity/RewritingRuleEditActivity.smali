.class public Lcz/acrobits/forms/activity/RewritingRuleEditActivity;
.super Lcz/acrobits/forms/activity/RewritingBase;
.source "RewritingRuleEditActivity.java"

# interfaces
.implements Lcz/acrobits/forms/activity/RuleSelectionDialog$DialogInterface;


# static fields
.field private static final DIAL_ACTIONS:[Lcz/acrobits/libsoftphone/data/DialAction;

.field private static final LOCALIZED_LOCATION_POLICIES:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private static final LOCALIZED_NETWORK_TYPES:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private static final LOCATION_POLICY_VALUES:[Ljava/lang/String;

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final REWRITING_NODE:Ljava/lang/String; = "<rewriting/>"


# instance fields
.field private mActionIsSelectedToDeleted:Z

.field private mButtonAddAction:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

.field private mButtonAddCondition:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

.field private mConditionIsSelectedToDeleted:Z

.field private mEditPosition:Ljava/lang/Integer;

.field private mListActionsView:Landroid/widget/LinearLayout;

.field private mListConditionsView:Landroid/widget/LinearLayout;

.field private mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

.field private mRule:Lcz/acrobits/data/nrewrite/Rule;

.field private mSelectedToDeleteType:I

.field private mTextNoActions:Landroid/view/View;

.field private mTextNoConditions:Landroid/view/View;

.field private mType:I


# direct methods
.method static constructor <clinit>()V
    .locals 4

    .line 46
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->LOG:Lcz/acrobits/ali/Log;

    const/16 v0, 0x9

    new-array v0, v0, [Lcz/acrobits/libsoftphone/data/DialAction;

    .line 65
    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->AUTO_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->VOICE_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->VIDEO_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->GSM_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->WEB_CALLBACK:Lcz/acrobits/libsoftphone/data/DialAction;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->CALL_THROUGH:Lcz/acrobits/libsoftphone/data/DialAction;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->TEXT:Lcz/acrobits/libsoftphone/data/DialAction;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->SHOW_OPTIONS:Lcz/acrobits/libsoftphone/data/DialAction;

    const/4 v2, 0x7

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->OFF:Lcz/acrobits/libsoftphone/data/DialAction;

    const/16 v2, 0x8

    aput-object v1, v0, v2

    sput-object v0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->DIAL_ACTIONS:[Lcz/acrobits/libsoftphone/data/DialAction;

    const-string v0, "none"

    const-string v1, "optional"

    const-string v2, "optionalWithWait"

    const-string v3, "required"

    .line 78
    filled-new-array {v0, v1, v2, v3}, [Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->LOCATION_POLICY_VALUES:[Ljava/lang/String;

    .line 86
    invoke-static {}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->getLocalizedNetworkTypes()Ljava/util/List;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->LOCALIZED_NETWORK_TYPES:Ljava/util/List;

    .line 87
    invoke-static {}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->getLocalizedLocationPolicies()Ljava/util/List;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->LOCALIZED_LOCATION_POLICIES:Ljava/util/List;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 42
    invoke-direct {p0}, Lcz/acrobits/forms/activity/RewritingBase;-><init>()V

    const/4 v0, -0x1

    .line 48
    iput v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mSelectedToDeleteType:I

    const/4 v0, 0x0

    .line 49
    iput-boolean v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mConditionIsSelectedToDeleted:Z

    .line 50
    iput-boolean v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mActionIsSelectedToDeleted:Z

    return-void
.end method

.method private bindExistingRule()V
    .locals 2

    .line 154
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    invoke-virtual {v0}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedConditions()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/data/nrewrite/RuleCondition;

    .line 155
    invoke-virtual {p0, v1}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->addConditionView(Lcz/acrobits/data/nrewrite/RuleCondition;)V

    goto :goto_0

    .line 156
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    invoke-virtual {v0}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedActions()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/data/nrewrite/RuleAction;

    .line 157
    invoke-virtual {p0, v1}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->addActionView(Lcz/acrobits/data/nrewrite/RuleAction;)V

    goto :goto_1

    :cond_1
    return-void
.end method

.method private bindRuleItemView(Landroid/view/View;Lcz/acrobits/data/nrewrite/RuleItem;)V
    .locals 5

    .line 433
    sget v0, Lcz/acrobits/gui/R$id;->type:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    .line 434
    invoke-virtual {p2}, Lcz/acrobits/data/nrewrite/RuleItem;->getTitle()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 436
    sget v0, Lcz/acrobits/gui/R$id;->param:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/EditText;

    .line 437
    sget v1, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->TEXT_SMALL_SIZE:I

    int-to-float v1, v1

    const/4 v2, 0x0

    invoke-virtual {v0, v2, v1}, Landroid/widget/EditText;->setTextSize(IF)V

    .line 439
    invoke-virtual {p2}, Lcz/acrobits/data/nrewrite/RuleItem;->getParam()Lcz/acrobits/data/nrewrite/RuleItem$Param;

    move-result-object v1

    .line 441
    instance-of v3, v1, Lcz/acrobits/data/nrewrite/RuleItem$Param$BoolParam;

    const/16 v4, 0x8

    if-eqz v3, :cond_0

    .line 443
    sget p2, Lcz/acrobits/gui/R$id;->switch_param:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/appcompat/widget/SwitchCompat;

    .line 444
    invoke-virtual {p1, v2}, Landroidx/appcompat/widget/SwitchCompat;->setVisibility(I)V

    .line 445
    invoke-static {v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object p2, v1

    check-cast p2, Lcz/acrobits/data/nrewrite/RuleItem$Param;

    invoke-interface {v1}, Lcz/acrobits/data/nrewrite/RuleItem$Param;->getValue()Ljava/lang/String;

    move-result-object p2

    invoke-static {p2, v2}, Lcz/acrobits/util/Types;->toBool(Ljava/lang/Object;Z)Z

    move-result p2

    invoke-virtual {p1, p2}, Landroidx/appcompat/widget/SwitchCompat;->setChecked(Z)V

    .line 446
    invoke-virtual {v0, v4}, Landroid/widget/EditText;->setVisibility(I)V

    return-void

    :cond_0
    if-eqz v1, :cond_4

    .line 450
    invoke-interface {v1}, Lcz/acrobits/data/nrewrite/RuleItem$Param;->getInputType()Ljava/lang/Integer;

    move-result-object p1

    if-nez p1, :cond_1

    goto :goto_1

    .line 456
    :cond_1
    invoke-interface {v1}, Lcz/acrobits/data/nrewrite/RuleItem$Param;->getInputType()Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    invoke-virtual {v0, p1}, Landroid/widget/EditText;->setInputType(I)V

    .line 458
    instance-of p1, p2, Lcz/acrobits/data/nrewrite/RuleAction$ShowCustomAlert;

    if-eqz p1, :cond_2

    .line 460
    invoke-virtual {v0}, Landroid/widget/EditText;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p1

    check-cast p1, Landroid/widget/LinearLayout$LayoutParams;

    const/high16 p2, 0x3f800000    # 1.0f

    .line 461
    iput p2, p1, Landroid/widget/LinearLayout$LayoutParams;->weight:F

    .line 462
    invoke-virtual {v0, p1}, Landroid/widget/EditText;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 465
    :cond_2
    invoke-interface {v1}, Lcz/acrobits/data/nrewrite/RuleItem$Param;->getValue()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-eqz p1, :cond_3

    .line 467
    invoke-interface {v1}, Lcz/acrobits/data/nrewrite/RuleItem$Param;->getHint()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/widget/EditText;->setHint(Ljava/lang/CharSequence;)V

    .line 468
    invoke-virtual {v0}, Landroid/widget/EditText;->requestFocus()Z

    goto :goto_0

    .line 471
    :cond_3
    invoke-interface {v1}, Lcz/acrobits/data/nrewrite/RuleItem$Param;->getValue()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/widget/EditText;->setText(Ljava/lang/CharSequence;)V

    :goto_0
    return-void

    .line 452
    :cond_4
    :goto_1
    invoke-virtual {v0, v4}, Landroid/widget/EditText;->setVisibility(I)V

    return-void
.end method

.method private checkDisableAddActionButton()V
    .locals 2

    .line 572
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    iget v1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mType:I

    invoke-virtual {v0, v1}, Lcz/acrobits/data/nrewrite/Rule;->getAvailableActions(I)Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 573
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mButtonAddAction:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-virtual {v0}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->hide()V

    goto :goto_0

    .line 575
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mButtonAddAction:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-virtual {v0}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->show()V

    :goto_0
    return-void
.end method

.method private checkDisableAddConditionButton()V
    .locals 2

    .line 562
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    iget v1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mType:I

    invoke-virtual {v0, v1}, Lcz/acrobits/data/nrewrite/Rule;->getAvailableConditions(I)Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 563
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mButtonAddCondition:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-virtual {v0}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->hide()V

    goto :goto_0

    .line 565
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mButtonAddCondition:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-virtual {v0}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->show()V

    :goto_0
    return-void
.end method

.method private fillActionsBackground()V
    .locals 8

    .line 523
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mListActionsView:Landroid/widget/LinearLayout;

    invoke-virtual {v0}, Landroid/widget/LinearLayout;->getChildCount()I

    move-result v0

    const/4 v1, -0x1

    const/4 v2, 0x0

    move v3, v1

    move v4, v3

    :goto_0
    if-ge v2, v0, :cond_2

    .line 527
    iget-object v5, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mListActionsView:Landroid/widget/LinearLayout;

    invoke-virtual {v5, v2}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v5

    const/16 v6, 0xa

    const/4 v7, 0x3

    .line 528
    invoke-virtual {v5, v6, v7, v6, v7}, Landroid/view/View;->setPadding(IIII)V

    .line 529
    invoke-virtual {v5}, Landroid/view/View;->getVisibility()I

    move-result v6

    if-nez v6, :cond_1

    if-ne v3, v1, :cond_0

    move v3, v2

    goto :goto_1

    .line 536
    :cond_0
    sget v4, Lcz/acrobits/gui/R$drawable;->no_rounded_bg:I

    invoke-virtual {v5, v4}, Landroid/view/View;->setBackgroundResource(I)V

    move v4, v2

    :cond_1
    :goto_1
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_2
    if-eq v3, v1, :cond_4

    if-ne v4, v1, :cond_3

    .line 545
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mListActionsView:Landroid/widget/LinearLayout;

    invoke-virtual {v0, v3}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v0

    .line 546
    sget v1, Lcz/acrobits/gui/R$drawable;->rounded_bg:I

    invoke-virtual {v0, v1}, Landroid/view/View;->setBackgroundResource(I)V

    goto :goto_2

    .line 550
    :cond_3
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mListActionsView:Landroid/widget/LinearLayout;

    invoke-virtual {v0, v3}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v0

    .line 551
    sget v1, Lcz/acrobits/gui/R$drawable;->top_rounded_bg:I

    invoke-virtual {v0, v1}, Landroid/view/View;->setBackgroundResource(I)V

    .line 552
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mListActionsView:Landroid/widget/LinearLayout;

    invoke-virtual {v0, v4}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v0

    .line 553
    sget v1, Lcz/acrobits/gui/R$drawable;->bottom_rounded_bg:I

    invoke-virtual {v0, v1}, Landroid/view/View;->setBackgroundResource(I)V

    :cond_4
    :goto_2
    return-void
.end method

.method private fillConditionsBackground()V
    .locals 8

    .line 481
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mListConditionsView:Landroid/widget/LinearLayout;

    invoke-virtual {v0}, Landroid/widget/LinearLayout;->getChildCount()I

    move-result v0

    const/4 v1, -0x1

    const/4 v2, 0x0

    move v3, v1

    move v4, v3

    :goto_0
    if-ge v2, v0, :cond_2

    .line 485
    iget-object v5, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mListConditionsView:Landroid/widget/LinearLayout;

    invoke-virtual {v5, v2}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v5

    const/16 v6, 0xa

    const/4 v7, 0x3

    .line 486
    invoke-virtual {v5, v6, v7, v6, v7}, Landroid/view/View;->setPadding(IIII)V

    .line 487
    invoke-virtual {v5}, Landroid/view/View;->getVisibility()I

    move-result v6

    if-nez v6, :cond_1

    if-ne v3, v1, :cond_0

    move v3, v2

    goto :goto_1

    .line 494
    :cond_0
    sget v4, Lcz/acrobits/gui/R$drawable;->no_rounded_bg:I

    invoke-virtual {v5, v4}, Landroid/view/View;->setBackgroundResource(I)V

    move v4, v2

    :cond_1
    :goto_1
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_2
    if-eq v3, v1, :cond_4

    if-ne v4, v1, :cond_3

    .line 503
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mListConditionsView:Landroid/widget/LinearLayout;

    invoke-virtual {v0, v3}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v0

    .line 504
    sget v1, Lcz/acrobits/gui/R$drawable;->rounded_bg:I

    invoke-virtual {v0, v1}, Landroid/view/View;->setBackgroundResource(I)V

    goto :goto_2

    .line 508
    :cond_3
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mListConditionsView:Landroid/widget/LinearLayout;

    invoke-virtual {v0, v3}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v0

    .line 509
    sget v1, Lcz/acrobits/gui/R$drawable;->top_rounded_bg:I

    invoke-virtual {v0, v1}, Landroid/view/View;->setBackgroundResource(I)V

    .line 510
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mListConditionsView:Landroid/widget/LinearLayout;

    invoke-virtual {v0, v4}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v0

    .line 511
    sget v1, Lcz/acrobits/gui/R$drawable;->bottom_rounded_bg:I

    invoke-virtual {v0, v1}, Landroid/view/View;->setBackgroundResource(I)V

    :cond_4
    :goto_2
    return-void
.end method

.method private static getLocalizedLocationPolicies()Ljava/util/List;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    const/4 v0, 0x4

    new-array v0, v0, [Ljava/lang/Integer;

    .line 785
    sget v1, Lcz/acrobits/gui/R$string;->none:I

    .line 786
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget v1, Lcz/acrobits/gui/R$string;->optional:I

    .line 787
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget v1, Lcz/acrobits/gui/R$string;->actions_location_policy_optional_with_wait:I

    .line 788
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget v1, Lcz/acrobits/gui/R$string;->required:I

    .line 789
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    const/4 v2, 0x3

    aput-object v1, v0, v2

    .line 785
    invoke-static {v0}, Lcz/acrobits/util/TextUtil;->getStrings([Ljava/lang/Integer;)Ljava/util/List;

    move-result-object v0

    return-object v0
.end method

.method private static getLocalizedNetworkTypes()Ljava/util/List;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    const/4 v0, 0x4

    new-array v0, v0, [Ljava/lang/Integer;

    .line 773
    sget v1, Lcz/acrobits/gui/R$string;->condition_network_types_wifi:I

    .line 774
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget v1, Lcz/acrobits/gui/R$string;->condition_network_types_cellular:I

    .line 775
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget v1, Lcz/acrobits/gui/R$string;->condition_network_types_any:I

    .line 776
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget v1, Lcz/acrobits/gui/R$string;->none:I

    .line 777
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    const/4 v2, 0x3

    aput-object v1, v0, v2

    .line 773
    invoke-static {v0}, Lcz/acrobits/util/TextUtil;->getStrings([Ljava/lang/Integer;)Ljava/util/List;

    move-result-object v0

    return-object v0
.end method

.method private isRuleEdit()Z
    .locals 1

    .line 147
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mEditPosition:Ljava/lang/Integer;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private removeActionView(Lcz/acrobits/data/nrewrite/RuleAction;)V
    .locals 1

    .line 668
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mListActionsView:Landroid/widget/LinearLayout;

    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Class;->getName()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/widget/LinearLayout;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 671
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mListActionsView:Landroid/widget/LinearLayout;

    invoke-virtual {v0, p1}, Landroid/widget/LinearLayout;->removeView(Landroid/view/View;)V

    .line 672
    invoke-direct {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->fillActionsBackground()V

    .line 675
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedActions()Ljava/util/List;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_1

    .line 676
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mTextNoActions:Landroid/view/View;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Landroid/view/View;->setVisibility(I)V

    .line 678
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->checkDisableAddActionButton()V

    return-void
.end method

.method private removeConditionView(Lcz/acrobits/data/nrewrite/RuleCondition;)V
    .locals 1

    .line 649
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mListConditionsView:Landroid/widget/LinearLayout;

    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Class;->getName()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/widget/LinearLayout;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 652
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mListConditionsView:Landroid/widget/LinearLayout;

    invoke-virtual {v0, p1}, Landroid/widget/LinearLayout;->removeView(Landroid/view/View;)V

    .line 653
    invoke-direct {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->fillConditionsBackground()V

    .line 656
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedConditions()Ljava/util/List;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_1

    .line 658
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mTextNoConditions:Landroid/view/View;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Landroid/view/View;->setVisibility(I)V

    .line 661
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->checkDisableAddConditionButton()V

    return-void
.end method

.method private saveRuleParams()V
    .locals 5

    .line 730
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    invoke-virtual {v0}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedConditions()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/data/nrewrite/RuleCondition;

    .line 732
    iget-object v2, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mListConditionsView:Landroid/widget/LinearLayout;

    invoke-virtual {v1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v3

    invoke-virtual {v3}, Ljava/lang/Class;->getName()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Landroid/widget/LinearLayout;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object v2

    if-eqz v2, :cond_0

    .line 737
    instance-of v3, v1, Lcz/acrobits/data/nrewrite/RuleCondition$NetworkType;

    if-eqz v3, :cond_1

    .line 739
    sget v3, Lcz/acrobits/gui/R$id;->spinner:I

    invoke-virtual {v2, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/Spinner;

    invoke-virtual {v2}, Landroid/widget/Spinner;->getSelectedItem()Ljava/lang/Object;

    move-result-object v2

    invoke-virtual {v2}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v2

    sget-object v3, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    invoke-virtual {v2, v3}, Ljava/lang/String;->toLowerCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object v2

    goto :goto_1

    .line 742
    :cond_1
    sget v3, Lcz/acrobits/gui/R$id;->param:I

    invoke-virtual {v2, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/EditText;

    invoke-virtual {v2}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v2

    invoke-virtual {v2}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v2

    .line 744
    :goto_1
    invoke-virtual {v1, v2}, Lcz/acrobits/data/nrewrite/RuleCondition;->setParam(Ljava/lang/String;)V

    goto :goto_0

    .line 748
    :cond_2
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    invoke-virtual {v0}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedActions()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_3
    :goto_2
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_8

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/data/nrewrite/RuleAction;

    .line 750
    iget-object v2, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mListActionsView:Landroid/widget/LinearLayout;

    invoke-virtual {v1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v3

    invoke-virtual {v3}, Ljava/lang/Class;->getName()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Landroid/widget/LinearLayout;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object v2

    if-eqz v2, :cond_3

    .line 755
    invoke-virtual {v1}, Lcz/acrobits/data/nrewrite/RuleAction;->getParam()Lcz/acrobits/data/nrewrite/RuleItem$Param;

    move-result-object v3

    instance-of v3, v3, Lcz/acrobits/data/nrewrite/RuleItem$Param$BoolParam;

    if-eqz v3, :cond_5

    .line 756
    sget v3, Lcz/acrobits/gui/R$id;->switch_param:I

    invoke-virtual {v2, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroidx/appcompat/widget/SwitchCompat;

    invoke-virtual {v2}, Landroidx/appcompat/widget/SwitchCompat;->isChecked()Z

    move-result v2

    if-eqz v2, :cond_4

    const-string v2, "1"

    goto :goto_3

    :cond_4
    const-string v2, "0"

    goto :goto_3

    .line 757
    :cond_5
    instance-of v3, v1, Lcz/acrobits/data/nrewrite/RuleAction$DialAction;

    if-eqz v3, :cond_6

    .line 758
    sget-object v3, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->DIAL_ACTIONS:[Lcz/acrobits/libsoftphone/data/DialAction;

    sget v4, Lcz/acrobits/gui/R$id;->spinner:I

    invoke-virtual {v2, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/Spinner;

    invoke-virtual {v2}, Landroid/widget/Spinner;->getSelectedItemPosition()I

    move-result v2

    aget-object v2, v3, v2

    iget-object v2, v2, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    goto :goto_3

    .line 759
    :cond_6
    instance-of v3, v1, Lcz/acrobits/data/nrewrite/RuleAction$OverrideLocationPolicy;

    if-eqz v3, :cond_7

    .line 760
    sget-object v3, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->LOCATION_POLICY_VALUES:[Ljava/lang/String;

    sget v4, Lcz/acrobits/gui/R$id;->spinner:I

    invoke-virtual {v2, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/Spinner;

    invoke-virtual {v2}, Landroid/widget/Spinner;->getSelectedItemPosition()I

    move-result v2

    aget-object v2, v3, v2

    goto :goto_3

    .line 762
    :cond_7
    sget v3, Lcz/acrobits/gui/R$id;->param:I

    invoke-virtual {v2, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/EditText;

    invoke-virtual {v2}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v2

    invoke-virtual {v2}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v2

    .line 764
    :goto_3
    invoke-virtual {v1, v2}, Lcz/acrobits/data/nrewrite/RuleAction;->setParam(Ljava/lang/String;)V

    goto :goto_2

    :cond_8
    return-void
.end method

.method private showRulesSelectionDialog(I)V
    .locals 4

    .line 164
    new-instance v0, Lcz/acrobits/forms/activity/RuleSelectionDialog;

    invoke-direct {v0}, Lcz/acrobits/forms/activity/RuleSelectionDialog;-><init>()V

    .line 165
    new-instance v1, Landroid/os/Bundle;

    invoke-direct {v1}, Landroid/os/Bundle;-><init>()V

    if-eqz p1, :cond_1

    const/4 v2, 0x1

    if-eq p1, v2, :cond_0

    return-void

    .line 176
    :cond_0
    iget-object v2, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    iget v3, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mType:I

    invoke-virtual {v2, v3}, Lcz/acrobits/data/nrewrite/Rule;->getAvailableActions(I)Ljava/util/List;

    move-result-object v2

    invoke-static {v2}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v2

    sget-object v3, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda7;->INSTANCE:Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda7;

    .line 177
    invoke-interface {v2, v3}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v2

    sget-object v3, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda9;->INSTANCE:Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda9;

    .line 178
    invoke-static {v3}, Lj$/util/stream/Collectors;->toCollection(Lj$/util/function/Supplier;)Lj$/util/stream/Collector;

    move-result-object v3

    invoke-interface {v2, v3}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/util/ArrayList;

    goto :goto_0

    .line 170
    :cond_1
    iget-object v2, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    iget v3, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mType:I

    invoke-virtual {v2, v3}, Lcz/acrobits/data/nrewrite/Rule;->getAvailableConditions(I)Ljava/util/List;

    move-result-object v2

    invoke-static {v2}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v2

    sget-object v3, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda8;->INSTANCE:Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda8;

    .line 171
    invoke-interface {v2, v3}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v2

    sget-object v3, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda9;->INSTANCE:Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda9;

    .line 172
    invoke-static {v3}, Lj$/util/stream/Collectors;->toCollection(Lj$/util/function/Supplier;)Lj$/util/stream/Collector;

    move-result-object v3

    invoke-interface {v2, v3}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/util/ArrayList;

    :goto_0
    const-string v3, "type_extra"

    .line 183
    invoke-virtual {v1, v3, p1}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    const-string p1, "items_extra"

    .line 184
    invoke-virtual {v1, p1, v2}, Landroid/os/Bundle;->putIntegerArrayList(Ljava/lang/String;Ljava/util/ArrayList;)V

    .line 185
    invoke-virtual {v0, v1}, Lcz/acrobits/forms/activity/RuleSelectionDialog;->setArguments(Landroid/os/Bundle;)V

    .line 187
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object p1

    const-class v1, Lcz/acrobits/forms/activity/RuleSelectionDialog;

    invoke-virtual {v1}, Ljava/lang/Class;->getName()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/forms/activity/RuleSelectionDialog;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method protected addActionView(Lcz/acrobits/data/nrewrite/RuleAction;)V
    .locals 12

    .line 211
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$layout;->rewriting_rule_item:I

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v0

    .line 212
    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Class;->getName()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    .line 214
    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/RuleAction;->getParam()Lcz/acrobits/data/nrewrite/RuleItem$Param;

    move-result-object v1

    .line 216
    instance-of v2, p1, Lcz/acrobits/data/nrewrite/RuleAction$DialAction;

    const-string v3, ""

    const v4, 0x1090009

    const v5, 0x1090008

    const/16 v6, 0x8

    const/4 v7, 0x0

    if-eqz v2, :cond_2

    .line 218
    sget v2, Lcz/acrobits/gui/R$id;->type:I

    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/TextView;

    .line 219
    sget v8, Lcz/acrobits/gui/R$string;->override_dial_action:I

    invoke-virtual {v2, v8}, Landroid/widget/TextView;->setText(I)V

    .line 220
    sget v2, Lcz/acrobits/gui/R$id;->param:I

    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    invoke-virtual {v2, v6}, Landroid/view/View;->setVisibility(I)V

    .line 221
    sget v2, Lcz/acrobits/gui/R$id;->spinner:I

    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/Spinner;

    .line 222
    invoke-virtual {v2, v7}, Landroid/widget/Spinner;->setVisibility(I)V

    .line 223
    new-instance v8, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$1;

    sget-object v9, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->DIAL_ACTIONS:[Lcz/acrobits/libsoftphone/data/DialAction;

    array-length v10, v9

    new-array v10, v10, [Ljava/lang/String;

    sget-object v11, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda6;

    .line 225
    invoke-static {v9, v10, v11}, Lcz/acrobits/util/Types;->convert([Ljava/lang/Object;[Ljava/lang/Object;Lcz/acrobits/util/Types$Converter;)[Ljava/lang/Object;

    move-result-object v9

    check-cast v9, [Ljava/lang/String;

    invoke-direct {v8, p0, p0, v5, v9}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$1;-><init>(Lcz/acrobits/forms/activity/RewritingRuleEditActivity;Landroid/content/Context;I[Ljava/lang/String;)V

    .line 256
    invoke-virtual {v8, v4}, Landroid/widget/ArrayAdapter;->setDropDownViewResource(I)V

    .line 257
    invoke-virtual {v2, v8}, Landroid/widget/Spinner;->setAdapter(Landroid/widget/SpinnerAdapter;)V

    .line 258
    invoke-virtual {v2, v7}, Landroid/widget/Spinner;->setSelection(I)V

    if-eqz v1, :cond_0

    .line 259
    invoke-interface {v1}, Lcz/acrobits/data/nrewrite/RuleItem$Param;->getValue()Ljava/lang/String;

    move-result-object v3

    .line 260
    :cond_0
    :goto_0
    sget-object v1, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->DIAL_ACTIONS:[Lcz/acrobits/libsoftphone/data/DialAction;

    array-length v4, v1

    if-ge v7, v4, :cond_6

    .line 261
    aget-object v1, v1, v7

    invoke-virtual {v1, v3}, Lcz/acrobits/libsoftphone/data/DialAction;->is(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_1

    .line 263
    invoke-virtual {v2, v7}, Landroid/widget/Spinner;->setSelection(I)V

    goto :goto_2

    :cond_1
    add-int/lit8 v7, v7, 0x1

    goto :goto_0

    .line 267
    :cond_2
    instance-of v2, p1, Lcz/acrobits/data/nrewrite/RuleAction$OverrideLocationPolicy;

    if-eqz v2, :cond_5

    .line 269
    sget v2, Lcz/acrobits/gui/R$id;->type:I

    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/TextView;

    .line 270
    sget v8, Lcz/acrobits/gui/R$string;->override_location_policy:I

    invoke-virtual {v2, v8}, Landroid/widget/TextView;->setText(I)V

    .line 271
    sget v2, Lcz/acrobits/gui/R$id;->param:I

    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    invoke-virtual {v2, v6}, Landroid/view/View;->setVisibility(I)V

    .line 272
    sget v2, Lcz/acrobits/gui/R$id;->spinner:I

    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/Spinner;

    .line 273
    invoke-virtual {v2, v7}, Landroid/widget/Spinner;->setVisibility(I)V

    .line 274
    new-instance v8, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$2;

    sget-object v9, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->LOCALIZED_LOCATION_POLICIES:Ljava/util/List;

    invoke-direct {v8, p0, p0, v5, v9}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$2;-><init>(Lcz/acrobits/forms/activity/RewritingRuleEditActivity;Landroid/content/Context;ILjava/util/List;)V

    .line 305
    invoke-virtual {v8, v4}, Landroid/widget/ArrayAdapter;->setDropDownViewResource(I)V

    .line 306
    invoke-virtual {v2, v8}, Landroid/widget/Spinner;->setAdapter(Landroid/widget/SpinnerAdapter;)V

    .line 307
    invoke-virtual {v2, v7}, Landroid/widget/Spinner;->setSelection(I)V

    if-eqz v1, :cond_3

    .line 308
    invoke-interface {v1}, Lcz/acrobits/data/nrewrite/RuleItem$Param;->getValue()Ljava/lang/String;

    move-result-object v3

    .line 309
    :cond_3
    :goto_1
    sget-object v1, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->LOCATION_POLICY_VALUES:[Ljava/lang/String;

    array-length v4, v1

    if-ge v7, v4, :cond_6

    .line 311
    aget-object v1, v1, v7

    invoke-virtual {v1, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_4

    .line 313
    invoke-virtual {v2, v7}, Landroid/widget/Spinner;->setSelection(I)V

    goto :goto_2

    :cond_4
    add-int/lit8 v7, v7, 0x1

    goto :goto_1

    .line 319
    :cond_5
    invoke-direct {p0, v0, p1}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->bindRuleItemView(Landroid/view/View;Lcz/acrobits/data/nrewrite/RuleItem;)V

    .line 321
    :cond_6
    :goto_2
    invoke-virtual {v0, p0}, Landroid/view/View;->setOnCreateContextMenuListener(Landroid/view/View$OnCreateContextMenuListener;)V

    .line 322
    new-instance v1, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/activity/RewritingRuleEditActivity;Lcz/acrobits/data/nrewrite/RuleAction;)V

    invoke-virtual {v0, v1}, Landroid/view/View;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    .line 329
    sget v1, Lcz/acrobits/gui/R$id;->param:I

    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    new-instance v2, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda3;

    invoke-direct {v2, p0, p1}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/forms/activity/RewritingRuleEditActivity;Lcz/acrobits/data/nrewrite/RuleAction;)V

    invoke-virtual {v1, v2}, Landroid/view/View;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    .line 336
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mListActionsView:Landroid/widget/LinearLayout;

    new-instance v1, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v2, -0x1

    sget v3, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->ROW_HEIGHT:I

    invoke-direct {v1, v2, v3}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {p1, v0, v1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 338
    invoke-direct {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->fillActionsBackground()V

    .line 340
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedActions()Ljava/util/List;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result p1

    if-nez p1, :cond_7

    .line 341
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mTextNoActions:Landroid/view/View;

    invoke-virtual {p1, v6}, Landroid/view/View;->setVisibility(I)V

    .line 343
    :cond_7
    invoke-direct {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->checkDisableAddActionButton()V

    return-void
.end method

.method protected addConditionView(Lcz/acrobits/data/nrewrite/RuleCondition;)V
    .locals 7

    .line 350
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$layout;->rewriting_rule_item:I

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v0

    .line 351
    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Class;->getName()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    .line 353
    instance-of v1, p1, Lcz/acrobits/data/nrewrite/RuleCondition$NetworkType;

    const/16 v2, 0x8

    if-eqz v1, :cond_2

    .line 355
    sget v1, Lcz/acrobits/gui/R$id;->type:I

    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    .line 356
    sget v3, Lcz/acrobits/gui/R$string;->condition_network_type:I

    invoke-virtual {v1, v3}, Landroid/widget/TextView;->setText(I)V

    .line 357
    sget v1, Lcz/acrobits/gui/R$id;->param:I

    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    invoke-virtual {v1, v2}, Landroid/view/View;->setVisibility(I)V

    .line 358
    sget v1, Lcz/acrobits/gui/R$id;->spinner:I

    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/Spinner;

    const/4 v3, 0x0

    .line 359
    invoke-virtual {v1, v3}, Landroid/widget/Spinner;->setVisibility(I)V

    .line 360
    new-instance v4, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$3;

    const v5, 0x1090008

    sget-object v6, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->LOCALIZED_NETWORK_TYPES:Ljava/util/List;

    invoke-direct {v4, p0, p0, v5, v6}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$3;-><init>(Lcz/acrobits/forms/activity/RewritingRuleEditActivity;Landroid/content/Context;ILjava/util/List;)V

    const v5, 0x1090009

    .line 387
    invoke-virtual {v4, v5}, Landroid/widget/ArrayAdapter;->setDropDownViewResource(I)V

    .line 388
    invoke-virtual {v1, v4}, Landroid/widget/Spinner;->setAdapter(Landroid/widget/SpinnerAdapter;)V

    .line 389
    invoke-virtual {v1, v3}, Landroid/widget/Spinner;->setSelection(I)V

    .line 390
    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/RuleCondition;->getParam()Lcz/acrobits/data/nrewrite/RuleItem$Param;

    move-result-object v4

    if-eqz v4, :cond_0

    .line 391
    invoke-interface {v4}, Lcz/acrobits/data/nrewrite/RuleItem$Param;->getValue()Ljava/lang/String;

    move-result-object v4

    goto :goto_0

    :cond_0
    const-string v4, ""

    .line 392
    :goto_0
    sget-object v5, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->LOCALIZED_NETWORK_TYPES:Ljava/util/List;

    invoke-interface {v5}, Ljava/util/List;->size()I

    move-result v6

    if-ge v3, v6, :cond_3

    .line 394
    invoke-interface {v5, v3}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Ljava/lang/String;

    invoke-virtual {v5, v4}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v5

    if-eqz v5, :cond_1

    .line 396
    invoke-virtual {v1, v3}, Landroid/widget/Spinner;->setSelection(I)V

    goto :goto_1

    :cond_1
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    .line 402
    :cond_2
    invoke-direct {p0, v0, p1}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->bindRuleItemView(Landroid/view/View;Lcz/acrobits/data/nrewrite/RuleItem;)V

    .line 404
    :cond_3
    :goto_1
    invoke-virtual {v0, p0}, Landroid/view/View;->setOnCreateContextMenuListener(Landroid/view/View$OnCreateContextMenuListener;)V

    .line 405
    sget v1, Lcz/acrobits/gui/R$id;->param:I

    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    new-instance v3, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda4;

    invoke-direct {v3, p0, p1}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/forms/activity/RewritingRuleEditActivity;Lcz/acrobits/data/nrewrite/RuleCondition;)V

    invoke-virtual {v1, v3}, Landroid/view/View;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    .line 412
    new-instance v1, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda5;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/forms/activity/RewritingRuleEditActivity;Lcz/acrobits/data/nrewrite/RuleCondition;)V

    invoke-virtual {v0, v1}, Landroid/view/View;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    .line 419
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mListConditionsView:Landroid/widget/LinearLayout;

    new-instance v1, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v3, -0x1

    sget v4, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->ROW_HEIGHT:I

    invoke-direct {v1, v3, v4}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {p1, v0, v1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 421
    invoke-direct {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->fillConditionsBackground()V

    .line 423
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedConditions()Ljava/util/List;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result p1

    if-nez p1, :cond_4

    .line 424
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mTextNoConditions:Landroid/view/View;

    invoke-virtual {p1, v2}, Landroid/view/View;->setVisibility(I)V

    .line 426
    :cond_4
    invoke-direct {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->checkDisableAddConditionButton()V

    return-void
.end method

.method protected createContent()Landroid/view/View;
    .locals 3

    .line 711
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$layout;->rewriting_edit_rule:I

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v0

    return-object v0
.end method

.method public synthetic lambda$addActionView$2$cz-acrobits-forms-activity-RewritingRuleEditActivity(Lcz/acrobits/data/nrewrite/RuleAction;Landroid/view/View;)Z
    .locals 0

    .line 324
    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/RuleAction;->getType()I

    move-result p1

    iput p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mSelectedToDeleteType:I

    const/4 p1, 0x1

    .line 325
    iput-boolean p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mActionIsSelectedToDeleted:Z

    const/4 p1, 0x0

    return p1
.end method

.method public synthetic lambda$addActionView$3$cz-acrobits-forms-activity-RewritingRuleEditActivity(Lcz/acrobits/data/nrewrite/RuleAction;Landroid/view/View;)Z
    .locals 0

    .line 331
    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/RuleAction;->getType()I

    move-result p1

    iput p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mSelectedToDeleteType:I

    const/4 p1, 0x1

    .line 332
    iput-boolean p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mActionIsSelectedToDeleted:Z

    const/4 p1, 0x0

    return p1
.end method

.method public synthetic lambda$addConditionView$4$cz-acrobits-forms-activity-RewritingRuleEditActivity(Lcz/acrobits/data/nrewrite/RuleCondition;Landroid/view/View;)Z
    .locals 0

    .line 407
    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/RuleCondition;->getType()I

    move-result p1

    iput p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mSelectedToDeleteType:I

    const/4 p1, 0x1

    .line 408
    iput-boolean p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mConditionIsSelectedToDeleted:Z

    const/4 p1, 0x0

    return p1
.end method

.method public synthetic lambda$addConditionView$5$cz-acrobits-forms-activity-RewritingRuleEditActivity(Lcz/acrobits/data/nrewrite/RuleCondition;Landroid/view/View;)Z
    .locals 0

    .line 414
    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/RuleCondition;->getType()I

    move-result p1

    iput p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mSelectedToDeleteType:I

    const/4 p1, 0x1

    .line 415
    iput-boolean p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mConditionIsSelectedToDeleted:Z

    const/4 p1, 0x0

    return p1
.end method

.method public synthetic lambda$onCreate$0$cz-acrobits-forms-activity-RewritingRuleEditActivity(Landroid/view/View;)V
    .locals 0

    const/4 p1, 0x0

    .line 120
    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->showRulesSelectionDialog(I)V

    return-void
.end method

.method public synthetic lambda$onCreate$1$cz-acrobits-forms-activity-RewritingRuleEditActivity(Landroid/view/View;)V
    .locals 0

    const/4 p1, 0x1

    .line 121
    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->showRulesSelectionDialog(I)V

    return-void
.end method

.method public onContextItemSelected(Landroid/view/MenuItem;)Z
    .locals 5

    .line 594
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    sget v1, Lcz/acrobits/gui/R$id;->menu_nrewrite_delete:I

    if-ne v0, v1, :cond_8

    .line 596
    iget-boolean p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mConditionIsSelectedToDeleted:Z

    const/4 v0, 0x0

    const/4 v1, 0x0

    if-eqz p1, :cond_3

    .line 600
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedConditions()Ljava/util/List;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/data/nrewrite/RuleCondition;

    .line 602
    invoke-virtual {v2}, Lcz/acrobits/data/nrewrite/RuleCondition;->getType()I

    move-result v3

    iget v4, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mSelectedToDeleteType:I

    if-ne v3, v4, :cond_0

    goto :goto_0

    :cond_1
    move-object v2, v1

    :goto_0
    if-eqz v2, :cond_2

    .line 611
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedConditions()Ljava/util/List;

    move-result-object p1

    invoke-interface {p1, v2}, Ljava/util/List;->remove(Ljava/lang/Object;)Z

    .line 612
    invoke-direct {p0, v2}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->removeConditionView(Lcz/acrobits/data/nrewrite/RuleCondition;)V

    .line 615
    :cond_2
    iput-boolean v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mConditionIsSelectedToDeleted:Z

    .line 617
    :cond_3
    iget-boolean p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mActionIsSelectedToDeleted:Z

    if-eqz p1, :cond_7

    .line 620
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedActions()Ljava/util/List;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_4
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_5

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/data/nrewrite/RuleAction;

    .line 622
    invoke-virtual {v2}, Lcz/acrobits/data/nrewrite/RuleAction;->getType()I

    move-result v3

    iget v4, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mSelectedToDeleteType:I

    if-ne v3, v4, :cond_4

    move-object v1, v2

    :cond_5
    if-eqz v1, :cond_6

    .line 631
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    invoke-virtual {p1}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedActions()Ljava/util/List;

    move-result-object p1

    invoke-interface {p1, v1}, Ljava/util/List;->remove(Ljava/lang/Object;)Z

    .line 632
    invoke-direct {p0, v1}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->removeActionView(Lcz/acrobits/data/nrewrite/RuleAction;)V

    .line 635
    :cond_6
    iput-boolean v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mActionIsSelectedToDeleted:Z

    :cond_7
    const/4 p1, -0x1

    .line 638
    iput p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mSelectedToDeleteType:I

    const/4 p1, 0x1

    return p1

    .line 642
    :cond_8
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/RewritingBase;->onContextItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 4

    .line 96
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/RewritingBase;->onCreate(Landroid/os/Bundle;)V

    .line 98
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "INTENT_EXTRA_REWRITING_TYPE"

    const/4 v2, -0x1

    invoke-virtual {v0, v1, v2}, Landroid/content/Intent;->getIntExtra(Ljava/lang/String;I)I

    move-result v0

    iput v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mType:I

    .line 99
    new-instance v0, Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->getIntent()Landroid/content/Intent;

    move-result-object v1

    const-string v3, "INTENT_EXTRA_REWRITING_DATA"

    invoke-virtual {v1, v3}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-direct {v0, v1}, Lcz/acrobits/data/nrewrite/NRewriting;-><init>(Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

    .line 100
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "edit_rule"

    invoke-virtual {v0, v1, v2}, Landroid/content/Intent;->getIntExtra(Ljava/lang/String;I)I

    move-result v0

    if-ltz v0, :cond_0

    .line 101
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    iput-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mEditPosition:Ljava/lang/Integer;

    .line 103
    iget v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mType:I

    if-ne v0, v2, :cond_1

    .line 105
    sget-object p1, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Rewriting type not specified, finishing..."

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    .line 106
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->finish()V

    return-void

    .line 110
    :cond_1
    sget v0, Lcz/acrobits/gui/R$id;->add_conditions:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    iput-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mButtonAddCondition:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    .line 111
    sget v0, Lcz/acrobits/gui/R$id;->add_actions:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    iput-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mButtonAddAction:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    .line 112
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mButtonAddCondition:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    const/4 v1, 0x0

    invoke-static {v0, v1}, Landroidx/core/view/ViewCompat;->setElevation(Landroid/view/View;F)V

    .line 113
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mButtonAddAction:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-static {v0, v1}, Landroidx/core/view/ViewCompat;->setElevation(Landroid/view/View;F)V

    .line 115
    sget v0, Lcz/acrobits/gui/R$id;->no_conditions:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mTextNoConditions:Landroid/view/View;

    .line 116
    sget v0, Lcz/acrobits/gui/R$id;->no_actions:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mTextNoActions:Landroid/view/View;

    .line 117
    sget v0, Lcz/acrobits/gui/R$id;->list_conditions:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/LinearLayout;

    iput-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mListConditionsView:Landroid/widget/LinearLayout;

    .line 118
    sget v0, Lcz/acrobits/gui/R$id;->list_actions:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/LinearLayout;

    iput-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mListActionsView:Landroid/widget/LinearLayout;

    .line 120
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mButtonAddCondition:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    new-instance v1, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/RewritingRuleEditActivity;)V

    invoke-virtual {v0, v1}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 121
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mButtonAddAction:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    new-instance v1, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/activity/RewritingRuleEditActivity;)V

    invoke-virtual {v0, v1}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    if-eqz p1, :cond_2

    .line 125
    new-instance v0, Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {p1, v3}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-direct {v0, p1}, Lcz/acrobits/data/nrewrite/NRewriting;-><init>(Ljava/lang/String;)V

    const/4 p1, 0x0

    .line 126
    invoke-virtual {v0, p1}, Lcz/acrobits/data/nrewrite/NRewriting;->getRuleAt(I)Lcz/acrobits/data/nrewrite/Rule;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    .line 127
    invoke-direct {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->bindExistingRule()V

    goto :goto_1

    .line 131
    :cond_2
    invoke-direct {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->isRuleEdit()Z

    move-result p1

    if-eqz p1, :cond_3

    .line 133
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mEditPosition:Ljava/lang/Integer;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    invoke-virtual {p1, v0}, Lcz/acrobits/data/nrewrite/NRewriting;->getRuleAt(I)Lcz/acrobits/data/nrewrite/Rule;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    .line 134
    invoke-direct {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->bindExistingRule()V

    goto :goto_1

    .line 138
    :cond_3
    new-instance p1, Lcz/acrobits/data/nrewrite/Rule;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/Rule;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    :goto_1
    return-void
.end method

.method public onCreateContextMenu(Landroid/view/ContextMenu;Landroid/view/View;Landroid/view/ContextMenu$ContextMenuInfo;)V
    .locals 2

    .line 584
    invoke-interface {p1}, Landroid/view/ContextMenu;->clear()V

    .line 585
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->getMenuInflater()Landroid/view/MenuInflater;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$menu;->number_rewriting:I

    invoke-virtual {v0, v1, p1}, Landroid/view/MenuInflater;->inflate(ILandroid/view/Menu;)V

    .line 586
    invoke-super {p0, p1, p2, p3}, Lcz/acrobits/forms/activity/RewritingBase;->onCreateContextMenu(Landroid/view/ContextMenu;Landroid/view/View;Landroid/view/ContextMenu$ContextMenuInfo;)V

    return-void
.end method

.method public onRuleSelected(Lcz/acrobits/data/nrewrite/RuleItem;)V
    .locals 1

    .line 195
    instance-of v0, p1, Lcz/acrobits/data/nrewrite/RuleAction;

    if-eqz v0, :cond_0

    .line 197
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    invoke-virtual {v0}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedActions()Ljava/util/List;

    move-result-object v0

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    invoke-interface {v0, p1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 198
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->addActionView(Lcz/acrobits/data/nrewrite/RuleAction;)V

    goto :goto_0

    .line 200
    :cond_0
    instance-of v0, p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    if-eqz v0, :cond_1

    .line 202
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    invoke-virtual {v0}, Lcz/acrobits/data/nrewrite/Rule;->getSelectedConditions()Ljava/util/List;

    move-result-object v0

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    invoke-interface {v0, p1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 203
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->addConditionView(Lcz/acrobits/data/nrewrite/RuleCondition;)V

    :cond_1
    :goto_0
    return-void
.end method

.method public onSaveInstanceState(Landroid/os/Bundle;)V
    .locals 2

    .line 719
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/RewritingBase;->onSaveInstanceState(Landroid/os/Bundle;)V

    .line 720
    invoke-direct {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->saveRuleParams()V

    .line 721
    new-instance v0, Lcz/acrobits/data/nrewrite/NRewriting;

    const-string v1, "<rewriting/>"

    invoke-direct {v0, v1}, Lcz/acrobits/data/nrewrite/NRewriting;-><init>(Ljava/lang/String;)V

    .line 722
    iget-object v1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    invoke-virtual {v0, v1}, Lcz/acrobits/data/nrewrite/NRewriting;->addRule(Lcz/acrobits/data/nrewrite/Rule;)V

    .line 723
    invoke-virtual {v0}, Lcz/acrobits/data/nrewrite/NRewriting;->getRulesXML()Lcz/acrobits/ali/Xml;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/ali/Xml;->toString()Ljava/lang/String;

    move-result-object v0

    const-string v1, "INTENT_EXTRA_REWRITING_DATA"

    invoke-virtual {p1, v1, v0}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method protected saveAndClose()V
    .locals 3

    .line 686
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

    if-eqz v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    if-eqz v0, :cond_1

    .line 688
    invoke-direct {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->saveRuleParams()V

    .line 690
    invoke-direct {p0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->isRuleEdit()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 691
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

    iget-object v1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    iget-object v2, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mEditPosition:Ljava/lang/Integer;

    invoke-virtual {v2}, Ljava/lang/Integer;->intValue()I

    move-result v2

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/data/nrewrite/NRewriting;->updateRule(Lcz/acrobits/data/nrewrite/Rule;I)V

    goto :goto_0

    .line 693
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

    iget-object v1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mRule:Lcz/acrobits/data/nrewrite/Rule;

    invoke-virtual {v0, v1}, Lcz/acrobits/data/nrewrite/NRewriting;->addRule(Lcz/acrobits/data/nrewrite/Rule;)V

    .line 695
    :goto_0
    new-instance v0, Landroid/content/Intent;

    invoke-direct {v0}, Landroid/content/Intent;-><init>()V

    .line 696
    iget-object v1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

    invoke-virtual {v1}, Lcz/acrobits/data/nrewrite/NRewriting;->getRulesXML()Lcz/acrobits/ali/Xml;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/ali/Xml;->toString()Ljava/lang/String;

    move-result-object v1

    const-string v2, "INTENT_EXTRA_REWRITING_DATA"

    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    const/4 v1, -0x1

    .line 697
    invoke-virtual {p0, v1, v0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->setResult(ILandroid/content/Intent;)V

    goto :goto_1

    :cond_1
    const/4 v0, 0x0

    .line 700
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->setResult(I)V

    :goto_1
    const/4 v0, 0x0

    .line 702
    iput-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->mNRewriting:Lcz/acrobits/data/nrewrite/NRewriting;

    .line 703
    invoke-super {p0}, Lcz/acrobits/forms/activity/RewritingBase;->saveAndClose()V

    return-void
.end method
