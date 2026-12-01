.class public Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvxImpl;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "InviteFriendsBottomViewMvxImpl.java"

# interfaces
.implements Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvx;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvx;"
    }
.end annotation


# instance fields
.field private final mInviteView:Landroid/widget/TextView;

.field private final mMessageTextView:Landroid/widget/TextView;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/view/ViewGroup;)V
    .locals 1

    .line 24
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    .line 25
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    .line 26
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->invite_friends_bottom_layout:I

    invoke-virtual {p1, v0, p2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvxImpl;->setRootView(Landroid/view/View;)V

    .line 28
    sget p1, Lcz/acrobits/gui/softphone/R$id;->invite_button:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvxImpl;->mInviteView:Landroid/widget/TextView;

    .line 29
    sget p2, Lcz/acrobits/gui/softphone/R$id;->invite_message_text:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    iput-object p2, p0, Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvxImpl;->mMessageTextView:Landroid/widget/TextView;

    const-string v0, "@invite_message"

    .line 30
    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p2, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 32
    new-instance p2, Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvxImpl;)V

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method private onInviteClicked()V
    .locals 2

    .line 55
    invoke-virtual {p0}, Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvx$Listener;

    .line 56
    invoke-interface {v1}, Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvx$Listener;->onInviteButtonClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method


# virtual methods
.method public getTextInputText()Ljava/lang/String;
    .locals 1

    .line 48
    iget-object v0, p0, Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvxImpl;->mMessageTextView:Landroid/widget/TextView;

    invoke-virtual {v0}, Landroid/widget/TextView;->getText()Ljava/lang/CharSequence;

    move-result-object v0

    invoke-interface {v0}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-invite-mvxview-InviteFriendsBottomViewMvxImpl(Landroid/view/View;)V
    .locals 0

    .line 32
    invoke-direct {p0}, Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvxImpl;->onInviteClicked()V

    return-void
.end method

.method public setTextInputVisibility(I)V
    .locals 1

    .line 40
    iget-object v0, p0, Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvxImpl;->mMessageTextView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setVisibility(I)V

    return-void
.end method
