.class public Lcz/acrobits/softphone/contact/ContactListView;
.super Landroid/widget/LinearLayout;
.source "ContactListView.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/contact/ContactListView$Listener;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mContactListView:Landroid/widget/ListView;

.field private mListener:Lcz/acrobits/softphone/contact/ContactListView$Listener;

.field private final mNoContactProgressView:Landroid/widget/ProgressBar;

.field private final mNoContactsView:Landroid/widget/TextView;

.field private final mReloadButton:Landroid/widget/Button;

.field private final mSwipeRefreshLayout:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 29
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/contact/ContactListView;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/contact/ContactListView;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 2

    .line 43
    invoke-direct {p0, p1, p2}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 45
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    .line 46
    sget p2, Lcz/acrobits/gui/softphone/R$layout;->contact_list_view:I

    invoke-virtual {p1, p2, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 47
    sget p1, Lcz/acrobits/gui/softphone/R$id;->contacts:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/ContactListView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ListView;

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactListView;->mContactListView:Landroid/widget/ListView;

    const/4 p2, 0x1

    .line 48
    invoke-virtual {p1, p2}, Landroid/widget/ListView;->setFastScrollEnabled(Z)V

    .line 49
    invoke-virtual {p1, p2}, Landroid/widget/ListView;->setHeaderDividersEnabled(Z)V

    .line 51
    sget p1, Lcz/acrobits/gui/softphone/R$id;->no_contacts:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/ContactListView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactListView;->mNoContactsView:Landroid/widget/TextView;

    .line 52
    sget p2, Lcz/acrobits/gui/softphone/R$id;->reload_contacts:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/contact/ContactListView;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/Button;

    iput-object p2, p0, Lcz/acrobits/softphone/contact/ContactListView;->mReloadButton:Landroid/widget/Button;

    .line 53
    sget v0, Lcz/acrobits/gui/softphone/R$id;->no_contacts_pb:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/contact/ContactListView;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ProgressBar;

    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactListView;->mNoContactProgressView:Landroid/widget/ProgressBar;

    .line 54
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contacts_swipe_refresh:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/contact/ContactListView;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactListView;->mSwipeRefreshLayout:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    const/4 v1, 0x0

    .line 55
    invoke-virtual {v0, v1}, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;->setEnabled(Z)V

    .line 56
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->no_contacts:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 58
    new-instance p1, Lcz/acrobits/softphone/contact/ContactListView$$ExternalSyntheticLambda0;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/contact/ContactListView$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/contact/ContactListView;)V

    invoke-virtual {p2, p1}, Landroid/widget/Button;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method


# virtual methods
.method public enableSwipeRefresh()V
    .locals 2

    .line 133
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactListView;->mSwipeRefreshLayout:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    const/4 v1, 0x1

    invoke-virtual {v0, v1}, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;->setEnabled(Z)V

    .line 134
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactListView;->mSwipeRefreshLayout:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    new-instance v1, Lcz/acrobits/softphone/contact/ContactListView$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/contact/ContactListView$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/contact/ContactListView;)V

    invoke-virtual {v0, v1}, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;->setOnRefreshListener(Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout$OnRefreshListener;)V

    return-void
.end method

.method public getContactListView()Landroid/widget/ListView;
    .locals 1

    .line 145
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactListView;->mContactListView:Landroid/widget/ListView;

    return-object v0
.end method

.method public synthetic lambda$enableSwipeRefresh$1$cz-acrobits-softphone-contact-ContactListView()V
    .locals 2

    .line 135
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactListView;->mListener:Lcz/acrobits/softphone/contact/ContactListView$Listener;

    if-eqz v0, :cond_0

    .line 136
    invoke-interface {v0}, Lcz/acrobits/softphone/contact/ContactListView$Listener;->onRefresh()V

    .line 137
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactListView;->mSwipeRefreshLayout:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;->setRefreshing(Z)V

    return-void
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-contact-ContactListView(Landroid/view/View;)V
    .locals 0

    .line 60
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactListView;->mListener:Lcz/acrobits/softphone/contact/ContactListView$Listener;

    if-eqz p1, :cond_0

    .line 61
    invoke-interface {p1}, Lcz/acrobits/softphone/contact/ContactListView$Listener;->onReload()V

    :cond_0
    return-void
.end method

