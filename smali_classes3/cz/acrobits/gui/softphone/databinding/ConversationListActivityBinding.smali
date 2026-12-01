.class public final Lcz/acrobits/gui/softphone/databinding/ConversationListActivityBinding;
.super Ljava/lang/Object;
.source "ConversationListActivityBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final actionButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

.field public final messagesList:Lcz/acrobits/softphone/widget/ListView;

.field private final rootView:Landroid/widget/RelativeLayout;

.field public final selectionLayout:Landroid/widget/RelativeLayout;

.field public final toolbar:Landroidx/appcompat/widget/Toolbar;

.field public final txtSelectedList:Landroid/widget/TextView;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Lcom/google/android/material/floatingactionbutton/FloatingActionButton;Lcz/acrobits/softphone/widget/ListView;Landroid/widget/RelativeLayout;Landroidx/appcompat/widget/Toolbar;Landroid/widget/TextView;)V
    .locals 0

    .line 43
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 44
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ConversationListActivityBinding;->rootView:Landroid/widget/RelativeLayout;

    .line 45
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ConversationListActivityBinding;->actionButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    .line 46
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ConversationListActivityBinding;->messagesList:Lcz/acrobits/softphone/widget/ListView;

    .line 47
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ConversationListActivityBinding;->selectionLayout:Landroid/widget/RelativeLayout;

    .line 48
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ConversationListActivityBinding;->toolbar:Landroidx/appcompat/widget/Toolbar;

    .line 49
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ConversationListActivityBinding;->txtSelectedList:Landroid/widget/TextView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ConversationListActivityBinding;
    .locals 9

    .line 79
    sget v0, Lcz/acrobits/gui/softphone/R$id;->action_button:I

    .line 80
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    if-eqz v4, :cond_0

    .line 85
    sget v0, Lcz/acrobits/gui/softphone/R$id;->messages_list:I

    .line 86
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Lcz/acrobits/softphone/widget/ListView;

    if-eqz v5, :cond_0

    .line 91
    sget v0, Lcz/acrobits/gui/softphone/R$id;->selection_layout:I

    .line 92
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/RelativeLayout;

    if-eqz v6, :cond_0

    .line 97
    sget v0, Lcz/acrobits/gui/softphone/R$id;->toolbar:I

    .line 98
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroidx/appcompat/widget/Toolbar;

    if-eqz v7, :cond_0

    .line 103
    sget v0, Lcz/acrobits/gui/softphone/R$id;->txt_selected_list:I

    .line 104
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/TextView;

    if-eqz v8, :cond_0

    .line 109
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/ConversationListActivityBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/RelativeLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v8}, Lcz/acrobits/gui/softphone/databinding/ConversationListActivityBinding;-><init>(Landroid/widget/RelativeLayout;Lcom/google/android/material/floatingactionbutton/FloatingActionButton;Lcz/acrobits/softphone/widget/ListView;Landroid/widget/RelativeLayout;Landroidx/appcompat/widget/Toolbar;Landroid/widget/TextView;)V

    return-object v0

    .line 112
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 113
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ConversationListActivityBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 60
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ConversationListActivityBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ConversationListActivityBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ConversationListActivityBinding;
    .locals 2

    .line 66
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->conversation_list_activity:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 68
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 70
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ConversationListActivityBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ConversationListActivityBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 21
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ConversationListActivityBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 55
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ConversationListActivityBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
