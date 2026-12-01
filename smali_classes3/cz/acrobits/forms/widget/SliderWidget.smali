.class public Lcz/acrobits/forms/widget/SliderWidget;
.super Lcz/acrobits/forms/widget/KeyedWidget;
.source "SliderWidget.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/SliderWidget$Attributes;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private isContinuous:Z

.field private mIndicator:Z

.field protected mMax:F

.field protected mMin:F

.field mOnProgressChangeListener:Lcz/acrobits/widget/BaseSlider$OnProgressChangeListener;

.field protected mStep:F


# direct methods
.method static bridge synthetic -$$Nest$fgetisContinuous(Lcz/acrobits/forms/widget/SliderWidget;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/forms/widget/SliderWidget;->isContinuous:Z

    return p0
.end method

.method static constructor <clinit>()V
    .locals 1

    .line 32
    const-class v0, Lcz/acrobits/forms/widget/SliderWidget;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Widget;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/widget/SliderWidget;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 4

    .line 79
    sget-object v0, Lcz/acrobits/forms/widget/SliderWidget;->LOG:Lcz/acrobits/ali/Log;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;-><init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V

    .line 156
    new-instance v0, Lcz/acrobits/forms/widget/SliderWidget$1;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/widget/SliderWidget$1;-><init>(Lcz/acrobits/forms/widget/SliderWidget;)V

    iput-object v0, p0, Lcz/acrobits/forms/widget/SliderWidget;->mOnProgressChangeListener:Lcz/acrobits/widget/BaseSlider$OnProgressChangeListener;

    if-nez p1, :cond_0

    const/4 v0, 0x0

    goto :goto_0

    :cond_0
    const-string v0, "max"

    .line 81
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    :goto_0
    if-eqz v0, :cond_2

    .line 85
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->isDouble()Z

    move-result v1

    const/4 v2, 0x1

    if-eqz v1, :cond_1

    .line 86
    iput-boolean v2, p0, Lcz/acrobits/forms/widget/SliderWidget;->isContinuous:Z

    :cond_1
    const-string v1, "min"

    .line 88
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    const/4 v3, 0x0

    invoke-static {v1, v3}, Lcz/acrobits/util/Types;->getFloat(Lcz/acrobits/ali/Json;F)F

    move-result v1

    iput v1, p0, Lcz/acrobits/forms/widget/SliderWidget;->mMin:F

    .line 89
    invoke-static {v0}, Lcz/acrobits/util/Types;->getFloat(Lcz/acrobits/ali/Json;)Ljava/lang/Float;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Float;->floatValue()F

    move-result v0

    iput v0, p0, Lcz/acrobits/forms/widget/SliderWidget;->mMax:F

    const-string v0, "step"

    .line 90
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    const/high16 v1, 0x3f800000    # 1.0f

    invoke-static {v0, v1}, Lcz/acrobits/util/Types;->getFloat(Lcz/acrobits/ali/Json;F)F

    move-result v0

    iput v0, p0, Lcz/acrobits/forms/widget/SliderWidget;->mStep:F

    const-string v0, "indicator"

    .line 91
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1, v2}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;Z)Z

    move-result p1

    iput-boolean p1, p0, Lcz/acrobits/forms/widget/SliderWidget;->mIndicator:Z

    return-void

    .line 83
    :cond_2
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "Maximum value required"

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method


