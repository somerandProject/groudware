.class public final Lcz/acrobits/gui/softphone/databinding/BackToCallBinding;
.super Ljava/lang/Object;
.source "BackToCallBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final callTime:Landroid/widget/Chronometer;

.field public final callTimeContainer:Landroid/widget/FrameLayout;

.field public final holdView:Landroid/widget/TextView;

.field public final infoConainer:Landroid/widget/RelativeLayout;

.field public final nameView:Landroid/widget/TextView;

.field public final photoView:Landroid/widget/ImageView;

.field private final rootView:Landroid/widget/FrameLayout;

.field public final textView:Landroid/widget/TextView;


# direct methods
.method private constructor <init>(Landroid/widget/FrameLayout;Landroid/widget/Chronometer;Landroid/widget/FrameLayout;Landroid/widget/TextView;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/TextView;)V
    .locals 0

    .line 49
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 50
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/BackToCallBinding;->rootView:Landroid/widget/FrameLayout;

    .line 51
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/BackToCallBinding;->callTime:Landroid/widget/Chronometer;

    .line 52
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/BackToCallBinding;->callTimeContainer:Landroid/widget/FrameLayout;

    .line 53
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/BackToCallBinding;->holdView:Landroid/widget/TextView;

    .line 54
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/BackToCallBinding;->infoConainer:Landroid/widget/RelativeLayout;

    .line 55
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/BackToCallBinding;->nameView:Landroid/widget/TextView;

    .line 56
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/BackToCallBinding;->photoView:Landroid/widget/ImageView;

    .line 57
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/BackToCallBinding;->textView:Landroid/widget/TextView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/BackToCallBinding;
    .locals 11

    .line 87
    sget v0, Lcz/acrobits/gui/softphone/R$id;->call_time:I

    .line 88
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/Chronometer;

    if-eqz v4, :cond_0

    .line 93
    sget v0, Lcz/acrobits/gui/softphone/R$id;->callTimeContainer:I

    .line 94
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/FrameLayout;

    if-eqz v5, :cond_0

    .line 99
    sget v0, Lcz/acrobits/gui/softphone/R$id;->hold_view:I

    .line 100
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/TextView;

    if-eqz v6, :cond_0

    .line 105
    sget v0, Lcz/acrobits/gui/softphone/R$id;->infoConainer:I

    .line 106
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/RelativeLayout;

    if-eqz v7, :cond_0

    .line 111
    sget v0, Lcz/acrobits/gui/softphone/R$id;->name_view:I

    .line 112
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/TextView;

    if-eqz v8, :cond_0

    .line 117
    sget v0, Lcz/acrobits/gui/softphone/R$id;->photo_view:I

    .line 118
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/ImageView;

    if-eqz v9, :cond_0

    .line 123
    sget v0, Lcz/acrobits/gui/softphone/R$id;->text_view:I

    .line 124
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroid/widget/TextView;

    if-eqz v10, :cond_0

    .line 129
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/BackToCallBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/FrameLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v10}, Lcz/acrobits/gui/softphone/databinding/BackToCallBinding;-><init>(Landroid/widget/FrameLayout;Landroid/widget/Chronometer;Landroid/widget/FrameLayout;Landroid/widget/TextView;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/TextView;)V

    return-object v0

    .line 132
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 133
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/BackToCallBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 68
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/BackToCallBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/BackToCallBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/BackToCallBinding;
    .locals 2

    .line 74
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->back_to_call:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 76
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 78
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/BackToCallBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/BackToCallBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 21
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/BackToCallBinding;->getRoot()Landroid/widget/FrameLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/FrameLayout;
    .locals 1

    .line 63
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/BackToCallBinding;->rootView:Landroid/widget/FrameLayout;

    return-object v0
.end method
