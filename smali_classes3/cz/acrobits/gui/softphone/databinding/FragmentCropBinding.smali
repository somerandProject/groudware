.class public final Lcz/acrobits/gui/softphone/databinding/FragmentCropBinding;
.super Ljava/lang/Object;
.source "FragmentCropBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final cropImageCancel:Landroid/widget/ImageView;

.field public final cropImageOk:Landroid/widget/ImageView;

.field public final cropLayout:Landroid/widget/LinearLayout;

.field public final cropReset:Landroid/widget/Button;

.field public final cropRotateLeft:Landroid/widget/ImageView;

.field public final cropRotateRight:Landroid/widget/ImageView;

.field public final cropView:Lcz/acrobits/softphone/media/crop/CropImageView;

.field public final loading:Landroid/widget/ProgressBar;

.field private final rootView:Landroid/widget/FrameLayout;


# direct methods
.method private constructor <init>(Landroid/widget/FrameLayout;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/LinearLayout;Landroid/widget/Button;Landroid/widget/ImageView;Landroid/widget/ImageView;Lcz/acrobits/softphone/media/crop/CropImageView;Landroid/widget/ProgressBar;)V
    .locals 0

    .line 53
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 54
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCropBinding;->rootView:Landroid/widget/FrameLayout;

    .line 55
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCropBinding;->cropImageCancel:Landroid/widget/ImageView;

    .line 56
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCropBinding;->cropImageOk:Landroid/widget/ImageView;

    .line 57
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCropBinding;->cropLayout:Landroid/widget/LinearLayout;

    .line 58
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCropBinding;->cropReset:Landroid/widget/Button;

    .line 59
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCropBinding;->cropRotateLeft:Landroid/widget/ImageView;

    .line 60
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCropBinding;->cropRotateRight:Landroid/widget/ImageView;

    .line 61
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCropBinding;->cropView:Lcz/acrobits/softphone/media/crop/CropImageView;

    .line 62
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCropBinding;->loading:Landroid/widget/ProgressBar;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/FragmentCropBinding;
    .locals 12

    .line 92
    sget v0, Lcz/acrobits/gui/softphone/R$id;->crop_image_cancel:I

    .line 93
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/ImageView;

    if-eqz v4, :cond_0

    .line 98
    sget v0, Lcz/acrobits/gui/softphone/R$id;->crop_image_ok:I

    .line 99
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/ImageView;

    if-eqz v5, :cond_0

    .line 104
    sget v0, Lcz/acrobits/gui/softphone/R$id;->crop_layout:I

    .line 105
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/LinearLayout;

    if-eqz v6, :cond_0

    .line 110
    sget v0, Lcz/acrobits/gui/softphone/R$id;->crop_reset:I

    .line 111
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/Button;

    if-eqz v7, :cond_0

    .line 116
    sget v0, Lcz/acrobits/gui/softphone/R$id;->crop_rotate_left:I

    .line 117
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/ImageView;

    if-eqz v8, :cond_0

    .line 122
    sget v0, Lcz/acrobits/gui/softphone/R$id;->crop_rotate_right:I

    .line 123
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/ImageView;

    if-eqz v9, :cond_0

    .line 128
    sget v0, Lcz/acrobits/gui/softphone/R$id;->cropView:I

    .line 129
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Lcz/acrobits/softphone/media/crop/CropImageView;

    if-eqz v10, :cond_0

    .line 134
    sget v0, Lcz/acrobits/gui/softphone/R$id;->loading:I

    .line 135
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroid/widget/ProgressBar;

    if-eqz v11, :cond_0

    .line 140
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/FragmentCropBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/FrameLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v11}, Lcz/acrobits/gui/softphone/databinding/FragmentCropBinding;-><init>(Landroid/widget/FrameLayout;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/LinearLayout;Landroid/widget/Button;Landroid/widget/ImageView;Landroid/widget/ImageView;Lcz/acrobits/softphone/media/crop/CropImageView;Landroid/widget/ProgressBar;)V

    return-object v0

    .line 143
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 144
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/FragmentCropBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 73
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/FragmentCropBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/FragmentCropBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/FragmentCropBinding;
    .locals 2

    .line 79
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->fragment_crop:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 81
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 83
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/FragmentCropBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/FragmentCropBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 22
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/FragmentCropBinding;->getRoot()Landroid/widget/FrameLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/FrameLayout;
    .locals 1

    .line 68
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCropBinding;->rootView:Landroid/widget/FrameLayout;

    return-object v0
.end method
