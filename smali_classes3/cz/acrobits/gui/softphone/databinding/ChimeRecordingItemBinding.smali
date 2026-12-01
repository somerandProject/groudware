.class public final Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;
.super Ljava/lang/Object;
.source "ChimeRecordingItemBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final downloadProgress:Lcom/google/android/material/progressindicator/CircularProgressIndicator;

.field public final downloadRecordingView:Landroid/widget/ImageView;

.field public final downloadView:Landroid/widget/TextView;

.field public final expiryDateView:Landroid/widget/TextView;

.field public final leftViewContainer:Landroid/widget/FrameLayout;

.field public final mainTextView:Landroid/widget/TextView;

.field public final playRecordingView:Landroid/widget/ImageView;

.field private final rootView:Landroid/widget/RelativeLayout;

.field public final secondaryTextView:Landroid/widget/TextView;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Lcom/google/android/material/progressindicator/CircularProgressIndicator;Landroid/widget/ImageView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/FrameLayout;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/TextView;)V
    .locals 0

    .line 53
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 54
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->rootView:Landroid/widget/RelativeLayout;

    .line 55
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->downloadProgress:Lcom/google/android/material/progressindicator/CircularProgressIndicator;

    .line 56
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->downloadRecordingView:Landroid/widget/ImageView;

    .line 57
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->downloadView:Landroid/widget/TextView;

    .line 58
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->expiryDateView:Landroid/widget/TextView;

    .line 59
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->leftViewContainer:Landroid/widget/FrameLayout;

    .line 60
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->mainTextView:Landroid/widget/TextView;

    .line 61
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->playRecordingView:Landroid/widget/ImageView;

    .line 62
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->secondaryTextView:Landroid/widget/TextView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;
    .locals 12

    .line 92
    sget v0, Lcz/acrobits/gui/softphone/R$id;->download_progress:I

    .line 93
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Lcom/google/android/material/progressindicator/CircularProgressIndicator;

    if-eqz v4, :cond_0

    .line 98
    sget v0, Lcz/acrobits/gui/softphone/R$id;->download_recording_view:I

    .line 99
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/ImageView;

    if-eqz v5, :cond_0

    .line 104
    sget v0, Lcz/acrobits/gui/softphone/R$id;->download_view:I

    .line 105
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/TextView;

    if-eqz v6, :cond_0

    .line 110
    sget v0, Lcz/acrobits/gui/softphone/R$id;->expiry_date_view:I

    .line 111
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/TextView;

    if-eqz v7, :cond_0

    .line 116
    sget v0, Lcz/acrobits/gui/softphone/R$id;->left_view_container:I

    .line 117
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/FrameLayout;

    if-eqz v8, :cond_0

    .line 122
    sget v0, Lcz/acrobits/gui/softphone/R$id;->main_text_view:I

    .line 123
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/TextView;

    if-eqz v9, :cond_0

    .line 128
    sget v0, Lcz/acrobits/gui/softphone/R$id;->play_recording_view:I

    .line 129
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroid/widget/ImageView;

    if-eqz v10, :cond_0

    .line 134
    sget v0, Lcz/acrobits/gui/softphone/R$id;->secondary_text_view:I

    .line 135
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroid/widget/TextView;

    if-eqz v11, :cond_0

    .line 140
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/RelativeLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v11}, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;-><init>(Landroid/widget/RelativeLayout;Lcom/google/android/material/progressindicator/CircularProgressIndicator;Landroid/widget/ImageView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/FrameLayout;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/TextView;)V

    return-object v0

    .line 144
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 145
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 73
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;
    .locals 2

    .line 79
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->chime_recording_item:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 81
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 83
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 21
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 68
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
