.class public Lcz/acrobits/forms/widget/PermissionView;
.super Landroid/widget/RelativeLayout;
.source "PermissionView.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/PermissionView$OnPermissionRequested;,
        Lcz/acrobits/forms/widget/PermissionView$OnPermissionReset;
    }
.end annotation


# instance fields
.field private mDescriptionView:Landroid/widget/TextView;

.field private mImageView:Landroidx/appcompat/widget/AppCompatImageView;

.field private mOnPermissionRequested:Lcz/acrobits/forms/widget/PermissionView$OnPermissionRequested;

.field private mOnPermissionReset:Lcz/acrobits/forms/widget/PermissionView$OnPermissionReset;

.field private mPermissionGrantedImageView:Landroid/widget/ImageView;

.field private mSwitchView:Landroid/widget/Button;

.field private mTitleView:Landroid/widget/TextView;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 6

    .line 37
    invoke-direct {p0, p1, p2}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 39
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$layout;->form_permission_view:I

    invoke-virtual {v0, v1, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 41
    sget v0, Lcz/acrobits/gui/R$id;->permission_icon:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/PermissionView;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroidx/appcompat/widget/AppCompatImageView;

    iput-object v0, p0, Lcz/acrobits/forms/widget/PermissionView;->mImageView:Landroidx/appcompat/widget/AppCompatImageView;

    .line 42
    sget v0, Lcz/acrobits/gui/R$id;->permission_title:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/PermissionView;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/forms/widget/PermissionView;->mTitleView:Landroid/widget/TextView;

    .line 43
    sget v0, Lcz/acrobits/gui/R$id;->permission_desc:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/PermissionView;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/forms/widget/PermissionView;->mDescriptionView:Landroid/widget/TextView;

    .line 44
    sget v0, Lcz/acrobits/gui/R$id;->permission_switch:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/PermissionView;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/Button;

    iput-object v0, p0, Lcz/acrobits/forms/widget/PermissionView;->mSwitchView:Landroid/widget/Button;

    .line 45
    sget v0, Lcz/acrobits/gui/R$id;->permission_granted:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/PermissionView;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    iput-object v0, p0, Lcz/acrobits/forms/widget/PermissionView;->mPermissionGrantedImageView:Landroid/widget/ImageView;

    .line 46
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionView;->mSwitchView:Landroid/widget/Button;

    new-instance v1, Lcz/acrobits/forms/widget/PermissionView$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/widget/PermissionView$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/widget/PermissionView;)V

    invoke-virtual {v0, v1}, Landroid/widget/Button;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 52
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/PermissionView;->getContext()Landroid/content/Context;

    move-result-object v0

    sget-object v1, Lcz/acrobits/gui/R$styleable;->PermissionView:[I

    .line 53
    invoke-virtual {v0, p2, v1}, Landroid/content/Context;->obtainStyledAttributes(Landroid/util/AttributeSet;[I)Landroid/content/res/TypedArray;

    move-result-object p2

    .line 56
    :try_start_0
    sget v0, Lcz/acrobits/gui/R$styleable;->PermissionView_permission_title:I

    invoke-static {p1, p2, v0}, Lcz/acrobits/compat/ViewCompat;->getText(Landroid/content/Context;Landroid/content/res/TypedArray;I)Ljava/lang/CharSequence;

    move-result-object v0

    .line 57
    iget-object v1, p0, Lcz/acrobits/forms/widget/PermissionView;->mImageView:Landroidx/appcompat/widget/AppCompatImageView;

    sget v2, Lcz/acrobits/gui/R$styleable;->PermissionView_permission_icon:I

    const/4 v3, 0x0

    invoke-virtual {p2, v2, v3}, Landroid/content/res/TypedArray;->getResourceId(II)I

    move-result v2

    invoke-virtual {v1, v2}, Landroidx/appcompat/widget/AppCompatImageView;->setImageResource(I)V

    .line 58
    iget-object v1, p0, Lcz/acrobits/forms/widget/PermissionView;->mTitleView:Landroid/widget/TextView;

    invoke-virtual {v1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 59
    iget-object v1, p0, Lcz/acrobits/forms/widget/PermissionView;->mTitleView:Landroid/widget/TextView;

    invoke-virtual {v1, v0}, Landroid/widget/TextView;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 60
    iget-object v1, p0, Lcz/acrobits/forms/widget/PermissionView;->mDescriptionView:Landroid/widget/TextView;

    sget v2, Lcz/acrobits/gui/R$styleable;->PermissionView_permission_description:I

    invoke-static {p1, p2, v2}, Lcz/acrobits/compat/ViewCompat;->getText(Landroid/content/Context;Landroid/content/res/TypedArray;I)Ljava/lang/CharSequence;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 61
    iget-object v1, p0, Lcz/acrobits/forms/widget/PermissionView;->mDescriptionView:Landroid/widget/TextView;

    sget v2, Lcz/acrobits/gui/R$styleable;->PermissionView_permission_description:I

    invoke-static {p1, p2, v2}, Lcz/acrobits/compat/ViewCompat;->getText(Landroid/content/Context;Landroid/content/res/TypedArray;I)Ljava/lang/CharSequence;

    move-result-object p1

    invoke-virtual {v1, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 62
    iget-object p1, p0, Lcz/acrobits/forms/widget/PermissionView;->mPermissionGrantedImageView:Landroid/widget/ImageView;

    .line 63
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->form_permission_granted_cd:I

    const/4 v4, 0x1

    new-array v5, v4, [Ljava/lang/Object;

    aput-object v0, v5, v3

    invoke-virtual {v1, v2, v5}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    .line 62
    invoke-virtual {p1, v1}, Landroid/widget/ImageView;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 64
    iget-object p1, p0, Lcz/acrobits/forms/widget/PermissionView;->mSwitchView:Landroid/widget/Button;

    .line 65
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->form_permission_grant_cd:I

    new-array v4, v4, [Ljava/lang/Object;

    aput-object v0, v4, v3

    invoke-virtual {v1, v2, v4}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    .line 64
    invoke-virtual {p1, v0}, Landroid/widget/Button;->setContentDescription(Ljava/lang/CharSequence;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 69
    invoke-virtual {p2}, Landroid/content/res/TypedArray;->recycle()V

    return-void

    :catchall_0
    move-exception p1

    invoke-virtual {p2}, Landroid/content/res/TypedArray;->recycle()V

    .line 70
    throw p1
.end method


# virtual methods
.method public adjustForDialerOrBatteryOptimization(Z)V
    .locals 3

    const/16 v0, 0x8

    const/4 v1, 0x0

    if-eqz p1, :cond_1

    .line 87
    iget-object v2, p0, Lcz/acrobits/forms/widget/PermissionView;->mSwitchView:Landroid/widget/Button;

    if-eqz p1, :cond_0

    goto :goto_0

    :cond_0
    move v1, v0

    :goto_0
    invoke-virtual {v2, v1}, Landroid/widget/Button;->setVisibility(I)V

    .line 88
    iget-object p1, p0, Lcz/acrobits/forms/widget/PermissionView;->mSwitchView:Landroid/widget/Button;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->reset:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v1}, Landroid/widget/Button;->setText(Ljava/lang/CharSequence;)V

    .line 89
    iget-object p1, p0, Lcz/acrobits/forms/widget/PermissionView;->mSwitchView:Landroid/widget/Button;

    new-instance v1, Lcz/acrobits/forms/widget/PermissionView$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/widget/PermissionView$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/widget/PermissionView;)V

    invoke-virtual {p1, v1}, Landroid/widget/Button;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    goto :goto_1

    .line 97
    :cond_1
    iget-object p1, p0, Lcz/acrobits/forms/widget/PermissionView;->mSwitchView:Landroid/widget/Button;

    invoke-virtual {p1, v1}, Landroid/widget/Button;->setVisibility(I)V

    .line 98
    iget-object p1, p0, Lcz/acrobits/forms/widget/PermissionView;->mSwitchView:Landroid/widget/Button;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->grant:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v1}, Landroid/widget/Button;->setText(Ljava/lang/CharSequence;)V

    .line 99
    iget-object p1, p0, Lcz/acrobits/forms/widget/PermissionView;->mSwitchView:Landroid/widget/Button;

    new-instance v1, Lcz/acrobits/forms/widget/PermissionView$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/widget/PermissionView$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/widget/PermissionView;)V

    invoke-virtual {p1, v1}, Landroid/widget/Button;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 105
    :goto_1
    iget-object p1, p0, Lcz/acrobits/forms/widget/PermissionView;->mPermissionGrantedImageView:Landroid/widget/ImageView;

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setVisibility(I)V

    return-void
.end method

.method public adjustForPermissionState(Z)V
    .locals 4

    .line 77
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionView;->mSwitchView:Landroid/widget/Button;

    const/16 v1, 0x8

    const/4 v2, 0x0

    if-eqz p1, :cond_0

    move v3, v1

    goto :goto_0

    :cond_0
    move v3, v2

    :goto_0
    invoke-virtual {v0, v3}, Landroid/widget/Button;->setVisibility(I)V

    .line 78
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionView;->mPermissionGrantedImageView:Landroid/widget/ImageView;

    if-eqz p1, :cond_1

    move v1, v2

    :cond_1
    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    return-void
.end method

.method public synthetic lambda$adjustForDialerOrBatteryOptimization$1$cz-acrobits-forms-widget-PermissionView(Landroid/view/View;)V
    .locals 0

    .line 91
    iget-object p1, p0, Lcz/acrobits/forms/widget/PermissionView;->mOnPermissionReset:Lcz/acrobits/forms/widget/PermissionView$OnPermissionReset;

    if-eqz p1, :cond_0

    .line 92
    invoke-interface {p1, p0}, Lcz/acrobits/forms/widget/PermissionView$OnPermissionReset;->onPermissionReset(Lcz/acrobits/forms/widget/PermissionView;)V

    :cond_0
    return-void
.end method

.method public synthetic lambda$adjustForDialerOrBatteryOptimization$2$cz-acrobits-forms-widget-PermissionView(Landroid/view/View;)V
    .locals 0

    .line 101
    iget-object p1, p0, Lcz/acrobits/forms/widget/PermissionView;->mOnPermissionRequested:Lcz/acrobits/forms/widget/PermissionView$OnPermissionRequested;

    if-eqz p1, :cond_0

    .line 102
    invoke-interface {p1, p0}, Lcz/acrobits/forms/widget/PermissionView$OnPermissionRequested;->onPermissionRequested(Lcz/acrobits/forms/widget/PermissionView;)V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$0$cz-acrobits-forms-widget-PermissionView(Landroid/view/View;)V
    .locals 0

    .line 48
    iget-object p1, p0, Lcz/acrobits/forms/widget/PermissionView;->mOnPermissionRequested:Lcz/acrobits/forms/widget/PermissionView$OnPermissionRequested;

    if-eqz p1, :cond_0

    .line 49
    invoke-interface {p1, p0}, Lcz/acrobits/forms/widget/PermissionView$OnPermissionRequested;->onPermissionRequested(Lcz/acrobits/forms/widget/PermissionView;)V

    :cond_0
    return-void
.end method

.method public setOnPermissionRequested(Lcz/acrobits/forms/widget/PermissionView$OnPermissionRequested;)V
    .locals 0

    .line 112
    iput-object p1, p0, Lcz/acrobits/forms/widget/PermissionView;->mOnPermissionRequested:Lcz/acrobits/forms/widget/PermissionView$OnPermissionRequested;

    return-void
.end method

.method public setOnPermissionReset(Lcz/acrobits/forms/widget/PermissionView$OnPermissionReset;)V
    .locals 0

    .line 119
    iput-object p1, p0, Lcz/acrobits/forms/widget/PermissionView;->mOnPermissionReset:Lcz/acrobits/forms/widget/PermissionView$OnPermissionReset;

    return-void
.end method