.method public refreshViews(ZZLcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 3

    const/4 v0, 0x0

    const/16 v1, 0x8

    if-eqz p1, :cond_5

    .line 79
    invoke-static {p3}, Lcz/acrobits/libsoftphone/Instance$Contacts;->getContactSourceState(Lcz/acrobits/libsoftphone/contacts/ContactSource;)Lcz/acrobits/libsoftphone/contacts/ContactSourceState;

    move-result-object p1

    .line 80
    sget-object v2, Lcz/acrobits/libsoftphone/contacts/ContactSourceState;->QueryPending:Lcz/acrobits/libsoftphone/contacts/ContactSourceState;

    if-ne p1, v2, :cond_0

    .line 85
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactListView;->mNoContactsView:Landroid/widget/TextView;

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setVisibility(I)V

    .line 86
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactListView;->mNoContactsView:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    sget p3, Lcz/acrobits/gui/softphone/R$string;->loading:I

    invoke-virtual {p2, p3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 87
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactListView;->mNoContactProgressView:Landroid/widget/ProgressBar;

    invoke-virtual {p1, v0}, Landroid/widget/ProgressBar;->setVisibility(I)V

    goto :goto_2

    .line 95
    :cond_0
    sget-object v2, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    if-ne p3, v2, :cond_1

    const-string p3, "android.permission.READ_CONTACTS"

    .line 96
    invoke-static {p3}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result p3

    if-nez p3, :cond_1

    const/4 p3, 0x1

    goto :goto_0

    :cond_1
    move p3, v0

    :goto_0
    if-eqz p2, :cond_3

    .line 98
    sget-object p2, Lcz/acrobits/libsoftphone/contacts/ContactSourceState;->Initial:Lcz/acrobits/libsoftphone/contacts/ContactSourceState;

    if-eq p1, p2, :cond_2

    sget-object p2, Lcz/acrobits/libsoftphone/contacts/ContactSourceState;->Error:Lcz/acrobits/libsoftphone/contacts/ContactSourceState;

    if-ne p1, p2, :cond_3

    .line 100
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactListView;->mNoContactsView:Landroid/widget/TextView;

    invoke-virtual {p1, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 101
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactListView;->mNoContactProgressView:Landroid/widget/ProgressBar;

    invoke-virtual {p1, v1}, Landroid/widget/ProgressBar;->setVisibility(I)V

    .line 102
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactListView;->mContactListView:Landroid/widget/ListView;

    invoke-virtual {p1, v1}, Landroid/widget/ListView;->setVisibility(I)V

    .line 103
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactListView;->mReloadButton:Landroid/widget/Button;

    invoke-virtual {p1, v0}, Landroid/widget/Button;->setVisibility(I)V

    goto :goto_2

    .line 107
    :cond_3
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactListView;->mReloadButton:Landroid/widget/Button;

    invoke-virtual {p1, v1}, Landroid/widget/Button;->setVisibility(I)V

    .line 108
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactListView;->mNoContactsView:Landroid/widget/TextView;

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setVisibility(I)V

    .line 109
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactListView;->mNoContactsView:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    if-eqz p3, :cond_4

    .line 110
    sget p3, Lcz/acrobits/gui/softphone/R$string;->unable_to_display_contacts:I

    goto :goto_1

    :cond_4
    sget p3, Lcz/acrobits/gui/softphone/R$string;->no_contacts:I

    .line 109
    :goto_1
    invoke-virtual {p2, p3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 111
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactListView;->mNoContactProgressView:Landroid/widget/ProgressBar;

    invoke-virtual {p1, v1}, Landroid/widget/ProgressBar;->setVisibility(I)V

    .line 112
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactListView;->mContactListView:Landroid/widget/ListView;

    invoke-virtual {p1, v1}, Landroid/widget/ListView;->setVisibility(I)V

    goto :goto_2

    .line 121
    :cond_5
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactListView;->mContactListView:Landroid/widget/ListView;

    if-eqz p1, :cond_6

    .line 122
    invoke-virtual {p1, v0}, Landroid/widget/ListView;->setVisibility(I)V

    .line 124
    :cond_6
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactListView;->mNoContactsView:Landroid/widget/TextView;

    invoke-virtual {p1, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 125
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactListView;->mNoContactProgressView:Landroid/widget/ProgressBar;

    invoke-virtual {p1, v1}, Landroid/widget/ProgressBar;->setVisibility(I)V

    :goto_2
    return-void
.end method

.method public setAdapter(Landroid/widget/ListAdapter;)V
    .locals 1

    .line 69
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactListView;->mContactListView:Landroid/widget/ListView;

    invoke-virtual {v0, p1}, Landroid/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    return-void
.end method

.method public setListener(Lcz/acrobits/softphone/contact/ContactListView$Listener;)V
    .locals 0

    .line 152
    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactListView;->mListener:Lcz/acrobits/softphone/contact/ContactListView$Listener;

    return-void
.end method
