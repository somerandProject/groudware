.class public Lcz/acrobits/forms/widget/SwitchWidget;
.super Lcz/acrobits/forms/widget/KeyedWidget;
.source "SwitchWidget.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/SwitchWidget$Attributes;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field protected mAlertOff:Ljava/lang/String;

.field protected mAlertOn:Ljava/lang/String;

.field protected mValueOff:Ljava/lang/Object;

.field protected mValueOn:Ljava/lang/Object;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 46
    const-class v0, Lcz/acrobits/forms/widget/SwitchWidget;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Widget;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/widget/SwitchWidget;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 7

    .line 69
    sget-object v0, Lcz/acrobits/forms/widget/SwitchWidget;->LOG:Lcz/acrobits/ali/Log;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;-><init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V

    const/4 v1, 0x0

    .line 50
    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v2

    iput-object v2, p0, Lcz/acrobits/forms/widget/SwitchWidget;->mValueOff:Ljava/lang/Object;

    const/4 v2, 0x1

    .line 53
    invoke-static {v2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v3

    iput-object v3, p0, Lcz/acrobits/forms/widget/SwitchWidget;->mValueOn:Ljava/lang/Object;

    const/4 v3, 0x0

    .line 55
    iput-object v3, p0, Lcz/acrobits/forms/widget/SwitchWidget;->mAlertOn:Ljava/lang/String;

    .line 57
    iput-object v3, p0, Lcz/acrobits/forms/widget/SwitchWidget;->mAlertOff:Ljava/lang/String;

    if-eqz p1, :cond_4

    const-string v3, "values"

    .line 73
    invoke-virtual {p1, v3}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v4

    if-eqz v4, :cond_2

    .line 76
    invoke-virtual {v4}, Lcz/acrobits/ali/Json;->asArray()Lcz/acrobits/ali/Json$Array;

    move-result-object v4

    if-eqz v4, :cond_1

    .line 77
    invoke-virtual {v4}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v5

    const/4 v6, 0x2

    if-eq v5, v6, :cond_0

    goto :goto_0

    .line 81
    :cond_0
    invoke-virtual {v4, v1}, Lcz/acrobits/ali/Json$Array;->get(I)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->get()Ljava/lang/Object;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/widget/SwitchWidget;->mValueOff:Ljava/lang/Object;

    .line 82
    invoke-virtual {v4, v2}, Lcz/acrobits/ali/Json$Array;->get(I)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->get()Ljava/lang/Object;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/widget/SwitchWidget;->mValueOn:Ljava/lang/Object;

    goto :goto_1

    :cond_1
    :goto_0
    new-array v2, v2, [Ljava/lang/Object;

    aput-object v3, v2, v1

    const-string v1, "Attribute \u201c%s\u201d must be an array of two items (off, on)"

    .line 78
    invoke-virtual {v0, v1, v2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_2
    :goto_1
    const-string v0, "alertWhenOn"

    .line 86
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    if-eqz v0, :cond_3

    .line 88
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/theme/Strings;->get(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/widget/SwitchWidget;->mAlertOn:Ljava/lang/String;

    :cond_3
    const-string v0, "alertWhenOff"

    .line 90
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    if-eqz p1, :cond_4

    .line 92
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/theme/Strings;->get(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/widget/SwitchWidget;->mAlertOff:Ljava/lang/String;

    :cond_4
    return-void
.end method

.method private getAlertMessage(Z)Ljava/lang/String;
    .locals 0

    if-eqz p1, :cond_0

    .line 192
    iget-object p1, p0, Lcz/acrobits/forms/widget/SwitchWidget;->mAlertOn:Ljava/lang/String;

    goto :goto_0

    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/widget/SwitchWidget;->mAlertOff:Ljava/lang/String;

    :goto_0
    return-object p1
.end method

.method private isChecked()Z
    .locals 4

    .line 225
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SwitchWidget;->getValue()Ljava/lang/Object;

    move-result-object v0

    .line 227
    invoke-static {v0}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    .line 228
    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-eqz v2, :cond_0

    .line 229
    iget-boolean v0, p0, Lcz/acrobits/forms/widget/SwitchWidget;->mNegate:Z

    return v0

    .line 231
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SwitchWidget;->getValueType()Ljava/lang/Class;

    move-result-object v2

    const-class v3, Ljava/lang/Boolean;

    if-ne v2, v3, :cond_1

    .line 232
    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    return v0

    .line 233
    :cond_1
    iget-boolean v0, p0, Lcz/acrobits/forms/widget/SwitchWidget;->mNegate:Z

    if-eqz v0, :cond_2

    iget-object v0, p0, Lcz/acrobits/forms/widget/SwitchWidget;->mValueOff:Ljava/lang/Object;

    goto :goto_0

    :cond_2
    iget-object v0, p0, Lcz/acrobits/forms/widget/SwitchWidget;->mValueOn:Ljava/lang/Object;

    :goto_0
    invoke-static {v0}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    return v0
.end method

.method static synthetic lambda$propagateValueWithAlert$2(Landroidx/appcompat/widget/SwitchCompat;ZLandroid/content/DialogInterface;I)V
    .locals 0

    xor-int/lit8 p1, p1, 0x1

    .line 184
    invoke-virtual {p0, p1}, Landroidx/appcompat/widget/SwitchCompat;->setChecked(Z)V

    return-void
.end method

.method private propagateValue(Z)V
    .locals 2

    .line 199
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SwitchWidget;->getValueType()Ljava/lang/Class;

    move-result-object v0

    const-class v1, Ljava/lang/Boolean;

    if-ne v0, v1, :cond_0

    .line 200
    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    goto :goto_0

    .line 201
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SwitchWidget;->isNegate()Z

    move-result v0

    xor-int/2addr p1, v0

    if-eqz p1, :cond_1

    iget-object p1, p0, Lcz/acrobits/forms/widget/SwitchWidget;->mValueOn:Ljava/lang/Object;

    goto :goto_0

    :cond_1
    iget-object p1, p0, Lcz/acrobits/forms/widget/SwitchWidget;->mValueOff:Ljava/lang/Object;

    .line 199
    :goto_0
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/SwitchWidget;->valueChanged(Ljava/lang/Object;)V

    return-void
.end method

.method private propagateValueWithAlert(ZLandroidx/appcompat/widget/SwitchCompat;)V
    .locals 3

    .line 173
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/SwitchWidget;->getAlertMessage(Z)Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    .line 176
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/SwitchWidget;->propagateValue(Z)V

    return-void

    .line 180
    :cond_0
    new-instance v1, Landroid/app/AlertDialog$Builder;

    invoke-direct {v1, p0}, Landroid/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v2, Lcz/acrobits/gui/R$string;->disclaimer:I

    .line 181
    invoke-virtual {v1, v2}, Landroid/app/AlertDialog$Builder;->setTitle(I)Landroid/app/AlertDialog$Builder;

    move-result-object v1

    .line 182
    invoke-virtual {v1, v0}, Landroid/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;

    move-result-object v0

    const v1, 0x1040013

    new-instance v2, Lcz/acrobits/forms/widget/SwitchWidget$$ExternalSyntheticLambda1;

    invoke-direct {v2, p0, p1}, Lcz/acrobits/forms/widget/SwitchWidget$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/widget/SwitchWidget;Z)V

    .line 183
    invoke-virtual {v0, v1, v2}, Landroid/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    move-result-object v0

    const v1, 0x1040009

    new-instance v2, Lcz/acrobits/forms/widget/SwitchWidget$$ExternalSyntheticLambda0;

    invoke-direct {v2, p2, p1}, Lcz/acrobits/forms/widget/SwitchWidget$$ExternalSyntheticLambda0;-><init>(Landroidx/appcompat/widget/SwitchCompat;Z)V

    .line 184
    invoke-virtual {v0, v1, v2}, Landroid/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    move-result-object p1

    .line 185
    invoke-virtual {p1}, Landroid/app/AlertDialog$Builder;->show()Landroid/app/AlertDialog;

    return-void
.end method


# virtual methods
.method protected createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 9

    .line 112
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/SwitchWidget;->createParentLayout(Lcz/acrobits/app/Activity;)Landroid/widget/LinearLayout;

    move-result-object v0

    const/4 v1, 0x1

    .line 113
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 114
    new-instance v2, Landroid/widget/RelativeLayout;

    invoke-direct {v2, p1}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;)V

    .line 115
    sget v3, Lcz/acrobits/gui/R$dimen;->parent_layout_top_padding:I

    invoke-static {v3}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v3

    const/4 v4, 0x0

    .line 116
    invoke-virtual {v2, v4, v3, v4, v3}, Landroid/widget/RelativeLayout;->setPadding(IIII)V

    .line 117
    new-instance v3, Landroid/widget/RelativeLayout$LayoutParams;

    const/4 v4, -0x1

    const/4 v5, -0x2

    invoke-direct {v3, v4, v5}, Landroid/widget/RelativeLayout$LayoutParams;-><init>(II)V

    .line 120
    invoke-virtual {v2, v3}, Landroid/widget/RelativeLayout;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 122
    new-instance v3, Landroidx/appcompat/widget/SwitchCompat;

    sget v4, Lcz/acrobits/gui/R$attr;->settingsSwitchStyle:I

    const/4 v6, 0x0

    invoke-direct {v3, p1, v6, v4}, Landroidx/appcompat/widget/SwitchCompat;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 123
    invoke-static {}, Landroid/view/View;->generateViewId()I

    move-result v4

    invoke-virtual {v3, v4}, Landroidx/appcompat/widget/SwitchCompat;->setId(I)V

    .line 124
    new-instance v4, Lcz/acrobits/forms/widget/SwitchWidget$$ExternalSyntheticLambda2;

    invoke-direct {v4, p0, v3}, Lcz/acrobits/forms/widget/SwitchWidget$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/widget/SwitchWidget;Landroidx/appcompat/widget/SwitchCompat;)V

    invoke-virtual {v3, v4}, Landroidx/appcompat/widget/SwitchCompat;->setOnCheckedChangeListener(Landroid/widget/CompoundButton$OnCheckedChangeListener;)V

    .line 125
    invoke-direct {p0}, Lcz/acrobits/forms/widget/SwitchWidget;->isChecked()Z

    move-result v4

    invoke-virtual {v3, v4}, Landroidx/appcompat/widget/SwitchCompat;->setChecked(Z)V

    .line 126
    invoke-virtual {v3, p0}, Landroidx/appcompat/widget/SwitchCompat;->setTag(Ljava/lang/Object;)V

    .line 127
    iget-boolean v4, p0, Lcz/acrobits/forms/widget/SwitchWidget;->mReadOnly:Z

    xor-int/2addr v1, v4

    invoke-virtual {v3, v1}, Landroidx/appcompat/widget/SwitchCompat;->setEnabled(Z)V

    .line 128
    iget-object v1, p0, Lcz/acrobits/forms/widget/SwitchWidget;->mTitle:Ljava/lang/String;

    invoke-virtual {v3, v1}, Landroidx/appcompat/widget/SwitchCompat;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 130
    new-instance v1, Landroid/widget/RelativeLayout$LayoutParams;

    invoke-direct {v1, v5, v5}, Landroid/widget/RelativeLayout$LayoutParams;-><init>(II)V

    const/16 v4, 0xa

    .line 133
    invoke-virtual {v1, v4}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    .line 135
    iget-object v6, p0, Lcz/acrobits/forms/widget/SwitchWidget;->mTitle:Ljava/lang/String;

    if-eqz v6, :cond_0

    const/16 v6, 0x15

    .line 136
    invoke-virtual {v1, v6}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    .line 138
    :cond_0
    invoke-virtual {v2, v3, v1}, Landroid/widget/RelativeLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 140
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/SwitchWidget;->createTitleView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v1

    const/16 v6, 0x14

    if-eqz v1, :cond_1

    .line 143
    invoke-static {}, Landroid/view/View;->generateViewId()I

    move-result v7

    invoke-virtual {v1, v7}, Landroid/view/View;->setId(I)V

    .line 144
    new-instance v7, Landroid/widget/RelativeLayout$LayoutParams;

    invoke-direct {v7, v5, v5}, Landroid/widget/RelativeLayout$LayoutParams;-><init>(II)V

    .line 147
    invoke-virtual {v7, v6}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    .line 148
    invoke-virtual {v7, v4}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    const/16 v4, 0x10

    .line 149
    invoke-virtual {v3}, Landroidx/appcompat/widget/SwitchCompat;->getId()I

    move-result v8

    invoke-virtual {v7, v4, v8}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(II)V

    .line 150
    invoke-virtual {v2, v1, v7}, Landroid/widget/RelativeLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 153
    :cond_1
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/SwitchWidget;->createDescriptionView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    if-eqz p1, :cond_3

    .line 156
    new-instance v4, Landroid/widget/RelativeLayout$LayoutParams;

    invoke-direct {v4, v5, v5}, Landroid/widget/RelativeLayout$LayoutParams;-><init>(II)V

    .line 159
    invoke-virtual {v4, v6}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    const/4 v5, 0x3

    if-eqz v1, :cond_2

    .line 160
    invoke-virtual {v1}, Landroid/view/View;->getId()I

    move-result v1

    goto :goto_0

    :cond_2
    invoke-virtual {v3}, Landroidx/appcompat/widget/SwitchCompat;->getId()I

    move-result v1

    :goto_0
    invoke-virtual {v4, v5, v1}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(II)V

    .line 162
    invoke-virtual {v2, p1, v4}, Landroid/widget/RelativeLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 165
    :cond_3
    invoke-virtual {v0, v2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    return-object v0
.end method

.method public synthetic lambda$createView$0$cz-acrobits-forms-widget-SwitchWidget(Landroidx/appcompat/widget/SwitchCompat;Landroid/widget/CompoundButton;Z)V
    .locals 0

    .line 124
    invoke-direct {p0, p3, p1}, Lcz/acrobits/forms/widget/SwitchWidget;->propagateValueWithAlert(ZLandroidx/appcompat/widget/SwitchCompat;)V

    return-void
.end method

.method public synthetic lambda$propagateValueWithAlert$1$cz-acrobits-forms-widget-SwitchWidget(ZLandroid/content/DialogInterface;I)V
    .locals 0

    .line 183
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/SwitchWidget;->propagateValue(Z)V

    return-void
.end method

.method public load(Lcz/acrobits/forms/storage/Storage;)V
    .locals 1

    .line 101
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->load(Lcz/acrobits/forms/storage/Storage;)V

    .line 102
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SwitchWidget;->viewCreated()Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    .line 103
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/SwitchWidget;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p1, p0}, Landroid/view/View;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/appcompat/widget/SwitchCompat;

    .line 104
    invoke-direct {p0}, Lcz/acrobits/forms/widget/SwitchWidget;->isChecked()Z

    move-result v0

    invoke-virtual {p1, v0}, Landroidx/appcompat/widget/SwitchCompat;->setChecked(Z)V

    :cond_0
    return-void
.end method

.method protected onReadOnlyChanged()V
    .locals 2

    const/4 v0, 0x0

    .line 209
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/SwitchWidget;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    .line 212
    :cond_0
    invoke-virtual {v0, p0}, Landroid/view/View;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object v0

    iget-boolean v1, p0, Lcz/acrobits/forms/widget/SwitchWidget;->mReadOnly:Z

    xor-int/lit8 v1, v1, 0x1

    invoke-virtual {v0, v1}, Landroid/view/View;->setEnabled(Z)V

    return-void
.end method
