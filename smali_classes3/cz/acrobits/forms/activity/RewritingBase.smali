.class public abstract Lcz/acrobits/forms/activity/RewritingBase;
.super Lcz/acrobits/forms/activity/Activity;
.source "RewritingBase.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/RewritingBase$Type;
    }
.end annotation


# static fields
.field public static final INTENT_EXTRA_REWRITING_TYPE:Ljava/lang/String; = "INTENT_EXTRA_REWRITING_TYPE"

.field public static final REWRITING_TYPE_ACCOUNT:I = 0x2

.field public static final REWRITING_TYPE_DIAL_ACTION:I = 0x3

.field public static final REWRITING_TYPE_GLOBAL:I = 0x0

.field public static final REWRITING_TYPE_INCOMING:I = 0x1

.field public static final ROW_HEIGHT:I

.field public static final SCREEN_HEIGHT:I

.field public static final SCREEN_WIDTH:I

.field public static final SEPARATOR_COLOR:I = -0x5f5f60

.field public static final TEXT_FOOTER_COLOR:I = -0x9f9fa0

.field public static final TEXT_MEDIUM_SIZE:I

.field public static final TEXT_SMALL_SIZE:I

.field public static final TEXT_SUBTITLE_SIZE:I


# instance fields
.field protected mDisplayMetrics:Landroid/util/DisplayMetrics;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 55
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result v0

    sput v0, Lcz/acrobits/forms/activity/RewritingBase;->SCREEN_WIDTH:I

    .line 57
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenHeight()I

    move-result v0

    sput v0, Lcz/acrobits/forms/activity/RewritingBase;->SCREEN_HEIGHT:I

    .line 59
    invoke-static {}, Lcz/acrobits/util/TextUtil;->getLargeSize()I

    move-result v0

    sput v0, Lcz/acrobits/forms/activity/RewritingBase;->TEXT_SUBTITLE_SIZE:I

    .line 60
    invoke-static {}, Lcz/acrobits/util/TextUtil;->getMediumSize()I

    move-result v0

    sput v0, Lcz/acrobits/forms/activity/RewritingBase;->TEXT_MEDIUM_SIZE:I

    .line 62
    invoke-static {}, Lcz/acrobits/util/TextUtil;->getSmallSize()I

    move-result v0

    sput v0, Lcz/acrobits/forms/activity/RewritingBase;->TEXT_SMALL_SIZE:I

    .line 64
    invoke-static {}, Lcz/acrobits/util/Util;->getRowHeight()I

    move-result v0

    sput v0, Lcz/acrobits/forms/activity/RewritingBase;->ROW_HEIGHT:I

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 34
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    return-void
.end method


