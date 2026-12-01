.class public Lcz/acrobits/softphone/widget/DndAutoView;
.super Landroid/widget/LinearLayout;
.source "DndAutoView.java"


# static fields
.field private static final FULL_OPAQUE_BG:I = 0xff

.field private static final HALF_OPAQUE_BG:I = 0x80


# instance fields
.field private final mAutoView:Landroid/widget/TextView;

.field private final mDndView:Landroid/widget/TextView;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 32
    invoke-direct {p0, p1, p2}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 34
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$layout;->dnd_auto_view:I

    invoke-virtual {p1, p2, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 36
    sget p1, Lcz/acrobits/gui/softphone/R$id;->txt_dnd:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/DndAutoView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/widget/DndAutoView;->mDndView:Landroid/widget/TextView;

    .line 37
    sget p1, Lcz/acrobits/gui/softphone/R$id;->txt_auto:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/DndAutoView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/widget/DndAutoView;->mAutoView:Landroid/widget/TextView;

    return-void
.end method

.method private adjustView(Landroid/view/View;Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    .line 73
    invoke-static {p3}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x0

    .line 75
    invoke-virtual {p1, v0}, Landroid/view/View;->setVisibility(I)V

    .line 76
    invoke-virtual {p2, p3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/widget/DndAutoView;->adjustViewBg(Landroid/view/View;Z)V

    goto :goto_0

    :cond_0
    const/16 p2, 0x8

    .line 79
    invoke-virtual {p1, p2}, Landroid/view/View;->setVisibility(I)V

    :goto_0
    return-void
.end method

.method private adjustViewBg(Landroid/view/View;Z)V
    .locals 2

    .line 86
    invoke-virtual {p1}, Landroid/view/View;->getBackground()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 89
    invoke-virtual {v0}, Landroid/graphics/drawable/Drawable;->mutate()Landroid/graphics/drawable/Drawable;

    move-result-object v1

    if-eqz p2, :cond_0

    const/16 p2, 0xff

    goto :goto_0

    :cond_0
    const/16 p2, 0x80

    :goto_0
    invoke-virtual {v1, p2}, Landroid/graphics/drawable/Drawable;->setAlpha(I)V

    .line 90
    invoke-virtual {p1, v0}, Landroid/view/View;->setBackground(Landroid/graphics/drawable/Drawable;)V

    :cond_1
    return-void
.end method

.method private checkAutoAnswer(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    .line 64
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DndAutoView;->mAutoView:Landroid/widget/TextView;

    invoke-direct {p0, v0, p1, p2}, Lcz/acrobits/softphone/widget/DndAutoView;->adjustView(Landroid/view/View;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method private checkDnd(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    .line 56
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DndAutoView;->mDndView:Landroid/widget/TextView;

    invoke-direct {p0, v0, p1, p2}, Lcz/acrobits/softphone/widget/DndAutoView;->adjustView(Landroid/view/View;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method public checkForDndAndAuto(Ljava/lang/String;)V
    .locals 2

    .line 44
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 47
    :cond_0
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->isDndActive(Ljava/lang/String;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_1

    move-object v0, p1

    goto :goto_0

    :cond_1
    move-object v0, v1

    :goto_0
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/widget/DndAutoView;->checkDnd(Ljava/lang/String;Ljava/lang/String;)V

    .line 48
    invoke-static {p1}, Lcz/acrobits/util/AccountUtil;->isAutoAnswerEnabled(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_2

    move-object v1, p1

    :cond_2
    invoke-direct {p0, p1, v1}, Lcz/acrobits/softphone/widget/DndAutoView;->checkAutoAnswer(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method
