.class public Lcz/acrobits/softphone/widget/ActionButton;
.super Lcz/acrobits/softphone/widget/FloatActionButton;
.source "ActionButton.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/widget/ActionButton$Align;
    }
.end annotation


# static fields
.field public static final DISMISS_TYPE_CALL:I = 0x2

.field public static final DISMISS_TYPE_KEYPAD:I = 0x1

.field public static final TYPE_ANSWER_CALL:I = 0x2

.field public static final TYPE_ANSWER_VIDEO_CALL:I = 0x1

.field public static final TYPE_CANCEL_TRANSFER:I = 0x10

.field public static final TYPE_CLOSE_CALL:I = 0x9

.field public static final TYPE_CLOSE_INFO:I = 0xb

.field public static final TYPE_DISMISS:I = 0x6

.field public static final TYPE_END_CALL:I = 0x5

.field public static final TYPE_FORWARD_CALL:I = 0xa

.field public static final TYPE_IGNORE_CALL:I = 0x3

.field public static final TYPE_REJECT_CALL:I = 0x4

.field public static final TYPE_RETRY_CALL:I = 0x8

.field public static final TYPE_SWITCH_CALL:I = 0x7

.field public static final TYPE_TRANSFER:I = 0xf

.field public static final TYPE_TRUST:I = 0xd

.field public static final TYPE_UNTRUST:I = 0xe

.field public static final TYPE_VERIFIED:I = 0xc


# instance fields
.field private mAnswerCallBgColor:I

.field private final mComponentWidth:I

.field private mDismissType:I

.field private mEndCallBgColor:I

.field private mIgnoreCallBgColor:I

.field private mParentLayout:Landroid/widget/RelativeLayout;

.field private mRadius:I

.field private final mResources:Landroid/content/res/Resources;

.field private final mTextView:Lcz/acrobits/softphone/widget/ActionButtonTextView;

.field private mType:I


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 2

    .line 69
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/widget/FloatActionButton;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 71
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ActionButton;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mResources:Landroid/content/res/Resources;

    .line 72
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ActionButton;->setDefaultProperties()V

    .line 73
    new-instance v1, Lcz/acrobits/softphone/widget/ActionButtonTextView;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/widget/ActionButtonTextView;-><init>(Landroid/content/Context;)V

    iput-object v1, p0, Lcz/acrobits/softphone/widget/ActionButton;->mTextView:Lcz/acrobits/softphone/widget/ActionButtonTextView;

    .line 75
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    invoke-virtual {p1}, Landroid/content/res/Resources;->getConfiguration()Landroid/content/res/Configuration;

    move-result-object p1

    invoke-virtual {p1}, Landroid/content/res/Configuration;->getLayoutDirection()I

    move-result p1

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->setLayoutDirection(I)V

    .line 76
    sget-object p1, Landroid/text/TextUtils$TruncateAt;->END:Landroid/text/TextUtils$TruncateAt;

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->setEllipsize(Landroid/text/TextUtils$TruncateAt;)V

    const/4 p1, 0x1

    .line 77
    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->setMaxLines(I)V

    .line 79
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/widget/ActionButton;->init(Landroid/util/AttributeSet;)V

    .line 81
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object p1

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->setTypeface(Landroid/graphics/Typeface;)V

    .line 82
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/ali/AndroidMetrics;->getMetricsWidthPixels()I

    move-result p1

    sget p2, Lcz/acrobits/gui/softphone/R$dimen;->bottom_sheet_margin_lr:I

    invoke-virtual {v0, p2}, Landroid/content/res/Resources;->getDimensionPixelSize(I)I

    move-result p2

    mul-int/lit8 p2, p2, 0x2

    sub-int/2addr p1, p2

    iput p1, p0, Lcz/acrobits/softphone/widget/ActionButton;->mComponentWidth:I

    .line 83
    new-instance p2, Landroid/widget/RelativeLayout$LayoutParams;

    const/4 v0, -0x2

    invoke-direct {p2, v0, v0}, Landroid/widget/RelativeLayout$LayoutParams;-><init>(II)V

    const/16 v0, 0xf

    .line 84
    invoke-virtual {p2, v0}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    .line 85
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/ActionButton;->getButtonMargin(I)I

    move-result p1

    invoke-virtual {p2, p1}, Landroid/widget/RelativeLayout$LayoutParams;->setMarginStart(I)V

    .line 86
    invoke-virtual {p0, v1, p2}, Lcz/acrobits/softphone/widget/ActionButton;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method

