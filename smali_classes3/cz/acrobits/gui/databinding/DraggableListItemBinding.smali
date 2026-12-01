.class public final Lcz/acrobits/gui/databinding/DraggableListItemBinding;
.super Ljava/lang/Object;
.source "DraggableListItemBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final accountTypeCont:Landroid/widget/FrameLayout;

.field public final acountSwipeLIcon:Landroid/widget/ImageView;

.field public final acountSwipeRIcon:Landroid/widget/ImageView;

.field public final controlContainer:Landroid/widget/RelativeLayout;

.field public final description:Landroid/widget/TextView;

.field public final editAccountView:Landroid/widget/LinearLayout;

.field public final handle:Landroid/widget/FrameLayout;

.field public final leftImage:Landroid/widget/ImageView;

.field public final loginContainer:Landroid/widget/FrameLayout;

.field private final rootView:Landroid/widget/FrameLayout;

.field public final swipeBg:Landroid/widget/FrameLayout;

.field public final title:Landroid/widget/TextView;


# direct methods
.method private constructor <init>(Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/FrameLayout;Landroid/widget/ImageView;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroid/widget/TextView;)V
    .locals 0

    .line 63
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 64
    iput-object p1, p0, Lcz/acrobits/gui/databinding/DraggableListItemBinding;->rootView:Landroid/widget/FrameLayout;

    .line 65
    iput-object p2, p0, Lcz/acrobits/gui/databinding/DraggableListItemBinding;->accountTypeCont:Landroid/widget/FrameLayout;

    .line 66
    iput-object p3, p0, Lcz/acrobits/gui/databinding/DraggableListItemBinding;->acountSwipeLIcon:Landroid/widget/ImageView;

    .line 67
    iput-object p4, p0, Lcz/acrobits/gui/databinding/DraggableListItemBinding;->acountSwipeRIcon:Landroid/widget/ImageView;

    .line 68
    iput-object p5, p0, Lcz/acrobits/gui/databinding/DraggableListItemBinding;->controlContainer:Landroid/widget/RelativeLayout;

    .line 69
    iput-object p6, p0, Lcz/acrobits/gui/databinding/DraggableListItemBinding;->description:Landroid/widget/TextView;

    .line 70
    iput-object p7, p0, Lcz/acrobits/gui/databinding/DraggableListItemBinding;->editAccountView:Landroid/widget/LinearLayout;

    .line 71
    iput-object p8, p0, Lcz/acrobits/gui/databinding/DraggableListItemBinding;->handle:Landroid/widget/FrameLayout;

    .line 72
    iput-object p9, p0, Lcz/acrobits/gui/databinding/DraggableListItemBinding;->leftImage:Landroid/widget/ImageView;

    .line 73
    iput-object p10, p0, Lcz/acrobits/gui/databinding/DraggableListItemBinding;->loginContainer:Landroid/widget/FrameLayout;

    .line 74
    iput-object p11, p0, Lcz/acrobits/gui/databinding/DraggableListItemBinding;->swipeBg:Landroid/widget/FrameLayout;

    .line 75
    iput-object p12, p0, Lcz/acrobits/gui/databinding/DraggableListItemBinding;->title:Landroid/widget/TextView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/DraggableListItemBinding;
    .locals 15

    .line 105
    sget v0, Lcz/acrobits/gui/R$id;->account_type_cont:I

    .line 106
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/FrameLayout;

    if-eqz v4, :cond_0

    .line 111
    sget v0, Lcz/acrobits/gui/R$id;->acount_swipe_l_icon:I

    .line 112
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/ImageView;

    if-eqz v5, :cond_0

    .line 117
    sget v0, Lcz/acrobits/gui/R$id;->acount_swipe_r_icon:I

    .line 118
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/ImageView;

    if-eqz v6, :cond_0

    .line 123
    sget v0, Lcz/acrobits/gui/R$id;->control_container:I

    .line 124
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/RelativeLayout;

    if-eqz v7, :cond_0

    .line 129
    sget v0, Lcz/acrobits/gui/R$id;->description:I

    .line 130
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/TextView;

    if-eqz v8, :cond_0

    .line 135
    sget v0, Lcz/acrobits/gui/R$id;->edit_account_view:I

    .line 136
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/LinearLayout;

    if-eqz v9, :cond_0

    .line 141
    sget v0, Lcz/acrobits/gui/R$id;->handle:I

    .line 142
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroid/widget/FrameLayout;

    if-eqz v10, :cond_0

    .line 147
    sget v0, Lcz/acrobits/gui/R$id;->left_image:I

    .line 148
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroid/widget/ImageView;

    if-eqz v11, :cond_0

    .line 153
    sget v0, Lcz/acrobits/gui/R$id;->login_container:I

    .line 154
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v12, v1

    check-cast v12, Landroid/widget/FrameLayout;

    if-eqz v12, :cond_0

    .line 159
    sget v0, Lcz/acrobits/gui/R$id;->swipe_bg:I

    .line 160
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v13, v1

    check-cast v13, Landroid/widget/FrameLayout;

    if-eqz v13, :cond_0

    .line 165
    sget v0, Lcz/acrobits/gui/R$id;->title:I

    .line 166
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v14, v1

    check-cast v14, Landroid/widget/TextView;

    if-eqz v14, :cond_0

    .line 171
    new-instance v0, Lcz/acrobits/gui/databinding/DraggableListItemBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/FrameLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v14}, Lcz/acrobits/gui/databinding/DraggableListItemBinding;-><init>(Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/FrameLayout;Landroid/widget/ImageView;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroid/widget/TextView;)V

    return-object v0

    .line 175
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 176
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/databinding/DraggableListItemBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 86
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/databinding/DraggableListItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/DraggableListItemBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/DraggableListItemBinding;
    .locals 2

    .line 92
    sget v0, Lcz/acrobits/gui/R$layout;->draggable_list_item:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 94
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 96
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/databinding/DraggableListItemBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/DraggableListItemBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 21
    invoke-virtual {p0}, Lcz/acrobits/gui/databinding/DraggableListItemBinding;->getRoot()Landroid/widget/FrameLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/FrameLayout;
    .locals 1

    .line 81
    iget-object v0, p0, Lcz/acrobits/gui/databinding/DraggableListItemBinding;->rootView:Landroid/widget/FrameLayout;

    return-object v0
.end method
