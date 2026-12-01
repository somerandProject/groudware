.class public Lcz/acrobits/forms/widget/SelectWidget;
.super Lcz/acrobits/forms/widget/BaseSelect;
.source "SelectWidget.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/SelectWidget$Attributes;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mShowCustomOption:Z

.field protected mValues:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/ali/Json;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 29
    const-class v0, Lcz/acrobits/forms/widget/SelectWidget;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Widget;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/widget/SelectWidget;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 4

    .line 63
    sget-object v0, Lcz/acrobits/forms/widget/SelectWidget;->LOG:Lcz/acrobits/ali/Log;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/forms/widget/BaseSelect;-><init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V

    .line 50
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/forms/widget/SelectWidget;->mValues:Ljava/util/List;

    if-nez p1, :cond_0

    const/4 v0, 0x0

    goto :goto_0

    :cond_0
    const-string v0, "options"

    .line 65
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    :goto_0
    invoke-static {v0}, Lcz/acrobits/util/Types;->asArray(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json$Array;

    move-result-object v0

    if-eqz v0, :cond_6

    const-string v1, "customOption"

    .line 68
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    const/4 v1, 0x0

    if-eqz p1, :cond_1

    const/4 p1, 0x1

    goto :goto_1

    :cond_1
    move p1, v1

    :goto_1
    iput-boolean p1, p0, Lcz/acrobits/forms/widget/SelectWidget;->mShowCustomOption:Z

    if-eqz p1, :cond_2

    .line 72
    iget-object p1, p0, Lcz/acrobits/forms/widget/SelectWidget;->mTitles:Ljava/util/List;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/R$string;->custom:I

    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v2

    invoke-interface {p1, v1, v2}, Ljava/util/List;->add(ILjava/lang/Object;)V

    .line 74
    iget-object p1, p0, Lcz/acrobits/forms/widget/SelectWidget;->mValues:Ljava/util/List;

    new-instance v2, Lcz/acrobits/ali/Json;

    const-string v3, "default"

    invoke-direct {v2, v3}, Lcz/acrobits/ali/Json;-><init>(Ljava/lang/String;)V

    invoke-interface {p1, v1, v2}, Ljava/util/List;->add(ILjava/lang/Object;)V

    .line 77
    :cond_2
    invoke-virtual {v0}, Lcz/acrobits/ali/Json$Array;->iterator()Lcz/acrobits/ali/Json$Array$Iterator;

    move-result-object p1

    :goto_2
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_5

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/ali/Json;

    .line 78
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->isDict()Z

    move-result v1

    if-eqz v1, :cond_4

    .line 80
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object v0

    const-string v1, "title"

    .line 81
    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    const-string v2, "value"

    .line 82
    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    if-nez v1, :cond_3

    .line 84
    iget-object v1, p0, Lcz/acrobits/forms/widget/SelectWidget;->mTitles:Ljava/util/List;

    invoke-static {v0}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v2

    invoke-interface {v1, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_3

    .line 86
    :cond_3
    iget-object v2, p0, Lcz/acrobits/forms/widget/SelectWidget;->mTitles:Ljava/util/List;

    invoke-static {v1}, Lcz/acrobits/theme/Theme;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v1

    invoke-interface {v2, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 87
    :goto_3
    iget-object v1, p0, Lcz/acrobits/forms/widget/SelectWidget;->mValues:Ljava/util/List;

    invoke-static {v0}, Lcz/acrobits/util/Types;->clone(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-interface {v1, v0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_2

    .line 91
    :cond_4
    iget-object v1, p0, Lcz/acrobits/forms/widget/SelectWidget;->mTitles:Ljava/util/List;

    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->getString()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v1, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 92
    iget-object v1, p0, Lcz/acrobits/forms/widget/SelectWidget;->mValues:Ljava/util/List;

    invoke-static {v0}, Lcz/acrobits/util/Types;->clone(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-interface {v1, v0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_2

    :cond_5
    return-void

    .line 67
    :cond_6
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "Options required"

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method


# virtual methods
.method protected createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 5

    .line 101
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SelectWidget;->isEnabled()Z

    move-result v0

    if-nez v0, :cond_1

    .line 103
    new-instance v0, Landroid/widget/LinearLayout;

    invoke-direct {v0, p1}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 v1, 0x1

    .line 104
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 105
    new-instance v1, Landroid/widget/LinearLayout;

    invoke-direct {v1, p1}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 v2, 0x0

    .line 106
    invoke-virtual {v1, v2}, Landroid/widget/LinearLayout;->setOrientation(I)V

    const/16 v2, 0x10

    .line 107
    invoke-virtual {v1, v2}, Landroid/widget/LinearLayout;->setGravity(I)V

    .line 109
    new-instance v2, Landroid/widget/ImageView;

    const/4 v3, 0x0

    sget v4, Lcz/acrobits/gui/R$attr;->settingsIconStyle:I

    invoke-direct {v2, p1, v3, v4}, Landroid/widget/ImageView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 110
    sget v3, Lcz/acrobits/gui/R$drawable;->locked:I

    invoke-virtual {v2, v3}, Landroid/widget/ImageView;->setImageResource(I)V

    .line 112
    new-instance v3, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v4, -0x2

    invoke-direct {v3, v4, v4}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    .line 115
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/BaseSelect;->createView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v4

    invoke-virtual {v1, v4, v3}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 116
    invoke-virtual {v1, v2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 117
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 118
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/SelectWidget;->createDescriptionView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 120
    invoke-virtual {v0, p1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    :cond_0
    return-object v0

    .line 125
    :cond_1
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/BaseSelect;->createView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method protected getItemPositionByValue(Ljava/lang/Object;)I
    .locals 5

    const/4 v0, 0x0

    if-nez p1, :cond_0

    return v0

    .line 136
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SelectWidget;->getValueType()Ljava/lang/Class;

    move-result-object v1

    invoke-static {p1, v1}, Lcz/acrobits/util/Types;->convertTo(Ljava/lang/Object;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object p1

    .line 139
    iget-object v1, p0, Lcz/acrobits/forms/widget/SelectWidget;->mValues:Ljava/util/List;

    invoke-interface {v1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v1

    move v2, v0

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_4

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/ali/Json;

    .line 141
    iget-boolean v4, p0, Lcz/acrobits/forms/widget/SelectWidget;->mShowCustomOption:Z

    if-eqz v4, :cond_2

    if-nez v2, :cond_2

    :cond_1
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 151
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SelectWidget;->getValueType()Ljava/lang/Class;

    move-result-object v4

    invoke-static {v3, v4}, Lcz/acrobits/util/Types;->convertTo(Ljava/lang/Object;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v3

    if-nez v3, :cond_3

    goto :goto_0

    .line 154
    :cond_3
    invoke-virtual {v3, p1}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_1

    return v2

    :cond_4
    return v0
.end method

.method public load(Lcz/acrobits/forms/storage/Storage;)V
    .locals 3

    .line 166
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/BaseSelect;->load(Lcz/acrobits/forms/storage/Storage;)V

    .line 167
    iget-boolean p1, p0, Lcz/acrobits/forms/widget/SelectWidget;->mShowCustomOption:Z

    if-nez p1, :cond_0

    return-void

    .line 169
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SelectWidget;->getValue()Ljava/lang/Object;

    move-result-object p1

    .line 170
    instance-of v0, p1, Ljava/lang/String;

    const/4 v1, 0x0

    if-eqz v0, :cond_1

    .line 172
    iget-object v0, p0, Lcz/acrobits/forms/widget/SelectWidget;->mValues:Ljava/util/List;

    invoke-interface {v0, v1}, Ljava/util/List;->remove(I)Ljava/lang/Object;

    .line 173
    iget-object v0, p0, Lcz/acrobits/forms/widget/SelectWidget;->mValues:Ljava/util/List;

    new-instance v2, Lcz/acrobits/ali/Json;

    check-cast p1, Ljava/lang/String;

    invoke-direct {v2, p1}, Lcz/acrobits/ali/Json;-><init>(Ljava/lang/String;)V

    invoke-interface {v0, v1, v2}, Ljava/util/List;->add(ILjava/lang/Object;)V

    goto :goto_0

    .line 175
    :cond_1
    instance-of v0, p1, Lcz/acrobits/forms/composite/CompositeValue;

    if-eqz v0, :cond_2

    .line 177
    iget-object v0, p0, Lcz/acrobits/forms/widget/SelectWidget;->mValues:Ljava/util/List;

    invoke-interface {v0, v1}, Ljava/util/List;->remove(I)Ljava/lang/Object;

    .line 178
    iget-object v0, p0, Lcz/acrobits/forms/widget/SelectWidget;->mValues:Ljava/util/List;

    check-cast p1, Lcz/acrobits/forms/composite/CompositeValue;

    invoke-virtual {p1}, Lcz/acrobits/forms/composite/CompositeValue;->asJson()Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-interface {v0, v1, p1}, Ljava/util/List;->add(ILjava/lang/Object;)V

    goto :goto_0

    .line 181
    :cond_2
    sget-object p1, Lcz/acrobits/forms/widget/SelectWidget;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Unhandled value type"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method protected onItemSelected(I)V
    .locals 1

    .line 204
    iget-object v0, p0, Lcz/acrobits/forms/widget/SelectWidget;->mValues:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/SelectWidget;->valueChanged(Ljava/lang/Object;)V

    return-void
.end method

.method public save(Lcz/acrobits/forms/storage/Storage;)V
    .locals 1

    .line 189
    iget-boolean v0, p0, Lcz/acrobits/forms/widget/SelectWidget;->mShowCustomOption:Z

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SelectWidget;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/SelectWidget;->getItemPositionByValue(Ljava/lang/Object;)I

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 195
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/BaseSelect;->save(Lcz/acrobits/forms/storage/Storage;)V

    return-void
.end method
