.class public Lcz/acrobits/forms/activity/CustomDialActionsActivity;
.super Lcz/acrobits/forms/activity/RewritingBase;
.source "CustomDialActionsActivity.java"

# interfaces
.implements Landroid/view/View$OnClickListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/CustomDialActionsActivity$ViewHolder;
    }
.end annotation


# static fields
.field private static final MENU_DELETE:I


# instance fields
.field private mButtonAddRule:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

.field private mListViewRules:Landroid/widget/LinearLayout;

.field private mTextViewNoRules:Landroid/view/View;


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 27
    invoke-direct {p0}, Lcz/acrobits/forms/activity/RewritingBase;-><init>()V

    const/4 v0, 0x0

    .line 33
    iput-object v0, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mTextViewNoRules:Landroid/view/View;

    .line 34
    iput-object v0, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mListViewRules:Landroid/widget/LinearLayout;

    return-void
.end method

.method private createDisplayTextView()Landroid/widget/TextView;
    .locals 3

    .line 263
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    sget v1, Lcz/acrobits/gui/R$attr;->settingsTitleTextStyle:I

    invoke-virtual {v0, p0, v1}, Lcz/acrobits/util/ViewUtil$Api23;->createTextView(Landroid/content/Context;I)Landroid/widget/TextView;

    move-result-object v0

    .line 264
    invoke-virtual {v0}, Landroid/widget/TextView;->setSingleLine()V

    .line 265
    sget-object v1, Landroid/text/TextUtils$TruncateAt;->END:Landroid/text/TextUtils$TruncateAt;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setEllipsize(Landroid/text/TextUtils$TruncateAt;)V

    const/4 v1, 0x0

    const/4 v2, 0x5

    .line 266
    invoke-virtual {v0, v1, v1, v2, v1}, Landroid/widget/TextView;->setPadding(IIII)V

    return-object v0
.end method

.method private createEditDialActionIntent()Landroid/content/Intent;
    .locals 3

    .line 285
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/forms/activity/EditDialActionActivity;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 286
    sget v1, Lcz/acrobits/gui/R$string;->dial_action_custom_add:I

    invoke-static {v1}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "LABEL"

    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    return-object v0
.end method

