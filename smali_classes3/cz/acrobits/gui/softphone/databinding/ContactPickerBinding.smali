.class public final Lcz/acrobits/gui/softphone/databinding/ContactPickerBinding;
.super Ljava/lang/Object;
.source "ContactPickerBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final buttonContactFilter:Landroidx/appcompat/widget/AppCompatTextView;

.field public final contactListView:Lcz/acrobits/softphone/contact/ContactListView;

.field public final filterContainer:Landroid/widget/RelativeLayout;

.field public final mainContent:Landroid/widget/LinearLayout;

.field public final participantsListView:Landroidx/recyclerview/widget/RecyclerView;

.field private final rootView:Landroid/widget/LinearLayout;

.field public final toolbar:Landroidx/appcompat/widget/Toolbar;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Landroidx/appcompat/widget/AppCompatTextView;Lcz/acrobits/softphone/contact/ContactListView;Landroid/widget/RelativeLayout;Landroid/widget/LinearLayout;Landroidx/recyclerview/widget/RecyclerView;Landroidx/appcompat/widget/Toolbar;)V
    .locals 0

    .line 47
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 48
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ContactPickerBinding;->rootView:Landroid/widget/LinearLayout;

    .line 49
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ContactPickerBinding;->buttonContactFilter:Landroidx/appcompat/widget/AppCompatTextView;

    .line 50
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ContactPickerBinding;->contactListView:Lcz/acrobits/softphone/contact/ContactListView;

    .line 51
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ContactPickerBinding;->filterContainer:Landroid/widget/RelativeLayout;

    .line 52
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ContactPickerBinding;->mainContent:Landroid/widget/LinearLayout;

    .line 53
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ContactPickerBinding;->participantsListView:Landroidx/recyclerview/widget/RecyclerView;

    .line 54
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/ContactPickerBinding;->toolbar:Landroidx/appcompat/widget/Toolbar;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ContactPickerBinding;
    .locals 10

    .line 84
    sget v0, Lcz/acrobits/gui/softphone/R$id;->button_contact_filter:I

    .line 85
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroidx/appcompat/widget/AppCompatTextView;

    if-eqz v4, :cond_0

    .line 90
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contactListView:I

    .line 91
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Lcz/acrobits/softphone/contact/ContactListView;

    if-eqz v5, :cond_0

    .line 96
    sget v0, Lcz/acrobits/gui/softphone/R$id;->filter_container:I

    .line 97
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/RelativeLayout;

    if-eqz v6, :cond_0

    .line 102
    move-object v7, p0

    check-cast v7, Landroid/widget/LinearLayout;

    .line 104
    sget v0, Lcz/acrobits/gui/softphone/R$id;->participants_list_view:I

    .line 105
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroidx/recyclerview/widget/RecyclerView;

    if-eqz v8, :cond_0

    .line 110
    sget v0, Lcz/acrobits/gui/softphone/R$id;->toolbar:I

    .line 111
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroidx/appcompat/widget/Toolbar;

    if-eqz v9, :cond_0

    .line 116
    new-instance p0, Lcz/acrobits/gui/softphone/databinding/ContactPickerBinding;

    move-object v2, p0

    move-object v3, v7

    invoke-direct/range {v2 .. v9}, Lcz/acrobits/gui/softphone/databinding/ContactPickerBinding;-><init>(Landroid/widget/LinearLayout;Landroidx/appcompat/widget/AppCompatTextView;Lcz/acrobits/softphone/contact/ContactListView;Landroid/widget/RelativeLayout;Landroid/widget/LinearLayout;Landroidx/recyclerview/widget/RecyclerView;Landroidx/appcompat/widget/Toolbar;)V

    return-object p0

    .line 119
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 120
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ContactPickerBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 65
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ContactPickerBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ContactPickerBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ContactPickerBinding;
    .locals 2

    .line 71
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->contact_picker:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 73
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 75
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ContactPickerBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ContactPickerBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 22
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ContactPickerBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 60
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ContactPickerBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
