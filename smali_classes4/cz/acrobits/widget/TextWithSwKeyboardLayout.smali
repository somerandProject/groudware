.class public Lcz/acrobits/widget/TextWithSwKeyboardLayout;
.super Landroid/widget/FrameLayout;
.source "TextWithSwKeyboardLayout.java"

# interfaces
.implements Lcz/acrobits/theme/OnThemeListener;
.implements Landroid/view/View$OnTouchListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/widget/TextWithSwKeyboardLayout$TextChangeListener;
    }
.end annotation


# static fields
.field private static final BUNDLE_SUPER:Ljava/lang/String; = "super"

.field private static final BUNDLE_TEXT:Ljava/lang/String; = "text"

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final HEIGHT_COEFFICIENT:F

.field private final MAX_LINES:I

.field private final MAX_TEXT_SIZE:F

.field private final MIN_TEXT_SIZE:F

.field private mChangedInterface:Lcz/acrobits/widget/TextWithSwKeyboardLayout$TextChangeListener;

.field private mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

.field private mEditing:Z

.field private mKeypadMode:Ljava/lang/String;

.field private volatile mRefreshing:Z

.field private mText:Ljava/lang/String;

.field private mTextView:Lcz/acrobits/widget/AutoAdjustFontTextView;


# direct methods
.method static bridge synthetic -$$Nest$fgetmEditText(Lcz/acrobits/widget/TextWithSwKeyboardLayout;)Lcz/acrobits/widget/AutoAdjustFontEditText;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmText(Lcz/acrobits/widget/TextWithSwKeyboardLayout;)Ljava/lang/String;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    return-object p0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 39
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    const/4 v0, 0x0

    .line 70
    invoke-direct {p0, p1, v0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 8

    .line 77
    invoke-direct {p0, p1, p2}, Landroid/widget/FrameLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    const p2, 0x3f666666    # 0.9f

    .line 42
    iput p2, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->HEIGHT_COEFFICIENT:F

    const/4 p2, 0x0

    .line 56
    iput-object p2, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mChangedInterface:Lcz/acrobits/widget/TextWithSwKeyboardLayout$TextChangeListener;

    const/4 v0, 0x1

    .line 58
    iput-boolean v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditing:Z

    const/4 v1, 0x0

    .line 59
    iput-boolean v1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mRefreshing:Z

    .line 79
    invoke-virtual {p0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    invoke-virtual {v2}, Landroid/content/res/Resources;->getDisplayMetrics()Landroid/util/DisplayMetrics;

    move-result-object v2

    const/4 v3, 0x2

    const/high16 v4, 0x40000000    # 2.0f

    invoke-static {v3, v4, v2}, Landroid/util/TypedValue;->applyDimension(IFLandroid/util/DisplayMetrics;)F

    move-result v2

    iput v2, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->MIN_TEXT_SIZE:F

    .line 80
    invoke-virtual {p0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getResources()Landroid/content/res/Resources;

    move-result-object v4

    invoke-virtual {v4}, Landroid/content/res/Resources;->getDisplayMetrics()Landroid/util/DisplayMetrics;

    move-result-object v4

    const/high16 v5, 0x42100000    # 36.0f

    invoke-static {v3, v5, v4}, Landroid/util/TypedValue;->applyDimension(IFLandroid/util/DisplayMetrics;)F

    move-result v3

    iput v3, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->MAX_TEXT_SIZE:F

    const-string v4, ""

    .line 82
    iput-object v4, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    .line 84
    iput v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->MAX_LINES:I

    .line 86
    new-instance v4, Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-direct {v4, p1, p2}, Lcz/acrobits/widget/AutoAdjustFontEditText;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    iput-object v4, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    .line 87
    invoke-virtual {p0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getEditInputType()I

    move-result v5

    invoke-virtual {v4, v5}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setInputType(I)V

    .line 88
    iget-object v4, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-virtual {v4, v0}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setFocusable(Z)V

    .line 89
    iget-object v4, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-virtual {v4, v0}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setFocusableInTouchMode(Z)V

    .line 90
    iget-object v4, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-virtual {v4, v0}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setClickable(Z)V

    .line 91
    iget-object v4, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    const/16 v5, 0x11

    invoke-virtual {v4, v5}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setGravity(I)V

    .line 92
    iget-object v4, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-virtual {v4, v2}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setMinTextSize(F)V

    .line 93
    iget-object v4, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-virtual {v4, v3}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setMaxTextSize(F)V

    .line 94
    iget-object v4, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    const/4 v6, 0x3

    invoke-virtual {v4, v6, v1, v6, v1}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setPadding(IIII)V

    .line 95
    iget-object v4, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v7

    invoke-virtual {v7}, Lcz/acrobits/app/Application;->getLightFont()Landroid/graphics/Typeface;

    move-result-object v7

    invoke-virtual {v4, v7}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setTypeface(Landroid/graphics/Typeface;)V

    .line 96
    iget-object v4, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-virtual {v4, v0}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setCursorVisible(Z)V

    .line 98
    new-instance v4, Lcz/acrobits/widget/AutoAdjustFontTextView;

    invoke-direct {v4, p1, p2}, Lcz/acrobits/widget/AutoAdjustFontTextView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    iput-object v4, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mTextView:Lcz/acrobits/widget/AutoAdjustFontTextView;

    .line 99
    invoke-virtual {p0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getEditInputType()I

    move-result p1

    invoke-virtual {v4, p1}, Lcz/acrobits/widget/AutoAdjustFontTextView;->setInputType(I)V

    .line 100
    iget-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mTextView:Lcz/acrobits/widget/AutoAdjustFontTextView;

    invoke-virtual {p1, v5}, Lcz/acrobits/widget/AutoAdjustFontTextView;->setGravity(I)V

    .line 101
    iget-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mTextView:Lcz/acrobits/widget/AutoAdjustFontTextView;

    invoke-virtual {p1, v2}, Lcz/acrobits/widget/AutoAdjustFontTextView;->setMinTextSize(F)V

    .line 102
    iget-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mTextView:Lcz/acrobits/widget/AutoAdjustFontTextView;

    invoke-virtual {p1, v3}, Lcz/acrobits/widget/AutoAdjustFontTextView;->setMaxTextSize(F)V

    .line 103
    iget-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mTextView:Lcz/acrobits/widget/AutoAdjustFontTextView;

    invoke-virtual {p1, v6, v1, v6, v1}, Lcz/acrobits/widget/AutoAdjustFontTextView;->setPadding(IIII)V

    .line 104
    iget-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mTextView:Lcz/acrobits/widget/AutoAdjustFontTextView;

    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/app/Application;->getLightFont()Landroid/graphics/Typeface;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/widget/AutoAdjustFontTextView;->setTypeface(Landroid/graphics/Typeface;)V

    .line 106
    iget-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setSingleLine(Z)V

    .line 107
    iget-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mTextView:Lcz/acrobits/widget/AutoAdjustFontTextView;

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/AutoAdjustFontTextView;->setSingleLine(Z)V

    .line 109
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/content/GuiContext;->allowEditKeypadNumber:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    iput-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mKeypadMode:Ljava/lang/String;

    .line 110
    invoke-virtual {p0, p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->handleKeypadMode(Ljava/lang/String;)V

    .line 112
    iget-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    new-instance p2, Lcz/acrobits/widget/TextWithSwKeyboardLayout$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/widget/TextWithSwKeyboardLayout;)V

    invoke-virtual {p1, p2}, Lcz/acrobits/widget/AutoAdjustFontEditText;->addTextChangedListener(Landroid/text/TextWatcher;)V

    .line 119
    invoke-virtual {p0, p0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    .line 120
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/R$string;->keypad_input_field:I

    new-array v2, v0, [Ljava/lang/Object;

    iget-object v3, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    aput-object v3, v2, v1

    invoke-virtual {p1, p2, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 121
    iget-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    sget v2, Lcz/acrobits/gui/R$string;->keypad_input_field:I

    new-array v3, v0, [Ljava/lang/Object;

    iget-object v4, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    aput-object v4, v3, v1

    invoke-virtual {p2, v2, v3}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 122
    iget-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mTextView:Lcz/acrobits/widget/AutoAdjustFontTextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    sget v2, Lcz/acrobits/gui/R$string;->keypad_input_field:I

    new-array v0, v0, [Ljava/lang/Object;

    iget-object v3, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    aput-object v3, v0, v1

    invoke-virtual {p2, v2, v0}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/widget/AutoAdjustFontTextView;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 124
    iget-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    new-instance p2, Lcz/acrobits/widget/TextWithSwKeyboardLayout$1;

    invoke-direct {p2, p0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout$1;-><init>(Lcz/acrobits/widget/TextWithSwKeyboardLayout;)V

    invoke-virtual {p1, p2}, Lcz/acrobits/widget/AutoAdjustFontEditText;->addOnAttachStateChangeListener(Landroid/view/View$OnAttachStateChangeListener;)V

    .line 141
    iget-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-virtual {p0, p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->addView(Landroid/view/View;)V

    .line 142
    iget-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mTextView:Lcz/acrobits/widget/AutoAdjustFontTextView;

    invoke-virtual {p0, p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->addView(Landroid/view/View;)V

    .line 144
    invoke-direct {p0, v1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->setEditing(Z)V

    return-void
.end method

.method private hideKeyboard()V
    .locals 3

    .line 212
    invoke-virtual {p0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "input_method"

    .line 213
    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/view/inputmethod/InputMethodManager;

    .line 214
    iget-object v1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-virtual {v1}, Lcz/acrobits/widget/AutoAdjustFontEditText;->getWindowToken()Landroid/os/IBinder;

    move-result-object v1

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/view/inputmethod/InputMethodManager;->hideSoftInputFromWindow(Landroid/os/IBinder;I)Z

    return-void
.end method

.method private setEditing(Z)V
    .locals 3

    const/4 v0, 0x4

    const/4 v1, 0x0

    if-eqz p1, :cond_0

    .line 190
    iget-object v2, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-virtual {v2, v1}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setVisibility(I)V

    .line 191
    iget-object v1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mTextView:Lcz/acrobits/widget/AutoAdjustFontTextView;

    invoke-virtual {v1, v0}, Lcz/acrobits/widget/AutoAdjustFontTextView;->setVisibility(I)V

    .line 192
    iget-object v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-virtual {v0}, Lcz/acrobits/widget/AutoAdjustFontEditText;->requestFocus()Z

    .line 193
    iget-object v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    new-instance v1, Lcz/acrobits/widget/TextWithSwKeyboardLayout$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/widget/TextWithSwKeyboardLayout;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/widget/AutoAdjustFontEditText;->post(Ljava/lang/Runnable;)Z

    .line 194
    iget-object v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mKeypadMode:Ljava/lang/String;

    const-string v1, ""

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 195
    invoke-direct {p0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->showKeyboard()V

    goto :goto_0

    .line 199
    :cond_0
    invoke-static {}, Lcz/acrobits/util/Util;->isTalkBackEnabled()Z

    move-result v2

    if-nez v2, :cond_1

    .line 200
    invoke-direct {p0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->hideKeyboard()V

    .line 202
    :cond_1
    iget-object v2, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-virtual {v2, v0}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setVisibility(I)V

    .line 203
    iget-object v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mTextView:Lcz/acrobits/widget/AutoAdjustFontTextView;

    invoke-virtual {v0, v1}, Lcz/acrobits/widget/AutoAdjustFontTextView;->setVisibility(I)V

    .line 205
    :cond_2
    :goto_0
    iput-boolean p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditing:Z

    return-void
.end method

.method private showKeyboard()V
    .locals 3

    .line 221
    invoke-virtual {p0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "input_method"

    .line 222
    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/view/inputmethod/InputMethodManager;

    .line 223
    iget-object v1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/view/inputmethod/InputMethodManager;->showSoftInput(Landroid/view/View;I)Z

    return-void
.end method


# virtual methods
.method public addChar(C)V
    .locals 2

    const/4 v0, 0x0

    .line 230
    invoke-direct {p0, v0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->setEditing(Z)V

    .line 231
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    iget-object v1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    .line 232
    invoke-virtual {p0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->refresh()V

    return-void
.end method

.method public allowCopyPasteOnly(Landroid/widget/TextView;)V
    .locals 1

    const/4 v0, 0x0

    .line 371
    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setShowSoftInputOnFocus(Z)V

    return-void
.end method

.method public deleteChar()V
    .locals 3

    const/4 v0, 0x0

    .line 239
    invoke-direct {p0, v0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->setEditing(Z)V

    .line 240
    iget-object v1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    invoke-virtual {v1}, Ljava/lang/String;->length()I

    move-result v1

    if-lez v1, :cond_0

    .line 242
    iget-object v2, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    add-int/lit8 v1, v1, -0x1

    invoke-virtual {v2, v0, v1}, Ljava/lang/String;->substring(II)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    .line 243
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->refresh()V

    return-void
.end method

.method protected getEditInputType()I
    .locals 1

    const/high16 v0, 0x80000

    return v0
.end method

.method public getEditText()Landroid/widget/EditText;
    .locals 1

    .line 293
    iget-object v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    return-object v0
.end method

.method public getText()Ljava/lang/String;
    .locals 1

    .line 169
    iget-boolean v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditing:Z

    if-eqz v0, :cond_0

    .line 170
    iget-object v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-virtual {v0}, Lcz/acrobits/widget/AutoAdjustFontEditText;->getText()Landroid/text/Editable;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    .line 171
    :cond_0
    iget-object v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    return-object v0
.end method

.method public handleKeypadMode(Ljava/lang/String;)V
    .locals 1

    const-string v0, "copypaste"

    .line 355
    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 357
    iget-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mTextView:Lcz/acrobits/widget/AutoAdjustFontTextView;

    invoke-virtual {p0, p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->allowCopyPasteOnly(Landroid/widget/TextView;)V

    .line 358
    iget-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-virtual {p0, p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->allowCopyPasteOnly(Landroid/widget/TextView;)V

    goto :goto_0

    :cond_0
    const-string v0, "none"

    .line 360
    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_1

    .line 362
    iget-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setEnabled(Z)V

    .line 363
    iget-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mTextView:Lcz/acrobits/widget/AutoAdjustFontTextView;

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/AutoAdjustFontTextView;->setEnabled(Z)V

    :cond_1
    :goto_0
    return-void
.end method

.method public isEditing()Z
    .locals 1

    .line 307
    iget-boolean v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditing:Z

    return v0
.end method

.method public synthetic lambda$new$0$cz-acrobits-widget-TextWithSwKeyboardLayout(Ljava/lang/String;)V
    .locals 1

    .line 113
    iget-boolean v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mRefreshing:Z

    if-eqz v0, :cond_0

    return-void

    .line 115
    :cond_0
    iput-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    .line 116
    invoke-virtual {p0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->refresh()V

    return-void
.end method

.method public synthetic lambda$setEditing$1$cz-acrobits-widget-TextWithSwKeyboardLayout()V
    .locals 2

    .line 193
    iget-object v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-virtual {v0}, Lcz/acrobits/widget/AutoAdjustFontEditText;->getText()Landroid/text/Editable;

    move-result-object v1

    invoke-interface {v1}, Landroid/text/Editable;->length()I

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setSelection(I)V

    return-void
.end method

.method protected onRestoreInstanceState(Landroid/os/Parcelable;)V
    .locals 1

    .line 341
    instance-of v0, p1, Landroid/os/Bundle;

    if-eqz v0, :cond_0

    .line 343
    check-cast p1, Landroid/os/Bundle;

    const-string v0, "text"

    .line 344
    invoke-virtual {p1, v0}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    const-string v0, "super"

    .line 345
    invoke-virtual {p1, v0}, Landroid/os/Bundle;->getParcelable(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object p1

    .line 347
    :cond_0
    invoke-super {p0, p1}, Landroid/widget/FrameLayout;->onRestoreInstanceState(Landroid/os/Parcelable;)V

    .line 348
    invoke-virtual {p0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->refresh()V

    return-void
.end method

.method protected onSaveInstanceState()Landroid/os/Parcelable;
    .locals 3

    .line 330
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    .line 331
    invoke-super {p0}, Landroid/widget/FrameLayout;->onSaveInstanceState()Landroid/os/Parcelable;

    move-result-object v1

    const-string v2, "super"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putParcelable(Ljava/lang/String;Landroid/os/Parcelable;)V

    .line 332
    iget-object v1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    const-string v2, "text"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    return-object v0
.end method

.method public onTheme(Lcz/acrobits/theme/rule/Rule;)Z
    .locals 1

    .line 315
    instance-of v0, p1, Lcz/acrobits/theme/rule/ColorRule;

    if-eqz v0, :cond_0

    .line 317
    check-cast p1, Lcz/acrobits/theme/rule/ColorRule;

    .line 318
    iget-object v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mTextView:Lcz/acrobits/widget/AutoAdjustFontTextView;

    invoke-virtual {p1, v0}, Lcz/acrobits/theme/rule/ColorRule;->apply(Landroid/view/View;)V

    .line 319
    iget-object v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-virtual {p1, v0}, Lcz/acrobits/theme/rule/ColorRule;->apply(Landroid/view/View;)V

    const/4 p1, 0x1

    return p1

    :cond_0
    const/4 p1, 0x0

    return p1
.end method

.method public onTouch(Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 0

    .line 159
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getAction()I

    move-result p1

    if-nez p1, :cond_0

    iget-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mKeypadMode:Ljava/lang/String;

    const-string p2, "none"

    invoke-virtual {p2, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_0

    const/4 p1, 0x1

    .line 160
    invoke-direct {p0, p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->setEditing(Z)V

    :cond_0
    const/4 p1, 0x0

    return p1
.end method

.method public refresh()V
    .locals 8

    const/4 v0, 0x1

    const/4 v1, 0x0

    .line 252
    :try_start_0
    iput-boolean v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mRefreshing:Z

    .line 253
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v2

    iget-object v2, v2, Lcz/acrobits/content/GuiContext;->iddPrefix:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/String;

    .line 254
    invoke-virtual {v2}, Ljava/lang/String;->length()I

    move-result v3

    if-lez v3, :cond_0

    .line 256
    iget-object v4, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    invoke-virtual {v4, v2}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v2

    if-eqz v2, :cond_0

    .line 257
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "+"

    invoke-virtual {v2, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v4, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    invoke-virtual {v4, v3}, Ljava/lang/String;->substring(I)Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    iput-object v2, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    .line 258
    :cond_0
    new-instance v2, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;

    iget-object v3, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    invoke-direct {v2, v3}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;-><init>(Ljava/lang/String;)V

    .line 260
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->getCountryOlympicCode()Ljava/lang/String;

    move-result-object v3

    .line 261
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->getHumanReadable()Ljava/lang/String;

    move-result-object v2

    .line 263
    iget-object v4, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mTextView:Lcz/acrobits/widget/AutoAdjustFontTextView;

    invoke-virtual {v4, v2}, Lcz/acrobits/widget/AutoAdjustFontTextView;->setText(Ljava/lang/CharSequence;)V

    .line 264
    iget-object v2, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-virtual {v2}, Lcz/acrobits/widget/AutoAdjustFontEditText;->getText()Landroid/text/Editable;

    move-result-object v2

    invoke-virtual {v2}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v2

    iget-object v4, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    invoke-virtual {v2, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_1

    .line 265
    iget-object v2, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    iget-object v4, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    invoke-virtual {v2, v4}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setText(Ljava/lang/CharSequence;)V

    .line 267
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v4, Lcz/acrobits/gui/R$string;->keypad_input_field:I

    new-array v5, v0, [Ljava/lang/Object;

    iget-object v6, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    aput-object v6, v5, v1

    invoke-virtual {v2, v4, v5}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {p0, v2}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 268
    iget-object v2, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v4

    sget v5, Lcz/acrobits/gui/R$string;->keypad_input_field:I

    new-array v6, v0, [Ljava/lang/Object;

    iget-object v7, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    aput-object v7, v6, v1

    invoke-virtual {v4, v5, v6}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v2, v4}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 269
    iget-object v2, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mTextView:Lcz/acrobits/widget/AutoAdjustFontTextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v4

    sget v5, Lcz/acrobits/gui/R$string;->keypad_input_field:I

    new-array v0, v0, [Ljava/lang/Object;

    iget-object v6, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    aput-object v6, v0, v1

    invoke-virtual {v4, v5, v0}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v2, v0}, Lcz/acrobits/widget/AutoAdjustFontTextView;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 270
    iget-object v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-virtual {v0}, Lcz/acrobits/widget/AutoAdjustFontEditText;->requestLayout()V

    .line 271
    iget-object v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mTextView:Lcz/acrobits/widget/AutoAdjustFontTextView;

    invoke-virtual {v0}, Lcz/acrobits/widget/AutoAdjustFontTextView;->requestLayout()V

    .line 273
    iget-object v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mChangedInterface:Lcz/acrobits/widget/TextWithSwKeyboardLayout$TextChangeListener;

    if-eqz v0, :cond_2

    .line 274
    iget-object v2, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    invoke-interface {v0, v2, v3}, Lcz/acrobits/widget/TextWithSwKeyboardLayout$TextChangeListener;->onChanged(Ljava/lang/String;Ljava/lang/String;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 278
    :cond_2
    iput-boolean v1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mRefreshing:Z

    return-void

    :catchall_0
    move-exception v0

    iput-boolean v1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mRefreshing:Z

    .line 279
    throw v0
.end method

.method public setChangeListener(Lcz/acrobits/widget/TextWithSwKeyboardLayout$TextChangeListener;)V
    .locals 0

    .line 286
    iput-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mChangedInterface:Lcz/acrobits/widget/TextWithSwKeyboardLayout$TextChangeListener;

    return-void
.end method

.method public setText(Ljava/lang/String;)V
    .locals 1

    .line 178
    iput-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    .line 179
    iget-object v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-virtual {v0, p1}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setText(Ljava/lang/CharSequence;)V

    .line 180
    iget-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    iget-object v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mText:Ljava/lang/String;

    invoke-virtual {v0}, Ljava/lang/String;->length()I

    move-result v0

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setSelection(I)V

    .line 181
    invoke-virtual {p0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->refresh()V

    return-void
.end method

.method public setTextColor(I)V
    .locals 1

    .line 300
    iget-object v0, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->mEditText:Lcz/acrobits/widget/AutoAdjustFontEditText;

    invoke-virtual {v0, p1}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setTextColor(I)V

    return-void
.end method
