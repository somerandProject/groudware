.class public Lcz/acrobits/forms/widget/InputWidget;
.super Lcz/acrobits/forms/widget/KeyedWidget;
.source "InputWidget.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/InputWidget$Watcher;,
        Lcz/acrobits/forms/widget/InputWidget$Attributes;,
        Lcz/acrobits/forms/widget/InputWidget$Type;,
        Lcz/acrobits/forms/widget/InputWidget$OnConditionChangeAction;
    }
.end annotation


# static fields
.field public static final CLEAR:Ljava/lang/String; = "clear"

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final NONE:Ljava/lang/String; = "none"

.field public static final SAVE:Ljava/lang/String; = "save"

.field private static final TAG_EDIT:Ljava/lang/Object;

.field private static final TAG_LAYOUT:Ljava/lang/Object;


# instance fields
.field private buttonClick:Landroid/view/animation/AlphaAnimation;

.field private mFormController:Lcz/acrobits/forms/FormController;

.field protected mMaxLength:I

.field protected mOnConditionChange:Ljava/lang/String;

.field protected mPreventCopy:Z

.field protected mResettable:Z

.field protected mTogglePassword:Z

.field protected mType:Ljava/lang/String;

.field protected mValidator:Lcz/acrobits/forms/validator/Validator;

.field protected mWatcher:Lcz/acrobits/forms/widget/InputWidget$Watcher;


# direct methods
.method static bridge synthetic -$$Nest$sfgetTAG_LAYOUT()Ljava/lang/Object;
    .locals 1

    sget-object v0, Lcz/acrobits/forms/widget/InputWidget;->TAG_LAYOUT:Ljava/lang/Object;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 1

    .line 42
    const-class v0, Lcz/acrobits/forms/widget/InputWidget;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Widget;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/widget/InputWidget;->LOG:Lcz/acrobits/ali/Log;

    .line 45
    new-instance v0, Ljava/lang/Object;

    invoke-direct {v0}, Ljava/lang/Object;-><init>()V

    sput-object v0, Lcz/acrobits/forms/widget/InputWidget;->TAG_LAYOUT:Ljava/lang/Object;

    .line 48
    new-instance v0, Ljava/lang/Object;

    invoke-direct {v0}, Ljava/lang/Object;-><init>()V

    sput-object v0, Lcz/acrobits/forms/widget/InputWidget;->TAG_EDIT:Ljava/lang/Object;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 3

    .line 179
    sget-object v0, Lcz/acrobits/forms/widget/InputWidget;->LOG:Lcz/acrobits/ali/Log;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;-><init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V

    .line 145
    new-instance v0, Lcz/acrobits/forms/widget/InputWidget$Watcher;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/widget/InputWidget$Watcher;-><init>(Lcz/acrobits/forms/widget/InputWidget;)V

    iput-object v0, p0, Lcz/acrobits/forms/widget/InputWidget;->mWatcher:Lcz/acrobits/forms/widget/InputWidget$Watcher;

    .line 169
    new-instance v0, Landroid/view/animation/AlphaAnimation;

    const/high16 v1, 0x3f800000    # 1.0f

    const v2, 0x3f4ccccd    # 0.8f

    invoke-direct {v0, v1, v2}, Landroid/view/animation/AlphaAnimation;-><init>(FF)V

    iput-object v0, p0, Lcz/acrobits/forms/widget/InputWidget;->buttonClick:Landroid/view/animation/AlphaAnimation;

    if-eqz p1, :cond_0

    const-string v0, "type"

    .line 183
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/widget/InputWidget;->mType:Ljava/lang/String;

    const-string v0, "validator"

    .line 184
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {p0, v0}, Lcz/acrobits/forms/validator/Validator;->inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;)Lcz/acrobits/forms/validator/Validator;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/widget/InputWidget;->mValidator:Lcz/acrobits/forms/validator/Validator;

    const-string v0, "resettable"

    .line 185
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v0, v1}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;Z)Z

    move-result v0

    iput-boolean v0, p0, Lcz/acrobits/forms/widget/InputWidget;->mResettable:Z

    const-string v0, "maxLength"

    .line 186
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    const/4 v2, -0x1

    invoke-static {v0, v2}, Lcz/acrobits/util/Types;->getInt(Lcz/acrobits/ali/Json;I)I

    move-result v0

    iput v0, p0, Lcz/acrobits/forms/widget/InputWidget;->mMaxLength:I

    const-string v0, "preventCopy"

    .line 187
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0, v1}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;Z)Z

    move-result v0

    iput-boolean v0, p0, Lcz/acrobits/forms/widget/InputWidget;->mPreventCopy:Z

    const-string v0, "togglePassword"

    .line 188
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0, v1}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;Z)Z

    move-result v0

    iput-boolean v0, p0, Lcz/acrobits/forms/widget/InputWidget;->mTogglePassword:Z

    const-string v0, "onConditionChange"

    .line 189
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    const-string v0, "none"

    invoke-static {p1, v0}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/widget/InputWidget;->mOnConditionChange:Ljava/lang/String;

    :cond_0
    return-void