# virtual methods
.method protected createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 5

    .line 110
    new-instance v0, Landroid/widget/LinearLayout;

    invoke-direct {v0, p1}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 v1, 0x1

    .line 111
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 113
    iget-object v2, p0, Lcz/acrobits/forms/widget/SliderWidget;->mTitle:Ljava/lang/String;

    if-eqz v2, :cond_0

    .line 115
    sget-object v2, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    .line 116
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v3

    sget v4, Lcz/acrobits/gui/R$attr;->settingsSliderTextStyle:I

    invoke-virtual {v2, v3, v4}, Lcz/acrobits/util/ViewUtil$Api23;->createTextView(Landroid/content/Context;I)Landroid/widget/TextView;

    move-result-object v2

    .line 117
    iget-object v3, p0, Lcz/acrobits/forms/widget/SliderWidget;->mTitle:Ljava/lang/String;

    invoke-virtual {v2, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 119
    new-instance v3, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v4, -0x2

    invoke-direct {v3, v4, v4}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v0, v2, v3}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 122
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/SliderWidget;->createParentLayout(Lcz/acrobits/app/Activity;)Landroid/widget/LinearLayout;

    move-result-object v2

    const/4 v3, 0x0

    .line 123
    invoke-virtual {v2, v3}, Landroid/widget/LinearLayout;->setOrientation(I)V

    const/16 v3, 0x10

    .line 124
    invoke-virtual {v2, v3}, Landroid/widget/LinearLayout;->setGravity(I)V

    .line 125
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/SliderWidget;->createIconView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v3

    if-eqz v3, :cond_1

    .line 127
    invoke-virtual {v2, v3}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 129
    :cond_1
    iget-boolean v3, p0, Lcz/acrobits/forms/widget/SliderWidget;->isContinuous:Z

    if-eqz v3, :cond_2

    .line 130
    new-instance v3, Lcz/acrobits/widget/ContinuousSlider;

    invoke-direct {v3, p1}, Lcz/acrobits/widget/ContinuousSlider;-><init>(Landroid/content/Context;)V

    goto :goto_0

    .line 131
    :cond_2
    new-instance v3, Lcz/acrobits/widget/DiscreteSlider;

    invoke-direct {v3, p1}, Lcz/acrobits/widget/DiscreteSlider;-><init>(Landroid/content/Context;)V

    .line 132
    :goto_0
    iget-object p1, p0, Lcz/acrobits/forms/widget/SliderWidget;->mOnProgressChangeListener:Lcz/acrobits/widget/BaseSlider$OnProgressChangeListener;

    invoke-virtual {v3, p1}, Lcz/acrobits/widget/BaseSlider;->setOnProgressChangeListener(Lcz/acrobits/widget/BaseSlider$OnProgressChangeListener;)V

    .line 133
    iget p1, p0, Lcz/acrobits/forms/widget/SliderWidget;->mMin:F

    invoke-virtual {v3, p1}, Lcz/acrobits/widget/BaseSlider;->setMin(F)V

    .line 134
    iget p1, p0, Lcz/acrobits/forms/widget/SliderWidget;->mMax:F

    invoke-virtual {v3, p1}, Lcz/acrobits/widget/BaseSlider;->setMax(F)V

    .line 135
    iget-object p1, p0, Lcz/acrobits/forms/widget/SliderWidget;->mTitle:Ljava/lang/String;

    if-eqz p1, :cond_3

    .line 136
    iget-object p1, p0, Lcz/acrobits/forms/widget/SliderWidget;->mTitle:Ljava/lang/String;

    invoke-virtual {v3, p1}, Lcz/acrobits/widget/BaseSlider;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 137
    :cond_3
    iget-boolean p1, p0, Lcz/acrobits/forms/widget/SliderWidget;->mIndicator:Z

    invoke-virtual {v3, p1}, Lcz/acrobits/widget/BaseSlider;->setIndicatorEnabled(Z)V

    .line 139
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SliderWidget;->getValue()Ljava/lang/Object;

    move-result-object p1

    const/4 v4, 0x0

    invoke-static {p1, v4}, Lcz/acrobits/util/Types;->toFloat(Ljava/lang/Object;F)F

    move-result p1

    invoke-virtual {v3, p1}, Lcz/acrobits/widget/BaseSlider;->setProgress(F)V

    .line 140
    invoke-virtual {v3, p0}, Lcz/acrobits/widget/BaseSlider;->setTag(Ljava/lang/Object;)V

    .line 141
    iget-boolean p1, p0, Lcz/acrobits/forms/widget/SliderWidget;->mReadOnly:Z

    xor-int/2addr p1, v1

    invoke-virtual {v3, p1}, Lcz/acrobits/widget/BaseSlider;->setEnabled(Z)V

    .line 142
    invoke-virtual {v2, v3}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 143
    invoke-virtual {v0, v2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    return-object v0
.end method

.method public load(Lcz/acrobits/forms/storage/Storage;)V
    .locals 2

    .line 99
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->load(Lcz/acrobits/forms/storage/Storage;)V

    .line 100
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SliderWidget;->viewCreated()Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    .line 101
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/SliderWidget;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p1, p0}, Landroid/view/View;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/widget/BaseSlider;

    .line 102
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SliderWidget;->getValue()Ljava/lang/Object;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v0, v1}, Lcz/acrobits/util/Types;->toFloat(Ljava/lang/Object;F)F

    move-result v0

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/BaseSlider;->setProgress(F)V

    :cond_0
    return-void
.end method

.method protected onReadOnlyChanged()V
    .locals 2

    const/4 v0, 0x0

    .line 152
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/SliderWidget;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v0

    .line 153
    invoke-virtual {v0, p0}, Landroid/view/View;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object v0

    iget-boolean v1, p0, Lcz/acrobits/forms/widget/SliderWidget;->mReadOnly:Z

    xor-int/lit8 v1, v1, 0x1

    invoke-virtual {v0, v1}, Landroid/view/View;->setEnabled(Z)V

    return-void
.end method
