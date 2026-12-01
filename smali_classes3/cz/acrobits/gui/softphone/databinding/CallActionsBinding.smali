.class public final Lcz/acrobits/gui/softphone/databinding/CallActionsBinding;
.super Ljava/lang/Object;
.source "CallActionsBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final crmBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

.field public final fullScreenBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

.field public final homeBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

.field public final muteBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

.field private final rootView:Landroid/widget/RelativeLayout;

.field public final speakerBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

.field public final videoBtn:Lcz/acrobits/softphone/widget/FloatActionButton;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Lcz/acrobits/softphone/widget/FloatActionButton;Lcz/acrobits/softphone/widget/FloatActionButton;Lcz/acrobits/softphone/widget/FloatActionButton;Lcz/acrobits/softphone/widget/FloatActionButton;Lcz/acrobits/softphone/widget/FloatActionButton;Lcz/acrobits/softphone/widget/FloatActionButton;)V
    .locals 0

    .line 43
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 44
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/CallActionsBinding;->rootView:Landroid/widget/RelativeLayout;

    .line 45
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/CallActionsBinding;->crmBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 46
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/CallActionsBinding;->fullScreenBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 47
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/CallActionsBinding;->homeBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 48
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/CallActionsBinding;->muteBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 49
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/CallActionsBinding;->speakerBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 50
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/CallActionsBinding;->videoBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/CallActionsBinding;
    .locals 10

    .line 80
    sget v0, Lcz/acrobits/gui/softphone/R$id;->crm_btn:I

    .line 81
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Lcz/acrobits/softphone/widget/FloatActionButton;

    if-eqz v4, :cond_0

    .line 86
    sget v0, Lcz/acrobits/gui/softphone/R$id;->full_screen_btn:I

    .line 87
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Lcz/acrobits/softphone/widget/FloatActionButton;

    if-eqz v5, :cond_0

    .line 92
    sget v0, Lcz/acrobits/gui/softphone/R$id;->home_btn:I

    .line 93
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Lcz/acrobits/softphone/widget/FloatActionButton;

    if-eqz v6, :cond_0

    .line 98
    sget v0, Lcz/acrobits/gui/softphone/R$id;->mute_btn:I

    .line 99
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Lcz/acrobits/softphone/widget/FloatActionButton;

    if-eqz v7, :cond_0

    .line 104
    sget v0, Lcz/acrobits/gui/softphone/R$id;->speaker_btn:I

    .line 105
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Lcz/acrobits/softphone/widget/FloatActionButton;

    if-eqz v8, :cond_0

    .line 110
    sget v0, Lcz/acrobits/gui/softphone/R$id;->video_btn:I

    .line 111
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Lcz/acrobits/softphone/widget/FloatActionButton;

    if-eqz v9, :cond_0

    .line 116
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/CallActionsBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/RelativeLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v9}, Lcz/acrobits/gui/softphone/databinding/CallActionsBinding;-><init>(Landroid/widget/RelativeLayout;Lcz/acrobits/softphone/widget/FloatActionButton;Lcz/acrobits/softphone/widget/FloatActionButton;Lcz/acrobits/softphone/widget/FloatActionButton;Lcz/acrobits/softphone/widget/FloatActionButton;Lcz/acrobits/softphone/widget/FloatActionButton;Lcz/acrobits/softphone/widget/FloatActionButton;)V

    return-object v0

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

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/CallActionsBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 61
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/CallActionsBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/CallActionsBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/CallActionsBinding;
    .locals 2

    .line 67
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->call_actions:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 69
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 71
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/CallActionsBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/CallActionsBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 18
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/CallActionsBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 56
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/CallActionsBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
