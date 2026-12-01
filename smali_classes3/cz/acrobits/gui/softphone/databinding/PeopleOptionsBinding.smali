.class public final Lcz/acrobits/gui/softphone/databinding/PeopleOptionsBinding;
.super Ljava/lang/Object;
.source "PeopleOptionsBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final contactLayout:Landroid/widget/LinearLayout;

.field public final contactList:Landroidx/recyclerview/widget/RecyclerView;

.field public final groupDivider:Landroid/view/View;

.field public final notificationSwitch:Landroidx/appcompat/widget/SwitchCompat;

.field private final rootView:Landroid/widget/LinearLayout;

.field public final soundLayout:Landroid/widget/LinearLayout;

.field public final txtSelectedRingtone:Landroid/widget/LinearLayout;

.field public final vibrateSwitch:Landroidx/appcompat/widget/SwitchCompat;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Landroidx/recyclerview/widget/RecyclerView;Landroid/view/View;Landroidx/appcompat/widget/SwitchCompat;Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Landroidx/appcompat/widget/SwitchCompat;)V
    .locals 0

    .line 47
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 48
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/PeopleOptionsBinding;->rootView:Landroid/widget/LinearLayout;

    .line 49
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/PeopleOptionsBinding;->contactLayout:Landroid/widget/LinearLayout;

    .line 50
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/PeopleOptionsBinding;->contactList:Landroidx/recyclerview/widget/RecyclerView;

    .line 51
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/PeopleOptionsBinding;->groupDivider:Landroid/view/View;

    .line 52
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/PeopleOptionsBinding;->notificationSwitch:Landroidx/appcompat/widget/SwitchCompat;

    .line 53
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/PeopleOptionsBinding;->soundLayout:Landroid/widget/LinearLayout;

    .line 54
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/PeopleOptionsBinding;->txtSelectedRingtone:Landroid/widget/LinearLayout;

    .line 55
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/PeopleOptionsBinding;->vibrateSwitch:Landroidx/appcompat/widget/SwitchCompat;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/PeopleOptionsBinding;
    .locals 11

    .line 85
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_layout:I

    .line 86
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/LinearLayout;

    if-eqz v4, :cond_0

    .line 91
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_list:I

    .line 92
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroidx/recyclerview/widget/RecyclerView;

    if-eqz v5, :cond_0

    .line 97
    sget v0, Lcz/acrobits/gui/softphone/R$id;->group_divider:I

    .line 98
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v6

    if-eqz v6, :cond_0

    .line 103
    sget v0, Lcz/acrobits/gui/softphone/R$id;->notification_switch:I

    .line 104
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroidx/appcompat/widget/SwitchCompat;

    if-eqz v7, :cond_0

    .line 109
    sget v0, Lcz/acrobits/gui/softphone/R$id;->sound_layout:I

    .line 110
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/LinearLayout;

    if-eqz v8, :cond_0

    .line 115
    sget v0, Lcz/acrobits/gui/softphone/R$id;->txt_selected_ringtone:I

    .line 116
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/LinearLayout;

    if-eqz v9, :cond_0

    .line 121
    sget v0, Lcz/acrobits/gui/softphone/R$id;->vibrate_switch:I

    .line 122
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroidx/appcompat/widget/SwitchCompat;

    if-eqz v10, :cond_0

    .line 127
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/PeopleOptionsBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/LinearLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v10}, Lcz/acrobits/gui/softphone/databinding/PeopleOptionsBinding;-><init>(Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Landroidx/recyclerview/widget/RecyclerView;Landroid/view/View;Landroidx/appcompat/widget/SwitchCompat;Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Landroidx/appcompat/widget/SwitchCompat;)V

    return-object v0

    .line 130
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 131
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/PeopleOptionsBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 66
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/PeopleOptionsBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/PeopleOptionsBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/PeopleOptionsBinding;
    .locals 2

    .line 72
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->people_options:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 74
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 76
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/PeopleOptionsBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/PeopleOptionsBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 19
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/PeopleOptionsBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 61
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/PeopleOptionsBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