.end method

.method private getInputType()I
    .locals 2

    .line 340
    iget-object v0, p0, Lcz/acrobits/forms/widget/InputWidget;->mType:Ljava/lang/String;

    const-string v1, "phone"

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x3

    return v0

    .line 342
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/widget/InputWidget;->mType:Ljava/lang/String;

    const-string v1, "number"

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    const/4 v0, 0x2

    return v0

    .line 344
    :cond_1
    iget-object v0, p0, Lcz/acrobits/forms/widget/InputWidget;->mType:Ljava/lang/String;

    const-string v1, "email"

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_2

    const v0, 0x80021

    return v0

    .line 348
    :cond_2
    iget-object v0, p0, Lcz/acrobits/forms/widget/InputWidget;->mType:Ljava/lang/String;

    const-string v1, "password"

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_3

    const/16 v0, 0x81

    return v0

    .line 351
    :cond_3
    iget-object v0, p0, Lcz/acrobits/forms/widget/InputWidget;->mType:Ljava/lang/String;

    const-string v1, "pin"

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_4

    const/16 v0, 0x12

    return v0

    .line 354
    :cond_4
    iget-object v0, p0, Lcz/acrobits/forms/widget/InputWidget;->mType:Ljava/lang/String;

    const-string v1, "name"

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_5

    const v0, 0x82061

    return v0

    .line 359
    :cond_5
    iget-object v0, p0, Lcz/acrobits/forms/widget/InputWidget;->mType:Ljava/lang/String;

    const-string v1, "text"

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_6

    const v0, 0x18001

    return v0

    .line 363
    :cond_6
    iget-object v0, p0, Lcz/acrobits/forms/widget/InputWidget;->mType:Ljava/lang/String;

    const-string v1, "url"

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_7

    const v0, 0x80011

    return v0

    :cond_7
    const/4 v0, 0x1

    return v0
.end method

.method private loadText(Lcom/google/android/material/textfield/TextInputEditText;)V
    .locals 2

    .line 321
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/InputWidget;->getValue()Ljava/lang/Object;

    move-result-object v0

    .line 322
    iget-object v1, p0, Lcz/acrobits/forms/widget/InputWidget;->mWatcher:Lcz/acrobits/forms/widget/InputWidget$Watcher;

    iput-object v0, v1, Lcz/acrobits/forms/widget/InputWidget$Watcher;->defaultValue:Ljava/lang/Object;

    if-nez v0, :cond_0

    const-string v0, ""

    goto :goto_0

    .line 323
    :cond_0
    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    :goto_0
    invoke-virtual {p1, v0}, Lcom/google/android/material/textfield/TextInputEditText;->setText(Ljava/lang/CharSequence;)V

    const/4 v0, 0x0

    .line 324
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/InputWidget;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v0

    sget-object v1, Lcz/acrobits/forms/widget/InputWidget;->TAG_LAYOUT:Ljava/lang/Object;

    .line 325
    invoke-virtual {v0, v1}, Landroid/view/View;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/forms/widget/FixedHintTextInputLayout;

    const/4 v1, 0x1

    if-eqz v0, :cond_1

    .line 327
    invoke-virtual {v0, v1}, Lcz/acrobits/forms/widget/FixedHintTextInputLayout;->setHintAnimationEnabled(Z)V

    .line 328
    :cond_1
    iget-boolean v0, p0, Lcz/acrobits/forms/widget/InputWidget;->mReadOnly:Z

    xor-int/2addr v0, v1

    invoke-virtual {p1, v0}, Lcom/google/android/material/textfield/TextInputEditText;->setEnabled(Z)V

    return-void
.end method


