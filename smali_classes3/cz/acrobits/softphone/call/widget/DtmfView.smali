.class public Lcz/acrobits/softphone/call/widget/DtmfView;
.super Landroid/widget/RelativeLayout;
.source "DtmfView.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/widget/DtmfView$OnCrossClickedListener;
    }
.end annotation


# instance fields
.field private final mDeleteView:Landroid/widget/ImageView;

.field private final mDtmfView:Landroid/widget/TextView;

.field private mOnCrossClickedListener:Lcz/acrobits/softphone/call/widget/DtmfView$OnCrossClickedListener;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 2

    .line 29
    invoke-direct {p0, p1, p2}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 30
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$layout;->dtmf_view:I

    invoke-virtual {p1, v0, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 32
    sget p1, Lcz/acrobits/gui/softphone/R$id;->calldmtf:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/DtmfView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/DtmfView;->mDtmfView:Landroid/widget/TextView;

    .line 33
    sget p1, Lcz/acrobits/gui/softphone/R$id;->dtmf_cross:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/DtmfView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/DtmfView;->mDeleteView:Landroid/widget/ImageView;

    .line 35
    new-instance v0, Lcz/acrobits/softphone/call/widget/DtmfView$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/call/widget/DtmfView$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/widget/DtmfView;)V

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 43
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/DtmfView;->getContext()Landroid/content/Context;

    move-result-object v0

    sget-object v1, Lcz/acrobits/gui/softphone/R$styleable;->ImageButton:[I

    invoke-virtual {v0, p2, v1}, Landroid/content/Context;->obtainStyledAttributes(Landroid/util/AttributeSet;[I)Landroid/content/res/TypedArray;

    move-result-object p2

    .line 46
    sget v0, Lcz/acrobits/gui/softphone/R$styleable;->ImageButton_src:I

    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->ic_close_24dp:I

    invoke-virtual {p2, v0, v1}, Landroid/content/res/TypedArray;->getResourceId(II)I

    move-result v0

    .line 47
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 49
    invoke-virtual {p1}, Landroid/widget/ImageView;->getDrawable()Landroid/graphics/drawable/Drawable;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$color;->white_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    invoke-static {p1, v0}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    const/high16 p1, -0x1000000

    .line 50
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/DtmfView;->setBackgroundColor(I)V

    const/16 p1, 0x40

    .line 51
    invoke-static {p0, p1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setButtonAlpha(Landroid/view/View;I)V

    .line 53
    invoke-virtual {p2}, Landroid/content/res/TypedArray;->recycle()V

    const/16 p1, 0x8

    .line 55
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/DtmfView;->setVisibility(I)V

    return-void
.end method


# virtual methods
.method public synthetic lambda$new$0$cz-acrobits-softphone-call-widget-DtmfView(Landroid/view/View;)V
    .locals 1

    .line 37
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/DtmfView;->mOnCrossClickedListener:Lcz/acrobits/softphone/call/widget/DtmfView$OnCrossClickedListener;

    if-eqz p1, :cond_0

    .line 38
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/DtmfView$OnCrossClickedListener;->onCrossClicked()V

    .line 39
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/DtmfView;->mDtmfView:Landroid/widget/TextView;

    const-string v0, ""

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    const/16 p1, 0x8

    .line 40
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/DtmfView;->setVisibility(I)V

    return-void
.end method

.method public setOnCrossClickedListener(Lcz/acrobits/softphone/call/widget/DtmfView$OnCrossClickedListener;)V
    .locals 0

    .line 72
    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/DtmfView;->mOnCrossClickedListener:Lcz/acrobits/softphone/call/widget/DtmfView$OnCrossClickedListener;

    return-void
.end method

.method public setText(Ljava/lang/String;)V
    .locals 5

    .line 62
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/DtmfView;->getVisibility()I

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 63
    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/call/widget/DtmfView;->setVisibility(I)V

    .line 64
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/DtmfView;->mDtmfView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 65
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/DtmfView;->mDtmfView:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/softphone/R$string;->lbl_dtmf_cd:I

    const/4 v4, 0x1

    new-array v4, v4, [Ljava/lang/Object;

    aput-object p1, v4, v1

    invoke-virtual {v2, v3, v4}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setContentDescription(Ljava/lang/CharSequence;)V

    return-void
.end method
