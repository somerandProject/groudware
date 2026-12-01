.class public final Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;
.super Ljava/lang/Object;
.source "FragmentCameraResultBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final accept:Landroid/widget/TextView;

.field public final cameraPreviewContainer:Landroid/widget/RelativeLayout;

.field public final captureResultBottomControls:Landroid/widget/RelativeLayout;

.field public final discard:Landroid/widget/TextView;

.field public final imageView:Lcz/acrobits/softphone/widget/CropableImageView;

.field public final mediaContainer:Landroid/widget/RelativeLayout;

.field public final playView:Landroid/widget/ImageView;

.field public final retake:Landroid/widget/TextView;

.field private final rootView:Landroid/widget/RelativeLayout;

.field public final videoContainer:Landroid/widget/FrameLayout;

.field public final videoView:Landroid/widget/VideoView;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/RelativeLayout;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Lcz/acrobits/softphone/widget/CropableImageView;Landroid/widget/RelativeLayout;Landroid/widget/ImageView;Landroid/widget/TextView;Landroid/widget/FrameLayout;Landroid/widget/VideoView;)V
    .locals 0

    .line 61
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 62
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;->rootView:Landroid/widget/RelativeLayout;

    .line 63
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;->accept:Landroid/widget/TextView;

    .line 64
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;->cameraPreviewContainer:Landroid/widget/RelativeLayout;

    .line 65
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;->captureResultBottomControls:Landroid/widget/RelativeLayout;

    .line 66
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;->discard:Landroid/widget/TextView;

    .line 67
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;->imageView:Lcz/acrobits/softphone/widget/CropableImageView;

    .line 68
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;->mediaContainer:Landroid/widget/RelativeLayout;

    .line 69
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;->playView:Landroid/widget/ImageView;

    .line 70
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;->retake:Landroid/widget/TextView;

    .line 71
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;->videoContainer:Landroid/widget/FrameLayout;

    .line 72
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;->videoView:Landroid/widget/VideoView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;
    .locals 14

    .line 102
    sget v0, Lcz/acrobits/gui/softphone/R$id;->accept:I

    .line 103
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/TextView;

    if-eqz v4, :cond_0

    .line 108
    move-object v5, p0

    check-cast v5, Landroid/widget/RelativeLayout;

    .line 110
    sget v0, Lcz/acrobits/gui/softphone/R$id;->capture_result_bottom_controls:I

    .line 111
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/RelativeLayout;

    if-eqz v6, :cond_0

    .line 116
    sget v0, Lcz/acrobits/gui/softphone/R$id;->discard:I

    .line 117
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/TextView;

    if-eqz v7, :cond_0

    .line 122
    sget v0, Lcz/acrobits/gui/softphone/R$id;->image_view:I

    .line 123
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Lcz/acrobits/softphone/widget/CropableImageView;

    if-eqz v8, :cond_0

    .line 128
    sget v0, Lcz/acrobits/gui/softphone/R$id;->media_container:I

    .line 129
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/RelativeLayout;

    if-eqz v9, :cond_0

    .line 134
    sget v0, Lcz/acrobits/gui/softphone/R$id;->play_view:I

    .line 135
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroid/widget/ImageView;

    if-eqz v10, :cond_0

    .line 140
    sget v0, Lcz/acrobits/gui/softphone/R$id;->retake:I

    .line 141
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroid/widget/TextView;

    if-eqz v11, :cond_0

    .line 146
    sget v0, Lcz/acrobits/gui/softphone/R$id;->video_container:I

    .line 147
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v12, v1

    check-cast v12, Landroid/widget/FrameLayout;

    if-eqz v12, :cond_0

    .line 152
    sget v0, Lcz/acrobits/gui/softphone/R$id;->video_view:I

    .line 153
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v13, v1

    check-cast v13, Landroid/widget/VideoView;

    if-eqz v13, :cond_0

    .line 158
    new-instance p0, Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;

    move-object v2, p0

    move-object v3, v5

    invoke-direct/range {v2 .. v13}, Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;-><init>(Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/RelativeLayout;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Lcz/acrobits/softphone/widget/CropableImageView;Landroid/widget/RelativeLayout;Landroid/widget/ImageView;Landroid/widget/TextView;Landroid/widget/FrameLayout;Landroid/widget/VideoView;)V

    return-object p0

    .line 162
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 163
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 83
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;
    .locals 2

    .line 89
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->fragment_camera_result:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 91
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 93
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 22
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 78
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/FragmentCameraResultBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