# virtual methods
.method protected createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 16

    move-object/from16 v0, p0

    move-object/from16 v1, p1

    .line 220
    invoke-virtual/range {p0 .. p1}, Lcz/acrobits/forms/widget/InputWidget;->createParentLayout(Lcz/acrobits/app/Activity;)Landroid/widget/LinearLayout;

    move-result-object v2

    const/4 v3, 0x1

    .line 221
    invoke-virtual {v2, v3}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 223
    new-instance v4, Lcz/acrobits/forms/widget/FixedHintTextInputLayout;

    invoke-direct {v4, v1}, Lcz/acrobits/forms/widget/FixedHintTextInputLayout;-><init>(Landroid/content/Context;)V

    const/4 v5, 0x0

    .line 224
    invoke-virtual {v4, v5}, Lcz/acrobits/forms/widget/FixedHintTextInputLayout;->setHintAnimationEnabled(Z)V

    .line 225
    sget-object v6, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v6, v4}, Lcz/acrobits/util/ViewUtil$Api23;->setTextAlignment(Landroid/view/View;)V

    const v6, 0x800003

    .line 226
    invoke-virtual {v4, v6}, Lcz/acrobits/forms/widget/FixedHintTextInputLayout;->setGravity(I)V

    const/high16 v7, 0x40a00000    # 5.0f

    .line 227
    invoke-static {v7}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v7

    invoke-virtual {v4, v5, v7, v5, v5}, Lcz/acrobits/forms/widget/FixedHintTextInputLayout;->setPadding(IIII)V

    .line 228
    sget-object v7, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    sget v8, Lcz/acrobits/gui/R$attr;->settingsEditTextStyle:I

    .line 229
    invoke-virtual {v7, v1, v8}, Lcz/acrobits/util/ViewUtil$Api23;->createTextInputEditText(Landroid/content/Context;I)Lcom/google/android/material/textfield/TextInputEditText;

    move-result-object v7

    .line 230
    sget-object v8, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v8, v7}, Lcz/acrobits/util/ViewUtil$Api23;->setTextAlignment(Landroid/view/View;)V

    .line 231
    invoke-virtual {v7, v6}, Lcom/google/android/material/textfield/TextInputEditText;->setGravity(I)V

    .line 233
    iget-boolean v6, v0, Lcz/acrobits/forms/widget/InputWidget;->mPreventCopy:Z

    if-eqz v6, :cond_0

    .line 234
    invoke-static {v7}, Lcz/acrobits/util/TextUtil;->disableCopy(Landroid/widget/TextView;)V

    .line 236
    :cond_0
    iget-object v6, v0, Lcz/acrobits/forms/widget/InputWidget;->mTitle:Ljava/lang/String;

    if-eqz v6, :cond_1

    .line 238
    iget-object v6, v0, Lcz/acrobits/forms/widget/InputWidget;->mTitle:Ljava/lang/String;

    invoke-virtual {v7, v6}, Lcom/google/android/material/textfield/TextInputEditText;->setHint(Ljava/lang/CharSequence;)V

    .line 239
    iget-object v6, v0, Lcz/acrobits/forms/widget/InputWidget;->mTitle:Ljava/lang/String;

    invoke-virtual {v7, v6}, Lcom/google/android/material/textfield/TextInputEditText;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 243
    :cond_1
    iget-object v6, v0, Lcz/acrobits/forms/widget/InputWidget;->mType:Ljava/lang/String;

    if-eqz v6, :cond_2

    .line 244
    invoke-direct/range {p0 .. p0}, Lcz/acrobits/forms/widget/InputWidget;->getInputType()I

    move-result v6

    invoke-virtual {v7, v6}, Lcom/google/android/material/textfield/TextInputEditText;->setInputType(I)V

    goto :goto_0

    .line 247
    :cond_2
    invoke-virtual {v7}, Lcom/google/android/material/textfield/TextInputEditText;->setSingleLine()V

    .line 249
    :goto_0
    iget-boolean v6, v0, Lcz/acrobits/forms/widget/InputWidget;->mTogglePassword:Z

    invoke-virtual {v4, v6}, Lcz/acrobits/forms/widget/FixedHintTextInputLayout;->setPasswordVisibilityToggleEnabled(Z)V

    .line 250
    iget-object v6, v0, Lcz/acrobits/forms/widget/InputWidget;->mWatcher:Lcz/acrobits/forms/widget/InputWidget$Watcher;

    invoke-virtual {v7, v6}, Lcom/google/android/material/textfield/TextInputEditText;->addTextChangedListener(Landroid/text/TextWatcher;)V

    .line 251
    iget v6, v0, Lcz/acrobits/forms/widget/InputWidget;->mMaxLength:I

    const/4 v8, -0x1

    if-eq v6, v8, :cond_3

    new-array v6, v3, [Landroid/text/InputFilter;

    .line 252
    new-instance v9, Landroid/text/InputFilter$LengthFilter;

    iget v10, v0, Lcz/acrobits/forms/widget/InputWidget;->mMaxLength:I

    invoke-direct {v9, v10}, Landroid/text/InputFilter$LengthFilter;-><init>(I)V

    aput-object v9, v6, v5

    invoke-virtual {v7, v6}, Lcom/google/android/material/textfield/TextInputEditText;->setFilters([Landroid/text/InputFilter;)V

    .line 253
    :cond_3
    sget-object v5, Lcz/acrobits/forms/widget/InputWidget;->TAG_EDIT:Ljava/lang/Object;

    invoke-virtual {v7, v5}, Lcom/google/android/material/textfield/TextInputEditText;->setTag(Ljava/lang/Object;)V

    .line 254
    iget-boolean v5, v0, Lcz/acrobits/forms/widget/InputWidget;->mReadOnly:Z

    xor-int/2addr v3, v5

    invoke-virtual {v7, v3}, Lcom/google/android/material/textfield/TextInputEditText;->setEnabled(Z)V

    .line 255
    invoke-virtual {v4, v7}, Lcz/acrobits/forms/widget/FixedHintTextInputLayout;->addView(Landroid/view/View;)V

    .line 256
    sget-object v3, Lcz/acrobits/forms/widget/InputWidget;->TAG_LAYOUT:Ljava/lang/Object;

    invoke-virtual {v4, v3}, Lcz/acrobits/forms/widget/FixedHintTextInputLayout;->setTag(Ljava/lang/Object;)V

    .line 258
    iget-boolean v3, v0, Lcz/acrobits/forms/widget/InputWidget;->mResettable:Z

    const/4 v5, -0x2

    if-eqz v3, :cond_4

    .line 260
    new-instance v3, Landroid/widget/RelativeLayout;

    invoke-direct {v3, v1}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;)V

    .line 261
    sget-object v6, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    sget v9, Lcz/acrobits/gui/R$attr;->SettingsResetButtonStyle:I

    invoke-virtual {v6, v1, v9}, Lcz/acrobits/util/ViewUtil$Api23;->createButton(Landroid/content/Context;I)Landroid/widget/Button;

    move-result-object v6

    .line 262
    new-instance v9, Landroid/widget/RelativeLayout$LayoutParams;

    invoke-direct {v9, v5, v5}, Landroid/widget/RelativeLayout$LayoutParams;-><init>(II)V

    const/high16 v10, 0x41200000    # 10.0f

    .line 264
    invoke-static {v10}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v10

    invoke-virtual {v9, v10}, Landroid/widget/RelativeLayout$LayoutParams;->setMarginStart(I)V

    const/16 v10, 0x15

    .line 265
    invoke-virtual {v9, v10, v8}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(II)V

    const/16 v10, 0xf

    .line 266
    invoke-virtual {v9, v10, v8}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(II)V

    const/16 v11, 0x11

    .line 267
    invoke-virtual {v6, v11}, Landroid/widget/Button;->setGravity(I)V

    .line 268
    invoke-virtual {v3, v6, v9}, Landroid/widget/RelativeLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 269
    sget v9, Lcz/acrobits/gui/R$id;->reset_button:I

    invoke-virtual {v6, v9}, Landroid/widget/Button;->setId(I)V

    .line 270
    new-instance v9, Lcz/acrobits/forms/widget/InputWidget$$ExternalSyntheticLambda0;

    invoke-direct {v9, v0}, Lcz/acrobits/forms/widget/InputWidget$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/widget/InputWidget;)V

    invoke-virtual {v6, v9}, Landroid/widget/Button;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 280
    invoke-virtual {v3, v4}, Landroid/widget/RelativeLayout;->addView(Landroid/view/View;)V

    .line 283
    invoke-virtual {v4}, Lcz/acrobits/forms/widget/FixedHintTextInputLayout;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v9

    check-cast v9, Landroid/widget/RelativeLayout$LayoutParams;

    const/high16 v12, 0x40800000    # 4.0f

    .line 285
    invoke-static {v12}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v12

    const/high16 v13, 0x3f800000    # 1.0f

    .line 286
    invoke-static {v13}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v13

    .line 287
    sget v14, Lcz/acrobits/gui/R$dimen;->main_content_tb_padding:I

    invoke-static {v14}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v14

    .line 288
    sget v15, Lcz/acrobits/gui/R$dimen;->main_content_lr_padding:I

    invoke-static {v15}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v15

    const/16 v5, 0x10

    .line 289
    invoke-virtual {v6}, Landroid/widget/Button;->getId()I

    move-result v6

    invoke-virtual {v9, v5, v6}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(II)V

    const/16 v5, 0x14

    .line 290
    invoke-virtual {v9, v5, v8}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(II)V

    .line 291
    invoke-virtual {v9, v10, v8}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(II)V

    .line 292
    invoke-virtual {v9, v12, v12, v12, v12}, Landroid/widget/RelativeLayout$LayoutParams;->setMargins(IIII)V

    .line 293
    invoke-virtual {v7, v13, v13, v13, v13}, Lcom/google/android/material/textfield/TextInputEditText;->setPadding(IIII)V

    .line 294
    invoke-virtual {v3, v15, v14, v15, v14}, Landroid/widget/RelativeLayout;->setPadding(IIII)V

    .line 295
    invoke-virtual {v4, v9}, Lcz/acrobits/forms/widget/FixedHintTextInputLayout;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 296
    invoke-virtual {v3, v11}, Landroid/widget/RelativeLayout;->setGravity(I)V

    .line 298
    invoke-virtual {v2, v3}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    goto :goto_1

    .line 301
    :cond_4
    invoke-virtual {v2, v4}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 303
    :goto_1
    invoke-virtual/range {p0 .. p1}, Lcz/acrobits/forms/widget/InputWidget;->createDescriptionView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v1

    if-eqz v1, :cond_5

    .line 305
    new-instance v3, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v4, -0x2

    invoke-direct {v3, v4, v4}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v2, v1, v3}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    :cond_5
    return-object v2
