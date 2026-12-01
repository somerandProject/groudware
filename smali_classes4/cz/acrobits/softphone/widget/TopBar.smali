.class public Lcz/acrobits/softphone/widget/TopBar;
.super Landroid/widget/RelativeLayout;
.source "TopBar.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/widget/TopBar$OnBackClickListener;,
        Lcz/acrobits/softphone/widget/TopBar$OnMenuClickListener;
    }
.end annotation


# instance fields
.field private final mBackButton:Lcz/acrobits/softphone/widget/ImageButton;

.field mBackClickListener:Landroid/view/View$OnClickListener;

.field private final mCallElapsedTimeView:Landroid/widget/Chronometer;

.field private final mCallInfoView:Landroid/view/View;

.field private final mCallStateView:Landroid/widget/TextView;

.field mMenuClickListener:Landroid/view/View$OnClickListener;

.field private mMoreButton:Lcz/acrobits/softphone/widget/FloatActionButton;

.field private final mNumberView:Landroid/widget/TextView;

.field private mOnBackClickListener:Lcz/acrobits/softphone/widget/TopBar$OnBackClickListener;

.field private mOnMenuClickListener:Lcz/acrobits/softphone/widget/TopBar$OnMenuClickListener;

.field private final mTitleView:Landroid/widget/TextView;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 2

    .line 40
    invoke-direct {p0, p1, p2}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 158
    new-instance p2, Lcz/acrobits/softphone/widget/TopBar$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/widget/TopBar$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/widget/TopBar;)V

    iput-object p2, p0, Lcz/acrobits/softphone/widget/TopBar;->mBackClickListener:Landroid/view/View$OnClickListener;

    .line 164
    new-instance p2, Lcz/acrobits/softphone/widget/TopBar$$ExternalSyntheticLambda1;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/widget/TopBar$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/widget/TopBar;)V

    iput-object p2, p0, Lcz/acrobits/softphone/widget/TopBar;->mMenuClickListener:Landroid/view/View$OnClickListener;

    .line 42
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$layout;->top_bar:I

    invoke-virtual {p1, p2, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 44
    sget p1, Lcz/acrobits/gui/softphone/R$id;->back_btn:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/TopBar;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/widget/ImageButton;

    iput-object p1, p0, Lcz/acrobits/softphone/widget/TopBar;->mBackButton:Lcz/acrobits/softphone/widget/ImageButton;

    .line 45
    sget p2, Lcz/acrobits/gui/softphone/R$id;->title:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/widget/TopBar;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    iput-object p2, p0, Lcz/acrobits/softphone/widget/TopBar;->mTitleView:Landroid/widget/TextView;

    .line 46
    sget p2, Lcz/acrobits/gui/softphone/R$id;->number:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/widget/TopBar;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    iput-object p2, p0, Lcz/acrobits/softphone/widget/TopBar;->mNumberView:Landroid/widget/TextView;

    .line 47
    sget p2, Lcz/acrobits/gui/softphone/R$id;->call_state:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/widget/TopBar;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    iput-object p2, p0, Lcz/acrobits/softphone/widget/TopBar;->mCallStateView:Landroid/widget/TextView;

    .line 48
    sget p2, Lcz/acrobits/gui/softphone/R$id;->call_info:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/widget/TopBar;->findViewById(I)Landroid/view/View;

    move-result-object p2

    iput-object p2, p0, Lcz/acrobits/softphone/widget/TopBar;->mCallInfoView:Landroid/view/View;

    .line 49
    sget p2, Lcz/acrobits/gui/softphone/R$id;->call_time:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/widget/TopBar;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/Chronometer;

    iput-object p2, p0, Lcz/acrobits/softphone/widget/TopBar;->mCallElapsedTimeView:Landroid/widget/Chronometer;

    .line 50
    sget p2, Lcz/acrobits/gui/softphone/R$id;->more_icon:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/widget/TopBar;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/widget/FloatActionButton;

    iput-object p2, p0, Lcz/acrobits/softphone/widget/TopBar;->mMoreButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 51
    sget p2, Lcz/acrobits/gui/softphone/R$color;->call_action_button_pressed_bg:I

    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p2

    const/4 v0, 0x1

    .line 52
    invoke-virtual {p1, p2, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setButtonBackground(II)V

    .line 53
    sget p2, Lcz/acrobits/gui/softphone/R$drawable;->ic_arrow_back_24dp:I

    .line 54
    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p2

    invoke-static {p2}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getRtlMirroredDrawable(Landroid/graphics/drawable/Drawable;)Landroid/graphics/drawable/Drawable;

    move-result-object p2

    .line 55
    invoke-virtual {p2}, Landroid/graphics/drawable/Drawable;->getIntrinsicWidth()I

    move-result v0

    invoke-virtual {p2}, Landroid/graphics/drawable/Drawable;->getIntrinsicHeight()I

    move-result v1

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/softphone/widget/ImageButton;->setLayoutDimensions(II)V

    .line 56
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/widget/ImageButton;->setIconDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 58
    iget-object p2, p0, Lcz/acrobits/softphone/widget/TopBar;->mBackClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/widget/ImageButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method private setElapsedTimeVisibility(I)V
    .locals 1

    .line 141
    iget-object v0, p0, Lcz/acrobits/softphone/widget/TopBar;->mCallElapsedTimeView:Landroid/widget/Chronometer;

    invoke-virtual {v0, p1}, Landroid/widget/Chronometer;->setVisibility(I)V

    return-void
.end method


# virtual methods
.method public synthetic lambda$new$0$cz-acrobits-softphone-widget-TopBar(Landroid/view/View;)V
    .locals 0

    .line 160
    iget-object p1, p0, Lcz/acrobits/softphone/widget/TopBar;->mOnBackClickListener:Lcz/acrobits/softphone/widget/TopBar$OnBackClickListener;

    if-eqz p1, :cond_0

    .line 161
    invoke-interface {p1}, Lcz/acrobits/softphone/widget/TopBar$OnBackClickListener;->onBackClicked()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$1$cz-acrobits-softphone-widget-TopBar(Landroid/view/View;)V
    .locals 1

    .line 166
    iget-object p1, p0, Lcz/acrobits/softphone/widget/TopBar;->mOnMenuClickListener:Lcz/acrobits/softphone/widget/TopBar$OnMenuClickListener;

    if-eqz p1, :cond_0

    .line 167
    iget-object v0, p0, Lcz/acrobits/softphone/widget/TopBar;->mMoreButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/widget/TopBar$OnMenuClickListener;->onMenuClicked(Landroid/view/View;)V

    :cond_0
    return-void
.end method

.method public setMoreButton()V
    .locals 4

    .line 65
    iget-object v0, p0, Lcz/acrobits/softphone/widget/TopBar;->mCallElapsedTimeView:Landroid/widget/Chronometer;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/widget/Chronometer;->setVisibility(I)V

    .line 66
    iget-object v0, p0, Lcz/acrobits/softphone/widget/TopBar;->mMoreButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setVisibility(I)V

    .line 67
    sget v0, Lcz/acrobits/gui/softphone/R$color;->call_action_button_pressed_bg:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    .line 69
    iget-object v2, p0, Lcz/acrobits/softphone/widget/TopBar;->mMoreButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    invoke-virtual {v2, v1, v1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackground(II)V

    .line 71
    iget-object v1, p0, Lcz/acrobits/softphone/widget/TopBar;->mMoreButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/widget/FloatActionButton;->setBackgroundRippleColor(Ljava/lang/Integer;)V

    .line 72
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_more_vert_white_24px:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    .line 73
    iget-object v1, p0, Lcz/acrobits/softphone/widget/TopBar;->mMoreButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    invoke-virtual {v0}, Landroid/graphics/drawable/Drawable;->getIntrinsicWidth()I

    move-result v2

    invoke-virtual {v0}, Landroid/graphics/drawable/Drawable;->getIntrinsicHeight()I

    move-result v3

    invoke-virtual {v1, v2, v3}, Lcz/acrobits/softphone/widget/FloatActionButton;->setLayoutDimensions(II)V

    .line 74
    iget-object v1, p0, Lcz/acrobits/softphone/widget/TopBar;->mMoreButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/widget/FloatActionButton;->setIconDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 75
    iget-object v0, p0, Lcz/acrobits/softphone/widget/TopBar;->mMoreButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    iget-object v1, p0, Lcz/acrobits/softphone/widget/TopBar;->mMenuClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method public setNumber(Ljava/lang/String;)V
    .locals 1

    .line 110
    iget-object v0, p0, Lcz/acrobits/softphone/widget/TopBar;->mNumberView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public setOnBackClickListener(Lcz/acrobits/softphone/widget/TopBar$OnBackClickListener;)V
    .locals 0

    .line 148
    iput-object p1, p0, Lcz/acrobits/softphone/widget/TopBar;->mOnBackClickListener:Lcz/acrobits/softphone/widget/TopBar$OnBackClickListener;

    return-void
.end method

.method public setOnMenuClickListener(Lcz/acrobits/softphone/widget/TopBar$OnMenuClickListener;)V
    .locals 0

    .line 155
    iput-object p1, p0, Lcz/acrobits/softphone/widget/TopBar;->mOnMenuClickListener:Lcz/acrobits/softphone/widget/TopBar$OnMenuClickListener;

    return-void
.end method

.method public setState(Ljava/lang/String;)V
    .locals 1

    .line 103
    iget-object v0, p0, Lcz/acrobits/softphone/widget/TopBar;->mCallStateView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public setTitle(Ljava/lang/String;)V
    .locals 1

    .line 117
    iget-object v0, p0, Lcz/acrobits/softphone/widget/TopBar;->mTitleView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public startCallElapsedTime(J)V
    .locals 1

    const/4 v0, 0x0

    .line 124
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/widget/TopBar;->setElapsedTimeVisibility(I)V

    .line 125
    iget-object v0, p0, Lcz/acrobits/softphone/widget/TopBar;->mCallElapsedTimeView:Landroid/widget/Chronometer;

    invoke-virtual {v0, p1, p2}, Landroid/widget/Chronometer;->setBase(J)V

    .line 126
    iget-object p1, p0, Lcz/acrobits/softphone/widget/TopBar;->mCallElapsedTimeView:Landroid/widget/Chronometer;

    invoke-virtual {p1}, Landroid/widget/Chronometer;->start()V

    return-void
.end method

.method public stopCallElapsedTime()V
    .locals 1

    const/16 v0, 0x8

    .line 133
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/widget/TopBar;->setElapsedTimeVisibility(I)V

    .line 134
    iget-object v0, p0, Lcz/acrobits/softphone/widget/TopBar;->mCallElapsedTimeView:Landroid/widget/Chronometer;

    invoke-virtual {v0}, Landroid/widget/Chronometer;->stop()V

    return-void
.end method

.method public updateControlViews(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Z)V
    .locals 6

    .line 82
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/TopBar;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    if-eqz p4, :cond_0

    .line 84
    sget v1, Lcz/acrobits/gui/softphone/R$dimen;->call_name_text_size_normal:I

    goto :goto_0

    .line 85
    :cond_0
    sget v1, Lcz/acrobits/gui/softphone/R$dimen;->call_number_text_size_normal:I

    .line 86
    :goto_0
    iget-object v2, p0, Lcz/acrobits/softphone/widget/TopBar;->mBackButton:Lcz/acrobits/softphone/widget/ImageButton;

    const/16 v3, 0x8

    const/4 v4, 0x0

    if-eqz p4, :cond_1

    move v5, v3

    goto :goto_1

    :cond_1
    move v5, v4

    :goto_1
    invoke-virtual {v2, v5}, Lcz/acrobits/softphone/widget/ImageButton;->setVisibility(I)V

    .line 87
    iget-object v2, p0, Lcz/acrobits/softphone/widget/TopBar;->mNumberView:Landroid/widget/TextView;

    if-eqz p4, :cond_2

    move v5, v4

    goto :goto_2

    :cond_2
    move v5, v3

    :goto_2
    invoke-virtual {v2, v5}, Landroid/widget/TextView;->setVisibility(I)V

    .line 88
    iget-object v2, p0, Lcz/acrobits/softphone/widget/TopBar;->mCallStateView:Landroid/widget/TextView;

    if-eqz p4, :cond_3

    move v3, v4

    :cond_3
    invoke-virtual {v2, v3}, Landroid/widget/TextView;->setVisibility(I)V

    .line 89
    iget-object v2, p0, Lcz/acrobits/softphone/widget/TopBar;->mTitleView:Landroid/widget/TextView;

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getDimension(I)F

    move-result v0

    invoke-virtual {v2, v4, v0}, Landroid/widget/TextView;->setTextSize(IF)V

    .line 90
    iget-object v0, p0, Lcz/acrobits/softphone/widget/TopBar;->mCallInfoView:Landroid/view/View;

    if-eqz p4, :cond_4

    sget v1, Lcz/acrobits/gui/softphone/R$dimen;->call_info_margin_b:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v1

    goto :goto_3

    :cond_4
    move v1, v4

    :goto_3
    if-eqz p4, :cond_5

    .line 91
    sget p4, Lcz/acrobits/gui/softphone/R$dimen;->bottom_sheet_margin_lr:I

    invoke-static {p4}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p4

    goto :goto_4

    :cond_5
    move p4, v4

    .line 90
    :goto_4
    invoke-virtual {v0, v1, p4, v4, v4}, Landroid/view/View;->setPadding(IIII)V

    .line 94
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/TopBar;->setTitle(Ljava/lang/String;)V

    .line 95
    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/widget/TopBar;->setNumber(Ljava/lang/String;)V

    .line 96
    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/widget/TopBar;->setState(Ljava/lang/String;)V

    return-void
.end method