.method private createRuleRowView(Lcz/acrobits/forms/activity/CustomDialActionsActivity$ViewHolder;)Landroid/view/View;
    .locals 6

    .line 216
    new-instance v0, Landroid/widget/LinearLayout;

    invoke-direct {v0, p0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/16 v1, 0x11

    .line 217
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setGravity(I)V

    const/16 v1, 0xa

    const/4 v2, 0x3

    .line 218
    invoke-virtual {v0, v1, v2, v1, v2}, Landroid/widget/LinearLayout;->setPadding(IIII)V

    .line 220
    new-instance v1, Landroid/widget/LinearLayout;

    invoke-direct {v1, p0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    .line 223
    invoke-direct {p0}, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->createDisplayTextView()Landroid/widget/TextView;

    move-result-object v2

    iput-object v2, p1, Lcz/acrobits/forms/activity/CustomDialActionsActivity$ViewHolder;->mDisplayName:Landroid/widget/TextView;

    .line 224
    iget-object v2, p1, Lcz/acrobits/forms/activity/CustomDialActionsActivity$ViewHolder;->mDisplayName:Landroid/widget/TextView;

    invoke-virtual {v1, v2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 227
    new-instance v2, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v3, 0x0

    const/4 v4, -0x2

    const/high16 v5, 0x3f800000    # 1.0f

    invoke-direct {v2, v3, v4, v5}, Landroid/widget/LinearLayout$LayoutParams;-><init>(IIF)V

    invoke-virtual {v0, v1, v2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 232
    new-instance v1, Landroid/widget/ImageView;

    invoke-direct {v1, p0}, Landroid/widget/ImageView;-><init>(Landroid/content/Context;)V

    .line 233
    sget v2, Lcz/acrobits/gui/R$drawable;->ic_mode_edit_white_24px:I

    invoke-virtual {v1, v2}, Landroid/widget/ImageView;->setImageResource(I)V

    .line 234
    new-instance v2, Landroid/graphics/drawable/ShapeDrawable;

    new-instance v3, Landroid/graphics/drawable/shapes/OvalShape;

    invoke-direct {v3}, Landroid/graphics/drawable/shapes/OvalShape;-><init>()V

    invoke-direct {v2, v3}, Landroid/graphics/drawable/ShapeDrawable;-><init>(Landroid/graphics/drawable/shapes/Shape;)V

    .line 235
    invoke-virtual {v2}, Landroid/graphics/drawable/ShapeDrawable;->getPaint()Landroid/graphics/Paint;

    move-result-object v3

    sget v5, Lcz/acrobits/gui/R$color;->actionbar_background_color:I

    .line 236
    invoke-static {v5}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v5

    invoke-virtual {v3, v5}, Landroid/graphics/Paint;->setColor(I)V

    .line 237
    invoke-virtual {v1, v2}, Landroid/widget/ImageView;->setBackground(Landroid/graphics/drawable/Drawable;)V

    .line 238
    iget-object v2, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mDisplayMetrics:Landroid/util/DisplayMetrics;

    const/high16 v3, 0x41000000    # 8.0f

    invoke-static {v2, v3}, Lcz/acrobits/util/Units;->dp(Landroid/util/DisplayMetrics;F)I

    move-result v2

    .line 239
    invoke-virtual {v1, v2, v2, v2, v2}, Landroid/widget/ImageView;->setPadding(IIII)V

    .line 240
    sget-object v2, Landroid/widget/ImageView$ScaleType;->CENTER_INSIDE:Landroid/widget/ImageView$ScaleType;

    invoke-virtual {v1, v2}, Landroid/widget/ImageView;->setScaleType(Landroid/widget/ImageView$ScaleType;)V

    .line 241
    new-instance v2, Landroid/widget/LinearLayout$LayoutParams;

    invoke-direct {v2, v4, v4}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    .line 244
    iget-object v3, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mDisplayMetrics:Landroid/util/DisplayMetrics;

    const/high16 v4, 0x40c00000    # 6.0f

    invoke-static {v3, v4}, Lcz/acrobits/util/Units;->dp(Landroid/util/DisplayMetrics;F)I

    move-result v3

    .line 245
    invoke-virtual {v2, v3}, Landroid/widget/LinearLayout$LayoutParams;->setMarginStart(I)V

    .line 246
    invoke-virtual {v2, v3}, Landroid/widget/LinearLayout$LayoutParams;->setMarginEnd(I)V

    .line 247
    invoke-virtual {v0, v1, v2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 249
    sget v1, Lcz/acrobits/gui/R$id;->holder:I

    invoke-virtual {v0, v1, p1}, Landroid/widget/LinearLayout;->setTag(ILjava/lang/Object;)V

    .line 250
    new-instance p1, Landroid/widget/LinearLayout$LayoutParams;

    sget v1, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->ROW_HEIGHT:I

    const/4 v3, -0x1

    invoke-direct {p1, v3, v1}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    .line 252
    iget-object v1, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mDisplayMetrics:Landroid/util/DisplayMetrics;

    const/high16 v3, 0x41800000    # 16.0f

    invoke-static {v1, v3}, Lcz/acrobits/util/Units;->dp(Landroid/util/DisplayMetrics;F)I

    move-result v1

    .line 253
    invoke-virtual {v2, v1}, Landroid/widget/LinearLayout$LayoutParams;->setMarginStart(I)V

    .line 254
    invoke-virtual {v2, v1}, Landroid/widget/LinearLayout$LayoutParams;->setMarginEnd(I)V

    .line 255
    invoke-virtual {v0, p1}, Landroid/widget/LinearLayout;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    return-object v0
.end method

.method private createRulesView()Landroid/view/View;
    .locals 6

    .line 56
    new-instance v0, Landroid/widget/ScrollView;

    invoke-direct {v0, p0}, Landroid/widget/ScrollView;-><init>(Landroid/content/Context;)V

    const/4 v1, 0x1

    .line 57
    invoke-virtual {v0, v1}, Landroid/widget/ScrollView;->setSmoothScrollingEnabled(Z)V

    .line 58
    new-instance v2, Landroid/widget/LinearLayout;

    invoke-direct {v2, p0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    .line 59
    invoke-virtual {v2, v1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    const/16 v3, 0x11

    .line 60
    invoke-virtual {v2, v3}, Landroid/widget/LinearLayout;->setGravity(I)V

    .line 62
    new-instance v3, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-direct {v3, p0}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;-><init>(Landroid/content/Context;)V

    iput-object v3, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mButtonAddRule:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    .line 63
    sget v4, Lcz/acrobits/gui/R$drawable;->ic_add_white_24dp:I

    invoke-virtual {v3, v4}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->setImageResource(I)V

    .line 64
    iget-object v3, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mButtonAddRule:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    sget v4, Lcz/acrobits/gui/R$color;->actionbar_background_color:I

    invoke-static {v4}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v4

    invoke-virtual {v3, v4}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->setBackgroundColor(I)V

    .line 65
    iget-object v3, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mButtonAddRule:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    const/4 v4, 0x0

    invoke-static {v3, v4}, Landroidx/core/view/ViewCompat;->setElevation(Landroid/view/View;F)V

    .line 67
    sget v3, Lcz/acrobits/gui/R$string;->dial_action_custom:I

    iget-object v4, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mButtonAddRule:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-virtual {p0, v3, v4}, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->createViewWithButton(ILcom/google/android/material/floatingactionbutton/FloatingActionButton;)Landroid/view/View;

    move-result-object v3

    check-cast v3, Landroid/widget/LinearLayout;

    .line 69
    iget-object v4, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mButtonAddRule:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-virtual {v4, p0}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 70
    invoke-virtual {v2, v3}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 71
    sget v3, Lcz/acrobits/gui/R$string;->dial_action_custom_empty:I

    invoke-virtual {p0, v3}, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->getString(I)Ljava/lang/String;

    move-result-object v3

    invoke-virtual {p0, v3}, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->createTextFooter(Ljava/lang/String;)Landroid/widget/LinearLayout;

    move-result-object v3

    iput-object v3, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mTextViewNoRules:Landroid/view/View;

    .line 72
    invoke-virtual {v2, v3}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 73
    new-instance v3, Landroid/widget/LinearLayout;

    invoke-direct {v3, p0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    iput-object v3, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mListViewRules:Landroid/widget/LinearLayout;

    .line 74
    invoke-virtual {v3, v1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 75
    iget-object v1, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mListViewRules:Landroid/widget/LinearLayout;

    sget v3, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->SCREEN_HEIGHT:I

    div-int/lit8 v3, v3, 0x28

    sget v4, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->SCREEN_HEIGHT:I

    div-int/lit8 v4, v4, 0x28

    const/4 v5, 0x0

    invoke-virtual {v1, v5, v3, v5, v4}, Landroid/widget/LinearLayout;->setPadding(IIII)V

    .line 76
    iget-object v1, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mListViewRules:Landroid/widget/LinearLayout;

    invoke-virtual {v2, v1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 77
    invoke-virtual {v0, v2}, Landroid/widget/ScrollView;->addView(Landroid/view/View;)V

    return-object v0
.end method

.method private refreshListRules()V
    .locals 10

    const/4 v0, 0x0

    move v1, v0

    .line 139
    :goto_0
    iget-object v2, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mListViewRules:Landroid/widget/LinearLayout;

    invoke-virtual {v2}, Landroid/widget/LinearLayout;->getChildCount()I

    move-result v2

    const/16 v3, 0x8

    if-ge v1, v2, :cond_0

    .line 141
    iget-object v2, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mListViewRules:Landroid/widget/LinearLayout;

    invoke-virtual {v2, v1}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v2

    invoke-virtual {v2, v3}, Landroid/view/View;->setVisibility(I)V

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 143
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Storage$DialAction;->getActionCount()I

    move-result v1

    if-nez v1, :cond_1

    .line 147
    iget-object v1, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mTextViewNoRules:Landroid/view/View;

    invoke-virtual {v1, v0}, Landroid/view/View;->setVisibility(I)V

    goto/16 :goto_4

    .line 153
    :cond_1
    iget-object v2, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mTextViewNoRules:Landroid/view/View;

    invoke-virtual {v2, v3}, Landroid/view/View;->setVisibility(I)V

    const/4 v2, -0x1

    move v3, v0

    move v4, v2

    move v5, v4

    :goto_1
    if-ge v3, v1, :cond_4

    .line 157
    iget-object v6, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mListViewRules:Landroid/widget/LinearLayout;

    invoke-virtual {v6, v3}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v6

    if-nez v6, :cond_2

    .line 160
    new-instance v6, Lcz/acrobits/forms/activity/CustomDialActionsActivity$ViewHolder;

    const/4 v7, 0x0

    invoke-direct {v6, v7}, Lcz/acrobits/forms/activity/CustomDialActionsActivity$ViewHolder;-><init>(Lcz/acrobits/forms/activity/CustomDialActionsActivity$ViewHolder-IA;)V

    .line 161
    invoke-direct {p0, v6}, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->createRuleRowView(Lcz/acrobits/forms/activity/CustomDialActionsActivity$ViewHolder;)Landroid/view/View;

    move-result-object v7

    .line 162
    iget-object v8, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mListViewRules:Landroid/widget/LinearLayout;

    invoke-virtual {v8, v7}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    move-object v9, v7

    move-object v7, v6

    move-object v6, v9

    goto :goto_2

    .line 166
    :cond_2
    sget v7, Lcz/acrobits/gui/R$id;->holder:I

    invoke-virtual {v6, v7}, Landroid/view/View;->getTag(I)Ljava/lang/Object;

    move-result-object v7

    check-cast v7, Lcz/acrobits/forms/activity/CustomDialActionsActivity$ViewHolder;

    .line 167
    invoke-virtual {v6, v0}, Landroid/view/View;->setVisibility(I)V

    :goto_2
    if-ne v4, v2, :cond_3

    move v4, v3

    goto :goto_3

    .line 177
    :cond_3
    sget v5, Lcz/acrobits/gui/R$drawable;->no_rounded_bg:I

    invoke-virtual {v6, v5}, Landroid/view/View;->setBackgroundResource(I)V

    move v5, v3

    .line 179
    :goto_3
    iget-object v7, v7, Lcz/acrobits/forms/activity/CustomDialActionsActivity$ViewHolder;->mDisplayName:Landroid/widget/TextView;

    invoke-static {v3}, Lcz/acrobits/libsoftphone/Instance$Storage$DialAction;->getActionItem(I)Lcz/acrobits/libsoftphone/data/DialActionItem;

    move-result-object v8

    invoke-virtual {v8}, Lcz/acrobits/libsoftphone/data/DialActionItem;->getDisplayName()Ljava/lang/String;

    move-result-object v8

    invoke-virtual {v7, v8}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 182
    sget v7, Lcz/acrobits/gui/R$id;->row_data:I

    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v8

    invoke-virtual {v6, v7, v8}, Landroid/view/View;->setTag(ILjava/lang/Object;)V

    .line 184
    new-instance v7, Lcz/acrobits/forms/activity/CustomDialActionsActivity$$ExternalSyntheticLambda0;

    invoke-direct {v7, p0}, Lcz/acrobits/forms/activity/CustomDialActionsActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/CustomDialActionsActivity;)V

    invoke-virtual {v6, v7}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 190
    invoke-virtual {v6, p0}, Landroid/view/View;->setOnCreateContextMenuListener(Landroid/view/View$OnCreateContextMenuListener;)V

    add-int/lit8 v3, v3, 0x1

    goto :goto_1

    :cond_4
    if-eq v4, v2, :cond_6

    if-ne v5, v2, :cond_5

    .line 197
    iget-object v0, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mListViewRules:Landroid/widget/LinearLayout;

    invoke-virtual {v0, v4}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v0

    .line 198
    sget v1, Lcz/acrobits/gui/R$drawable;->rounded_bg:I

    invoke-virtual {v0, v1}, Landroid/view/View;->setBackgroundResource(I)V

    goto :goto_4

    .line 202
    :cond_5
    iget-object v0, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mListViewRules:Landroid/widget/LinearLayout;

    invoke-virtual {v0, v4}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v0

    .line 203
    sget v1, Lcz/acrobits/gui/R$drawable;->top_rounded_bg:I

    invoke-virtual {v0, v1}, Landroid/view/View;->setBackgroundResource(I)V

    .line 205
    iget-object v0, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mListViewRules:Landroid/widget/LinearLayout;

    invoke-virtual {v0, v5}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v0

    .line 206
    sget v1, Lcz/acrobits/gui/R$drawable;->bottom_rounded_bg:I

    invoke-virtual {v0, v1}, Landroid/view/View;->setBackgroundResource(I)V

    :cond_6
    :goto_4
    return-void
.end method


# virtual methods
.method protected createContent()Landroid/view/View;
    .locals 5

    .line 42
    new-instance v0, Landroid/widget/ScrollView;

    invoke-direct {v0, p0}, Landroid/widget/ScrollView;-><init>(Landroid/content/Context;)V

    .line 43
    new-instance v1, Landroid/widget/LinearLayout;

    invoke-direct {v1, p0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 v2, 0x1

    .line 44
    invoke-virtual {v1, v2}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 45
    invoke-direct {p0}, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->createRulesView()Landroid/view/View;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 46
    new-instance v2, Landroid/widget/FrameLayout$LayoutParams;

    const/4 v3, -0x1

    const/4 v4, -0x2

    invoke-direct {v2, v3, v4}, Landroid/widget/FrameLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v0, v1, v2}, Landroid/widget/ScrollView;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    return-object v0
.end method

.method public synthetic lambda$refreshListRules$0$cz-acrobits-forms-activity-CustomDialActionsActivity(Landroid/view/View;)V
    .locals 2

    .line 185
    invoke-direct {p0}, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->createEditDialActionIntent()Landroid/content/Intent;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$id;->row_data:I

    .line 187
    invoke-virtual {p1, v1}, Landroid/view/View;->getTag(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Integer;

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    const-string v1, "DIAL_ACTION_INDEX"

    .line 186
    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;I)Landroid/content/Intent;

    move-result-object p1

    .line 185
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public onClick(Landroid/view/View;)V
    .locals 1

    .line 275
    iget-object v0, p0, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->mButtonAddRule:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    if-ne p1, v0, :cond_0

    .line 277
    invoke-direct {p0}, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->createEditDialActionIntent()Landroid/content/Intent;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->startActivity(Landroid/content/Intent;)V

    :cond_0
    return-void
.end method

.method public onContextItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 102
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    if-nez v0, :cond_1

    .line 104
    invoke-interface {p1}, Landroid/view/MenuItem;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const/4 v0, 0x0

    const-string v1, "data"

    .line 105
    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->getIntExtra(Ljava/lang/String;I)I

    move-result p1

    .line 106
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Storage$DialAction;->getActionItem(I)Lcz/acrobits/libsoftphone/data/DialActionItem;

    move-result-object p1

    .line 108
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/DialActionItem;->getId()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Storage$DialAction;->deleteDialAction(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/DialActionItem;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 110
    invoke-direct {p0}, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->refreshListRules()V

    goto :goto_0

    .line 112
    :cond_0
    sget p1, Lcz/acrobits/gui/R$string;->dial_action_custom_delete_error:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    :goto_0
    const/4 p1, 0x1

    return p1

    .line 115
    :cond_1
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/RewritingBase;->onContextItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method

.method public onCreateContextMenu(Landroid/view/ContextMenu;Landroid/view/View;Landroid/view/ContextMenu$ContextMenuInfo;)V
    .locals 4

    .line 88
    invoke-interface {p1}, Landroid/view/ContextMenu;->clear()V

    .line 89
    sget v0, Lcz/acrobits/gui/R$string;->delete:I

    const/4 v1, 0x0

    invoke-interface {p1, v1, v1, v1, v0}, Landroid/view/ContextMenu;->add(IIII)Landroid/view/MenuItem;

    move-result-object v0

    new-instance v1, Landroid/content/Intent;

    invoke-direct {v1}, Landroid/content/Intent;-><init>()V

    sget v2, Lcz/acrobits/gui/R$id;->row_data:I

    .line 91
    invoke-virtual {p2, v2}, Landroid/view/View;->getTag(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/Integer;

    invoke-virtual {v2}, Ljava/lang/Integer;->intValue()I

    move-result v2

    const-string v3, "data"

    .line 90
    invoke-virtual {v1, v3, v2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;I)Landroid/content/Intent;

    move-result-object v1

    .line 89
    invoke-interface {v0, v1}, Landroid/view/MenuItem;->setIntent(Landroid/content/Intent;)Landroid/view/MenuItem;

    .line 93
    invoke-super {p0, p1, p2, p3}, Lcz/acrobits/forms/activity/RewritingBase;->onCreateContextMenu(Landroid/view/ContextMenu;Landroid/view/View;Landroid/view/ContextMenu$ContextMenuInfo;)V

    return-void
.end method

.method protected onResume()V
    .locals 0

    .line 124
    invoke-super {p0}, Lcz/acrobits/forms/activity/RewritingBase;->onResume()V

    .line 125
    invoke-direct {p0}, Lcz/acrobits/forms/activity/CustomDialActionsActivity;->refreshListRules()V

    return-void
.end method
