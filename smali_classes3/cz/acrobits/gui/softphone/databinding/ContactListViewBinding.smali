.class public final Lcz/acrobits/gui/softphone/databinding/ContactListViewBinding;
.super Ljava/lang/Object;
.source "ContactListViewBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final contacts:Landroid/widget/ListView;

.field public final contactsSwipeRefresh:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

.field public final noContacts:Landroid/widget/TextView;

.field public final noContactsPb:Landroid/widget/ProgressBar;

.field public final reloadContacts:Landroid/widget/Button;

.field private final rootView:Landroid/view/View;


# direct methods
.method private constructor <init>(Landroid/view/View;Landroid/widget/ListView;Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;Landroid/widget/TextView;Landroid/widget/ProgressBar;Landroid/widget/Button;)V
    .locals 0

    .line 41
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 42
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ContactListViewBinding;->rootView:Landroid/view/View;

    .line 43
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ContactListViewBinding;->contacts:Landroid/widget/ListView;

    .line 44
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ContactListViewBinding;->contactsSwipeRefresh:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    .line 45
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ContactListViewBinding;->noContacts:Landroid/widget/TextView;

    .line 46
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ContactListViewBinding;->noContactsPb:Landroid/widget/ProgressBar;

    .line 47
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ContactListViewBinding;->reloadContacts:Landroid/widget/Button;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ContactListViewBinding;
    .locals 9

    .line 72
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contacts:I

    .line 73
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/ListView;

    if-eqz v4, :cond_0

    .line 78
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contacts_swipe_refresh:I

    .line 79
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    if-eqz v5, :cond_0

    .line 84
    sget v0, Lcz/acrobits/gui/softphone/R$id;->no_contacts:I

    .line 85
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/TextView;

    if-eqz v6, :cond_0

    .line 90
    sget v0, Lcz/acrobits/gui/softphone/R$id;->no_contacts_pb:I

    .line 91
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/ProgressBar;

    if-eqz v7, :cond_0

    .line 96
    sget v0, Lcz/acrobits/gui/softphone/R$id;->reload_contacts:I

    .line 97
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/Button;

    if-eqz v8, :cond_0

    .line 102
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/ContactListViewBinding;

    move-object v2, v0

    move-object v3, p0

    invoke-direct/range {v2 .. v8}, Lcz/acrobits/gui/softphone/databinding/ContactListViewBinding;-><init>(Landroid/view/View;Landroid/widget/ListView;Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;Landroid/widget/TextView;Landroid/widget/ProgressBar;Landroid/widget/Button;)V

    return-object v0

    .line 105
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 106
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)Lcz/acrobits/gui/softphone/databinding/ContactListViewBinding;
    .locals 1

    const-string v0, "parent"

    .line 60
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 62
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->contact_list_view:I

    invoke-virtual {p0, v0, p1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 63
    invoke-static {p1}, Lcz/acrobits/gui/softphone/databinding/ContactListViewBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ContactListViewBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public getRoot()Landroid/view/View;
    .locals 1

    .line 53
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ContactListViewBinding;->rootView:Landroid/view/View;

    return-object v0
.end method
