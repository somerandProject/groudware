.class public final Lcz/acrobits/gui/softphone/databinding/ChimeVideoItemTileBinding;
.super Ljava/lang/Object;
.source "ChimeVideoItemTileBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field private final rootView:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoRenderView;

.field public final videoTile:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoRenderView;


# direct methods
.method private constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoRenderView;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoRenderView;)V
    .locals 0

    .line 23
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 24
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ChimeVideoItemTileBinding;->rootView:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoRenderView;

    .line 25
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ChimeVideoItemTileBinding;->videoTile:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoRenderView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeVideoItemTileBinding;
    .locals 1

    const-string v0, "rootView"

    .line 52
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 55
    check-cast p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoRenderView;

    .line 57
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/ChimeVideoItemTileBinding;

    invoke-direct {v0, p0, p0}, Lcz/acrobits/gui/softphone/databinding/ChimeVideoItemTileBinding;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoRenderView;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoRenderView;)V

    return-object v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ChimeVideoItemTileBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 36
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ChimeVideoItemTileBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeVideoItemTileBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeVideoItemTileBinding;
    .locals 2

    .line 42
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->chime_video_item_tile:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 44
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 46
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeVideoItemTileBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeVideoItemTileBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 15
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeVideoItemTileBinding;->getRoot()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoRenderView;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoRenderView;
    .locals 1

    .line 31
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ChimeVideoItemTileBinding;->rootView:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoRenderView;

    return-object v0
.end method