.end method

.method public synthetic lambda$createView$0$cz-acrobits-forms-widget-InputWidget(Landroid/view/View;)V
    .locals 1

    .line 272
    iget-object v0, p0, Lcz/acrobits/forms/widget/InputWidget;->buttonClick:Landroid/view/animation/AlphaAnimation;

    invoke-virtual {p1, v0}, Landroid/view/View;->startAnimation(Landroid/view/animation/Animation;)V

    .line 273
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/InputWidget;->viewCreated()Z

    move-result p1

    if-nez p1, :cond_0

    return-void

    .line 276
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/widget/InputWidget;->mFormController:Lcz/acrobits/forms/FormController;

    if-eqz p1, :cond_1

    .line 277
    invoke-interface {p1, p0}, Lcz/acrobits/forms/FormController;->reset(Lcz/acrobits/forms/widget/KeyedWidget;)V

    :cond_1
    return-void
.end method

.method public load(Lcz/acrobits/forms/storage/Storage;)V
    .locals 1

    .line 198
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->load(Lcz/acrobits/forms/storage/Storage;)V

    .line 199
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/InputWidget;->viewCreated()Z

    move-result p1

    if-nez p1, :cond_0

    return-void

    :cond_0
    const/4 p1, 0x0

    .line 202
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/InputWidget;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    sget-object v0, Lcz/acrobits/forms/widget/InputWidget;->TAG_EDIT:Ljava/lang/Object;

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcom/google/android/material/textfield/TextInputEditText;

    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/InputWidget;->loadText(Lcom/google/android/material/textfield/TextInputEditText;)V

    return-void
