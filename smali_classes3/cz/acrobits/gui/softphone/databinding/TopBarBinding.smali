.class public final Lcz/acrobits/gui/softphone/databinding/TopBarBinding;
.super Ljava/lang/Object;
.source "TopBarBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final backBtn:Lcz/acrobits/softphone/widget/ImageButton;

.field public final callInfo:Landroid/widget/RelativeLayout;

.field public final callState:Landroid/widget/TextView;

.field public final callTime:Landroid/widget/Chronometer;

.field public final moreIcon:Lcz/acrobits/softphone/widget/FloatActionButton;

.field public final number:Landroid/widget/TextView;

.field public final rightView:Landroid/widget/FrameLayout;

.field private final rootView:Landroid/view/View;

.field public final title:Landroid/widget/TextView;


# direct methods
.method private constructor <init>(Landroid/view/View;Lcz/acrobits/softphone/widget/ImageButton;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/Chronometer;Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/widget/TextView;Landroid/widget/FrameLayout;Landroid/widget/TextView;)V
    .locals 0

    .line 52
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 53
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/TopBarBinding;->rootView:Landroid/view/View;

    .line 54
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/TopBarBinding;->backBtn:Lcz/acrobits/softphone/widget/ImageButton;

    .line 55
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/TopBarBinding;->callInfo:Landroid/widget/RelativeLayout;

    .line 56
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/TopBarBinding;->callState:Landroid/widget/TextView;

    .line 57
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/TopBarBinding;->callTime:Landroid/widget/Chronometer;

    .line 58
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/TopBarBinding;->moreIcon:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 59
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/TopBarBinding;->number:Landroid/widget/TextView;

    .line 60
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/TopBarBinding;->rightView:Landroid/widget/FrameLayout;

    .line 61
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/TopBarBinding;->title:Landroid/widget/TextView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/TopBarBinding;
    .locals 12

    .line 85
    sget v0, Lcz/acrobits/gui/softphone/R$id;->back_btn:I

    .line 86
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Lcz/acrobits/softphone/widget/ImageButton;

    if-eqz v4, :cond_0

    .line 91
    sget v0, Lcz/acrobits/gui/softphone/R$id;->call_info:I

    .line 92
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/RelativeLayout;

    if-eqz v5, :cond_0

    .line 97
    sget v0, Lcz/acrobits/gui/softphone/R$id;->call_state:I

    .line 98
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/TextView;

    if-eqz v6, :cond_0

    .line 103
    sget v0, Lcz/acrobits/gui/softphone/R$id;->call_time:I

    .line 104
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/Chronometer;

    if-eqz v7, :cond_0

    .line 109
    sget v0, Lcz/acrobits/gui/softphone/R$id;->more_icon:I

    .line 110
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Lcz/acrobits/softphone/widget/FloatActionButton;

    if-eqz v8, :cond_0

    .line 115
    sget v0, Lcz/acrobits/gui/softphone/R$id;->number:I

    .line 116
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/TextView;

    if-eqz v9, :cond_0

    .line 121
    sget v0, Lcz/acrobits/gui/softphone/R$id;->right_view:I

    .line 122
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroid/widget/FrameLayout;

    if-eqz v10, :cond_0

    .line 127
    sget v0, Lcz/acrobits/gui/softphone/R$id;->title:I

    .line 128
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroid/widget/TextView;

    if-eqz v11, :cond_0

    .line 133
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/TopBarBinding;

    move-object v2, v0

    move-object v3, p0

    invoke-direct/range {v2 .. v11}, Lcz/acrobits/gui/softphone/databinding/TopBarBinding;-><init>(Landroid/view/View;Lcz/acrobits/softphone/widget/ImageButton;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/Chronometer;Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/widget/TextView;Landroid/widget/FrameLayout;Landroid/widget/TextView;)V

    return-object v0

    .line 136
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 137
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)Lcz/acrobits/gui/softphone/databinding/TopBarBinding;
    .locals 1

    const-string v0, "parent"

    .line 73
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 75
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->top_bar:I

    invoke-virtual {p0, v0, p1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 76
    invoke-static {p1}, Lcz/acrobits/gui/softphone/databinding/TopBarBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/TopBarBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public getRoot()Landroid/view/View;
    .locals 1

    .line 67
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/TopBarBinding;->rootView:Landroid/view/View;

    return-object v0
.end method
