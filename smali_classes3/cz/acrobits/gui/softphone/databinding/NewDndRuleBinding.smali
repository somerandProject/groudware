.class public final Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;
.super Ljava/lang/Object;
.source "NewDndRuleBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final addDndIntervalContainer:Landroid/widget/RelativeLayout;

.field public final contactsListview:Landroidx/recyclerview/widget/RecyclerView;

.field public final daysSelector:Lcz/acrobits/widget/DaysSelectorLayout;

.field public final deleteItems:Landroidx/appcompat/widget/AppCompatImageView;

.field public final dndRuleEnabledSwitch:Landroidx/appcompat/widget/SwitchCompat;

.field public final edittextComment:Landroid/widget/EditText;

.field public final intervalValue:Landroid/widget/TextView;

.field private final rootView:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

.field public final toolbar:Landroidx/appcompat/widget/Toolbar;

.field public final txtAddRule:Landroid/widget/TextView;

.field public final unknownContactSwitch:Landroidx/appcompat/widget/SwitchCompat;


# direct methods
.method private constructor <init>(Landroidx/coordinatorlayout/widget/CoordinatorLayout;Landroid/widget/RelativeLayout;Landroidx/recyclerview/widget/RecyclerView;Lcz/acrobits/widget/DaysSelectorLayout;Landroidx/appcompat/widget/AppCompatImageView;Landroidx/appcompat/widget/SwitchCompat;Landroid/widget/EditText;Landroid/widget/TextView;Landroidx/appcompat/widget/Toolbar;Landroid/widget/TextView;Landroidx/appcompat/widget/SwitchCompat;)V
    .locals 0

    .line 64
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 65
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;->rootView:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    .line 66
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;->addDndIntervalContainer:Landroid/widget/RelativeLayout;

    .line 67
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;->contactsListview:Landroidx/recyclerview/widget/RecyclerView;

    .line 68
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;->daysSelector:Lcz/acrobits/widget/DaysSelectorLayout;

    .line 69
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;->deleteItems:Landroidx/appcompat/widget/AppCompatImageView;

    .line 70
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;->dndRuleEnabledSwitch:Landroidx/appcompat/widget/SwitchCompat;

    .line 71
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;->edittextComment:Landroid/widget/EditText;

    .line 72
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;->intervalValue:Landroid/widget/TextView;

    .line 73
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;->toolbar:Landroidx/appcompat/widget/Toolbar;

    .line 74
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;->txtAddRule:Landroid/widget/TextView;

    .line 75
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;->unknownContactSwitch:Landroidx/appcompat/widget/SwitchCompat;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;
    .locals 14

    .line 105
    sget v0, Lcz/acrobits/gui/softphone/R$id;->add_dnd_interval_container:I

    .line 106
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/RelativeLayout;

    if-eqz v4, :cond_0

    .line 111
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contacts_listview:I

    .line 112
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroidx/recyclerview/widget/RecyclerView;

    if-eqz v5, :cond_0

    .line 117
    sget v0, Lcz/acrobits/gui/softphone/R$id;->days_selector:I

    .line 118
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Lcz/acrobits/widget/DaysSelectorLayout;

    if-eqz v6, :cond_0

    .line 123
    sget v0, Lcz/acrobits/gui/softphone/R$id;->delete_items:I

    .line 124
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroidx/appcompat/widget/AppCompatImageView;

    if-eqz v7, :cond_0

    .line 129
    sget v0, Lcz/acrobits/gui/softphone/R$id;->dnd_rule_enabled_switch:I

    .line 130
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroidx/appcompat/widget/SwitchCompat;

    if-eqz v8, :cond_0

    .line 135
    sget v0, Lcz/acrobits/gui/softphone/R$id;->edittext_comment:I

    .line 136
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/EditText;

    if-eqz v9, :cond_0

    .line 141
    sget v0, Lcz/acrobits/gui/softphone/R$id;->interval_value:I

    .line 142
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroid/widget/TextView;

    if-eqz v10, :cond_0

    .line 147
    sget v0, Lcz/acrobits/gui/softphone/R$id;->toolbar:I

    .line 148
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroidx/appcompat/widget/Toolbar;

    if-eqz v11, :cond_0

    .line 153
    sget v0, Lcz/acrobits/gui/softphone/R$id;->txt_add_rule:I

    .line 154
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v12, v1

    check-cast v12, Landroid/widget/TextView;

    if-eqz v12, :cond_0

    .line 159
    sget v0, Lcz/acrobits/gui/softphone/R$id;->unknown_contact_switch:I

    .line 160
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v13, v1

    check-cast v13, Landroidx/appcompat/widget/SwitchCompat;

    if-eqz v13, :cond_0

    .line 165
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;

    move-object v3, p0

    check-cast v3, Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v13}, Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;-><init>(Landroidx/coordinatorlayout/widget/CoordinatorLayout;Landroid/widget/RelativeLayout;Landroidx/recyclerview/widget/RecyclerView;Lcz/acrobits/widget/DaysSelectorLayout;Landroidx/appcompat/widget/AppCompatImageView;Landroidx/appcompat/widget/SwitchCompat;Landroid/widget/EditText;Landroid/widget/TextView;Landroidx/appcompat/widget/Toolbar;Landroid/widget/TextView;Landroidx/appcompat/widget/SwitchCompat;)V

    return-object v0

    .line 169
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 170
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 86
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;
    .locals 2

    .line 92
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->new_dnd_rule:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 94
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 96
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 25
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;->getRoot()Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroidx/coordinatorlayout/widget/CoordinatorLayout;
    .locals 1

    .line 81
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/NewDndRuleBinding;->rootView:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    return-object v0
.end method
