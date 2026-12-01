.class public final Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;
.super Ljava/lang/Object;
.source "ChimeAttendeeTileItemBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final activeStateHighlight:Landroid/widget/FrameLayout;

.field public final attendeeNameView:Landroid/widget/TextView;

.field public final attendeeTileBottomShadow:Landroid/widget/FrameLayout;

.field public final attendeeTileTopShadow:Landroid/widget/FrameLayout;

.field public final bottomShadowGuide:Landroid/widget/Space;

.field public final defaultTileView:Lcz/acrobits/softphone/chime/widget/DefaultItemTile;

.field public final indicatorsLayout:Landroid/widget/RelativeLayout;

.field public final micView:Landroid/widget/ImageView;

.field private final rootView:Landroid/widget/FrameLayout;

.field public final signalIndicatorView:Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;

.field public final tileContainerView:Landroid/widget/FrameLayout;

.field public final tileView:Landroidx/cardview/widget/CardView;

.field public final topShadowGuide:Landroid/widget/Space;

.field public final videoTileView:Lcz/acrobits/softphone/chime/data/VideoStreamView;


# direct methods
.method private constructor <init>(Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroid/widget/TextView;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroid/widget/Space;Lcz/acrobits/softphone/chime/widget/DefaultItemTile;Landroid/widget/RelativeLayout;Landroid/widget/ImageView;Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;Landroid/widget/FrameLayout;Landroidx/cardview/widget/CardView;Landroid/widget/Space;Lcz/acrobits/softphone/chime/data/VideoStreamView;)V
    .locals 0

    .line 75
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 76
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->rootView:Landroid/widget/FrameLayout;

    .line 77
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->activeStateHighlight:Landroid/widget/FrameLayout;

    .line 78
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->attendeeNameView:Landroid/widget/TextView;

    .line 79
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->attendeeTileBottomShadow:Landroid/widget/FrameLayout;

    .line 80
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->attendeeTileTopShadow:Landroid/widget/FrameLayout;

    .line 81
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->bottomShadowGuide:Landroid/widget/Space;

    .line 82
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->defaultTileView:Lcz/acrobits/softphone/chime/widget/DefaultItemTile;

    .line 83
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->indicatorsLayout:Landroid/widget/RelativeLayout;

    .line 84
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->micView:Landroid/widget/ImageView;

    .line 85
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->signalIndicatorView:Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;

    .line 86
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->tileContainerView:Landroid/widget/FrameLayout;

    .line 87
    iput-object p12, p0, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->tileView:Landroidx/cardview/widget/CardView;

    .line 88
    iput-object p13, p0, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->topShadowGuide:Landroid/widget/Space;

    .line 89
    iput-object p14, p0, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->videoTileView:Lcz/acrobits/softphone/chime/data/VideoStreamView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;
    .locals 18

    move-object/from16 v0, p0

    .line 119
    sget v1, Lcz/acrobits/gui/softphone/R$id;->active_state_highlight:I

    .line 120
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v5, v2

    check-cast v5, Landroid/widget/FrameLayout;

    if-eqz v5, :cond_0

    .line 125
    sget v1, Lcz/acrobits/gui/softphone/R$id;->attendee_name_view:I

    .line 126
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v6, v2

    check-cast v6, Landroid/widget/TextView;

    if-eqz v6, :cond_0

    .line 131
    sget v1, Lcz/acrobits/gui/softphone/R$id;->attendee_tile_bottom_shadow:I

    .line 132
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v7, v2

    check-cast v7, Landroid/widget/FrameLayout;

    if-eqz v7, :cond_0

    .line 137
    sget v1, Lcz/acrobits/gui/softphone/R$id;->attendee_tile_top_shadow:I

    .line 138
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v8, v2

    check-cast v8, Landroid/widget/FrameLayout;

    if-eqz v8, :cond_0

    .line 143
    sget v1, Lcz/acrobits/gui/softphone/R$id;->bottom_shadow_guide:I

    .line 144
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v9, v2

    check-cast v9, Landroid/widget/Space;

    if-eqz v9, :cond_0

    .line 149
    sget v1, Lcz/acrobits/gui/softphone/R$id;->default_tile_view:I

    .line 150
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v10, v2

    check-cast v10, Lcz/acrobits/softphone/chime/widget/DefaultItemTile;

    if-eqz v10, :cond_0

    .line 155
    sget v1, Lcz/acrobits/gui/softphone/R$id;->indicators_layout:I

    .line 156
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v11, v2

    check-cast v11, Landroid/widget/RelativeLayout;

    if-eqz v11, :cond_0

    .line 161
    sget v1, Lcz/acrobits/gui/softphone/R$id;->mic_view:I

    .line 162
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v12, v2

    check-cast v12, Landroid/widget/ImageView;

    if-eqz v12, :cond_0

    .line 167
    sget v1, Lcz/acrobits/gui/softphone/R$id;->signal_indicator_view:I

    .line 168
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v13, v2

    check-cast v13, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;

    if-eqz v13, :cond_0

    .line 173
    move-object v14, v0

    check-cast v14, Landroid/widget/FrameLayout;

    .line 175
    sget v1, Lcz/acrobits/gui/softphone/R$id;->tile_view:I

    .line 176
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v15, v2

    check-cast v15, Landroidx/cardview/widget/CardView;

    if-eqz v15, :cond_0

    .line 181
    sget v1, Lcz/acrobits/gui/softphone/R$id;->top_shadow_guide:I

    .line 182
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v16, v2

    check-cast v16, Landroid/widget/Space;

    if-eqz v16, :cond_0

    .line 187
    sget v1, Lcz/acrobits/gui/softphone/R$id;->video_tile_view:I

    .line 188
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v17, v2

    check-cast v17, Lcz/acrobits/softphone/chime/data/VideoStreamView;

    if-eqz v17, :cond_0

    .line 193
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;

    move-object v3, v0

    move-object v4, v14

    invoke-direct/range {v3 .. v17}, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;-><init>(Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroid/widget/TextView;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroid/widget/Space;Lcz/acrobits/softphone/chime/widget/DefaultItemTile;Landroid/widget/RelativeLayout;Landroid/widget/ImageView;Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;Landroid/widget/FrameLayout;Landroidx/cardview/widget/CardView;Landroid/widget/Space;Lcz/acrobits/softphone/chime/data/VideoStreamView;)V

    return-object v0

    .line 198
    :cond_0
    invoke-virtual/range {p0 .. p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object v0

    .line 199
    new-instance v1, Ljava/lang/NullPointerException;

    const-string v2, "Missing required view with ID: "

    invoke-virtual {v2, v0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {v1, v0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v1
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 100
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;
    .locals 2

    .line 106
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->chime_attendee_tile_item:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 108
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 110
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 25
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->getRoot()Landroid/widget/FrameLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/FrameLayout;
    .locals 1

    .line 95
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->rootView:Landroid/widget/FrameLayout;

    return-object v0
.end method
