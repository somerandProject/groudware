.class public final Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;
.super Ljava/lang/Object;
.source "ChimeSignalStrengthViewLayoutBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final indicatorsLayout:Landroid/widget/FrameLayout;

.field public final noVideoIconView:Landroid/widget/ImageView;

.field public final pausedVideoLayout:Landroidx/constraintlayout/widget/ConstraintLayout;

.field private final rootView:Landroid/view/View;

.field public final signalBarsLayout:Landroidx/constraintlayout/widget/ConstraintLayout;

.field public final signalIconView:Landroid/widget/ImageView;

.field public final space0:Landroid/widget/Space;

.field public final space1:Landroid/widget/Space;

.field public final space2:Landroid/widget/Space;

.field public final space3:Landroid/widget/Space;

.field public final space4:Landroid/widget/Space;

.field public final strengthBar1:Landroid/widget/ImageView;

.field public final strengthBar2:Landroid/widget/ImageView;

.field public final strengthBar3:Landroid/widget/ImageView;


# direct methods
.method private constructor <init>(Landroid/view/View;Landroid/widget/FrameLayout;Landroid/widget/ImageView;Landroidx/constraintlayout/widget/ConstraintLayout;Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/ImageView;Landroid/widget/Space;Landroid/widget/Space;Landroid/widget/Space;Landroid/widget/Space;Landroid/widget/Space;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/ImageView;)V
    .locals 0

    .line 68
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 69
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->rootView:Landroid/view/View;

    .line 70
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->indicatorsLayout:Landroid/widget/FrameLayout;

    .line 71
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->noVideoIconView:Landroid/widget/ImageView;

    .line 72
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->pausedVideoLayout:Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 73
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->signalBarsLayout:Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 74
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->signalIconView:Landroid/widget/ImageView;

    .line 75
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->space0:Landroid/widget/Space;

    .line 76
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->space1:Landroid/widget/Space;

    .line 77
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->space2:Landroid/widget/Space;

    .line 78
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->space3:Landroid/widget/Space;

    .line 79
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->space4:Landroid/widget/Space;

    .line 80
    iput-object p12, p0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->strengthBar1:Landroid/widget/ImageView;

    .line 81
    iput-object p13, p0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->strengthBar2:Landroid/widget/ImageView;

    .line 82
    iput-object p14, p0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->strengthBar3:Landroid/widget/ImageView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;
    .locals 16

    move-object/from16 v1, p0

    .line 107
    sget v0, Lcz/acrobits/gui/softphone/R$id;->indicators_layout:I

    .line 108
    invoke-static {v1, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/FrameLayout;

    if-eqz v2, :cond_0

    .line 113
    sget v0, Lcz/acrobits/gui/softphone/R$id;->no_video_icon_view:I

    .line 114
    invoke-static {v1, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Landroid/widget/ImageView;

    if-eqz v3, :cond_0

    .line 119
    sget v0, Lcz/acrobits/gui/softphone/R$id;->paused_video_layout:I

    .line 120
    invoke-static {v1, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v4

    check-cast v4, Landroidx/constraintlayout/widget/ConstraintLayout;

    if-eqz v4, :cond_0

    .line 125
    sget v0, Lcz/acrobits/gui/softphone/R$id;->signal_bars_layout:I

    .line 126
    invoke-static {v1, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v5

    check-cast v5, Landroidx/constraintlayout/widget/ConstraintLayout;

    if-eqz v5, :cond_0

    .line 131
    sget v0, Lcz/acrobits/gui/softphone/R$id;->signal_icon_view:I

    .line 132
    invoke-static {v1, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v6

    check-cast v6, Landroid/widget/ImageView;

    if-eqz v6, :cond_0

    .line 137
    sget v0, Lcz/acrobits/gui/softphone/R$id;->space0:I

    .line 138
    invoke-static {v1, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v7

    check-cast v7, Landroid/widget/Space;

    if-eqz v7, :cond_0

    .line 143
    sget v0, Lcz/acrobits/gui/softphone/R$id;->space1:I

    .line 144
    invoke-static {v1, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v8

    check-cast v8, Landroid/widget/Space;

    if-eqz v8, :cond_0

    .line 149
    sget v0, Lcz/acrobits/gui/softphone/R$id;->space2:I

    .line 150
    invoke-static {v1, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v9

    check-cast v9, Landroid/widget/Space;

    if-eqz v9, :cond_0

    .line 155
    sget v0, Lcz/acrobits/gui/softphone/R$id;->space3:I

    .line 156
    invoke-static {v1, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v10

    check-cast v10, Landroid/widget/Space;

    if-eqz v10, :cond_0

    .line 161
    sget v0, Lcz/acrobits/gui/softphone/R$id;->space4:I

    .line 162
    invoke-static {v1, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v11

    check-cast v11, Landroid/widget/Space;

    if-eqz v11, :cond_0

    .line 167
    sget v0, Lcz/acrobits/gui/softphone/R$id;->strength_bar_1:I

    .line 168
    invoke-static {v1, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v12

    check-cast v12, Landroid/widget/ImageView;

    if-eqz v12, :cond_0

    .line 173
    sget v0, Lcz/acrobits/gui/softphone/R$id;->strength_bar_2:I

    .line 174
    invoke-static {v1, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v13

    check-cast v13, Landroid/widget/ImageView;

    if-eqz v13, :cond_0

    .line 179
    sget v0, Lcz/acrobits/gui/softphone/R$id;->strength_bar_3:I

    .line 180
    invoke-static {v1, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v14

    check-cast v14, Landroid/widget/ImageView;

    if-eqz v14, :cond_0

    .line 185
    new-instance v15, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;

    move-object v0, v15

    move-object/from16 v1, p0

    invoke-direct/range {v0 .. v14}, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;-><init>(Landroid/view/View;Landroid/widget/FrameLayout;Landroid/widget/ImageView;Landroidx/constraintlayout/widget/ConstraintLayout;Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/ImageView;Landroid/widget/Space;Landroid/widget/Space;Landroid/widget/Space;Landroid/widget/Space;Landroid/widget/Space;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/ImageView;)V

    return-object v15

    .line 189
    :cond_0
    invoke-virtual/range {p0 .. p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    invoke-virtual {v1, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object v0

    .line 190
    new-instance v1, Ljava/lang/NullPointerException;

    const-string v2, "Missing required view with ID: "

    invoke-virtual {v2, v0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {v1, v0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v1
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;
    .locals 1

    const-string v0, "parent"

    .line 95
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 97
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->chime_signal_strength_view_layout:I

    invoke-virtual {p0, v0, p1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 98
    invoke-static {p1}, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public getRoot()Landroid/view/View;
    .locals 1

    .line 88
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->rootView:Landroid/view/View;

    return-object v0
.end method
