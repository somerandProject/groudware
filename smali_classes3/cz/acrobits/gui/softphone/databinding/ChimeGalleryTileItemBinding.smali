.class public final Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;
.super Ljava/lang/Object;
.source "ChimeGalleryTileItemBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final bottomShadowGuide:Landroid/widget/Space;

.field public final galleryActiveStateHighlight:Landroid/widget/FrameLayout;

.field public final galleryAttendeeNameView:Landroid/widget/TextView;

.field public final galleryIndicatorsLayout:Landroid/widget/RelativeLayout;

.field public final galleryInfoLayout:Landroid/widget/RelativeLayout;

.field public final galleryMicViewAudio:Landroid/widget/ImageView;

.field public final galleryMicViewVideo:Landroid/widget/ImageView;

.field public final gallerySignalIndicatorView:Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;

.field public final galleryTileBottomShadow:Landroid/widget/FrameLayout;

.field public final galleryTileContainerView:Landroid/widget/FrameLayout;

.field public final galleryTileTopShadow:Landroid/widget/FrameLayout;

.field public final galleryTileView:Landroidx/cardview/widget/CardView;

.field public final galleryVideoTileView:Lcz/acrobits/softphone/chime/data/VideoStreamView;

.field private final rootView:Landroid/widget/FrameLayout;

.field public final topShadowGuide:Landroid/widget/Space;


# direct methods
.method private constructor <init>(Landroid/widget/FrameLayout;Landroid/widget/Space;Landroid/widget/FrameLayout;Landroid/widget/TextView;Landroid/widget/RelativeLayout;Landroid/widget/RelativeLayout;Landroid/widget/ImageView;Landroid/widget/ImageView;Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroidx/cardview/widget/CardView;Lcz/acrobits/softphone/chime/data/VideoStreamView;Landroid/widget/Space;)V
    .locals 0

    .line 78
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 79
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->rootView:Landroid/widget/FrameLayout;

    .line 80
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->bottomShadowGuide:Landroid/widget/Space;

    .line 81
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryActiveStateHighlight:Landroid/widget/FrameLayout;

    .line 82
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryAttendeeNameView:Landroid/widget/TextView;

    .line 83
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryIndicatorsLayout:Landroid/widget/RelativeLayout;

    .line 84
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryInfoLayout:Landroid/widget/RelativeLayout;

    .line 85
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryMicViewAudio:Landroid/widget/ImageView;

    .line 86
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryMicViewVideo:Landroid/widget/ImageView;

    .line 87
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->gallerySignalIndicatorView:Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;

    .line 88
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryTileBottomShadow:Landroid/widget/FrameLayout;

    .line 89
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryTileContainerView:Landroid/widget/FrameLayout;

    .line 90
    iput-object p12, p0, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryTileTopShadow:Landroid/widget/FrameLayout;

    .line 91
    iput-object p13, p0, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryTileView:Landroidx/cardview/widget/CardView;

    .line 92
    iput-object p14, p0, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryVideoTileView:Lcz/acrobits/softphone/chime/data/VideoStreamView;

    .line 93
    iput-object p15, p0, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->topShadowGuide:Landroid/widget/Space;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;
    .locals 19

    move-object/from16 v0, p0

    .line 123
    sget v1, Lcz/acrobits/gui/softphone/R$id;->bottom_shadow_guide:I

    .line 124
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v5, v2

    check-cast v5, Landroid/widget/Space;

    if-eqz v5, :cond_0

    .line 129
    sget v1, Lcz/acrobits/gui/softphone/R$id;->gallery_active_state_highlight:I

    .line 130
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v6, v2

    check-cast v6, Landroid/widget/FrameLayout;

    if-eqz v6, :cond_0

    .line 135
    sget v1, Lcz/acrobits/gui/softphone/R$id;->gallery_attendee_name_view:I

    .line 136
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v7, v2

    check-cast v7, Landroid/widget/TextView;

    if-eqz v7, :cond_0

    .line 141
    sget v1, Lcz/acrobits/gui/softphone/R$id;->gallery_indicators_layout:I

    .line 142
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v8, v2

    check-cast v8, Landroid/widget/RelativeLayout;

    if-eqz v8, :cond_0

    .line 147
    sget v1, Lcz/acrobits/gui/softphone/R$id;->gallery_info_layout:I

    .line 148
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v9, v2

    check-cast v9, Landroid/widget/RelativeLayout;

    if-eqz v9, :cond_0

    .line 153
    sget v1, Lcz/acrobits/gui/softphone/R$id;->gallery_mic_view_audio:I

    .line 154
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v10, v2

    check-cast v10, Landroid/widget/ImageView;

    if-eqz v10, :cond_0

    .line 159
    sget v1, Lcz/acrobits/gui/softphone/R$id;->gallery_mic_view_video:I

    .line 160
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v11, v2

    check-cast v11, Landroid/widget/ImageView;

    if-eqz v11, :cond_0

    .line 165
    sget v1, Lcz/acrobits/gui/softphone/R$id;->gallery_signal_indicator_view:I

    .line 166
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v12, v2

    check-cast v12, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;

    if-eqz v12, :cond_0

    .line 171
    sget v1, Lcz/acrobits/gui/softphone/R$id;->gallery_tile_bottom_shadow:I

    .line 172
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v13, v2

    check-cast v13, Landroid/widget/FrameLayout;

    if-eqz v13, :cond_0

    .line 177
    move-object v14, v0

    check-cast v14, Landroid/widget/FrameLayout;

    .line 179
    sget v1, Lcz/acrobits/gui/softphone/R$id;->gallery_tile_top_shadow:I

    .line 180
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v15, v2

    check-cast v15, Landroid/widget/FrameLayout;

    if-eqz v15, :cond_0

    .line 185
    sget v1, Lcz/acrobits/gui/softphone/R$id;->gallery_tile_view:I

    .line 186
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v16, v2

    check-cast v16, Landroidx/cardview/widget/CardView;

    if-eqz v16, :cond_0

    .line 191
    sget v1, Lcz/acrobits/gui/softphone/R$id;->gallery_video_tile_view:I

    .line 192
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v17, v2

    check-cast v17, Lcz/acrobits/softphone/chime/data/VideoStreamView;

    if-eqz v17, :cond_0

    .line 197
    sget v1, Lcz/acrobits/gui/softphone/R$id;->top_shadow_guide:I

    .line 198
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v18, v2

    check-cast v18, Landroid/widget/Space;

    if-eqz v18, :cond_0

    .line 203
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;

    move-object v3, v0

    move-object v4, v14

    invoke-direct/range {v3 .. v18}, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;-><init>(Landroid/widget/FrameLayout;Landroid/widget/Space;Landroid/widget/FrameLayout;Landroid/widget/TextView;Landroid/widget/RelativeLayout;Landroid/widget/RelativeLayout;Landroid/widget/ImageView;Landroid/widget/ImageView;Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroidx/cardview/widget/CardView;Lcz/acrobits/softphone/chime/data/VideoStreamView;Landroid/widget/Space;)V

    return-object v0

    .line 209
    :cond_0
    invoke-virtual/range {p0 .. p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object v0

    .line 210
    new-instance v1, Ljava/lang/NullPointerException;

    const-string v2, "Missing required view with ID: "

    invoke-virtual {v2, v0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {v1, v0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v1
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 104
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;
    .locals 2

    .line 110
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->chime_gallery_tile_item:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 112
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 114
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 24
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->getRoot()Landroid/widget/FrameLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/FrameLayout;
    .locals 1

    .line 99
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->rootView:Landroid/widget/FrameLayout;

    return-object v0
.end method
