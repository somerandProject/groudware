.class public final Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;
.super Ljava/lang/Object;
.source "HomeBarBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final backToCall:Lcz/acrobits/softphone/widget/BackToCallView;

.field public final browserBtn:Landroid/widget/ImageView;

.field public final buttonContactFilter:Lcz/acrobits/widget/AutoAdjustFontTextView;

.field public final buttonHistoryFilter:Lcz/acrobits/widget/AutoAdjustFontTextView;

.field public final editBar:Lcz/acrobits/softphone/widget/EditModeBar;

.field public final filterContainer:Landroid/widget/FrameLayout;

.field private final rootView:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

.field public final searchIcon:Landroidx/appcompat/widget/AppCompatImageView;

.field public final tabs:Lcz/acrobits/softphone/widget/ViewPagerTabs;

.field public final toolbar:Landroidx/appcompat/widget/Toolbar;

.field public final toolbarControls:Landroid/widget/RelativeLayout;


# direct methods
.method private constructor <init>(Landroidx/coordinatorlayout/widget/CoordinatorLayout;Lcz/acrobits/softphone/widget/BackToCallView;Landroid/widget/ImageView;Lcz/acrobits/widget/AutoAdjustFontTextView;Lcz/acrobits/widget/AutoAdjustFontTextView;Lcz/acrobits/softphone/widget/EditModeBar;Landroid/widget/FrameLayout;Landroidx/appcompat/widget/AppCompatImageView;Lcz/acrobits/softphone/widget/ViewPagerTabs;Landroidx/appcompat/widget/Toolbar;Landroid/widget/RelativeLayout;)V
    .locals 0

    .line 65
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 66
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;->rootView:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    .line 67
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;->backToCall:Lcz/acrobits/softphone/widget/BackToCallView;

    .line 68
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;->browserBtn:Landroid/widget/ImageView;

    .line 69
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;->buttonContactFilter:Lcz/acrobits/widget/AutoAdjustFontTextView;

    .line 70
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;->buttonHistoryFilter:Lcz/acrobits/widget/AutoAdjustFontTextView;

    .line 71
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;->editBar:Lcz/acrobits/softphone/widget/EditModeBar;

    .line 72
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;->filterContainer:Landroid/widget/FrameLayout;

    .line 73
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;->searchIcon:Landroidx/appcompat/widget/AppCompatImageView;

    .line 74
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;->tabs:Lcz/acrobits/softphone/widget/ViewPagerTabs;

    .line 75
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;->toolbar:Landroidx/appcompat/widget/Toolbar;

    .line 76
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;->toolbarControls:Landroid/widget/RelativeLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;
    .locals 14

    .line 106
    sget v0, Lcz/acrobits/gui/softphone/R$id;->back_to_call:I

    .line 107
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Lcz/acrobits/softphone/widget/BackToCallView;

    if-eqz v4, :cond_0

    .line 112
    sget v0, Lcz/acrobits/gui/softphone/R$id;->browser_btn:I

    .line 113
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/ImageView;

    if-eqz v5, :cond_0

    .line 118
    sget v0, Lcz/acrobits/gui/softphone/R$id;->button_contact_filter:I

    .line 119
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Lcz/acrobits/widget/AutoAdjustFontTextView;

    if-eqz v6, :cond_0

    .line 124
    sget v0, Lcz/acrobits/gui/softphone/R$id;->button_history_filter:I

    .line 125
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Lcz/acrobits/widget/AutoAdjustFontTextView;

    if-eqz v7, :cond_0

    .line 130
    sget v0, Lcz/acrobits/gui/softphone/R$id;->edit_bar:I

    .line 131
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Lcz/acrobits/softphone/widget/EditModeBar;

    if-eqz v8, :cond_0

    .line 136
    sget v0, Lcz/acrobits/gui/softphone/R$id;->filter_container:I

    .line 137
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/FrameLayout;

    if-eqz v9, :cond_0

    .line 142
    sget v0, Lcz/acrobits/gui/softphone/R$id;->search_icon:I

    .line 143
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroidx/appcompat/widget/AppCompatImageView;

    if-eqz v10, :cond_0

    .line 148
    sget v0, Lcz/acrobits/gui/softphone/R$id;->tabs:I

    .line 149
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Lcz/acrobits/softphone/widget/ViewPagerTabs;

    if-eqz v11, :cond_0

    .line 154
    sget v0, Lcz/acrobits/gui/softphone/R$id;->toolbar:I

    .line 155
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v12, v1

    check-cast v12, Landroidx/appcompat/widget/Toolbar;

    if-eqz v12, :cond_0

    .line 160
    sget v0, Lcz/acrobits/gui/softphone/R$id;->toolbar_controls:I

    .line 161
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v13, v1

    check-cast v13, Landroid/widget/RelativeLayout;

    if-eqz v13, :cond_0

    .line 166
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;

    move-object v3, p0

    check-cast v3, Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v13}, Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;-><init>(Landroidx/coordinatorlayout/widget/CoordinatorLayout;Lcz/acrobits/softphone/widget/BackToCallView;Landroid/widget/ImageView;Lcz/acrobits/widget/AutoAdjustFontTextView;Lcz/acrobits/widget/AutoAdjustFontTextView;Lcz/acrobits/softphone/widget/EditModeBar;Landroid/widget/FrameLayout;Landroidx/appcompat/widget/AppCompatImageView;Lcz/acrobits/softphone/widget/ViewPagerTabs;Landroidx/appcompat/widget/Toolbar;Landroid/widget/RelativeLayout;)V

    return-object v0

    .line 170
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 171
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 87
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;
    .locals 2

    .line 93
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->home_bar:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 95
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 97
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 26
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;->getRoot()Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroidx/coordinatorlayout/widget/CoordinatorLayout;
    .locals 1

    .line 82
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/HomeBarBinding;->rootView:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    return-object v0
.end method
