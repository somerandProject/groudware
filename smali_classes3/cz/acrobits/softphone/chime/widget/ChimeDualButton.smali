.class public final Lcz/acrobits/softphone/chime/widget/ChimeDualButton;
.super Landroid/widget/RelativeLayout;
.source "ChimeDualButton.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/widget/ChimeDualButton$Listener;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0005\u0018\u00002\u00020\u0001:\u0001\u0012B%\u0008\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\u0008\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u0007\u00a2\u0006\u0002\u0010\u0008J\u0010\u0010\r\u001a\u00020\u000e2\u0008\u0010\u000b\u001a\u0004\u0018\u00010\u000cJ\u0018\u0010\u000f\u001a\u00020\u000e2\u0006\u0010\u0010\u001a\u00020\u00072\u0006\u0010\u0011\u001a\u00020\u0007H\u0002R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u000b\u001a\u0004\u0018\u00010\u000cX\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0013"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/widget/ChimeDualButton;",
        "Landroid/widget/RelativeLayout;",
        "context",
        "Landroid/content/Context;",
        "attrs",
        "Landroid/util/AttributeSet;",
        "defStyle",
        "",
        "(Landroid/content/Context;Landroid/util/AttributeSet;I)V",
        "chimeDualButtonBinding",
        "Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;",
        "listener",
        "Lcz/acrobits/softphone/chime/widget/ChimeDualButton$Listener;",
        "setListener",
        "",
        "updateButtonBackground",
        "bgTint",
        "strokeColor",
        "Listener",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private final chimeDualButtonBinding:Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;

.field private listener:Lcz/acrobits/softphone/chime/widget/ChimeDualButton$Listener;


