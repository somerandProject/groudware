.class public Lcz/acrobits/softphone/call/widget/CallInfoItem;
.super Landroid/widget/RelativeLayout;
.source "CallInfoItem.java"


# static fields
.field public static final TYPE_GRAPHIC:I = 0x2

.field public static final TYPE_TEXT:I = 0x1


# instance fields
.field private final mInfoGraphicView:Landroid/widget/ImageView;

.field private final mInfoView:Landroid/widget/TextView;

.field private final mTitleView:Landroid/widget/TextView;

.field private mType:I


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    .line 32
    invoke-direct {p0, p1, p2}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 33
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$layout;->call_info_item:I

    invoke-virtual {p1, v0, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 35
    sget p1, Lcz/acrobits/gui/softphone/R$id;->info_title:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoItem;->mTitleView:Landroid/widget/TextView;

    .line 36
    sget p1, Lcz/acrobits/gui/softphone/R$id;->info_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoItem;->mInfoView:Landroid/widget/TextView;

    .line 37
    sget p1, Lcz/acrobits/gui/softphone/R$id;->info_graphic:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoItem;->mInfoGraphicView:Landroid/widget/ImageView;

    .line 39
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->init(Landroid/util/AttributeSet;)V

    return-void
.end method

.method private init(Landroid/util/AttributeSet;)V
    .locals 6

    .line 46
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->getContext()Landroid/content/Context;

    move-result-object v0

    sget-object v1, Lcz/acrobits/gui/softphone/R$styleable;->CallInfoItem:[I

    invoke-virtual {v0, p1, v1}, Landroid/content/Context;->obtainStyledAttributes(Landroid/util/AttributeSet;[I)Landroid/content/res/TypedArray;

    move-result-object p1

    .line 47
    sget v0, Lcz/acrobits/gui/softphone/R$styleable;->CallInfoItem_infoType:I

    const/4 v1, 0x1

    invoke-virtual {p1, v0, v1}, Landroid/content/res/TypedArray;->getInt(II)I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoItem;->mType:I

    .line 49
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoItem;->mTitleView:Landroid/widget/TextView;

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/softphone/R$styleable;->CallInfoItem_textTitle:I

    const/4 v4, -0x1

    invoke-virtual {p1, v3, v4}, Landroid/content/res/TypedArray;->getResourceId(II)I

    move-result v3

    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 51
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoItem;->mInfoGraphicView:Landroid/widget/ImageView;

    iget v2, p0, Lcz/acrobits/softphone/call/widget/CallInfoItem;->mType:I

    const/4 v3, 0x0

    const/16 v4, 0x8

    const/4 v5, 0x2

    if-ne v2, v5, :cond_0

    move v2, v3

    goto :goto_0

    :cond_0
    move v2, v4

    :goto_0
    invoke-virtual {v0, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 52
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoItem;->mInfoView:Landroid/widget/TextView;

    iget v2, p0, Lcz/acrobits/softphone/call/widget/CallInfoItem;->mType:I

    if-ne v2, v1, :cond_1

    goto :goto_1

    :cond_1
    move v3, v4

    :goto_1
    invoke-virtual {v0, v3}, Landroid/widget/TextView;->setVisibility(I)V

    .line 54
    invoke-virtual {p1}, Landroid/content/res/TypedArray;->recycle()V

    return-void
.end method


# virtual methods
.method public setInfoContentDescription(Ljava/lang/String;)V
    .locals 1

    .line 68
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoItem;->mInfoView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setContentDescription(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public setInfoDrawable(ILjava/lang/String;)V
    .locals 1

    .line 74
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoItem;->mInfoGraphicView:Landroid/widget/ImageView;

    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setImageResource(I)V

    .line 75
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoItem;->mInfoGraphicView:Landroid/widget/ImageView;

    invoke-virtual {p1, p2}, Landroid/widget/ImageView;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 76
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoItem;->mTitleView:Landroid/widget/TextView;

    sget p2, Lcz/acrobits/gui/softphone/R$id;->info_graphic:I

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setLabelFor(I)V

    return-void
.end method

.method public setInfoText(Ljava/lang/String;)V
    .locals 1

    .line 61
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoItem;->mInfoView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method