.end method

.method protected onConditionChanged(Z)V
    .locals 1

    .line 417
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->onConditionChanged(Z)V

    if-nez p1, :cond_2

    .line 419
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/InputWidget;->viewCreated()Z

    move-result p1

    if-eqz p1, :cond_2

    iget-object p1, p0, Lcz/acrobits/forms/widget/InputWidget;->mFormController:Lcz/acrobits/forms/FormController;

    if-eqz p1, :cond_2

    .line 421
    iget-object p1, p0, Lcz/acrobits/forms/widget/InputWidget;->mOnConditionChange:Ljava/lang/String;

    invoke-virtual {p1}, Ljava/lang/String;->hashCode()I

    const-string v0, "save"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    const-string v0, "clear"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_0

    goto :goto_0

    :cond_0
    const-string p1, ""

    .line 424
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/InputWidget;->valueChanged(Ljava/lang/Object;)V

    const/4 p1, 0x0

    .line 425
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/InputWidget;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    sget-object v0, Lcz/acrobits/forms/widget/InputWidget;->TAG_EDIT:Ljava/lang/Object;

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcom/google/android/material/textfield/TextInputEditText;

    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/InputWidget;->loadText(Lcom/google/android/material/textfield/TextInputEditText;)V

    .line 429
    :cond_1
    iget-object p1, p0, Lcz/acrobits/forms/widget/InputWidget;->mFormController:Lcz/acrobits/forms/FormController;

    invoke-interface {p1}, Lcz/acrobits/forms/FormController;->getStorage()Lcz/acrobits/forms/storage/Storage;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/InputWidget;->doSave(Lcz/acrobits/forms/storage/Storage;)V

    :cond_2
    :goto_0
    return-void
