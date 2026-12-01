.class public Lcz/acrobits/softphone/util/CheatSheet;
.super Ljava/lang/Object;
.source "CheatSheet.java"


# static fields
.field private static final ESTIMATED_TOAST_HEIGHT_DIPS:I = 0x30


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 22
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method static synthetic lambda$setup$0(Landroid/view/View;)Z
    .locals 1

    .line 45
    invoke-virtual {p0}, Landroid/view/View;->getContentDescription()Ljava/lang/CharSequence;

    move-result-object v0

    invoke-static {p0, v0}, Lcz/acrobits/softphone/util/CheatSheet;->showCheatSheet(Landroid/view/View;Ljava/lang/CharSequence;)Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$setup$1(ILandroid/view/View;)Z
    .locals 1

    .line 63
    invoke-virtual {p1}, Landroid/view/View;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0, p0}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p0

    invoke-static {p1, p0}, Lcz/acrobits/softphone/util/CheatSheet;->showCheatSheet(Landroid/view/View;Ljava/lang/CharSequence;)Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$setup$2(Ljava/lang/CharSequence;Landroid/view/View;)Z
    .locals 0

    .line 81
    invoke-static {p1, p0}, Lcz/acrobits/softphone/util/CheatSheet;->showCheatSheet(Landroid/view/View;Ljava/lang/CharSequence;)Z

    move-result p0

    return p0
.end method

.method public static remove(Landroid/view/View;)V
    .locals 1

    const/4 v0, 0x0

    .line 94
    invoke-virtual {p0, v0}, Landroid/view/View;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    return-void
.end method

.method public static setup(Landroid/view/View;)V
    .locals 1

    .line 43
    invoke-static {}, Lcz/acrobits/softphone/util/Utils;->isTalkBackEnabled()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 45
    :cond_0
    sget-object v0, Lcz/acrobits/softphone/util/CheatSheet$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/softphone/util/CheatSheet$$ExternalSyntheticLambda2;

    invoke-virtual {p0, v0}, Landroid/view/View;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    return-void
.end method

.method public static setup(Landroid/view/View;I)V
    .locals 1

    .line 61
    invoke-static {}, Lcz/acrobits/softphone/util/Utils;->isTalkBackEnabled()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 63
    :cond_0
    new-instance v0, Lcz/acrobits/softphone/util/CheatSheet$$ExternalSyntheticLambda0;

    invoke-direct {v0, p1}, Lcz/acrobits/softphone/util/CheatSheet$$ExternalSyntheticLambda0;-><init>(I)V

    invoke-virtual {p0, v0}, Landroid/view/View;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    return-void
.end method

.method public static setup(Landroid/view/View;Ljava/lang/CharSequence;)V
    .locals 1

    .line 79
    invoke-static {}, Lcz/acrobits/softphone/util/Utils;->isTalkBackEnabled()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 81
    :cond_0
    new-instance v0, Lcz/acrobits/softphone/util/CheatSheet$$ExternalSyntheticLambda1;

    invoke-direct {v0, p1}, Lcz/acrobits/softphone/util/CheatSheet$$ExternalSyntheticLambda1;-><init>(Ljava/lang/CharSequence;)V

    invoke-virtual {p0, v0}, Landroid/view/View;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    return-void
.end method

.method private static showCheatSheet(Landroid/view/View;Ljava/lang/CharSequence;)Z
    .locals 9

    .line 104
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    return v1

    :cond_0
    const/4 v0, 0x2

    new-array v2, v0, [I

    .line 110
    new-instance v3, Landroid/graphics/Rect;

    invoke-direct {v3}, Landroid/graphics/Rect;-><init>()V

    .line 111
    invoke-virtual {p0, v2}, Landroid/view/View;->getLocationOnScreen([I)V

    .line 112
    invoke-virtual {p0, v3}, Landroid/view/View;->getWindowVisibleDisplayFrame(Landroid/graphics/Rect;)V

    .line 114
    invoke-virtual {p0}, Landroid/view/View;->getContext()Landroid/content/Context;

    move-result-object v4

    .line 115
    invoke-virtual {p0}, Landroid/view/View;->getWidth()I

    move-result v5

    .line 116
    invoke-virtual {p0}, Landroid/view/View;->getHeight()I

    move-result p0

    .line 117
    aget v6, v2, v1

    div-int/2addr v5, v0

    add-int/2addr v6, v5

    .line 118
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object v5

    invoke-virtual {v5}, Lcz/acrobits/ali/AndroidMetrics;->getMetricsWidthPixels()I

    move-result v5

    const/high16 v7, 0x42400000    # 48.0f

    .line 120
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object v8

    invoke-virtual {v8}, Lcz/acrobits/ali/AndroidMetrics;->getScreenDensity()F

    move-result v8

    mul-float/2addr v8, v7

    float-to-int v7, v8

    .line 122
    invoke-static {v4, p1, v1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object p1

    const/4 v4, 0x1

    .line 123
    aget v8, v2, v4

    if-ge v8, v7, :cond_1

    move v1, v4

    :cond_1
    const/16 v8, 0x31

    if-eqz v1, :cond_2

    .line 128
    div-int/2addr v5, v0

    sub-int/2addr v6, v5

    aget v0, v2, v4

    iget v1, v3, Landroid/graphics/Rect;->top:I

    sub-int/2addr v0, v1

    add-int/2addr v0, p0

    invoke-virtual {p1, v8, v6, v0}, Landroid/widget/Toast;->setGravity(III)V

    goto :goto_0

    .line 138
    :cond_2
    div-int/2addr v5, v0

    sub-int/2addr v6, v5

    aget p0, v2, v4

    iget v0, v3, Landroid/graphics/Rect;->top:I

    sub-int/2addr p0, v0

    sub-int/2addr p0, v7

    invoke-virtual {p1, v8, v6, p0}, Landroid/widget/Toast;->setGravity(III)V

    .line 143
    :goto_0
    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    return v4
.end method
