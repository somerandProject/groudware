.class public final Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;
.super Ljava/lang/Object;
.source "FragmentMessagesBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final actionButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

.field public final activateBtn:Landroid/widget/TextView;

.field public final inactiveContainer:Landroid/widget/RelativeLayout;

.field public final inactiveMessageDesc:Landroid/widget/TextView;

.field public final messagesList:Lcz/acrobits/softphone/widget/ListView;

.field public final messagesProgressBar:Landroid/widget/ProgressBar;

.field public final messagesSwipeRefresh:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

.field public final msgListContainer:Landroid/widget/RelativeLayout;

.field public final noMessage:Landroid/widget/TextView;

.field private final rootView:Landroid/widget/FrameLayout;

.field public final tabMessages:Landroid/widget/FrameLayout;


# direct methods
.method private constructor <init>(Landroid/widget/FrameLayout;Lcom/google/android/material/floatingactionbutton/FloatingActionButton;Landroid/widget/TextView;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Lcz/acrobits/softphone/widget/ListView;Landroid/widget/ProgressBar;Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/FrameLayout;)V
    .locals 0

    .line 62
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 63
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;->rootView:Landroid/widget/FrameLayout;

    .line 64
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;->actionButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    .line 65
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;->activateBtn:Landroid/widget/TextView;

    .line 66
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;->inactiveContainer:Landroid/widget/RelativeLayout;

    .line 67
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;->inactiveMessageDesc:Landroid/widget/TextView;

    .line 68
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;->messagesList:Lcz/acrobits/softphone/widget/ListView;

    .line 69
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;->messagesProgressBar:Landroid/widget/ProgressBar;

    .line 70
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;->messagesSwipeRefresh:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    .line 71
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;->msgListContainer:Landroid/widget/RelativeLayout;

    .line 72
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;->noMessage:Landroid/widget/TextView;

    .line 73
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;->tabMessages:Landroid/widget/FrameLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;
    .locals 14

    .line 103
    sget v0, Lcz/acrobits/gui/softphone/R$id;->action_button:I

    .line 104
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    if-eqz v4, :cond_0

    .line 109
    sget v0, Lcz/acrobits/gui/softphone/R$id;->activate_btn:I

    .line 110
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/TextView;

    if-eqz v5, :cond_0

    .line 115
    sget v0, Lcz/acrobits/gui/softphone/R$id;->inactive_container:I

    .line 116
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/RelativeLayout;

    if-eqz v6, :cond_0

    .line 121
    sget v0, Lcz/acrobits/gui/softphone/R$id;->inactive_message_desc:I

    .line 122
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/TextView;

    if-eqz v7, :cond_0

    .line 127
    sget v0, Lcz/acrobits/gui/softphone/R$id;->messages_list:I

    .line 128
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Lcz/acrobits/softphone/widget/ListView;

    if-eqz v8, :cond_0

    .line 133
    sget v0, Lcz/acrobits/gui/softphone/R$id;->messages_progress_bar:I

    .line 134
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/ProgressBar;

    if-eqz v9, :cond_0

    .line 139
    sget v0, Lcz/acrobits/gui/softphone/R$id;->messages_swipe_refresh:I

    .line 140
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    if-eqz v10, :cond_0

    .line 145
    sget v0, Lcz/acrobits/gui/softphone/R$id;->msg_list_container:I

    .line 146
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroid/widget/RelativeLayout;

    if-eqz v11, :cond_0

    .line 151
    sget v0, Lcz/acrobits/gui/softphone/R$id;->no_message:I

    .line 152
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v12, v1

    check-cast v12, Landroid/widget/TextView;

    if-eqz v12, :cond_0

    .line 157
    move-object v13, p0

    check-cast v13, Landroid/widget/FrameLayout;

    .line 159
    new-instance p0, Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;

    move-object v2, p0

    move-object v3, v13

    invoke-direct/range {v2 .. v13}, Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;-><init>(Landroid/widget/FrameLayout;Lcom/google/android/material/floatingactionbutton/FloatingActionButton;Landroid/widget/TextView;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Lcz/acrobits/softphone/widget/ListView;Landroid/widget/ProgressBar;Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/FrameLayout;)V

    return-object p0

    .line 163
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 164
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 84
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;
    .locals 2

    .line 90
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->fragment_messages:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 92
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 94
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 23
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;->getRoot()Landroid/widget/FrameLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/FrameLayout;
    .locals 1

    .line 79
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/FragmentMessagesBinding;->rootView:Landroid/widget/FrameLayout;

    return-object v0
.end method