# direct methods
.method public static synthetic $r8$lambda$gYWAsRl-X4W6zijSL4F9fnwOIng(Lcz/acrobits/softphone/chime/widget/ChimeDualButton;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/widget/ChimeDualButton;->_init_$lambda$0(Lcz/acrobits/softphone/chime/widget/ChimeDualButton;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$pehknE8R06Odch5czSt-fE_xgTw(Lcz/acrobits/softphone/chime/widget/ChimeDualButton;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/widget/ChimeDualButton;->_init_$lambda$1(Lcz/acrobits/softphone/chime/widget/ChimeDualButton;Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 7

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x6

    const/4 v6, 0x0

    move-object v1, p0

    move-object v2, p1

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/chime/widget/ChimeDualButton;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 7

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v4, 0x0

    const/4 v5, 0x4

    const/4 v6, 0x0

    move-object v1, p0

    move-object v2, p1

    move-object v3, p2

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/chime/widget/ChimeDualButton;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 6

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 15
    invoke-direct {p0, p1, p2, p3}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 18
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p3

    move-object v0, p0

    check-cast v0, Landroid/view/ViewGroup;

    invoke-static {p3, v0}, Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;

    move-result-object p3

    const-string v0, "inflate(LayoutInflater.from(context), this)"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p3, p0, Lcz/acrobits/softphone/chime/widget/ChimeDualButton;->chimeDualButtonBinding:Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;

    .line 23
    sget-object v0, Lcz/acrobits/gui/softphone/R$styleable;->ChimeDualButton:[I

    invoke-virtual {p1, p2, v0}, Landroid/content/Context;->obtainStyledAttributes(Landroid/util/AttributeSet;[I)Landroid/content/res/TypedArray;

    move-result-object p2

    const-string v0, "context.obtainStyledAttr\u2026tyleable.ChimeDualButton)"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 24
    sget v0, Lcz/acrobits/gui/softphone/R$styleable;->ChimeDualButton_textAlignRight:I

    const/4 v1, 0x1

    invoke-virtual {p2, v0, v1}, Landroid/content/res/TypedArray;->getBoolean(IZ)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 26
    iget-object v2, p3, Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;->rightButton:Lcom/google/android/material/button/MaterialButton;

    goto :goto_0

    :cond_0
    iget-object v2, p3, Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;->leftButton:Lcom/google/android/material/button/MaterialButton;

    :goto_0
    invoke-virtual {v2}, Lcom/google/android/material/button/MaterialButton;->getId()I

    move-result v2

    if-eqz v0, :cond_1

    .line 27
    iget-object v3, p3, Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;->leftButton:Lcom/google/android/material/button/MaterialButton;

    goto :goto_1

    :cond_1
    iget-object v3, p3, Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;->rightButton:Lcom/google/android/material/button/MaterialButton;

    :goto_1
    const-string v4, "if(alignTextRight) chime\u2026ButtonBinding.rightButton"

    invoke-static {v3, v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 28
    sget v4, Lcz/acrobits/gui/softphone/R$drawable;->ic_meeting_share:I

    invoke-static {v4}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v4

    invoke-virtual {v3, v4}, Lcom/google/android/material/button/MaterialButton;->setIcon(Landroid/graphics/drawable/Drawable;)V

    .line 29
    invoke-virtual {v3}, Lcom/google/android/material/button/MaterialButton;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v4

    const-string v5, "null cannot be cast to non-null type android.widget.RelativeLayout.LayoutParams"

    invoke-static {v4, v5}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v4, Landroid/widget/RelativeLayout$LayoutParams;

    const/4 v5, 0x6

    .line 30
    invoke-virtual {v4, v5, v2}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(II)V

    const/16 v5, 0x8

    .line 31
    invoke-virtual {v4, v5, v2}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(II)V

    .line 32
    check-cast v4, Landroid/view/ViewGroup$LayoutParams;

    invoke-virtual {v3, v4}, Lcom/google/android/material/button/MaterialButton;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 34
    sget v2, Lcz/acrobits/gui/softphone/R$styleable;->ChimeDualButton_buttonText:I

    invoke-static {p1, p2, v2}, Lcz/acrobits/compat/ViewCompat;->getText(Landroid/content/Context;Landroid/content/res/TypedArray;I)Ljava/lang/CharSequence;

    move-result-object p1

    .line 35
    sget v2, Lcz/acrobits/gui/softphone/R$dimen;->chime_meeting_dual_btn_margin:I

    invoke-static {v2}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v2

    if-eqz v0, :cond_2

    .line 36
    iget-object v0, p3, Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;->rightButton:Lcom/google/android/material/button/MaterialButton;

    goto :goto_2

    :cond_2
    iget-object v0, p3, Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;->leftButton:Lcom/google/android/material/button/MaterialButton;

    :goto_2
    const-string v3, "if(alignTextRight) chime\u2026lButtonBinding.leftButton"

    invoke-static {v0, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 37
    invoke-virtual {v0, v2, v2, v2, v2}, Lcom/google/android/material/button/MaterialButton;->setPadding(IIII)V

    .line 38
    invoke-virtual {v0, p1}, Lcom/google/android/material/button/MaterialButton;->setText(Ljava/lang/CharSequence;)V

    .line 40
    sget p1, Lcz/acrobits/gui/softphone/R$styleable;->ChimeDualButton_buttonBackgroundTint:I

    const/4 v0, -0x1

    invoke-virtual {p2, p1, v0}, Landroid/content/res/TypedArray;->getColor(II)I

    move-result p1

    .line 41
    sget v2, Lcz/acrobits/gui/softphone/R$styleable;->ChimeDualButton_buttonStrokeColor:I

    invoke-virtual {p2, v2, v0}, Landroid/content/res/TypedArray;->getColor(II)I

    move-result v0

    .line 42
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/chime/widget/ChimeDualButton;->updateButtonBackground(II)V

    .line 44
    sget p1, Lcz/acrobits/gui/softphone/R$styleable;->ChimeDualButton_buttonTextSize:I

    const/high16 v0, -0x40800000    # -1.0f

    invoke-virtual {p2, p1, v0}, Landroid/content/res/TypedArray;->getDimension(IF)F

    move-result p1

    cmpg-float v0, p1, v0

    const/4 v2, 0x0

    if-nez v0, :cond_3

    goto :goto_3

    :cond_3
    move v1, v2

    :goto_3
    if-nez v1, :cond_4

    .line 46
    iget-object v0, p3, Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;->rightButton:Lcom/google/android/material/button/MaterialButton;

    invoke-virtual {v0, v2, p1}, Lcom/google/android/material/button/MaterialButton;->setTextSize(IF)V

    .line 48
    :cond_4
    iget-object p1, p3, Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;->leftButton:Lcom/google/android/material/button/MaterialButton;

    new-instance v0, Lcz/acrobits/softphone/chime/widget/ChimeDualButton$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/widget/ChimeDualButton$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/widget/ChimeDualButton;)V

    invoke-virtual {p1, v0}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 49
    iget-object p1, p3, Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;->rightButton:Lcom/google/android/material/button/MaterialButton;

    new-instance p3, Lcz/acrobits/softphone/chime/widget/ChimeDualButton$$ExternalSyntheticLambda1;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/chime/widget/ChimeDualButton$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/widget/ChimeDualButton;)V

    invoke-virtual {p1, p3}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 51
    invoke-virtual {p2}, Landroid/content/res/TypedArray;->recycle()V

    return-void
.end method

.method public synthetic constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;IILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p5, p4, 0x2

    if-eqz p5, :cond_0

    const/4 p2, 0x0

    :cond_0
    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_1

    const/4 p3, 0x0

    .line 15
    :cond_1
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/widget/ChimeDualButton;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method private static final _init_$lambda$0(Lcz/acrobits/softphone/chime/widget/ChimeDualButton;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 48
    iget-object p0, p0, Lcz/acrobits/softphone/chime/widget/ChimeDualButton;->listener:Lcz/acrobits/softphone/chime/widget/ChimeDualButton$Listener;

    if-eqz p0, :cond_0

    invoke-interface {p0}, Lcz/acrobits/softphone/chime/widget/ChimeDualButton$Listener;->onLeftButtonClicked()V

    :cond_0
    return-void
.end method

.method private static final _init_$lambda$1(Lcz/acrobits/softphone/chime/widget/ChimeDualButton;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 49
    iget-object p0, p0, Lcz/acrobits/softphone/chime/widget/ChimeDualButton;->listener:Lcz/acrobits/softphone/chime/widget/ChimeDualButton$Listener;

    if-eqz p0, :cond_0

    invoke-interface {p0}, Lcz/acrobits/softphone/chime/widget/ChimeDualButton$Listener;->onRightButtonClicked()V

    :cond_0
    return-void
.end method

.method private final updateButtonBackground(II)V
    .locals 2

    const/4 v0, -0x1

    if-eq p1, v0, :cond_0

    .line 60
    invoke-static {p1}, Landroid/content/res/ColorStateList;->valueOf(I)Landroid/content/res/ColorStateList;

    move-result-object p1

    const-string v1, "valueOf(bgTint)"

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 61
    iget-object v1, p0, Lcz/acrobits/softphone/chime/widget/ChimeDualButton;->chimeDualButtonBinding:Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;

    iget-object v1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;->rightButton:Lcom/google/android/material/button/MaterialButton;

    invoke-virtual {v1, p1}, Lcom/google/android/material/button/MaterialButton;->setBackgroundTintList(Landroid/content/res/ColorStateList;)V

    .line 62
    iget-object v1, p0, Lcz/acrobits/softphone/chime/widget/ChimeDualButton;->chimeDualButtonBinding:Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;

    iget-object v1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;->leftButton:Lcom/google/android/material/button/MaterialButton;

    invoke-virtual {v1, p1}, Lcom/google/android/material/button/MaterialButton;->setBackgroundTintList(Landroid/content/res/ColorStateList;)V

    :cond_0
    if-eq p2, v0, :cond_1

    .line 67
    invoke-static {p2}, Landroid/content/res/ColorStateList;->valueOf(I)Landroid/content/res/ColorStateList;

    move-result-object p1

    const-string p2, "valueOf(strokeColor)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 68
    iget-object p2, p0, Lcz/acrobits/softphone/chime/widget/ChimeDualButton;->chimeDualButtonBinding:Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;

    iget-object p2, p2, Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;->rightButton:Lcom/google/android/material/button/MaterialButton;

    invoke-virtual {p2, p1}, Lcom/google/android/material/button/MaterialButton;->setStrokeColor(Landroid/content/res/ColorStateList;)V

    .line 69
    iget-object p2, p0, Lcz/acrobits/softphone/chime/widget/ChimeDualButton;->chimeDualButtonBinding:Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;

    iget-object p2, p2, Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;->leftButton:Lcom/google/android/material/button/MaterialButton;

    invoke-virtual {p2, p1}, Lcom/google/android/material/button/MaterialButton;->setStrokeColor(Landroid/content/res/ColorStateList;)V

    :cond_1
    return-void
.end method


# virtual methods
.method public final setListener(Lcz/acrobits/softphone/chime/widget/ChimeDualButton$Listener;)V
    .locals 0

    .line 75
    iput-object p1, p0, Lcz/acrobits/softphone/chime/widget/ChimeDualButton;->listener:Lcz/acrobits/softphone/chime/widget/ChimeDualButton$Listener;

    return-void
.end method
