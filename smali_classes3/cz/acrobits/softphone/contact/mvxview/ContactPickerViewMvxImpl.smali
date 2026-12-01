.class public Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "ContactPickerViewMvxImpl.java"

# interfaces
.implements Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx;
.implements Lcz/acrobits/softphone/contact/ContactAdapter$OnContactClicked;
.implements Landroidx/appcompat/widget/SearchView$OnQueryTextListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx;",
        "Lcz/acrobits/softphone/contact/ContactAdapter$OnContactClicked;",
        "Landroidx/appcompat/widget/SearchView$OnQueryTextListener;"
    }
.end annotation


# instance fields
.field private final mContactFilter:Landroid/widget/TextView;

.field private final mInflater:Landroid/view/LayoutInflater;

.field private mMenuItemAdd:Landroid/view/MenuItem;

.field private mMenuItemDone:Landroid/view/MenuItem;

.field private final mParticipantRecyclerView:Landroidx/recyclerview/widget/RecyclerView;

.field private final mParticipantsAdapter:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;

.field private mParticipantsList:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;

.field private mSearchView:Landroidx/appcompat/widget/SearchView;

.field private final mToolbar:Landroidx/appcompat/widget/Toolbar;


# direct methods
.method static bridge synthetic -$$Nest$fgetmInflater(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;)Landroid/view/LayoutInflater;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mInflater:Landroid/view/LayoutInflater;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmParticipantsList(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;)Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mParticipantsList:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$monDeleteParticipantClicked(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;Lcz/acrobits/softphone/message/data/Participant;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->onDeleteParticipantClicked(Lcz/acrobits/softphone/message/data/Participant;)V

    return-void
.end method

.method public constructor <init>(Landroid/view/LayoutInflater;Landroidx/lifecycle/Lifecycle;Lcz/acrobits/imageloader/ImageLoader;Lcz/acrobits/softphone/contact/ContactLoader;Lcz/acrobits/softphone/contact/ContactPickerFilters;)V
    .locals 3

    .line 58
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    .line 59
    iput-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mInflater:Landroid/view/LayoutInflater;

    .line 60
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->contact_picker:I

    const/4 v1, 0x0

    invoke-virtual {p1, v0, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->setRootView(Landroid/view/View;)V

    .line 62
    sget p1, Lcz/acrobits/gui/softphone/R$id;->button_contact_filter:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mContactFilter:Landroid/widget/TextView;

    .line 63
    sget v0, Lcz/acrobits/gui/R$id;->toolbar:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroidx/appcompat/widget/Toolbar;

    iput-object v0, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    .line 64
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->contact_pick:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/appcompat/widget/Toolbar;->setTitle(Ljava/lang/CharSequence;)V

    .line 66
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contactListView:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/contact/ContactListView;

    .line 67
    new-instance v1, Lcz/acrobits/softphone/contact/ContactAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v2

    invoke-direct {v1, v2, p2, p3, p4}, Lcz/acrobits/softphone/contact/ContactAdapter;-><init>(Landroid/content/Context;Landroidx/lifecycle/Lifecycle;Lcz/acrobits/imageloader/ImageLoader;Lcz/acrobits/softphone/contact/ContactLoader;)V

    .line 68
    new-instance p2, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda8;

    invoke-direct {p2, v1}, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda8;-><init>(Lcz/acrobits/softphone/contact/ContactAdapter;)V

    invoke-virtual {p4, p2}, Lcz/acrobits/softphone/contact/ContactLoader;->setListener(Lcz/acrobits/softphone/contact/ContactLoader$Listener;)V

    const/4 p2, 0x0

    .line 69
    invoke-virtual {v1, p2}, Lcz/acrobits/softphone/contact/ContactAdapter;->setShowActions(Z)V

    .line 70
    invoke-virtual {v1, p0}, Lcz/acrobits/softphone/contact/ContactAdapter;->setOnContactClicked(Lcz/acrobits/softphone/contact/ContactAdapter$OnContactClicked;)V

    .line 71
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/contact/ContactListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 73
    invoke-virtual {p4}, Lcz/acrobits/softphone/contact/ContactLoader;->getGuiFilter()Lcz/acrobits/contact/ContactFilter;

    move-result-object p4

    .line 74
    invoke-virtual {p5}, Lcz/acrobits/softphone/contact/ContactPickerFilters;->isMultipleContactSources()Z

    move-result v0

    const/16 v1, 0x8

    if-eqz v0, :cond_0

    .line 76
    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setVisibility(I)V

    .line 77
    invoke-virtual {p4}, Lcz/acrobits/contact/ContactFilter;->getLabel()Ljava/lang/String;

    move-result-object p4

    invoke-virtual {p1, p4}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 79
    new-instance p4, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {p4, p0, p5}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;Lcz/acrobits/softphone/contact/ContactPickerFilters;)V

    invoke-virtual {p1, p4}, Landroid/widget/TextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    goto :goto_0

    .line 99
    :cond_0
    invoke-virtual {p1, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 101
    :goto_0
    sget p1, Lcz/acrobits/gui/softphone/R$id;->participants_list_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/recyclerview/widget/RecyclerView;

    iput-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mParticipantRecyclerView:Landroidx/recyclerview/widget/RecyclerView;

    const/4 p4, 0x1

    .line 102
    invoke-virtual {p1, p4}, Landroidx/recyclerview/widget/RecyclerView;->setHasFixedSize(Z)V

    .line 103
    new-instance p4, Landroidx/recyclerview/widget/LinearLayoutManager;

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object p5

    invoke-direct {p4, p5}, Landroidx/recyclerview/widget/LinearLayoutManager;-><init>(Landroid/content/Context;)V

    .line 104
    invoke-virtual {p4, p2}, Landroidx/recyclerview/widget/LinearLayoutManager;->setOrientation(I)V

    .line 105
    invoke-virtual {p1, p4}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 106
    new-instance p4, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;

    invoke-direct {p4, p0, p3}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;-><init>(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;Lcz/acrobits/imageloader/ImageLoader;)V

    iput-object p4, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mParticipantsAdapter:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;

    .line 107
    invoke-virtual {p1, p4}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 108
    iget-object p3, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mParticipantsList:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;

    if-eqz p3, :cond_1

    invoke-interface {p3}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;->getCount()I

    move-result p3

    if-lez p3, :cond_1

    goto :goto_1

    :cond_1
    move p2, v1

    :goto_1
    invoke-virtual {p1, p2}, Landroidx/recyclerview/widget/RecyclerView;->setVisibility(I)V

    return-void
.end method

.method private onBackPressed()V
    .locals 2

    .line 140
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$Listener;

    .line 141
    invoke-interface {v1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$Listener;->onBackPressed()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private onContactFilterSelected(Lcz/acrobits/contact/ContactFilter;)V
    .locals 2

    .line 115
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$Listener;

    .line 116
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$Listener;->onContactFilterSelected(Lcz/acrobits/contact/ContactFilter;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private onDeleteParticipantClicked(Lcz/acrobits/softphone/message/data/Participant;)V
    .locals 2

    .line 132
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$Listener;

    .line 133
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$Listener;->onDeleteParticipantClicked(Lcz/acrobits/softphone/message/data/Participant;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private onDoneClicked()V
    .locals 2

    .line 148
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$Listener;

    .line 149
    invoke-interface {v1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$Listener;->onDoneClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method


# virtual methods
.method public getSupportActionBar()Landroidx/appcompat/widget/Toolbar;
    .locals 1

    .line 157
    iget-object v0, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    return-object v0
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-contact-mvxview-ContactPickerViewMvxImpl(Lcz/acrobits/softphone/contact/ContactPickerFilters;Landroid/view/MenuItem;)Z
    .locals 1

    .line 89
    invoke-interface {p2}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    .line 90
    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/contact/ContactPickerFilters;->filterFromMenuItemId(I)Lcz/acrobits/contact/ContactFilter;

    move-result-object p1

    .line 91
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->onContactFilterSelected(Lcz/acrobits/contact/ContactFilter;)V

    .line 92
    iget-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mContactFilter:Landroid/widget/TextView;

    invoke-virtual {p2}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    const/4 p1, 0x1

    return p1
.end method

.method public synthetic lambda$new$1$cz-acrobits-softphone-contact-mvxview-ContactPickerViewMvxImpl(Lcz/acrobits/softphone/contact/ContactPickerFilters;Landroid/view/View;)V
    .locals 3

    .line 81
    new-instance v0, Landroid/widget/PopupMenu;

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {v0, v1, p2}, Landroid/widget/PopupMenu;-><init>(Landroid/content/Context;Landroid/view/View;)V

    .line 82
    invoke-virtual {v0}, Landroid/widget/PopupMenu;->getMenu()Landroid/view/Menu;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/contact/ContactPickerFilters;->populateMenu(Landroid/view/Menu;)V

    .line 84
    sget-object p2, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v0}, Landroid/widget/PopupMenu;->getMenu()Landroid/view/Menu;

    move-result-object v1

    const/4 v2, 0x1

    invoke-virtual {p2, v1, v2}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    .line 87
    new-instance p2, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$$ExternalSyntheticLambda1;

    invoke-direct {p2, p0, p1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;Lcz/acrobits/softphone/contact/ContactPickerFilters;)V

    invoke-virtual {v0, p2}, Landroid/widget/PopupMenu;->setOnMenuItemClickListener(Landroid/widget/PopupMenu$OnMenuItemClickListener;)V

    .line 95
    invoke-virtual {v0}, Landroid/widget/PopupMenu;->show()V

    return-void
.end method

.method public onContactClicked(Lcz/acrobits/contact/Contact;Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;)V
    .locals 1

    .line 124
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p2

    invoke-interface {p2}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p2

    :goto_0
    invoke-interface {p2}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$Listener;

    .line 125
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$Listener;->onContactClicked(Lcz/acrobits/contact/Contact;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onCreateOptionsMenu(Landroid/view/MenuInflater;Landroid/view/Menu;)Z
    .locals 3

    .line 173
    sget v0, Lcz/acrobits/gui/R$menu;->search_menu:I

    invoke-virtual {p1, v0, p2}, Landroid/view/MenuInflater;->inflate(ILandroid/view/Menu;)V

    .line 174
    sget p1, Lcz/acrobits/gui/R$id;->menu_item_search:I

    invoke-interface {p2, p1}, Landroid/view/Menu;->findItem(I)Landroid/view/MenuItem;

    move-result-object p1

    invoke-static {p1}, Landroidx/core/view/MenuItemCompat;->getActionView(Landroid/view/MenuItem;)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/appcompat/widget/SearchView;

    iput-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mSearchView:Landroidx/appcompat/widget/SearchView;

    .line 175
    invoke-virtual {p1, p0}, Landroidx/appcompat/widget/SearchView;->setOnQueryTextListener(Landroidx/appcompat/widget/SearchView$OnQueryTextListener;)V

    .line 176
    iget-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mSearchView:Landroidx/appcompat/widget/SearchView;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Landroidx/appcompat/widget/SearchView;->setSubmitButtonEnabled(Z)V

    .line 177
    iget-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mSearchView:Landroidx/appcompat/widget/SearchView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->search:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v1}, Landroidx/appcompat/widget/SearchView;->setQueryHint(Ljava/lang/CharSequence;)V

    .line 178
    iget-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mSearchView:Landroidx/appcompat/widget/SearchView;

    sget v1, Lcz/acrobits/gui/R$id;->search_src_text:I

    invoke-virtual {p1, v1}, Landroidx/appcompat/widget/SearchView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    if-eqz p1, :cond_0

    const/4 v1, -0x1

    .line 181
    invoke-virtual {p1, v1}, Landroid/widget/TextView;->setTextColor(I)V

    .line 182
    invoke-virtual {p1, v1}, Landroid/widget/TextView;->setHintTextColor(I)V

    .line 185
    :cond_0
    sget p1, Lcz/acrobits/gui/softphone/R$id;->menu_action_done:I

    invoke-interface {p2, p1}, Landroid/view/Menu;->findItem(I)Landroid/view/MenuItem;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mMenuItemDone:Landroid/view/MenuItem;

    .line 186
    sget p1, Lcz/acrobits/gui/softphone/R$id;->menu_action_add:I

    invoke-interface {p2, p1}, Landroid/view/Menu;->findItem(I)Landroid/view/MenuItem;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mMenuItemAdd:Landroid/view/MenuItem;

    .line 187
    iget-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mMenuItemDone:Landroid/view/MenuItem;

    iget-object p2, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mParticipantsList:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;

    const/4 v1, 0x1

    if-eqz p2, :cond_1

    invoke-interface {p2}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;->getCount()I

    move-result p2

    if-lez p2, :cond_1

    move v0, v1

    :cond_1
    invoke-interface {p1, v0}, Landroid/view/MenuItem;->setVisible(Z)Landroid/view/MenuItem;

    return v1
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 196
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result p1

    const v0, 0x102002c

    if-ne p1, v0, :cond_0

    .line 198
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->onBackPressed()V

    goto :goto_0

    .line 199
    :cond_0
    sget v0, Lcz/acrobits/gui/softphone/R$id;->menu_action_done:I

    if-ne p1, v0, :cond_1

    .line 200
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->onDoneClicked()V

    goto :goto_0

    .line 201
    :cond_1
    sget v0, Lcz/acrobits/gui/softphone/R$id;->menu_action_add:I

    const/4 v1, 0x0

    if-ne p1, v0, :cond_2

    .line 203
    iget-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mSearchView:Landroidx/appcompat/widget/SearchView;

    invoke-virtual {p1}, Landroidx/appcompat/widget/SearchView;->getQuery()Ljava/lang/CharSequence;

    move-result-object p1

    invoke-interface {p1}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/contact/Contact;->create(Ljava/lang/String;)Lcz/acrobits/contact/Contact;

    move-result-object p1

    sget-object v0, Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;->SingleTapConfirmed:Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->onContactClicked(Lcz/acrobits/contact/Contact;Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;)V

    .line 205
    iget-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mSearchView:Landroidx/appcompat/widget/SearchView;

    const-string v0, ""

    invoke-virtual {p1, v0, v1}, Landroidx/appcompat/widget/SearchView;->setQuery(Ljava/lang/CharSequence;Z)V

    :goto_0
    const/4 p1, 0x1

    return p1

    :cond_2
    return v1
.end method

.method public onParticipantsChanged(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;)V
    .locals 2

    .line 217
    iput-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mParticipantsList:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;

    .line 218
    iget-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mParticipantsAdapter:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;->notifyDataSetChanged()V

    .line 219
    iget-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mParticipantRecyclerView:Landroidx/recyclerview/widget/RecyclerView;

    iget-object v0, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mParticipantsList:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;

    invoke-interface {v0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;->getCount()I

    move-result v0

    const/4 v1, 0x0

    if-lez v0, :cond_0

    move v0, v1

    goto :goto_0

    :cond_0
    const/16 v0, 0x8

    :goto_0
    invoke-virtual {p1, v0}, Landroidx/recyclerview/widget/RecyclerView;->setVisibility(I)V

    .line 220
    iget-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mMenuItemDone:Landroid/view/MenuItem;

    if-eqz p1, :cond_2

    .line 221
    iget-object v0, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mParticipantsList:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;

    invoke-interface {v0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;->getCount()I

    move-result v0

    if-lez v0, :cond_1

    const/4 v1, 0x1

    :cond_1
    invoke-interface {p1, v1}, Landroid/view/MenuItem;->setVisible(Z)Landroid/view/MenuItem;

    :cond_2
    return-void
.end method

.method public onQueryTextChange(Ljava/lang/String;)Z
    .locals 3

    .line 237
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$Listener;

    .line 238
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$Listener;->onSearchQueryChanged(Ljava/lang/String;)V

    goto :goto_0

    .line 239
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mMenuItemAdd:Landroid/view/MenuItem;

    iget-object v1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mParticipantsList:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;

    const/4 v2, 0x1

    if-eqz v1, :cond_1

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-nez p1, :cond_1

    move p1, v2

    goto :goto_1

    :cond_1
    const/4 p1, 0x0

    :goto_1
    invoke-interface {v0, p1}, Landroid/view/MenuItem;->setVisible(Z)Landroid/view/MenuItem;

    return v2
.end method

.method public onQueryTextSubmit(Ljava/lang/String;)Z
    .locals 0

    const/4 p1, 0x0

    return p1
.end method

.method public setTitle(Ljava/lang/String;)V
    .locals 1

    .line 165
    iget-object v0, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    invoke-virtual {v0, p1}, Landroidx/appcompat/widget/Toolbar;->setTitle(Ljava/lang/CharSequence;)V

    return-void
.end method