# virtual methods
.method protected addRowTitleView(Landroid/widget/LinearLayout;I)Landroid/widget/LinearLayout;
    .locals 2

    .line 110
    new-instance v0, Landroid/widget/LinearLayout;

    invoke-direct {v0, p0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 v1, 0x1

    .line 111
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 114
    invoke-virtual {p0, p2}, Lcz/acrobits/forms/activity/RewritingBase;->getString(I)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p0, p2, v1}, Lcz/acrobits/forms/activity/RewritingBase;->createChildRow(Ljava/lang/String;Z)Landroid/widget/LinearLayout;

    move-result-object p2

    .line 115
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RewritingBase;->createSeparatorView()Landroid/view/View;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 116
    invoke-virtual {v0, p2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 117
    invoke-virtual {p1, v0}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    return-object p2
.end method

.method protected createChildRow(Landroid/view/View;Z)Landroid/widget/LinearLayout;
    .locals 1

    .line 179
    new-instance p2, Landroid/widget/LinearLayout;

    invoke-direct {p2, p0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 v0, 0x1

    .line 180
    invoke-virtual {p2, v0}, Landroid/widget/LinearLayout;->setOrientation(I)V

    if-nez p1, :cond_0

    return-object p2

    .line 185
    :cond_0
    invoke-virtual {p2, p1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    return-object p2
.end method

.method protected createChildRow(Ljava/lang/String;Z)Landroid/widget/LinearLayout;
    .locals 0

    if-nez p1, :cond_0

    const-string p1, ""

    .line 146
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/RewritingBase;->createRowTitleView(Ljava/lang/String;)Landroid/widget/TextView;

    move-result-object p1

    .line 148
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/RewritingBase;->createChildRow(Landroid/view/View;Z)Landroid/widget/LinearLayout;

    move-result-object p1

    return-object p1
.end method

.method protected abstract createContent()Landroid/view/View;
.end method

.method public createRowTitleView(Ljava/lang/String;)Landroid/widget/TextView;
    .locals 2

    .line 155
    new-instance v0, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v1, -0x2

    invoke-direct {v0, v1, v1}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    .line 157
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/forms/activity/RewritingBase;->createRowTitleView(Ljava/lang/String;Landroid/widget/LinearLayout$LayoutParams;)Landroid/widget/TextView;

    move-result-object p1

    return-object p1
.end method

.method public createRowTitleView(Ljava/lang/String;Landroid/widget/LinearLayout$LayoutParams;)Landroid/widget/TextView;
    .locals 2

    .line 165
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    sget v1, Lcz/acrobits/gui/R$attr;->settingsTitleTextStyle:I

    invoke-virtual {v0, p0, v1}, Lcz/acrobits/util/ViewUtil$Api23;->createTextView(Landroid/content/Context;I)Landroid/widget/TextView;

    move-result-object v0

    .line 166
    invoke-virtual {v0, p2}, Landroid/widget/TextView;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    const/high16 p2, -0x1000000

    .line 167
    invoke-virtual {v0, p2}, Landroid/widget/TextView;->setTextColor(I)V

    .line 168
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 169
    invoke-virtual {v0}, Landroid/widget/TextView;->setSingleLine()V

    const/16 p1, 0x10

    .line 170
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setGravity(I)V

    return-object v0
.end method

.method public createSeparatorView()Landroid/view/View;
    .locals 5

    .line 125
    new-instance v0, Landroid/view/View;

    invoke-direct {v0, p0}, Landroid/view/View;-><init>(Landroid/content/Context;)V

    const v1, -0x5f5f60

    .line 126
    invoke-virtual {v0, v1}, Landroid/view/View;->setBackgroundColor(I)V

    .line 128
    new-instance v1, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v2, -0x1

    const/4 v3, 0x1

    invoke-direct {v1, v2, v3}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    .line 130
    iget-object v2, p0, Lcz/acrobits/forms/activity/RewritingBase;->mDisplayMetrics:Landroid/util/DisplayMetrics;

    const/high16 v3, 0x41800000    # 16.0f

    invoke-static {v2, v3}, Lcz/acrobits/util/Units;->dp(Landroid/util/DisplayMetrics;F)I

    move-result v2

    .line 131
    iget-object v3, p0, Lcz/acrobits/forms/activity/RewritingBase;->mDisplayMetrics:Landroid/util/DisplayMetrics;

    const/high16 v4, 0x41000000    # 8.0f

    invoke-static {v3, v4}, Lcz/acrobits/util/Units;->dp(Landroid/util/DisplayMetrics;F)I

    move-result v3

    .line 132
    invoke-virtual {v1, v2, v3, v2, v3}, Landroid/widget/LinearLayout$LayoutParams;->setMargins(IIII)V

    .line 134
    invoke-virtual {v0, v1}, Landroid/view/View;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    return-object v0
.end method

.method public createTextFooter(Ljava/lang/String;)Landroid/widget/LinearLayout;
    .locals 4

    .line 193
    new-instance v0, Landroid/widget/LinearLayout;

    invoke-direct {v0, p0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    .line 194
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_0

    const/4 v1, 0x1

    .line 196
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 197
    new-instance v1, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v2, -0x2

    invoke-direct {v1, v2, v2}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    .line 200
    iget-object v2, p0, Lcz/acrobits/forms/activity/RewritingBase;->mDisplayMetrics:Landroid/util/DisplayMetrics;

    const/high16 v3, 0x41800000    # 16.0f

    invoke-static {v2, v3}, Lcz/acrobits/util/Units;->dp(Landroid/util/DisplayMetrics;F)I

    move-result v2

    invoke-virtual {v1, v2}, Landroid/widget/LinearLayout$LayoutParams;->setMarginStart(I)V

    .line 202
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/RewritingBase;->createTextViewFooter(Ljava/lang/String;)Landroid/widget/TextView;

    move-result-object p1

    invoke-virtual {v0, p1, v1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    :cond_0
    return-object v0
.end method

.method public createTextViewFooter(Ljava/lang/String;)Landroid/widget/TextView;
    .locals 3

    .line 212
    new-instance v0, Landroid/widget/TextView;

    invoke-direct {v0, p0}, Landroid/widget/TextView;-><init>(Landroid/content/Context;)V

    .line 213
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object v1

    const/4 v2, 0x2

    .line 214
    invoke-virtual {v0, v1, v2}, Landroid/widget/TextView;->setTypeface(Landroid/graphics/Typeface;I)V

    const v1, -0x9f9fa0

    .line 215
    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setTextColor(I)V

    const/high16 v1, 0x41600000    # 14.0f

    .line 216
    invoke-virtual {v0, v2, v1}, Landroid/widget/TextView;->setTextSize(IF)V

    .line 217
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_0

    const-string p1, ""

    :cond_0
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-object v0
.end method

.method protected createToggleSwitchRow(Ljava/lang/String;Landroid/widget/CompoundButton;)Landroid/widget/LinearLayout;
    .locals 4

    .line 227
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    sget v1, Lcz/acrobits/gui/R$attr;->settingsTitleTextStyle:I

    invoke-virtual {v0, p0, v1}, Lcz/acrobits/util/ViewUtil$Api23;->createTextView(Landroid/content/Context;I)Landroid/widget/TextView;

    move-result-object v0

    const/high16 v1, -0x1000000

    .line 228
    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setTextColor(I)V

    .line 230
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 231
    new-instance p1, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v1, 0x0

    const/4 v2, -0x2

    const/high16 v3, 0x3f800000    # 1.0f

    invoke-direct {p1, v1, v2, v3}, Landroid/widget/LinearLayout$LayoutParams;-><init>(IIF)V

    const/4 v1, 0x5

    .line 233
    invoke-virtual {p1, v1}, Landroid/widget/LinearLayout$LayoutParams;->setMarginEnd(I)V

    .line 235
    new-instance v1, Landroid/widget/LinearLayout;

    invoke-direct {v1, p0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    .line 236
    invoke-virtual {v1, v0, p1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 238
    new-instance p1, Landroid/widget/LinearLayout$LayoutParams;

    invoke-direct {p1, v2, v2}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    .line 241
    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingBase;->mDisplayMetrics:Landroid/util/DisplayMetrics;

    const/high16 v3, 0x41800000    # 16.0f

    invoke-static {v0, v3}, Lcz/acrobits/util/Units;->dp(Landroid/util/DisplayMetrics;F)I

    move-result v0

    invoke-virtual {p1, v0}, Landroid/widget/LinearLayout$LayoutParams;->setMarginEnd(I)V

    .line 242
    invoke-virtual {v1, p2, p1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 244
    new-instance p1, Landroid/widget/LinearLayout;

    invoke-direct {p1, p0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 p2, 0x1

    .line 245
    invoke-virtual {p1, p2}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 246
    new-instance p2, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v0, -0x1

    invoke-direct {p2, v0, v2}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    .line 249
    invoke-virtual {p1, v1, p2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    return-object p1
.end method

.method protected createViewWithButton(ILcom/google/android/material/floatingactionbutton/FloatingActionButton;)Landroid/view/View;
    .locals 5

    .line 257
    new-instance v0, Landroid/widget/LinearLayout;

    invoke-direct {v0, p0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    .line 258
    new-instance v1, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v2, 0x0

    const/4 v3, -0x2

    const/high16 v4, 0x3f800000    # 1.0f

    invoke-direct {v1, v2, v3, v4}, Landroid/widget/LinearLayout$LayoutParams;-><init>(IIF)V

    const/16 v3, 0x10

    .line 260
    iput v3, v1, Landroid/widget/LinearLayout$LayoutParams;->gravity:I

    .line 261
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/RewritingBase;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1, v2}, Lcz/acrobits/forms/activity/RewritingBase;->createChildRow(Ljava/lang/String;Z)Landroid/widget/LinearLayout;

    move-result-object p1

    invoke-virtual {v0, p1, v1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 262
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingBase;->mDisplayMetrics:Landroid/util/DisplayMetrics;

    const/high16 v1, 0x42600000    # 56.0f

    invoke-static {p1, v1}, Lcz/acrobits/util/Units;->dp(Landroid/util/DisplayMetrics;F)I

    move-result p1

    .line 263
    new-instance v1, Landroid/widget/LinearLayout$LayoutParams;

    invoke-direct {v1, p1, p1}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    .line 264
    iget-object p1, p0, Lcz/acrobits/forms/activity/RewritingBase;->mDisplayMetrics:Landroid/util/DisplayMetrics;

    const/high16 v2, 0x41200000    # 10.0f

    invoke-static {p1, v2}, Lcz/acrobits/util/Units;->dp(Landroid/util/DisplayMetrics;F)I

    move-result p1

    .line 265
    invoke-virtual {v1, p1, p1, p1, p1}, Landroid/widget/LinearLayout$LayoutParams;->setMargins(IIII)V

    .line 266
    invoke-virtual {v0, p2, v1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    return-object v0
.end method

.method public onBackPressed()V
    .locals 0

    .line 276
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RewritingBase;->saveAndClose()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 3

    .line 74
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 76
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/ali/AndroidMetrics;->getDisplayMetrics()Landroid/util/DisplayMetrics;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/RewritingBase;->mDisplayMetrics:Landroid/util/DisplayMetrics;

    .line 78
    new-instance p1, Landroid/widget/LinearLayout;

    invoke-direct {p1, p0}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    .line 79
    sget v0, Lcz/acrobits/gui/R$id;->container:I

    invoke-virtual {p1, v0}, Landroid/widget/LinearLayout;->setId(I)V

    const/4 v0, 0x1

    .line 80
    invoke-virtual {p1, v0}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 81
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RewritingBase;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$layout;->toolbar:I

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 82
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RewritingBase;->createContent()Landroid/view/View;

    move-result-object v0

    .line 83
    sget v1, Lcz/acrobits/gui/R$id;->content:I

    invoke-virtual {v0, v1}, Landroid/view/View;->setId(I)V

    .line 84
    new-instance v1, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v2, -0x1

    invoke-direct {v1, v2, v2}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v0, v1}, Landroid/view/View;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 86
    invoke-virtual {p1, v0}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 87
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/RewritingBase;->setContentView(Landroid/view/View;)V

    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 96
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-eq v0, v1, :cond_0

    .line 102
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1

    .line 99
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RewritingBase;->onBackPressed()V

    const/4 p1, 0x1

    return p1
.end method

.method protected saveAndClose()V
    .locals 0

    .line 283
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RewritingBase;->finish()V

    return-void
.end method