.method private getButtonMargin(I)I
    .locals 4

    .line 265
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mTextView:Lcz/acrobits/softphone/widget/ActionButtonTextView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->getLayoutDirection()I

    move-result v0

    const/4 v1, 0x2

    const/4 v2, 0x1

    if-ne v0, v2, :cond_0

    move v0, v1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    .line 266
    :goto_0
    iget-object v2, p0, Lcz/acrobits/softphone/widget/ActionButton;->mTextView:Lcz/acrobits/softphone/widget/ActionButtonTextView;

    invoke-virtual {v2}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->getCompoundDrawables()[Landroid/graphics/drawable/Drawable;

    move-result-object v2

    aget-object v0, v2, v0

    invoke-virtual {v0}, Landroid/graphics/drawable/Drawable;->getIntrinsicWidth()I

    move-result v0

    sub-int/2addr p1, v0

    const/high16 v0, 0x41200000    # 10.0f

    .line 267
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    sub-int/2addr p1, v0

    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mTextView:Lcz/acrobits/softphone/widget/ActionButtonTextView;

    .line 268
    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->getPaint()Landroid/text/TextPaint;

    move-result-object v0

    iget-object v2, p0, Lcz/acrobits/softphone/widget/ActionButton;->mTextView:Lcz/acrobits/softphone/widget/ActionButtonTextView;

    invoke-virtual {v2}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->getText()Ljava/lang/CharSequence;

    move-result-object v2

    invoke-interface {v2}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object v2

    iget-object v3, p0, Lcz/acrobits/softphone/widget/ActionButton;->mTextView:Lcz/acrobits/softphone/widget/ActionButtonTextView;

    invoke-virtual {v3}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->getTextSize()F

    move-result v3

    invoke-static {v0, v2, v3}, Lcz/acrobits/softphone/util/Utils;->getTextWidth(Landroid/graphics/Paint;Ljava/lang/String;F)I

    move-result v0

    sub-int/2addr p1, v0

    div-int/2addr p1, v1

    return p1
.end method

.method private init(Landroid/util/AttributeSet;)V
    .locals 3

    .line 93
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ActionButton;->getContext()Landroid/content/Context;

    move-result-object v0

    sget-object v1, Lcz/acrobits/gui/softphone/R$styleable;->ActionButton:[I

    invoke-virtual {v0, p1, v1}, Landroid/content/Context;->obtainStyledAttributes(Landroid/util/AttributeSet;[I)Landroid/content/res/TypedArray;

    move-result-object p1

    .line 95
    sget v0, Lcz/acrobits/gui/softphone/R$styleable;->ActionButton_type:I

    const/4 v1, 0x2

    invoke-virtual {p1, v0, v1}, Landroid/content/res/TypedArray;->getInt(II)I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mType:I

    .line 98
    sget v0, Lcz/acrobits/gui/softphone/R$styleable;->ActionButton_dismissType:I

    const/4 v2, 0x1

    invoke-virtual {p1, v0, v2}, Landroid/content/res/TypedArray;->getInt(II)I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mDismissType:I

    .line 101
    sget v0, Lcz/acrobits/gui/softphone/R$color;->answer_call_bg_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mAnswerCallBgColor:I

    .line 102
    sget v0, Lcz/acrobits/gui/softphone/R$color;->ignore_call_bg_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mIgnoreCallBgColor:I

    .line 103
    sget v0, Lcz/acrobits/gui/softphone/R$color;->end_call_bg_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mEndCallBgColor:I

    .line 104
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mResources:Landroid/content/res/Resources;

    sget v2, Lcz/acrobits/gui/softphone/R$dimen;->bottom_sheet_button_height:I

    invoke-virtual {v0, v2}, Landroid/content/res/Resources;->getDimensionPixelSize(I)I

    move-result v0

    div-int/2addr v0, v1

    iput v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mRadius:I

    .line 106
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ActionButton;->calculateType()V

    .line 108
    invoke-virtual {p1}, Landroid/content/res/TypedArray;->recycle()V

    return-void
.end method


# virtual methods
.method public adjustView(Lcz/acrobits/softphone/widget/ActionButton$Align;)V
    .locals 7

    .line 234
    sget-object v0, Lcz/acrobits/softphone/widget/ActionButton$Align;->CENTER:Lcz/acrobits/softphone/widget/ActionButton$Align;

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-eq p1, v0, :cond_0

    move v0, v1

    goto :goto_0

    :cond_0
    move v0, v2

    .line 235
    :goto_0
    iget-object v3, p0, Lcz/acrobits/softphone/widget/ActionButton;->mTextView:Lcz/acrobits/softphone/widget/ActionButtonTextView;

    invoke-virtual {v3}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v3

    check-cast v3, Landroid/widget/RelativeLayout$LayoutParams;

    .line 236
    iget-object v4, p0, Lcz/acrobits/softphone/widget/ActionButton;->mResources:Landroid/content/res/Resources;

    sget v5, Lcz/acrobits/gui/softphone/R$dimen;->bottom_sheet_margin_lr:I

    invoke-virtual {v4, v5}, Landroid/content/res/Resources;->getDimensionPixelSize(I)I

    move-result v4

    .line 237
    iget v5, p0, Lcz/acrobits/softphone/widget/ActionButton;->mComponentWidth:I

    if-eqz v0, :cond_1

    move v6, v4

    goto :goto_1

    :cond_1
    move v6, v2

    :goto_1
    sub-int/2addr v5, v6

    const/4 v6, 0x2

    if-eqz v0, :cond_2

    move v0, v6

    goto :goto_2

    :cond_2
    move v0, v1

    .line 238
    :goto_2
    div-int/2addr v5, v0

    invoke-direct {p0, v5}, Lcz/acrobits/softphone/widget/ActionButton;->getButtonMargin(I)I

    move-result v0

    invoke-virtual {v3, v0}, Landroid/widget/RelativeLayout$LayoutParams;->setMarginStart(I)V

    .line 240
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mTextView:Lcz/acrobits/softphone/widget/ActionButtonTextView;

    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 242
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ActionButton;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    check-cast v0, Landroid/view/ViewGroup$MarginLayoutParams;

    .line 244
    sget-object v3, Lcz/acrobits/softphone/widget/ActionButton$1;->$SwitchMap$cz$acrobits$softphone$widget$ActionButton$Align:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/ActionButton$Align;->ordinal()I

    move-result p1

    aget p1, v3, p1

    if-eq p1, v1, :cond_5

    if-eq p1, v6, :cond_4

    const/4 v1, 0x3

    if-eq p1, v1, :cond_3

    goto :goto_3

    .line 254
    :cond_3
    div-int/2addr v4, v6

    invoke-virtual {v0, v4}, Landroid/view/ViewGroup$MarginLayoutParams;->setMarginEnd(I)V

    goto :goto_3

    .line 250
    :cond_4
    invoke-virtual {v0, v2}, Landroid/view/ViewGroup$MarginLayoutParams;->setMarginEnd(I)V

    .line 251
    invoke-virtual {v0, v2}, Landroid/view/ViewGroup$MarginLayoutParams;->setMarginStart(I)V

    goto :goto_3

    .line 247
    :cond_5
    div-int/2addr v4, v6

    invoke-virtual {v0, v4}, Landroid/view/ViewGroup$MarginLayoutParams;->setMarginStart(I)V

    .line 258
    :goto_3
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/ActionButton;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method

.method public calculateType()V
    .locals 4

    .line 115
    iget v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mType:I

    packed-switch v0, :pswitch_data_0

    goto/16 :goto_1

    .line 182
    :pswitch_0
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mResources:Landroid/content/res/Resources;

    const/high16 v1, 0x1040000

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$color;->close_info_bg:I

    .line 183
    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_close_24dp:I

    .line 182
    invoke-virtual {p0, v0, v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->decoreButton(Ljava/lang/String;II)V

    goto/16 :goto_1

    .line 178
    :pswitch_1
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mResources:Landroid/content/res/Resources;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->lbl_transfer:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    iget v1, p0, Lcz/acrobits/softphone/widget/ActionButton;->mAnswerCallBgColor:I

    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_call_transfer:I

    invoke-virtual {p0, v0, v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->decoreButton(Ljava/lang/String;II)V

    goto/16 :goto_1

    .line 174
    :pswitch_2
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mResources:Landroid/content/res/Resources;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->dont_trust_pbx:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    iget v1, p0, Lcz/acrobits/softphone/widget/ActionButton;->mEndCallBgColor:I

    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_thumb_down_white_24px:I

    invoke-virtual {p0, v0, v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->decoreButton(Ljava/lang/String;II)V

    goto/16 :goto_1

    .line 170
    :pswitch_3
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mResources:Landroid/content/res/Resources;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->trust_pbx:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    iget v1, p0, Lcz/acrobits/softphone/widget/ActionButton;->mAnswerCallBgColor:I

    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_thumb_up_white_24px:I

    invoke-virtual {p0, v0, v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->decoreButton(Ljava/lang/String;II)V

    goto/16 :goto_1

    .line 166
    :pswitch_4
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mResources:Landroid/content/res/Resources;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->verified:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    iget v1, p0, Lcz/acrobits/softphone/widget/ActionButton;->mAnswerCallBgColor:I

    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_verified_white_24px:I

    invoke-virtual {p0, v0, v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->decoreButton(Ljava/lang/String;II)V

    goto/16 :goto_1

    .line 162
    :pswitch_5
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mResources:Landroid/content/res/Resources;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->close:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$color;->close_info_bg:I

    .line 163
    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_close_24dp:I

    .line 162
    invoke-virtual {p0, v0, v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->decoreButton(Ljava/lang/String;II)V

    goto/16 :goto_1

    .line 158
    :pswitch_6
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mResources:Landroid/content/res/Resources;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->lbl_forward_call:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    iget v1, p0, Lcz/acrobits/softphone/widget/ActionButton;->mIgnoreCallBgColor:I

    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_forward_call_24dp:I

    invoke-virtual {p0, v0, v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->decoreButton(Ljava/lang/String;II)V

    goto/16 :goto_1

    .line 154
    :pswitch_7
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mResources:Landroid/content/res/Resources;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->lbl_close_call:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    iget v1, p0, Lcz/acrobits/softphone/widget/ActionButton;->mEndCallBgColor:I

    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_close_24dp:I

    invoke-virtual {p0, v0, v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->decoreButton(Ljava/lang/String;II)V

    goto/16 :goto_1

    .line 150
    :pswitch_8
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mResources:Landroid/content/res/Resources;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->lbl_retry_call:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    iget v1, p0, Lcz/acrobits/softphone/widget/ActionButton;->mIgnoreCallBgColor:I

    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_retry_call_24dp:I

    invoke-virtual {p0, v0, v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->decoreButton(Ljava/lang/String;II)V

    goto/16 :goto_1

    .line 146
    :pswitch_9
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mResources:Landroid/content/res/Resources;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->lbl_switch_call:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    iget v1, p0, Lcz/acrobits/softphone/widget/ActionButton;->mIgnoreCallBgColor:I

    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_switch_call_24dp:I

    invoke-virtual {p0, v0, v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->decoreButton(Ljava/lang/String;II)V

    goto :goto_1

    .line 138
    :pswitch_a
    iget v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mDismissType:I

    const/4 v1, 0x1

    if-ne v0, v1, :cond_0

    .line 139
    iget v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mEndCallBgColor:I

    goto :goto_0

    .line 140
    :cond_0
    iget v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mIgnoreCallBgColor:I

    .line 141
    :goto_0
    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->ic_close_24dp:I

    .line 142
    iget-object v2, p0, Lcz/acrobits/softphone/widget/ActionButton;->mResources:Landroid/content/res/Resources;

    sget v3, Lcz/acrobits/gui/softphone/R$string;->dismiss:I

    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {p0, v2, v0, v1}, Lcz/acrobits/softphone/widget/ActionButton;->decoreButton(Ljava/lang/String;II)V

    goto :goto_1

    .line 134
    :pswitch_b
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mResources:Landroid/content/res/Resources;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->lbl_end_call:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    iget v1, p0, Lcz/acrobits/softphone/widget/ActionButton;->mEndCallBgColor:I

    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_call_end_24dp:I

    invoke-virtual {p0, v0, v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->decoreButton(Ljava/lang/String;II)V

    goto :goto_1

    .line 130
    :pswitch_c
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mResources:Landroid/content/res/Resources;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->lbl_reject:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    iget v1, p0, Lcz/acrobits/softphone/widget/ActionButton;->mEndCallBgColor:I

    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_call_end_24dp:I

    invoke-virtual {p0, v0, v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->decoreButton(Ljava/lang/String;II)V

    goto :goto_1

    .line 126
    :pswitch_d
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mResources:Landroid/content/res/Resources;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->ignore:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    iget v1, p0, Lcz/acrobits/softphone/widget/ActionButton;->mIgnoreCallBgColor:I

    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_close_24dp:I

    invoke-virtual {p0, v0, v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->decoreButton(Ljava/lang/String;II)V

    goto :goto_1

    .line 122
    :pswitch_e
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mResources:Landroid/content/res/Resources;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->lbl_no_video:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    iget v1, p0, Lcz/acrobits/softphone/widget/ActionButton;->mAnswerCallBgColor:I

    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_videocam_off_24dp:I

    invoke-virtual {p0, v0, v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->decoreButton(Ljava/lang/String;II)V

    goto :goto_1

    .line 118
    :pswitch_f
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mResources:Landroid/content/res/Resources;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->lbl_video:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    iget v1, p0, Lcz/acrobits/softphone/widget/ActionButton;->mAnswerCallBgColor:I

    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_videocam_24dp:I

    invoke-virtual {p0, v0, v1, v2}, Lcz/acrobits/softphone/widget/ActionButton;->decoreButton(Ljava/lang/String;II)V

    :goto_1
    return-void

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_f
        :pswitch_e
        :pswitch_d
        :pswitch_c
        :pswitch_b
        :pswitch_a
        :pswitch_9
        :pswitch_8
        :pswitch_7
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public decoreButton(Ljava/lang/String;II)V
    .locals 2

    .line 193
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mTextView:Lcz/acrobits/softphone/widget/ActionButtonTextView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->setText(Ljava/lang/CharSequence;)V

    .line 194
    iget-object p1, p0, Lcz/acrobits/softphone/widget/ActionButton;->mTextView:Lcz/acrobits/softphone/widget/ActionButtonTextView;

    sget v0, Lcz/acrobits/gui/softphone/R$color;->white_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->setTextColor(I)V

    .line 195
    iget-object p1, p0, Lcz/acrobits/softphone/widget/ActionButton;->mTextView:Lcz/acrobits/softphone/widget/ActionButtonTextView;

    sget v0, Lcz/acrobits/gui/softphone/R$dimen;->call_action_button_text_size:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v0

    int-to-float v0, v0

    const/4 v1, 0x0

    invoke-virtual {p1, v1, v0}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->setTextSize(IF)V

    .line 196
    iget-object p1, p0, Lcz/acrobits/softphone/widget/ActionButton;->mTextView:Lcz/acrobits/softphone/widget/ActionButtonTextView;

    sget v0, Lcz/acrobits/gui/softphone/R$dimen;->call_action_button_drawable_padding:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->setCompoundDrawablePadding(I)V

    .line 197
    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/widget/ActionButton;->setButtonBackground(I)V

    .line 198
    invoke-static {p3}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/ActionButton;->setDrawableIcon(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public getBackgroundDrawable(I)Landroid/graphics/drawable/Drawable;
    .locals 1

    .line 277
    iget v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mRadius:I

    invoke-static {p1, v0}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getRoundRect(II)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    return-object p1
.end method

.method public setButtonBackground(IIZ)V
    .locals 0

    .line 215
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/ActionButton;->setBackgroundColor(I)V

    .line 216
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ActionButton;->makePressedColor()I

    move-result p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/ActionButton;->setRippleColor(I)V

    .line 217
    invoke-virtual {p0, p0, p3}, Lcz/acrobits/softphone/widget/ActionButton;->setButtonBackground(Lcz/acrobits/softphone/widget/FloatActionButton;Z)V

    return-void
.end method

.method public setButtonText(Ljava/lang/String;)V
    .locals 1

    .line 205
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mTextView:Lcz/acrobits/softphone/widget/ActionButtonTextView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public setDrawableIcon(Landroid/graphics/drawable/Drawable;)V
    .locals 3

    .line 224
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mTextView:Lcz/acrobits/softphone/widget/ActionButtonTextView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->getLayoutDirection()I

    move-result v0

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-ne v0, v2, :cond_0

    .line 225
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mTextView:Lcz/acrobits/softphone/widget/ActionButtonTextView;

    invoke-virtual {v0, v1, v1, p1, v1}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->setCompoundDrawablesWithIntrinsicBounds(Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;)V

    goto :goto_0

    .line 227
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ActionButton;->mTextView:Lcz/acrobits/softphone/widget/ActionButtonTextView;

    invoke-virtual {v0, p1, v1, v1, v1}, Lcz/acrobits/softphone/widget/ActionButtonTextView;->setCompoundDrawablesWithIntrinsicBounds(Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;)V

    :goto_0
    return-void
.end method
