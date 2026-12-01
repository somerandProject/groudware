.class public final Lcz/acrobits/gui/softphone/databinding/TopViewBinding;
.super Ljava/lang/Object;
.source "TopViewBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final callActions:Lcz/acrobits/softphone/call/widget/CallActionsView;

.field public final callInfo:Lcz/acrobits/softphone/call/widget/CallInfoView;

.field private final rootView:Landroid/view/View;

.field public final topControlLayout:Landroid/widget/LinearLayout;

.field public final userPhoto:Landroid/widget/ImageView;


# direct methods
.method private constructor <init>(Landroid/view/View;Lcz/acrobits/softphone/call/widget/CallActionsView;Lcz/acrobits/softphone/call/widget/CallInfoView;Landroid/widget/LinearLayout;Landroid/widget/ImageView;)V
    .locals 0

    .line 37
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 38
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/TopViewBinding;->rootView:Landroid/view/View;

    .line 39
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/TopViewBinding;->callActions:Lcz/acrobits/softphone/call/widget/CallActionsView;

    .line 40
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/TopViewBinding;->callInfo:Lcz/acrobits/softphone/call/widget/CallInfoView;

    .line 41
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/TopViewBinding;->topControlLayout:Landroid/widget/LinearLayout;

    .line 42
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/TopViewBinding;->userPhoto:Landroid/widget/ImageView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/TopViewBinding;
    .locals 8

    .line 67
    sget v0, Lcz/acrobits/gui/softphone/R$id;->call_actions:I

    .line 68
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Lcz/acrobits/softphone/call/widget/CallActionsView;

    if-eqz v4, :cond_0

    .line 73
    sget v0, Lcz/acrobits/gui/softphone/R$id;->callInfo:I

    .line 74
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Lcz/acrobits/softphone/call/widget/CallInfoView;

    if-eqz v5, :cond_0

    .line 79
    sget v0, Lcz/acrobits/gui/softphone/R$id;->topControlLayout:I

    .line 80
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/LinearLayout;

    if-eqz v6, :cond_0

    .line 85
    sget v0, Lcz/acrobits/gui/softphone/R$id;->user_photo:I

    .line 86
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/ImageView;

    if-eqz v7, :cond_0

    .line 91
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/TopViewBinding;

    move-object v2, v0

    move-object v3, p0

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/gui/softphone/databinding/TopViewBinding;-><init>(Landroid/view/View;Lcz/acrobits/softphone/call/widget/CallActionsView;Lcz/acrobits/softphone/call/widget/CallInfoView;Landroid/widget/LinearLayout;Landroid/widget/ImageView;)V

    return-object v0

    .line 93
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 94
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)Lcz/acrobits/gui/softphone/databinding/TopViewBinding;
    .locals 1

    const-string v0, "parent"

    .line 55
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 57
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->top_view:I

    invoke-virtual {p0, v0, p1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 58
    invoke-static {p1}, Lcz/acrobits/gui/softphone/databinding/TopViewBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/TopViewBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public getRoot()Landroid/view/View;
    .locals 1

    .line 48
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/TopViewBinding;->rootView:Landroid/view/View;

    return-object v0
.end method
