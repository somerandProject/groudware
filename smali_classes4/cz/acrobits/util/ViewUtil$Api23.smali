.class public Lcz/acrobits/util/ViewUtil$Api23;
.super Ljava/lang/Object;
.source "ViewUtil.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/ViewUtil;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Api23"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 48
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private applyTextStyleToWebView(Landroid/content/Context;Landroid/webkit/WebView;I)V
    .locals 8

    .line 220
    new-instance v0, Landroid/util/TypedValue;

    invoke-direct {v0}, Landroid/util/TypedValue;-><init>()V

    .line 221
    invoke-virtual {p1}, Landroid/content/Context;->getTheme()Landroid/content/res/Resources$Theme;

    move-result-object v1

    const/4 v2, 0x1

    invoke-virtual {v1, p3, v0, v2}, Landroid/content/res/Resources$Theme;->resolveAttribute(ILandroid/util/TypedValue;Z)Z

    .line 222
    iget p3, v0, Landroid/util/TypedValue;->data:I

    sget-object v0, Lcz/acrobits/gui/R$styleable;->settingsDescriptionWebViewStyle:[I

    invoke-virtual {p1, p3, v0}, Landroid/content/Context;->obtainStyledAttributes(I[I)Landroid/content/res/TypedArray;

    move-result-object p1

    .line 226
    :try_start_0
    sget p3, Lcz/acrobits/gui/R$styleable;->settingsDescriptionWebViewStyle_android_textColor:I

    const/high16 v0, -0x1000000

    invoke-virtual {p1, p3, v0}, Landroid/content/res/TypedArray;->getColor(II)I

    move-result p3

    invoke-static {p3}, Ljava/lang/Integer;->toHexString(I)Ljava/lang/String;

    move-result-object p3

    .line 228
    invoke-virtual {p3}, Ljava/lang/String;->length()I

    move-result v0

    const/4 v1, 0x6

    const/4 v3, 0x0

    if-le v0, v1, :cond_0

    move v0, v2

    goto :goto_0

    :cond_0
    move v0, v3

    :goto_0
    const/4 v1, 0x2

    if-eqz v0, :cond_1

    .line 229
    invoke-virtual {p3, v1}, Ljava/lang/String;->substring(I)Ljava/lang/String;

    move-result-object v4

    goto :goto_1

    :cond_1
    move-object v4, p3

    :goto_1
    if-eqz v0, :cond_2

    .line 230
    invoke-virtual {p3, v3, v1}, Ljava/lang/String;->substring(II)Ljava/lang/String;

    move-result-object p3

    goto :goto_2

    :cond_2
    const-string p3, ""

    .line 232
    :goto_2
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "#"

    invoke-virtual {v0, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p3

    .line 233
    sget v0, Lcz/acrobits/gui/R$styleable;->settingsDescriptionWebViewStyle_android_fontFamily:I

    invoke-virtual {p1, v0}, Landroid/content/res/TypedArray;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 234
    sget v4, Lcz/acrobits/gui/R$styleable;->settingsDescriptionWebViewStyle_android_textSize:I

    const/4 v5, 0x0

    invoke-virtual {p1, v4, v5}, Landroid/content/res/TypedArray;->getDimension(IF)F

    move-result v4

    .line 236
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object v5

    invoke-virtual {v5}, Lcz/acrobits/ali/AndroidMetrics;->getScaledDensity()F

    move-result v5

    div-float/2addr v4, v5

    const-string v5, "var style = document.body.style;style.setProperty(\"color\", \"%1$s\");style.setProperty(\"font-family\", \"%2$s\");style.setProperty(\"font-size\", \"%3$s\");style.setProperty(\"overflow-wrap\", \"break-word\");"

    .line 245
    sget-object v6, Ljava/util/Locale;->ENGLISH:Ljava/util/Locale;

    const/4 v7, 0x3

    new-array v7, v7, [Ljava/lang/Object;

    aput-object p3, v7, v3

    aput-object v0, v7, v2

    .line 248
    invoke-static {v4}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    move-result-object p3

    aput-object p3, v7, v1

    .line 245
    invoke-static {v6, v5, v7}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p3

    .line 250
    new-instance v0, Lcz/acrobits/util/ViewUtil$Api23$1;

    invoke-direct {v0, p0, p3}, Lcz/acrobits/util/ViewUtil$Api23$1;-><init>(Lcz/acrobits/util/ViewUtil$Api23;Ljava/lang/String;)V

    invoke-virtual {p2, v0}, Landroid/webkit/WebView;->setWebViewClient(Landroid/webkit/WebViewClient;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-eqz p1, :cond_3

    .line 263
    invoke-virtual {p1}, Landroid/content/res/TypedArray;->recycle()V

    :cond_3
    return-void

    :catchall_0
    move-exception p2

    if-eqz p1, :cond_4

    invoke-virtual {p1}, Landroid/content/res/TypedArray;->recycle()V

    .line 264
    :cond_4
    throw p2
.end method


# virtual methods
.method public applyFontToMenu(Landroid/view/Menu;Z)V
    .locals 2

    if-nez p1, :cond_0

    return-void

    :cond_0
    const/4 p2, 0x0

    .line 201
    :goto_0
    invoke-interface {p1}, Landroid/view/Menu;->size()I

    move-result v0

    if-ge p2, v0, :cond_1

    .line 203
    invoke-interface {p1, p2}, Landroid/view/Menu;->getItem(I)Landroid/view/MenuItem;

    move-result-object v0

    invoke-interface {v0}, Landroid/view/MenuItem;->getTitle()Ljava/lang/CharSequence;

    move-result-object v0

    invoke-interface {v0}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object v0

    .line 204
    invoke-interface {p1, p2}, Landroid/view/Menu;->getItem(I)Landroid/view/MenuItem;

    move-result-object v1

    invoke-static {v0}, Lcz/acrobits/util/Util;->getFontSpannableString(Ljava/lang/String;)Landroid/text/SpannableString;

    move-result-object v0

    invoke-interface {v1, v0}, Landroid/view/MenuItem;->setTitle(Ljava/lang/CharSequence;)Landroid/view/MenuItem;

    add-int/lit8 p2, p2, 0x1

    goto :goto_0

    :cond_1
    return-void
.end method

.method public applyFontToTextView(Landroid/widget/TextView;)V
    .locals 1

    if-eqz p1, :cond_0

    .line 213
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setTypeface(Landroid/graphics/Typeface;)V

    :cond_0
    return-void
.end method

.method public createButton(Landroid/content/Context;I)Landroid/widget/Button;
    .locals 1

    .line 142
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/util/ViewUtil$Api23;->createNewButton(Landroid/content/Context;I)Landroid/widget/Button;

    move-result-object v0

    .line 143
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/util/ViewUtil$Api23;->getFontFromStyle(Landroid/content/Context;I)Landroid/graphics/Typeface;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 145
    invoke-virtual {v0, p1}, Landroid/widget/Button;->setTypeface(Landroid/graphics/Typeface;)V

    :cond_0
    return-object v0
.end method

.method protected createNewButton(Landroid/content/Context;I)Landroid/widget/Button;
    .locals 2

    .line 126
    new-instance v0, Landroid/widget/Button;

    const/4 v1, 0x0

    invoke-direct {v0, p1, v1, p2}, Landroid/widget/Button;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-object v0
.end method

.method protected createNewTextInputEditText(Landroid/content/Context;I)Lcom/google/android/material/textfield/TextInputEditText;
    .locals 2

    .line 110
    new-instance v0, Lcom/google/android/material/textfield/TextInputEditText;

    const/4 v1, 0x0

    invoke-direct {v0, p1, v1, p2}, Lcom/google/android/material/textfield/TextInputEditText;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-object v0
.end method

.method protected createNewTextView(Landroid/content/Context;I)Landroid/widget/TextView;
    .locals 2

    .line 118
    new-instance v0, Landroid/widget/TextView;

    const/4 v1, 0x0

    invoke-direct {v0, p1, v1, p2}, Landroid/widget/TextView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-object v0
.end method

.method protected createNewWebView(Landroid/content/Context;I)Landroid/webkit/WebView;
    .locals 2

    .line 134
    new-instance v0, Landroid/webkit/WebView;

    const/4 v1, 0x0

    invoke-direct {v0, p1, v1, p2}, Landroid/webkit/WebView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-object v0
.end method

.method public createTextInputEditText(Landroid/content/Context;I)Lcom/google/android/material/textfield/TextInputEditText;
    .locals 1

    .line 85
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/util/ViewUtil$Api23;->createNewTextInputEditText(Landroid/content/Context;I)Lcom/google/android/material/textfield/TextInputEditText;

    move-result-object v0

    .line 86
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/util/ViewUtil$Api23;->getFontFromStyle(Landroid/content/Context;I)Landroid/graphics/Typeface;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 88
    invoke-virtual {v0, p1}, Lcom/google/android/material/textfield/TextInputEditText;->setTypeface(Landroid/graphics/Typeface;)V

    :cond_0
    return-object v0
.end method

.method public createTextView(Landroid/content/Context;I)Landroid/widget/TextView;
    .locals 1

    .line 97
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/util/ViewUtil$Api23;->createNewTextView(Landroid/content/Context;I)Landroid/widget/TextView;

    move-result-object v0

    .line 98
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/util/ViewUtil$Api23;->getFontFromStyle(Landroid/content/Context;I)Landroid/graphics/Typeface;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 100
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setTypeface(Landroid/graphics/Typeface;)V

    :cond_0
    return-object v0
.end method

.method public createWebView(Landroid/content/Context;I)Landroid/webkit/WebView;
    .locals 3

    .line 155
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/util/ViewUtil$Api23;->createNewWebView(Landroid/content/Context;I)Landroid/webkit/WebView;

    move-result-object v0

    .line 156
    invoke-virtual {v0}, Landroid/webkit/WebView;->getSettings()Landroid/webkit/WebSettings;

    move-result-object v1

    const/16 v2, 0x64

    .line 157
    invoke-virtual {v1, v2}, Landroid/webkit/WebSettings;->setTextZoom(I)V

    const/4 v2, 0x1

    .line 158
    invoke-virtual {v1, v2}, Landroid/webkit/WebSettings;->setJavaScriptEnabled(Z)V

    .line 159
    invoke-direct {p0, p1, v0, p2}, Lcz/acrobits/util/ViewUtil$Api23;->applyTextStyleToWebView(Landroid/content/Context;Landroid/webkit/WebView;I)V

    return-object v0
.end method

.method public getFontFromStyle(Landroid/content/Context;I)Landroid/graphics/Typeface;
    .locals 5

    .line 168
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object v0

    .line 170
    new-instance v1, Landroid/util/TypedValue;

    invoke-direct {v1}, Landroid/util/TypedValue;-><init>()V

    .line 171
    invoke-virtual {p1}, Landroid/content/Context;->getTheme()Landroid/content/res/Resources$Theme;

    move-result-object v2

    const/4 v3, 0x1

    invoke-virtual {v2, p2, v1, v3}, Landroid/content/res/Resources$Theme;->resolveAttribute(ILandroid/util/TypedValue;Z)Z

    move-result p2

    const/4 v2, 0x0

    if-nez p2, :cond_0

    return-object v2

    .line 174
    :cond_0
    iget p2, v1, Landroid/util/TypedValue;->data:I

    new-array v1, v3, [I

    const v3, 0x10103ac

    const/4 v4, 0x0

    aput v3, v1, v4

    invoke-virtual {p1, p2, v1}, Landroid/content/Context;->obtainStyledAttributes(I[I)Landroid/content/res/TypedArray;

    move-result-object p2

    const/4 v1, -0x1

    .line 177
    :try_start_0
    invoke-virtual {p2, v4, v1}, Landroid/content/res/TypedArray;->getResourceId(II)I

    move-result v3

    if-eq v3, v1, :cond_2

    .line 179
    invoke-static {p1, v3}, Landroidx/core/content/res/ResourcesCompat;->getFont(Landroid/content/Context;I)Landroid/graphics/Typeface;

    move-result-object p1
    :try_end_0
    .catch Landroid/content/res/Resources$NotFoundException; {:try_start_0 .. :try_end_0} :catch_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-eqz p2, :cond_1

    .line 188
    invoke-virtual {p2}, Landroid/content/res/TypedArray;->recycle()V

    :cond_1
    return-object p1

    :cond_2
    if-eqz p2, :cond_3

    invoke-virtual {p2}, Landroid/content/res/TypedArray;->recycle()V

    :cond_3
    return-object v0

    :catchall_0
    move-exception p1

    if-eqz p2, :cond_4

    invoke-virtual {p2}, Landroid/content/res/TypedArray;->recycle()V

    .line 189
    :cond_4
    throw p1

    :catch_0
    if-eqz p2, :cond_5

    .line 188
    invoke-virtual {p2}, Landroid/content/res/TypedArray;->recycle()V

    :cond_5
    return-object v2
.end method

.method public isRtl()Z
    .locals 2

    .line 55
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/res/Resources;->getConfiguration()Landroid/content/res/Configuration;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/res/Configuration;->getLayoutDirection()I

    move-result v0

    const/4 v1, 0x1

    if-ne v0, v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    return v1
.end method

.method public isRtl(Landroid/view/View;)Z
    .locals 1

    .line 63
    invoke-virtual {p1}, Landroid/view/View;->getLayoutDirection()I

    move-result p1

    const/4 v0, 0x1

    if-ne p1, v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public setLocaleTextDirection(Landroid/widget/TextView;)V
    .locals 1

    const/4 v0, 0x5

    .line 70
    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setTextDirection(I)V

    return-void
.end method

.method public setTextAlignment(Landroid/view/View;)V
    .locals 1

    const/4 v0, 0x5

    .line 77
    invoke-virtual {p1, v0}, Landroid/view/View;->setTextAlignment(I)V

    return-void
.end method
