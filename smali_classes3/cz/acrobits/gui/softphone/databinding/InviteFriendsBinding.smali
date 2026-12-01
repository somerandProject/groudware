.class public final Lcz/acrobits/gui/softphone/databinding/InviteFriendsBinding;
.super Ljava/lang/Object;
.source "InviteFriendsBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final addressView:Landroid/widget/FrameLayout;

.field public final bottomContainer:Landroid/widget/FrameLayout;

.field public final messageLayout:Landroid/widget/RelativeLayout;

.field private final rootView:Landroid/widget/RelativeLayout;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroid/widget/RelativeLayout;)V
    .locals 0

    .line 32
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 33
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/InviteFriendsBinding;->rootView:Landroid/widget/RelativeLayout;

    .line 34
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/InviteFriendsBinding;->addressView:Landroid/widget/FrameLayout;

    .line 35
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/InviteFriendsBinding;->bottomContainer:Landroid/widget/FrameLayout;

    .line 36
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/InviteFriendsBinding;->messageLayout:Landroid/widget/RelativeLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/InviteFriendsBinding;
    .locals 3

    .line 66
    sget v0, Lcz/acrobits/gui/softphone/R$id;->addressView:I

    .line 67
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/FrameLayout;

    if-eqz v1, :cond_0

    .line 72
    sget v0, Lcz/acrobits/gui/softphone/R$id;->bottom_container:I

    .line 73
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/FrameLayout;

    if-eqz v2, :cond_0

    .line 78
    check-cast p0, Landroid/widget/RelativeLayout;

    .line 80
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/InviteFriendsBinding;

    invoke-direct {v0, p0, v1, v2, p0}, Lcz/acrobits/gui/softphone/databinding/InviteFriendsBinding;-><init>(Landroid/widget/RelativeLayout;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroid/widget/RelativeLayout;)V

    return-object v0

    .line 83
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 84
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/InviteFriendsBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 47
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/InviteFriendsBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/InviteFriendsBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/InviteFriendsBinding;
    .locals 2

    .line 53
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->invite_friends:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 55
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 57
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/InviteFriendsBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/InviteFriendsBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 18
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/InviteFriendsBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 42
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/InviteFriendsBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
