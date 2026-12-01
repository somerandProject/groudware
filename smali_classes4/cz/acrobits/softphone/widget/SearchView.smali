.class public Lcz/acrobits/softphone/widget/SearchView;
.super Landroid/widget/FrameLayout;
.source "SearchView.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/widget/SearchView$Listener;,
        Lcz/acrobits/softphone/widget/SearchView$BackPressListener;
    }
.end annotation


# instance fields
.field private mBackPressListener:Lcz/acrobits/softphone/widget/SearchView$BackPressListener;

.field private final mClearView:Landroid/widget/ImageView;

.field private mEditText:Landroid/widget/EditText;

.field private mSearchViewListener:Lcz/acrobits/softphone/widget/SearchView$Listener;

.field private final mShowImeRunnable:Ljava/lang/Runnable;

.field private final mVoiceInputView:Landroid/widget/ImageView;


# direct methods
.method public static synthetic $r8$lambda$5JOYLrHwU_BST104YFYWq_fxM1k(Lcz/acrobits/softphone/widget/SearchView;Landroid/view/View;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/SearchView;->startVoiceSearch(Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$KTpL3_7cP8Ad6zb82_99rUO5HF4(Lcz/acrobits/softphone/widget/SearchView;Landroid/view/View;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/SearchView;->onBackPressed(Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    const/4 v0, 0x0

    .line 60
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/widget/SearchView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 3

    .line 67
    invoke-direct {p0, p1, p2}, Landroid/widget/FrameLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 31
    new-instance p2, Lcz/acrobits/softphone/widget/SearchView$$ExternalSyntheticLambda5;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/widget/SearchView$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/widget/SearchView;)V

    iput-object p2, p0, Lcz/acrobits/softphone/widget/SearchView;->mShowImeRunnable:Ljava/lang/Runnable;

    .line 68
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$layout;->contact_searchview:I

    const/4 v0, 0x0

    .line 69
    invoke-virtual {p1, p2, p0, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 70
    new-instance p2, Landroid/widget/FrameLayout$LayoutParams;

    const/4 v0, -0x2

    invoke-direct {p2, v0, v0}, Landroid/widget/FrameLayout$LayoutParams;-><init>(II)V

    .line 72
    invoke-virtual {p1, p2}, Landroid/view/View;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 73
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/SearchView;->addView(Landroid/view/View;)V

    .line 74
    new-instance p2, Lcz/acrobits/softphone/widget/SearchView$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/widget/SearchView$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/widget/SearchView;)V

    invoke-virtual {p1, p2}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 76
    sget p1, Lcz/acrobits/gui/softphone/R$id;->clear_btn:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/SearchView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/widget/SearchView;->mClearView:Landroid/widget/ImageView;

    .line 77
    sget p2, Lcz/acrobits/gui/softphone/R$id;->voice_search:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/widget/SearchView;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/ImageView;

    iput-object p2, p0, Lcz/acrobits/softphone/widget/SearchView;->mVoiceInputView:Landroid/widget/ImageView;

    .line 78
    sget v0, Lcz/acrobits/gui/softphone/R$id;->search_input:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/SearchView;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/EditText;

    iput-object v0, p0, Lcz/acrobits/softphone/widget/SearchView;->mEditText:Landroid/widget/EditText;

    .line 79
    sget v0, Lcz/acrobits/gui/softphone/R$id;->back_icon:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/SearchView;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    .line 80
    new-instance v1, Lcz/acrobits/softphone/widget/SearchView$$ExternalSyntheticLambda3;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/widget/SearchView$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/widget/SearchView;)V

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 82
    new-instance v1, Lcz/acrobits/softphone/widget/SearchView$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/widget/SearchView$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/widget/SearchView;)V

    invoke-virtual {p1, v1}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 83
    new-instance v1, Lcz/acrobits/softphone/widget/SearchView$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/widget/SearchView$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/widget/SearchView;)V

    invoke-virtual {p2, v1}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 85
    iget-object v1, p0, Lcz/acrobits/softphone/widget/SearchView;->mEditText:Landroid/widget/EditText;

    new-instance v2, Lcz/acrobits/softphone/widget/SearchView$$ExternalSyntheticLambda4;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/widget/SearchView$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/widget/SearchView;)V

    invoke-virtual {v1, v2}, Landroid/widget/EditText;->addTextChangedListener(Landroid/text/TextWatcher;)V

    .line 97
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    const v2, 0x104000c

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-static {p0, v1}, Lcz/acrobits/softphone/util/CheatSheet;->setup(Landroid/view/View;Ljava/lang/CharSequence;)V

    .line 98
    invoke-virtual {p1}, Landroid/widget/ImageView;->getContentDescription()Ljava/lang/CharSequence;

    move-result-object v1

    invoke-static {p1, v1}, Lcz/acrobits/softphone/util/CheatSheet;->setup(Landroid/view/View;Ljava/lang/CharSequence;)V

    .line 99
    invoke-virtual {p2}, Landroid/widget/ImageView;->getContentDescription()Ljava/lang/CharSequence;

    move-result-object v1

    invoke-static {p2, v1}, Lcz/acrobits/softphone/util/CheatSheet;->setup(Landroid/view/View;Ljava/lang/CharSequence;)V

    .line 102
    sget v1, Lcz/acrobits/gui/softphone/R$color;->contact_detail_number_color:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    .line 103
    invoke-virtual {p1}, Landroid/widget/ImageView;->getDrawable()Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-static {p1, v1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    .line 104
    invoke-virtual {p2}, Landroid/widget/ImageView;->getDrawable()Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-static {p1, v1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    .line 105
    invoke-virtual {v0}, Landroid/widget/ImageView;->getDrawable()Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-static {p1, v1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    .line 106
    iget-object p1, p0, Lcz/acrobits/softphone/widget/SearchView;->mEditText:Landroid/widget/EditText;

    invoke-virtual {p1, v1}, Landroid/widget/EditText;->setTextColor(I)V

    .line 107
    iget-object p1, p0, Lcz/acrobits/softphone/widget/SearchView;->mEditText:Landroid/widget/EditText;

    invoke-virtual {p1, v1}, Landroid/widget/EditText;->setHintTextColor(I)V

    .line 108
    iget-object p1, p0, Lcz/acrobits/softphone/widget/SearchView;->mEditText:Landroid/widget/EditText;

    invoke-virtual {p1}, Landroid/widget/EditText;->setSingleLine()V

    return-void
.end method

.method private onBackPressed(Landroid/view/View;)V
    .locals 2

    .line 139
    iget-object p1, p0, Lcz/acrobits/softphone/widget/SearchView;->mEditText:Landroid/widget/EditText;

    invoke-virtual {p1}, Landroid/widget/EditText;->clearFocus()V

    const-string p1, "input_method"

    .line 141
    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/view/inputmethod/InputMethodManager;

    .line 142
    iget-object v0, p0, Lcz/acrobits/softphone/widget/SearchView;->mEditText:Landroid/widget/EditText;

    invoke-virtual {v0}, Landroid/widget/EditText;->getWindowToken()Landroid/os/IBinder;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {p1, v0, v1}, Landroid/view/inputmethod/InputMethodManager;->hideSoftInputFromWindow(Landroid/os/IBinder;I)Z

    .line 144
    iget-object p1, p0, Lcz/acrobits/softphone/widget/SearchView;->mBackPressListener:Lcz/acrobits/softphone/widget/SearchView$BackPressListener;

    if-eqz p1, :cond_0

    .line 145
    invoke-interface {p1}, Lcz/acrobits/softphone/widget/SearchView$BackPressListener;->onBackPressed()V

    :cond_0
    return-void
.end method

.method private startVoiceSearch(Landroid/view/View;)V
    .locals 0

    .line 131
    iget-object p1, p0, Lcz/acrobits/softphone/widget/SearchView;->mSearchViewListener:Lcz/acrobits/softphone/widget/SearchView$Listener;

    if-eqz p1, :cond_0

    .line 132
    invoke-interface {p1}, Lcz/acrobits/softphone/widget/SearchView$Listener;->startVoiceSearch()V

    :cond_0
    return-void
.end method

.method private updateClearIcon(Z)V
    .locals 2

    const/4 v0, 0x0

    const/16 v1, 0x8

    if-eqz p1, :cond_0

    .line 117
    iget-object p1, p0, Lcz/acrobits/softphone/widget/SearchView;->mClearView:Landroid/widget/ImageView;

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 118
    iget-object p1, p0, Lcz/acrobits/softphone/widget/SearchView;->mVoiceInputView:Landroid/widget/ImageView;

    invoke-virtual {p1, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    goto :goto_0

    .line 122
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/widget/SearchView;->mClearView:Landroid/widget/ImageView;

    invoke-virtual {p1, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 123
    iget-object p1, p0, Lcz/acrobits/softphone/widget/SearchView;->mVoiceInputView:Landroid/widget/ImageView;

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setVisibility(I)V

    :goto_0
    return-void
.end method


# virtual methods
.method public clear()V
    .locals 2

    .line 152
    iget-object v0, p0, Lcz/acrobits/softphone/widget/SearchView;->mEditText:Landroid/widget/EditText;

    const-string v1, ""

    invoke-virtual {v0, v1}, Landroid/widget/EditText;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-widget-SearchView()V
    .locals 3

    .line 33
    iget-object v0, p0, Lcz/acrobits/softphone/widget/SearchView;->mEditText:Landroid/widget/EditText;

    invoke-virtual {v0}, Landroid/widget/EditText;->requestFocusFromTouch()Z

    const-string v0, "input_method"

    .line 35
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/view/inputmethod/InputMethodManager;

    if-eqz v0, :cond_0

    .line 38
    iget-object v1, p0, Lcz/acrobits/softphone/widget/SearchView;->mEditText:Landroid/widget/EditText;

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/view/inputmethod/InputMethodManager;->showSoftInput(Landroid/view/View;I)Z

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$1$cz-acrobits-softphone-widget-SearchView(Landroid/view/View;)V
    .locals 0

    .line 74
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/SearchView;->startInput()V

    return-void
.end method

.method public synthetic lambda$new$2$cz-acrobits-softphone-widget-SearchView(Landroid/view/View;)V
    .locals 1

    .line 82
    iget-object p1, p0, Lcz/acrobits/softphone/widget/SearchView;->mEditText:Landroid/widget/EditText;

    const-string v0, ""

    invoke-virtual {p1, v0}, Landroid/widget/EditText;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public synthetic lambda$new$3$cz-acrobits-softphone-widget-SearchView(Ljava/lang/String;)V
    .locals 1

    .line 92
    iget-object v0, p0, Lcz/acrobits/softphone/widget/SearchView;->mSearchViewListener:Lcz/acrobits/softphone/widget/SearchView$Listener;

    if-eqz v0, :cond_0

    .line 93
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/widget/SearchView$Listener;->updateQueryString(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$4$cz-acrobits-softphone-widget-SearchView(Ljava/lang/String;)V
    .locals 6

    .line 86
    invoke-virtual {p1}, Ljava/lang/String;->isEmpty()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/widget/SearchView;->updateClearIcon(Z)V

    .line 87
    iget-object v0, p0, Lcz/acrobits/softphone/widget/SearchView;->mSearchViewListener:Lcz/acrobits/softphone/widget/SearchView$Listener;

    if-nez v0, :cond_0

    return-void

    .line 90
    :cond_0
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    invoke-virtual {v0, p0}, Landroid/os/Handler;->removeCallbacksAndMessages(Ljava/lang/Object;)V

    .line 91
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/softphone/widget/SearchView$$ExternalSyntheticLambda6;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/softphone/widget/SearchView$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/softphone/widget/SearchView;Ljava/lang/String;)V

    .line 94
    invoke-static {}, Landroid/os/SystemClock;->uptimeMillis()J

    move-result-wide v2

    const-wide/16 v4, 0x12c

    add-long/2addr v2, v4

    .line 91
    invoke-virtual {v0, v1, p0, v2, v3}, Landroid/os/Handler;->postAtTime(Ljava/lang/Runnable;Ljava/lang/Object;J)Z

    return-void
.end method

.method public setBackPressListener(Lcz/acrobits/softphone/widget/SearchView$BackPressListener;)V
    .locals 0

    .line 180
    iput-object p1, p0, Lcz/acrobits/softphone/widget/SearchView;->mBackPressListener:Lcz/acrobits/softphone/widget/SearchView$BackPressListener;

    return-void
.end method

.method public setSearchViewListener(Lcz/acrobits/softphone/widget/SearchView$Listener;)V
    .locals 0

    .line 173
    iput-object p1, p0, Lcz/acrobits/softphone/widget/SearchView;->mSearchViewListener:Lcz/acrobits/softphone/widget/SearchView$Listener;

    return-void
.end method

.method public setText(Ljava/lang/String;)V
    .locals 1

    .line 159
    iget-object v0, p0, Lcz/acrobits/softphone/widget/SearchView;->mEditText:Landroid/widget/EditText;

    invoke-virtual {v0, p1}, Landroid/widget/EditText;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public startInput()V
    .locals 2

    .line 166
    iget-object v0, p0, Lcz/acrobits/softphone/widget/SearchView;->mEditText:Landroid/widget/EditText;

    iget-object v1, p0, Lcz/acrobits/softphone/widget/SearchView;->mShowImeRunnable:Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/widget/EditText;->post(Ljava/lang/Runnable;)Z

    return-void
.end method
