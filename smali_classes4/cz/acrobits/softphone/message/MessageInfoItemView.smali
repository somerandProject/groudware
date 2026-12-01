.class public Lcz/acrobits/softphone/message/MessageInfoItemView;
.super Landroid/widget/RelativeLayout;
.source "MessageInfoItemView.java"


# instance fields
.field private final mDateView:Landroid/widget/TextView;

.field private final mDividerView1:Landroid/view/View;

.field private final mDividerView2:Landroid/view/View;

.field private final mIconView:Landroid/widget/ImageView;

.field private final mInfoView:Landroid/widget/TextView;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    .line 29
    invoke-direct {p0, p1, p2}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 31
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$layout;->message_info_item:I

    invoke-virtual {p1, v0, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 33
    sget p1, Lcz/acrobits/gui/softphone/R$id;->icon_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageInfoItemView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoItemView;->mIconView:Landroid/widget/ImageView;

    .line 34
    sget p1, Lcz/acrobits/gui/softphone/R$id;->info_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageInfoItemView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoItemView;->mInfoView:Landroid/widget/TextView;

    .line 35
    sget p1, Lcz/acrobits/gui/softphone/R$id;->date_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageInfoItemView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoItemView;->mDateView:Landroid/widget/TextView;

    .line 36
    sget p1, Lcz/acrobits/gui/softphone/R$id;->divider_view1:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageInfoItemView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoItemView;->mDividerView1:Landroid/view/View;

    .line 37
    sget p1, Lcz/acrobits/gui/softphone/R$id;->divider_view2:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageInfoItemView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoItemView;->mDividerView2:Landroid/view/View;

    .line 39
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/message/MessageInfoItemView;->init(Landroid/util/AttributeSet;)V

    return-void
.end method

.method private init(Landroid/util/AttributeSet;)V
    .locals 4

    .line 46
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageInfoItemView;->getContext()Landroid/content/Context;

    move-result-object v0

    sget-object v1, Lcz/acrobits/gui/softphone/R$styleable;->MessageInfoItemView:[I

    invoke-virtual {v0, p1, v1}, Landroid/content/Context;->obtainStyledAttributes(Landroid/util/AttributeSet;[I)Landroid/content/res/TypedArray;

    move-result-object p1

    .line 49
    sget v0, Lcz/acrobits/gui/softphone/R$styleable;->MessageInfoItemView_showDivider1:I

    const/4 v1, 0x0

    .line 50
    invoke-virtual {p1, v0, v1}, Landroid/content/res/TypedArray;->getBoolean(IZ)Z

    move-result v0

    .line 51
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageInfoItemView;->mDividerView1:Landroid/view/View;

    const/16 v3, 0x8

    if-eqz v0, :cond_0

    move v0, v1

    goto :goto_0

    :cond_0
    move v0, v3

    :goto_0
    invoke-virtual {v2, v0}, Landroid/view/View;->setVisibility(I)V

    .line 53
    sget v0, Lcz/acrobits/gui/softphone/R$styleable;->MessageInfoItemView_showDivider2:I

    .line 54
    invoke-virtual {p1, v0, v1}, Landroid/content/res/TypedArray;->getBoolean(IZ)Z

    move-result v0

    .line 55
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageInfoItemView;->mDividerView2:Landroid/view/View;

    if-eqz v0, :cond_1

    move v0, v1

    goto :goto_1

    :cond_1
    move v0, v3

    :goto_1
    invoke-virtual {v2, v0}, Landroid/view/View;->setVisibility(I)V

    .line 57
    sget v0, Lcz/acrobits/gui/softphone/R$styleable;->MessageInfoItemView_showIcon:I

    .line 58
    invoke-virtual {p1, v0, v1}, Landroid/content/res/TypedArray;->getBoolean(IZ)Z

    move-result v0

    .line 59
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageInfoItemView;->mIconView:Landroid/widget/ImageView;

    if-eqz v0, :cond_2

    goto :goto_2

    :cond_2
    move v1, v3

    :goto_2
    invoke-virtual {v2, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 61
    invoke-virtual {p1}, Landroid/content/res/TypedArray;->recycle()V

    return-void
.end method


# virtual methods
.method public setDate(Ljava/lang/String;)V
    .locals 1

    .line 89
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoItemView;->mDateView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public setDividerVisibility(I)V
    .locals 1

    .line 96
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoItemView;->mDividerView2:Landroid/view/View;

    invoke-virtual {v0, p1}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method

.method public setIconDrawable(Landroid/graphics/drawable/Drawable;)V
    .locals 1

    .line 82
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoItemView;->mIconView:Landroid/widget/ImageView;

    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public setInfo(Ljava/lang/String;)V
    .locals 1

    .line 68
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoItemView;->mInfoView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public setInfoDrawable(Landroid/graphics/drawable/Drawable;)V
    .locals 2

    .line 75
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoItemView;->mInfoView:Landroid/widget/TextView;

    const/4 v1, 0x0

    invoke-virtual {v0, p1, v1, v1, v1}, Landroid/widget/TextView;->setCompoundDrawablesRelativeWithIntrinsicBounds(Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;)V

    return-void
.end method