.end method

.method protected onReadOnlyChanged()V
    .locals 2

    .line 407
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/InputWidget;->viewCreated()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x0

    .line 409
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/InputWidget;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v0

    sget-object v1, Lcz/acrobits/forms/widget/InputWidget;->TAG_EDIT:Ljava/lang/Object;

    invoke-virtual {v0, v1}, Landroid/view/View;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object v0

    iget-boolean v1, p0, Lcz/acrobits/forms/widget/InputWidget;->mReadOnly:Z

    xor-int/lit8 v1, v1, 0x1

    invoke-virtual {v0, v1}, Landroid/view/View;->setEnabled(Z)V

    return-void
.end method

.method public setFormController(Lcz/acrobits/forms/FormController;)V
    .locals 0

    .line 210
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->setFormController(Lcz/acrobits/forms/FormController;)V

    .line 211
    iput-object p1, p0, Lcz/acrobits/forms/widget/InputWidget;->mFormController:Lcz/acrobits/forms/FormController;

    return-void
.end method

.method public validate(Lcz/acrobits/forms/storage/Storage;)Z
    .locals 4

    .line 376
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->validate(Lcz/acrobits/forms/storage/Storage;)Z

    move-result p1

    if-nez p1, :cond_0

    const/4 p1, 0x0

    return p1

    .line 379
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/InputWidget;->viewCreated()Z

    move-result p1

    const/4 v0, 0x1

    if-nez p1, :cond_1

    return v0

    :cond_1
    const/4 p1, 0x0

    .line 382
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/InputWidget;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v1

    sget-object v2, Lcz/acrobits/forms/widget/InputWidget;->TAG_LAYOUT:Ljava/lang/Object;

    .line 383
    invoke-virtual {v1, v2}, Landroid/view/View;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object v1

    check-cast v1, Lcz/acrobits/forms/widget/FixedHintTextInputLayout;

    .line 384
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/InputWidget;->getValue()Ljava/lang/Object;

    move-result-object v2

    .line 387
    iget-object v3, p0, Lcz/acrobits/forms/widget/InputWidget;->mValidator:Lcz/acrobits/forms/validator/Validator;

    if-eqz v3, :cond_3

    .line 389
    iget-object v3, p0, Lcz/acrobits/forms/widget/InputWidget;->mCondition:Lcz/acrobits/forms/condition/Condition;

    if-eqz v3, :cond_2

    .line 390
    iget-object v3, p0, Lcz/acrobits/forms/widget/InputWidget;->mCondition:Lcz/acrobits/forms/condition/Condition;

    invoke-virtual {v3}, Lcz/acrobits/forms/condition/Condition;->validate()Z

    move-result v3

    if-eqz v3, :cond_3

    iget-object p1, p0, Lcz/acrobits/forms/widget/InputWidget;->mValidator:Lcz/acrobits/forms/validator/Validator;

    invoke-virtual {p1, v2}, Lcz/acrobits/forms/validator/Validator;->validate(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    .line 392
    :cond_2
    iget-object p1, p0, Lcz/acrobits/forms/widget/InputWidget;->mValidator:Lcz/acrobits/forms/validator/Validator;

    invoke-virtual {p1, v2}, Lcz/acrobits/forms/validator/Validator;->validate(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    .line 395
    :cond_3
    :goto_0
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    xor-int/2addr v2, v0

    .line 396
    invoke-virtual {v1, v2}, Lcz/acrobits/forms/widget/FixedHintTextInputLayout;->setErrorEnabled(Z)V

    if-eqz v2, :cond_4

    .line 398
    invoke-virtual {v1, p1}, Lcz/acrobits/forms/widget/FixedHintTextInputLayout;->setError(Ljava/lang/CharSequence;)V

    :cond_4
    xor-int/lit8 p1, v2, 0x1

    return p1
.end method
