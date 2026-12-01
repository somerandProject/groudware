.class public Lcz/acrobits/softphone/widget/EditModeBar;
.super Landroid/widget/FrameLayout;
.source "EditModeBar.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/widget/EditModeBar$Listener;,
        Lcz/acrobits/softphone/widget/EditModeBar$QDMode;,
        Lcz/acrobits/softphone/widget/EditModeBar$Mode;
    }
.end annotation


# static fields
.field public static final MODE_HISTORY:I = 0x3

.field public static final MODE_MESSAGE:I = 0x4

.field public static final MODE_NONE:I = 0x1

.field public static final MODE_QD:I = 0x2

.field public static final QD_GRID:I = 0x0

.field public static final QD_LIST:I = 0x1


# instance fields
.field private mAddToContactIcon:Landroid/view/View;

.field mDefaultQDMode:I

.field private mDeleteIcon:Landroid/widget/ImageView;

.field private mListener:Lcz/acrobits/softphone/widget/EditModeBar$Listener;

.field private mMarkReadIcon:Landroid/widget/ImageView;

.field private mSwitchIcon:Landroid/widget/ImageView;


# direct methods
.method public static synthetic $r8$lambda$4yc2KjwxsvXN4RH1Of8n0XYkMNQ(Lcz/acrobits/softphone/widget/EditModeBar;Landroid/view/View;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/EditModeBar;->onDismissClicked(Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$H8Acky7y3N0gBudzCiJQjNFmLbA(Lcz/acrobits/softphone/widget/EditModeBar;Landroid/view/View;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/EditModeBar;->onViewSwitchClicked(Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$NhApkG5viG3U1TvsqIwki3acCTM(Lcz/acrobits/softphone/widget/EditModeBar;Landroid/view/View;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/EditModeBar;->onMarkReadClicked(Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$c9bcpxSn4K8PwFpKedLD15gG1M4(Lcz/acrobits/softphone/widget/EditModeBar;Landroid/view/View;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/EditModeBar;->onAddToContactsClicked(Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$toNBBwomE6qmH8NXGcBFsI4z5C0(Lcz/acrobits/softphone/widget/EditModeBar;Landroid/view/View;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/EditModeBar;->onDeleteClicked(Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    const/4 v0, 0x0

    .line 57
    invoke-direct {p0, p1, v0}, Landroid/widget/FrameLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 58
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/EditModeBar;->initialize(Landroid/content/Context;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 65
    invoke-direct {p0, p1, p2}, Landroid/widget/FrameLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 66
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/EditModeBar;->initialize(Landroid/content/Context;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 0

    .line 73
    invoke-direct {p0, p1, p2, p3}, Landroid/widget/FrameLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 74
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/EditModeBar;->initialize(Landroid/content/Context;)V

    return-void
.end method

.method private initialize(Landroid/content/Context;)V
    .locals 2

    .line 81
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$layout;->edit_mode_bar:I

    const/4 v1, 0x0

    invoke-virtual {p1, v0, p0, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 82
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/EditModeBar;->addView(Landroid/view/View;)V

    .line 83
    sget p1, Lcz/acrobits/gui/softphone/R$id;->add_new_account_history:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/EditModeBar;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mAddToContactIcon:Landroid/view/View;

    .line 84
    sget p1, Lcz/acrobits/gui/softphone/R$id;->recycle_bin_history:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/EditModeBar;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mDeleteIcon:Landroid/widget/ImageView;

    .line 85
    sget p1, Lcz/acrobits/gui/softphone/R$id;->mark_read:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/EditModeBar;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mMarkReadIcon:Landroid/widget/ImageView;

    .line 86
    sget p1, Lcz/acrobits/gui/softphone/R$id;->edit_mode_view_type:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/EditModeBar;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mSwitchIcon:Landroid/widget/ImageView;

    .line 87
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getLastUsedQDMode()I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mDefaultQDMode:I

    .line 89
    iget-object p1, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mMarkReadIcon:Landroid/widget/ImageView;

    new-instance v0, Lcz/acrobits/softphone/widget/EditModeBar$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/widget/EditModeBar$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/widget/EditModeBar;)V

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 90
    iget-object p1, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mDeleteIcon:Landroid/widget/ImageView;

    new-instance v0, Lcz/acrobits/softphone/widget/EditModeBar$$ExternalSyntheticLambda4;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/widget/EditModeBar$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/widget/EditModeBar;)V

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 91
    iget-object p1, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mSwitchIcon:Landroid/widget/ImageView;

    new-instance v0, Lcz/acrobits/softphone/widget/EditModeBar$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/widget/EditModeBar$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/widget/EditModeBar;)V

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 92
    sget p1, Lcz/acrobits/gui/softphone/R$id;->edit_mode_dismiss:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/EditModeBar;->findViewById(I)Landroid/view/View;

    move-result-object p1

    new-instance v0, Lcz/acrobits/softphone/widget/EditModeBar$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/widget/EditModeBar$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/widget/EditModeBar;)V

    invoke-virtual {p1, v0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 93
    sget p1, Lcz/acrobits/gui/softphone/R$id;->add_new_account_history:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/EditModeBar;->findViewById(I)Landroid/view/View;

    move-result-object p1

    new-instance v0, Lcz/acrobits/softphone/widget/EditModeBar$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/widget/EditModeBar$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/widget/EditModeBar;)V

    invoke-virtual {p1, v0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method private onAddToContactsClicked(Landroid/view/View;)V
    .locals 0

    .line 226
    iget-object p1, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mListener:Lcz/acrobits/softphone/widget/EditModeBar$Listener;

    if-eqz p1, :cond_0

    .line 227
    invoke-interface {p1}, Lcz/acrobits/softphone/widget/EditModeBar$Listener;->onAddToContactsClicked()V

    :cond_0
    return-void
.end method

.method private onDeleteClicked(Landroid/view/View;)V
    .locals 0

    .line 201
    iget-object p1, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mListener:Lcz/acrobits/softphone/widget/EditModeBar$Listener;

    if-eqz p1, :cond_0

    .line 202
    invoke-interface {p1}, Lcz/acrobits/softphone/widget/EditModeBar$Listener;->onDeleteClicked()V

    :cond_0
    return-void
.end method

.method private onDismissClicked(Landroid/view/View;)V
    .locals 0

    .line 218
    iget-object p1, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mListener:Lcz/acrobits/softphone/widget/EditModeBar$Listener;

    if-eqz p1, :cond_0

    .line 219
    invoke-interface {p1}, Lcz/acrobits/softphone/widget/EditModeBar$Listener;->onDismissClicked()V

    :cond_0
    return-void
.end method

.method private onMarkReadClicked(Landroid/view/View;)V
    .locals 0

    .line 193
    iget-object p1, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mListener:Lcz/acrobits/softphone/widget/EditModeBar$Listener;

    if-eqz p1, :cond_0

    .line 194
    invoke-interface {p1}, Lcz/acrobits/softphone/widget/EditModeBar$Listener;->onMarkReadClicked()V

    :cond_0
    return-void
.end method

.method private onViewSwitchClicked(Landroid/view/View;)V
    .locals 1

    .line 209
    iget p1, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mDefaultQDMode:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/EditModeBar;->setQDViewMode(I)V

    .line 210
    iget-object p1, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mListener:Lcz/acrobits/softphone/widget/EditModeBar$Listener;

    if-eqz p1, :cond_0

    .line 211
    iget v0, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mDefaultQDMode:I

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/widget/EditModeBar$Listener;->onQDViewModeSwitch(I)V

    :cond_0
    return-void
.end method


# virtual methods
.method public getDefaultQDMode()I
    .locals 1

    .line 179
    iget v0, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mDefaultQDMode:I

    return v0
.end method

.method public setDefaultQDMode(I)V
    .locals 0

    .line 186
    iput p1, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mDefaultQDMode:I

    return-void
.end method

.method public setListener(Lcz/acrobits/softphone/widget/EditModeBar$Listener;I)V
    .locals 0

    .line 151
    iput-object p1, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mListener:Lcz/acrobits/softphone/widget/EditModeBar$Listener;

    return-void
.end method

.method public setMode(I)V
    .locals 3

    const/4 v0, 0x0

    .line 100
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/EditModeBar;->showAddToContactIcon(Z)V

    .line 101
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/EditModeBar;->showMarkReadIcon(Z)V

    const/4 v1, 0x1

    if-eq p1, v1, :cond_2

    const/4 v2, 0x2

    if-eq p1, v2, :cond_1

    const/4 v2, 0x3

    if-eq p1, v2, :cond_0

    const/4 v2, 0x4

    if-eq p1, v2, :cond_0

    goto :goto_0

    .line 116
    :cond_0
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/EditModeBar;->setVisibility(I)V

    .line 117
    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/widget/EditModeBar;->showDeleteIcon(Z)V

    .line 118
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/EditModeBar;->showSwitchViewIcon(Z)V

    goto :goto_0

    .line 110
    :cond_1
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/EditModeBar;->setVisibility(I)V

    .line 111
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/EditModeBar;->showDeleteIcon(Z)V

    .line 112
    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/widget/EditModeBar;->showSwitchViewIcon(Z)V

    goto :goto_0

    :cond_2
    const/16 p1, 0x8

    .line 106
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/EditModeBar;->setVisibility(I)V

    const/4 p1, 0x0

    .line 107
    iput-object p1, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mListener:Lcz/acrobits/softphone/widget/EditModeBar$Listener;

    :goto_0
    return-void
.end method

.method public setQDViewMode(I)V
    .locals 1

    const/4 v0, 0x1

    if-nez p1, :cond_0

    move p1, v0

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    .line 127
    :goto_0
    iput p1, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mDefaultQDMode:I

    if-eqz p1, :cond_2

    if-eq p1, v0, :cond_1

    goto :goto_1

    .line 134
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mSwitchIcon:Landroid/widget/ImageView;

    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->baseline_grid_on_24px:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    goto :goto_1

    .line 131
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mSwitchIcon:Landroid/widget/ImageView;

    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->baseline_list_24px:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 137
    :goto_1
    iget p1, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mDefaultQDMode:I

    invoke-static {p1}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->setLastUsedQDMode(I)V

    return-void
.end method

.method public showAddToContactIcon(Z)V
    .locals 1

    .line 158
    iget-object v0, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mAddToContactIcon:Landroid/view/View;

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method

.method public showDeleteIcon(Z)V
    .locals 1

    .line 172
    iget-object v0, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mDeleteIcon:Landroid/widget/ImageView;

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setVisibility(I)V

    return-void
.end method

.method public showMarkReadIcon(Z)V
    .locals 1

    .line 165
    iget-object v0, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mMarkReadIcon:Landroid/widget/ImageView;

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setVisibility(I)V

    return-void
.end method

.method public showSwitchViewIcon(Z)V
    .locals 1

    .line 144
    iget-object v0, p0, Lcz/acrobits/softphone/widget/EditModeBar;->mSwitchIcon:Landroid/widget/ImageView;

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setVisibility(I)V

    return-void
.end method
