.class public final Lcz/acrobits/gui/softphone/databinding/CallScreenLayoutBinding;
.super Ljava/lang/Object;
.source "CallScreenLayoutBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final bottomLayout:Landroid/widget/RelativeLayout;

.field public final bottomSheetLayout:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;

.field public final callControls:Lcz/acrobits/softphone/call/widget/CallControlsView;

.field public final callKeypadView:Lcz/acrobits/softphone/call/widget/KeypadView;

.field public final dtmfView:Lcz/acrobits/softphone/call/widget/DtmfView;

.field private final rootView:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

.field public final topView:Lcz/acrobits/softphone/call/widget/TopView;


# direct methods
.method private constructor <init>(Landroidx/coordinatorlayout/widget/CoordinatorLayout;Landroid/widget/RelativeLayout;Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;Lcz/acrobits/softphone/call/widget/CallControlsView;Lcz/acrobits/softphone/call/widget/KeypadView;Lcz/acrobits/softphone/call/widget/DtmfView;Lcz/acrobits/softphone/call/widget/TopView;)V
    .locals 0

    .line 48
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 49
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/CallScreenLayoutBinding;->rootView:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    .line 50
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/CallScreenLayoutBinding;->bottomLayout:Landroid/widget/RelativeLayout;

    .line 51
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/CallScreenLayoutBinding;->bottomSheetLayout:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;

    .line 52
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/CallScreenLayoutBinding;->callControls:Lcz/acrobits/softphone/call/widget/CallControlsView;

    .line 53
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/CallScreenLayoutBinding;->callKeypadView:Lcz/acrobits/softphone/call/widget/KeypadView;

    .line 54
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/CallScreenLayoutBinding;->dtmfView:Lcz/acrobits/softphone/call/widget/DtmfView;

    .line 55
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/CallScreenLayoutBinding;->topView:Lcz/acrobits/softphone/call/widget/TopView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/CallScreenLayoutBinding;
    .locals 10

    .line 85
    sget v0, Lcz/acrobits/gui/softphone/R$id;->bottomLayout:I

    .line 86
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/RelativeLayout;

    if-eqz v4, :cond_0

    .line 91
    sget v0, Lcz/acrobits/gui/softphone/R$id;->bottom_sheet_layout:I

    .line 92
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;

    if-eqz v5, :cond_0

    .line 97
    sget v0, Lcz/acrobits/gui/softphone/R$id;->call_controls:I

    .line 98
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Lcz/acrobits/softphone/call/widget/CallControlsView;

    if-eqz v6, :cond_0

    .line 103
    sget v0, Lcz/acrobits/gui/softphone/R$id;->call_keypad_view:I

    .line 104
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Lcz/acrobits/softphone/call/widget/KeypadView;

    if-eqz v7, :cond_0

    .line 109
    sget v0, Lcz/acrobits/gui/softphone/R$id;->dtmf_view:I

    .line 110
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Lcz/acrobits/softphone/call/widget/DtmfView;

    if-eqz v8, :cond_0

    .line 115
    sget v0, Lcz/acrobits/gui/softphone/R$id;->top_view:I

    .line 116
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Lcz/acrobits/softphone/call/widget/TopView;

    if-eqz v9, :cond_0

    .line 121
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/CallScreenLayoutBinding;

    move-object v3, p0

    check-cast v3, Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v9}, Lcz/acrobits/gui/softphone/databinding/CallScreenLayoutBinding;-><init>(Landroidx/coordinatorlayout/widget/CoordinatorLayout;Landroid/widget/RelativeLayout;Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;Lcz/acrobits/softphone/call/widget/CallControlsView;Lcz/acrobits/softphone/call/widget/KeypadView;Lcz/acrobits/softphone/call/widget/DtmfView;Lcz/acrobits/softphone/call/widget/TopView;)V

    return-object v0

    .line 124
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 125
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/CallScreenLayoutBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 66
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/CallScreenLayoutBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/CallScreenLayoutBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/CallScreenLayoutBinding;
    .locals 2

    .line 72
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->call_screen_layout:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 74
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 76
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/CallScreenLayoutBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/CallScreenLayoutBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 23
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/CallScreenLayoutBinding;->getRoot()Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroidx/coordinatorlayout/widget/CoordinatorLayout;
    .locals 1

    .line 61
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/CallScreenLayoutBinding;->rootView:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    return-object v0
.end method
