.class public final Lcz/acrobits/gui/databinding/FragmentCameraBinding;
.super Ljava/lang/Object;
.source "FragmentCameraBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final btnCapture:Landroid/widget/ImageView;

.field public final btnClose:Landroid/widget/ImageView;

.field public final btnFlash:Landroid/widget/ImageSwitcher;

.field public final cameraContainer:Landroid/widget/RelativeLayout;

.field public final cameraPreview:Landroidx/camera/view/PreviewView;

.field public final cameraSwitch:Landroid/widget/ImageView;

.field public final cameraUiContainer:Landroid/widget/LinearLayout;

.field public final hint:Landroid/widget/TextView;

.field public final previewContainer:Landroid/widget/FrameLayout;

.field public final recordingContainer:Landroid/widget/RelativeLayout;

.field public final recordingIcon:Landroid/widget/ImageView;

.field public final recordingTime:Landroid/widget/Chronometer;

.field private final rootView:Landroid/widget/RelativeLayout;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/ImageSwitcher;Landroid/widget/RelativeLayout;Landroidx/camera/view/PreviewView;Landroid/widget/ImageView;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/FrameLayout;Landroid/widget/RelativeLayout;Landroid/widget/ImageView;Landroid/widget/Chronometer;)V
    .locals 0

    .line 70
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 71
    iput-object p1, p0, Lcz/acrobits/gui/databinding/FragmentCameraBinding;->rootView:Landroid/widget/RelativeLayout;

    .line 72
    iput-object p2, p0, Lcz/acrobits/gui/databinding/FragmentCameraBinding;->btnCapture:Landroid/widget/ImageView;

    .line 73
    iput-object p3, p0, Lcz/acrobits/gui/databinding/FragmentCameraBinding;->btnClose:Landroid/widget/ImageView;

    .line 74
    iput-object p4, p0, Lcz/acrobits/gui/databinding/FragmentCameraBinding;->btnFlash:Landroid/widget/ImageSwitcher;

    .line 75
    iput-object p5, p0, Lcz/acrobits/gui/databinding/FragmentCameraBinding;->cameraContainer:Landroid/widget/RelativeLayout;

    .line 76
    iput-object p6, p0, Lcz/acrobits/gui/databinding/FragmentCameraBinding;->cameraPreview:Landroidx/camera/view/PreviewView;

    .line 77
    iput-object p7, p0, Lcz/acrobits/gui/databinding/FragmentCameraBinding;->cameraSwitch:Landroid/widget/ImageView;

    .line 78
    iput-object p8, p0, Lcz/acrobits/gui/databinding/FragmentCameraBinding;->cameraUiContainer:Landroid/widget/LinearLayout;

    .line 79
    iput-object p9, p0, Lcz/acrobits/gui/databinding/FragmentCameraBinding;->hint:Landroid/widget/TextView;

    .line 80
    iput-object p10, p0, Lcz/acrobits/gui/databinding/FragmentCameraBinding;->previewContainer:Landroid/widget/FrameLayout;

    .line 81
    iput-object p11, p0, Lcz/acrobits/gui/databinding/FragmentCameraBinding;->recordingContainer:Landroid/widget/RelativeLayout;

    .line 82
    iput-object p12, p0, Lcz/acrobits/gui/databinding/FragmentCameraBinding;->recordingIcon:Landroid/widget/ImageView;

    .line 83
    iput-object p13, p0, Lcz/acrobits/gui/databinding/FragmentCameraBinding;->recordingTime:Landroid/widget/Chronometer;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/FragmentCameraBinding;
    .locals 17

    move-object/from16 v0, p0

    .line 113
    sget v1, Lcz/acrobits/gui/R$id;->btn_capture:I

    .line 114
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v5, v2

    check-cast v5, Landroid/widget/ImageView;

    if-eqz v5, :cond_0

    .line 119
    sget v1, Lcz/acrobits/gui/R$id;->btn_close:I

    .line 120
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v6, v2

    check-cast v6, Landroid/widget/ImageView;

    if-eqz v6, :cond_0

    .line 125
    sget v1, Lcz/acrobits/gui/R$id;->btn_flash:I

    .line 126
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v7, v2

    check-cast v7, Landroid/widget/ImageSwitcher;

    if-eqz v7, :cond_0

    .line 131
    move-object v8, v0

    check-cast v8, Landroid/widget/RelativeLayout;

    .line 133
    sget v1, Lcz/acrobits/gui/R$id;->camera_preview:I

    .line 134
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v9, v2

    check-cast v9, Landroidx/camera/view/PreviewView;

    if-eqz v9, :cond_0

    .line 139
    sget v1, Lcz/acrobits/gui/R$id;->camera_switch:I

    .line 140
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v10, v2

    check-cast v10, Landroid/widget/ImageView;

    if-eqz v10, :cond_0

    .line 145
    sget v1, Lcz/acrobits/gui/R$id;->camera_ui_container:I

    .line 146
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v11, v2

    check-cast v11, Landroid/widget/LinearLayout;

    if-eqz v11, :cond_0

    .line 151
    sget v1, Lcz/acrobits/gui/R$id;->hint:I

    .line 152
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v12, v2

    check-cast v12, Landroid/widget/TextView;

    if-eqz v12, :cond_0

    .line 157
    sget v1, Lcz/acrobits/gui/R$id;->preview_container:I

    .line 158
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v13, v2

    check-cast v13, Landroid/widget/FrameLayout;

    if-eqz v13, :cond_0

    .line 163
    sget v1, Lcz/acrobits/gui/R$id;->recording_container:I

    .line 164
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v14, v2

    check-cast v14, Landroid/widget/RelativeLayout;

    if-eqz v14, :cond_0

    .line 169
    sget v1, Lcz/acrobits/gui/R$id;->recording_icon:I

    .line 170
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v15, v2

    check-cast v15, Landroid/widget/ImageView;

    if-eqz v15, :cond_0

    .line 175
    sget v1, Lcz/acrobits/gui/R$id;->recording_time:I

    .line 176
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v16, v2

    check-cast v16, Landroid/widget/Chronometer;

    if-eqz v16, :cond_0

    .line 181
    new-instance v0, Lcz/acrobits/gui/databinding/FragmentCameraBinding;

    move-object v3, v0

    move-object v4, v8

    invoke-direct/range {v3 .. v16}, Lcz/acrobits/gui/databinding/FragmentCameraBinding;-><init>(Landroid/widget/RelativeLayout;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/ImageSwitcher;Landroid/widget/RelativeLayout;Landroidx/camera/view/PreviewView;Landroid/widget/ImageView;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/FrameLayout;Landroid/widget/RelativeLayout;Landroid/widget/ImageView;Landroid/widget/Chronometer;)V

    return-object v0

    .line 185
    :cond_0
    invoke-virtual/range {p0 .. p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object v0

    .line 186
    new-instance v1, Ljava/lang/NullPointerException;

    const-string v2, "Missing required view with ID: "

    invoke-virtual {v2, v0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {v1, v0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v1
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/databinding/FragmentCameraBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 94
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/databinding/FragmentCameraBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/FragmentCameraBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/FragmentCameraBinding;
    .locals 2

    .line 100
    sget v0, Lcz/acrobits/gui/R$layout;->fragment_camera:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 102
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 104
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/databinding/FragmentCameraBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/FragmentCameraBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 24
    invoke-virtual {p0}, Lcz/acrobits/gui/databinding/FragmentCameraBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 89
    iget-object v0, p0, Lcz/acrobits/gui/databinding/FragmentCameraBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
