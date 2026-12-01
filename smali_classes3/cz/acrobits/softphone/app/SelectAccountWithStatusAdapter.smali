.class public Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;
.super Landroid/widget/BaseAdapter;
.source "SelectAccountWithStatusAdapter.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter$SelectAccountViewHolder;
    }
.end annotation


# instance fields
.field private final mAccounts:[Ljava/lang/String;

.field private final mLayoutInflater:Landroid/view/LayoutInflater;

.field private mValueAnimator:Landroid/animation/ValueAnimator;


# direct methods
.method public constructor <init>(Landroid/view/LayoutInflater;[Ljava/lang/String;)V
    .locals 0

    .line 44
    invoke-direct {p0}, Landroid/widget/BaseAdapter;-><init>()V

    .line 45
    iput-object p2, p0, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->mAccounts:[Ljava/lang/String;

    .line 46
    iput-object p1, p0, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->mLayoutInflater:Landroid/view/LayoutInflater;

    return-void
.end method

.method private getAccountForwardingLabel(Ljava/lang/String;)Ljava/lang/String;
    .locals 3

    .line 205
    invoke-static {p1}, Lcz/acrobits/util/AccountUtil;->getAccountForwardingEnabled(Ljava/lang/String;)Ljava/util/Set;

    move-result-object p1

    const-string v0, "forwardingEnabled"

    .line 207
    invoke-interface {p1, v0}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 208
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->account_forwarding:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    return-object p1

    :cond_0
    const-string v0, "forwardingNoAnswerEnabled"

    .line 210
    invoke-interface {p1, v0}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v1

    const-string v2, "forwardingBusyEnabled"

    if-eqz v1, :cond_1

    invoke-interface {p1, v2}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_1

    .line 211
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->account_forwarding_forwarding_no_answer_and_busy:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    return-object p1

    .line 213
    :cond_1
    invoke-interface {p1, v0}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 214
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->account_forwarding_no_answer:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    return-object p1

    .line 216
    :cond_2
    invoke-interface {p1, v2}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_3

    .line 217
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->account_forwarding_busy:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    return-object p1

    :cond_3
    const-string p1, ""

    return-object p1
.end method

.method static synthetic lambda$setRegistrationState$0(Landroid/view/View;Landroid/widget/TextView;Landroid/animation/ValueAnimator;)V
    .locals 2

    .line 188
    invoke-virtual {p2}, Landroid/animation/ValueAnimator;->getAnimatedValue()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/Integer;

    .line 189
    invoke-virtual {p0}, Landroid/view/View;->getBackground()Landroid/graphics/drawable/Drawable;

    move-result-object p0

    check-cast p0, Landroid/graphics/drawable/GradientDrawable;

    const/high16 v0, 0x3f800000    # 1.0f

    .line 190
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    invoke-virtual {p2}, Ljava/lang/Integer;->intValue()I

    move-result v1

    invoke-virtual {p0, v0, v1}, Landroid/graphics/drawable/GradientDrawable;->setStroke(II)V

    .line 191
    invoke-virtual {p2}, Ljava/lang/Integer;->intValue()I

    move-result p0

    invoke-virtual {p1, p0}, Landroid/widget/TextView;->setTextColor(I)V

    return-void
.end method


# virtual methods
.method public getCount()I
    .locals 1

    .line 54
    iget-object v0, p0, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->mAccounts:[Ljava/lang/String;

    array-length v0, v0

    return v0
.end method

.method public getItem(I)Ljava/lang/Object;
    .locals 0

    const/4 p1, 0x0

    return-object p1
.end method

.method public getItemId(I)J
    .locals 2

    const-wide/16 v0, 0x0

    return-wide v0
.end method

.method public getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 9

    const/4 v0, 0x0

    if-nez p2, :cond_0

    .line 81
    iget-object p2, p0, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->mLayoutInflater:Landroid/view/LayoutInflater;

    sget v1, Lcz/acrobits/gui/softphone/R$layout;->select_account_with_status_item:I

    invoke-virtual {p2, v1, p3, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p2

    .line 82
    new-instance p3, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter$SelectAccountViewHolder;

    invoke-direct {p3}, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter$SelectAccountViewHolder;-><init>()V

    .line 83
    sget v1, Lcz/acrobits/gui/softphone/R$id;->tvSelectAccountView:I

    invoke-virtual {p2, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Lcz/acrobits/widget/NoThemeAppCompatTextView;

    iput-object v1, p3, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter$SelectAccountViewHolder;->mAccount:Lcz/acrobits/widget/NoThemeAppCompatTextView;

    .line 84
    sget v1, Lcz/acrobits/gui/softphone/R$id;->account_oval:I

    invoke-virtual {p2, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/view/ViewGroup;

    iput-object v1, p3, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter$SelectAccountViewHolder;->mAccountLayout:Landroid/view/ViewGroup;

    .line 85
    sget v1, Lcz/acrobits/gui/softphone/R$id;->state:I

    invoke-virtual {p2, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    iput-object v1, p3, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter$SelectAccountViewHolder;->mState:Landroid/widget/TextView;

    .line 86
    sget v1, Lcz/acrobits/gui/softphone/R$id;->voicemail:I

    invoke-virtual {p2, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    iput-object v1, p3, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter$SelectAccountViewHolder;->mVoicemail:Landroid/widget/TextView;

    .line 87
    sget v1, Lcz/acrobits/gui/softphone/R$id;->dnd_auto_view:I

    invoke-virtual {p2, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/widget/DndAutoView;

    iput-object v1, p3, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter$SelectAccountViewHolder;->mDndAutoView:Lcz/acrobits/softphone/widget/DndAutoView;

    .line 88
    invoke-virtual {p2, p3}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    goto :goto_0

    .line 91
    :cond_0
    invoke-virtual {p2}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object p3

    check-cast p3, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter$SelectAccountViewHolder;

    .line 93
    :goto_0
    iget-object v1, p0, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->mAccounts:[Ljava/lang/String;

    aget-object p1, v1, p1

    .line 94
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v1

    .line 95
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getVoicemail(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/Voicemail$Record;

    move-result-object v2

    if-eqz v2, :cond_1

    .line 96
    iget v3, v2, Lcz/acrobits/libsoftphone/data/Voicemail$Record;->newMessages:I

    goto :goto_1

    :cond_1
    move v3, v0

    :goto_1
    if-eqz v2, :cond_2

    .line 97
    iget v4, v2, Lcz/acrobits/libsoftphone/data/Voicemail$Record;->oldMessages:I

    goto :goto_2

    :cond_2
    move v4, v0

    .line 99
    :goto_2
    invoke-static {p1}, Lcz/acrobits/util/AccountUtil;->getAccountName(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object v5

    iget-object v6, p3, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter$SelectAccountViewHolder;->mAccount:Lcz/acrobits/widget/NoThemeAppCompatTextView;

    invoke-static {v6}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v7, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter$$ExternalSyntheticLambda1;

    invoke-direct {v7, v6}, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/widget/NoThemeAppCompatTextView;)V

    invoke-virtual {v5, v7}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    .line 101
    iget-object v5, p3, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter$SelectAccountViewHolder;->mDndAutoView:Lcz/acrobits/softphone/widget/DndAutoView;

    invoke-virtual {v5, p1}, Lcz/acrobits/softphone/widget/DndAutoView;->checkForDndAndAuto(Ljava/lang/String;)V

    .line 103
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getRegistrationState(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/RegistrationState;

    move-result-object v5

    .line 105
    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/data/RegistrationState;->getLabel()Ljava/lang/String;

    move-result-object v6

    .line 107
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Network;->get()Lcz/acrobits/libsoftphone/network/Network;

    move-result-object v7

    sget-object v8, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    if-ne v7, v8, :cond_3

    .line 109
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v6

    sget v7, Lcz/acrobits/gui/softphone/R$string;->alert_no_network:I

    invoke-virtual {v6, v7}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v6

    goto :goto_3

    .line 111
    :cond_3
    sget-object v7, Lcz/acrobits/libsoftphone/data/RegistrationState;->NotRegistered:Lcz/acrobits/libsoftphone/data/RegistrationState;

    if-ne v5, v7, :cond_5

    .line 113
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v7

    invoke-virtual {v7, p1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->isCurrentWifiSSIDAllowed(Ljava/lang/String;)Z

    move-result v7

    if-nez v7, :cond_4

    .line 115
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v6

    sget v7, Lcz/acrobits/gui/softphone/R$string;->not_on_configure_ssid:I

    invoke-virtual {v6, v7}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v6

    goto :goto_3

    .line 117
    :cond_4
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v7

    invoke-virtual {v7, p1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->isCommunicationAllowed(Ljava/lang/String;)Z

    move-result v7

    if-nez v7, :cond_6

    .line 119
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v6

    sget v7, Lcz/acrobits/gui/softphone/R$string;->network_not_allowed:I

    invoke-virtual {v6, v7}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v6

    goto :goto_3

    .line 122
    :cond_5
    sget-object v7, Lcz/acrobits/libsoftphone/data/RegistrationState;->Registered:Lcz/acrobits/libsoftphone/data/RegistrationState;

    if-ne v5, v7, :cond_6

    invoke-static {p1}, Lcz/acrobits/util/AccountUtil;->isAccountForwardingEnabled(Ljava/lang/String;)Z

    move-result v7

    if-eqz v7, :cond_6

    .line 123
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->getAccountForwardingLabel(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v6

    .line 125
    :cond_6
    :goto_3
    iget-object v7, p3, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter$SelectAccountViewHolder;->mState:Landroid/widget/TextView;

    invoke-virtual {v7, v6}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 127
    iget-object v6, p3, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter$SelectAccountViewHolder;->mAccountLayout:Landroid/view/ViewGroup;

    iget-object v7, p3, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter$SelectAccountViewHolder;->mAccount:Lcz/acrobits/widget/NoThemeAppCompatTextView;

    invoke-virtual {p0, v6, v7, v5, p1}, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->setRegistrationState(Landroid/view/View;Landroid/widget/TextView;Lcz/acrobits/libsoftphone/data/RegistrationState;Ljava/lang/String;)V

    if-eqz v2, :cond_7

    .line 130
    iget-object v2, p3, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter$SelectAccountViewHolder;->mVoicemail:Landroid/widget/TextView;

    .line 131
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v5

    sget v6, Lcz/acrobits/gui/softphone/R$string;->voicemail_new_old:I

    const/4 v7, 0x2

    new-array v7, v7, [Ljava/lang/Object;

    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    aput-object v3, v7, v0

    const/4 v3, 0x1

    invoke-static {v4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v4

    aput-object v4, v7, v3

    invoke-virtual {v5, v6, v7}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 132
    iget-object p3, p3, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter$SelectAccountViewHolder;->mVoicemail:Landroid/widget/TextView;

    invoke-virtual {p3, v0}, Landroid/widget/TextView;->setVisibility(I)V

    goto :goto_4

    .line 136
    :cond_7
    iget-object p3, p3, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter$SelectAccountViewHolder;->mVoicemail:Landroid/widget/TextView;

    const/16 v2, 0x8

    invoke-virtual {p3, v2}, Landroid/widget/TextView;->setVisibility(I)V

    .line 139
    :goto_4
    invoke-static {v1, p1}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_8

    .line 140
    sget p1, Lcz/acrobits/gui/softphone/R$color;->menu_pressed_color:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    .line 142
    :cond_8
    invoke-virtual {p2, v0}, Landroid/view/View;->setBackgroundColor(I)V

    return-object p2
.end method

.method public setRegistrationState(Landroid/view/View;Landroid/widget/TextView;Lcz/acrobits/libsoftphone/data/RegistrationState;Ljava/lang/String;)V
    .locals 5

    .line 153
    invoke-static {p3}, Lcz/acrobits/softphone/util/Utils;->getRegistrationStateColorArray(Lcz/acrobits/libsoftphone/data/RegistrationState;)Ljava/util/List;

    move-result-object v0

    .line 155
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v1

    const/4 v2, 0x0

    const/4 v3, 0x1

    if-ne v1, v3, :cond_4

    .line 157
    iget-object v1, p0, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->mValueAnimator:Landroid/animation/ValueAnimator;

    if-eqz v1, :cond_0

    .line 159
    invoke-virtual {v1}, Landroid/animation/ValueAnimator;->end()V

    const/4 v1, 0x0

    .line 160
    iput-object v1, p0, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->mValueAnimator:Landroid/animation/ValueAnimator;

    .line 163
    :cond_0
    invoke-interface {v0, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    .line 165
    invoke-static {p4}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_2

    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v1

    invoke-virtual {v1, p4}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->isCurrentWifiSSIDAllowed(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_1

    .line 166
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v1

    invoke-virtual {v1, p4}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->isCommunicationAllowed(Ljava/lang/String;)Z

    move-result v1

    if-nez v1, :cond_2

    :cond_1
    const-string v0, "@status_error"

    .line 167
    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result v0

    .line 168
    :cond_2
    sget-object v1, Lcz/acrobits/libsoftphone/data/RegistrationState;->Registered:Lcz/acrobits/libsoftphone/data/RegistrationState;

    if-ne p3, v1, :cond_3

    invoke-static {p4}, Lcz/acrobits/util/AccountUtil;->isAccountForwardingEnabled(Ljava/lang/String;)Z

    move-result p3

    if-eqz p3, :cond_3

    const-string p3, "@status_forwarding"

    .line 169
    invoke-static {p3}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result v0

    .line 171
    :cond_3
    invoke-virtual {p1}, Landroid/view/View;->getBackground()Landroid/graphics/drawable/Drawable;

    move-result-object p1

    check-cast p1, Landroid/graphics/drawable/GradientDrawable;

    const/high16 p3, 0x3f800000    # 1.0f

    .line 172
    invoke-static {p3}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p3

    invoke-virtual {p1, p3, v0}, Landroid/graphics/drawable/GradientDrawable;->setStroke(II)V

    .line 173
    invoke-virtual {p2, v0}, Landroid/widget/TextView;->setTextColor(I)V

    goto :goto_0

    .line 180
    :cond_4
    iget-object p3, p0, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->mValueAnimator:Landroid/animation/ValueAnimator;

    if-eqz p3, :cond_5

    .line 181
    invoke-virtual {p3}, Landroid/animation/ValueAnimator;->end()V

    .line 182
    :cond_5
    new-instance p3, Landroid/animation/ValueAnimator;

    invoke-direct {p3}, Landroid/animation/ValueAnimator;-><init>()V

    iput-object p3, p0, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->mValueAnimator:Landroid/animation/ValueAnimator;

    const/4 p4, 0x2

    new-array v1, p4, [I

    .line 183
    invoke-interface {v0, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/lang/Integer;

    invoke-virtual {v4}, Ljava/lang/Integer;->intValue()I

    move-result v4

    aput v4, v1, v2

    .line 184
    invoke-interface {v0, v3}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    aput v0, v1, v3

    .line 183
    invoke-virtual {p3, v1}, Landroid/animation/ValueAnimator;->setIntValues([I)V

    .line 185
    iget-object p3, p0, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->mValueAnimator:Landroid/animation/ValueAnimator;

    new-instance v0, Landroid/animation/ArgbEvaluator;

    invoke-direct {v0}, Landroid/animation/ArgbEvaluator;-><init>()V

    invoke-virtual {p3, v0}, Landroid/animation/ValueAnimator;->setEvaluator(Landroid/animation/TypeEvaluator;)V

    .line 186
    iget-object p3, p0, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->mValueAnimator:Landroid/animation/ValueAnimator;

    new-instance v0, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v0, p1, p2}, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter$$ExternalSyntheticLambda0;-><init>(Landroid/view/View;Landroid/widget/TextView;)V

    invoke-virtual {p3, v0}, Landroid/animation/ValueAnimator;->addUpdateListener(Landroid/animation/ValueAnimator$AnimatorUpdateListener;)V

    .line 194
    iget-object p1, p0, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->mValueAnimator:Landroid/animation/ValueAnimator;

    invoke-virtual {p1, p4}, Landroid/animation/ValueAnimator;->setRepeatMode(I)V

    .line 195
    iget-object p1, p0, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->mValueAnimator:Landroid/animation/ValueAnimator;

    const/4 p2, -0x1

    invoke-virtual {p1, p2}, Landroid/animation/ValueAnimator;->setRepeatCount(I)V

    .line 196
    iget-object p1, p0, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->mValueAnimator:Landroid/animation/ValueAnimator;

    const-wide/16 p2, 0x258

    invoke-virtual {p1, p2, p3}, Landroid/animation/ValueAnimator;->setDuration(J)Landroid/animation/ValueAnimator;

    .line 197
    iget-object p1, p0, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->mValueAnimator:Landroid/animation/ValueAnimator;

    invoke-virtual {p1}, Landroid/animation/ValueAnimator;->start()V

    :goto_0
    return-void
.end method
