.class public final Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;
.super Landroid/widget/RelativeLayout;
.source "ChimeSignalIndicatorView.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView$WhenMappings;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0002\u0008\u0005\u0018\u00002\u00020\u0001B%\u0008\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\u0008\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u0007\u00a2\u0006\u0002\u0010\u0008J\u0006\u0010\u000f\u001a\u00020\nJ\u0006\u0010\u0010\u001a\u00020\u000cJ\u000e\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u000cJ\u000e\u0010\u0014\u001a\u00020\u00122\u0006\u0010\u0015\u001a\u00020\nJ\u0008\u0010\u0016\u001a\u00020\u0012H\u0002R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0017"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;",
        "Landroid/widget/RelativeLayout;",
        "context",
        "Landroid/content/Context;",
        "attrs",
        "Landroid/util/AttributeSet;",
        "defStyle",
        "",
        "(Landroid/content/Context;Landroid/util/AttributeSet;I)V",
        "signalStrength",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;",
        "videoLowSignal",
        "",
        "viewBinding",
        "Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;",
        "getSignalStrength",
        "isVideoLowSignal",
        "setLowVideoSignal",
        "",
        "paused",
        "setSignalStrength",
        "strength",
        "updateViewState",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private signalStrength:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

.field private videoLowSignal:Z

.field private final viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 7

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x6

    const/4 v6, 0x0

    move-object v1, p0

    move-object v2, p1

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 7

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v4, 0x0

    const/4 v5, 0x4

    const/4 v6, 0x0

    move-object v1, p0

    move-object v2, p1

    move-object v3, p2

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 12
    invoke-direct {p0, p1, p2, p3}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 15
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    move-object p2, p0

    check-cast p2, Landroid/view/ViewGroup;

    invoke-static {p1, p2}, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;

    move-result-object p1

    const-string p2, "inflate(LayoutInflater.from(context), this)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;

    .line 16
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;->High:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->signalStrength:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    .line 21
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->updateViewState()V

    return-void
.end method

.method public synthetic constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;IILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p5, p4, 0x2

    if-eqz p5, :cond_0

    const/4 p2, 0x0

    :cond_0
    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_1

    const/4 p3, 0x0

    .line 12
    :cond_1
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method private final updateViewState()V
    .locals 4

    .line 44
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->videoLowSignal:Z

    const/16 v1, 0x8

    const/4 v2, 0x0

    if-eqz v0, :cond_0

    .line 46
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->signalBarsLayout:Landroidx/constraintlayout/widget/ConstraintLayout;

    invoke-virtual {v0, v1}, Landroidx/constraintlayout/widget/ConstraintLayout;->setVisibility(I)V

    .line 47
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->pausedVideoLayout:Landroidx/constraintlayout/widget/ConstraintLayout;

    invoke-virtual {v0, v2}, Landroidx/constraintlayout/widget/ConstraintLayout;->setVisibility(I)V

    goto :goto_0

    .line 51
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->signalBarsLayout:Landroidx/constraintlayout/widget/ConstraintLayout;

    invoke-virtual {v0, v2}, Landroidx/constraintlayout/widget/ConstraintLayout;->setVisibility(I)V

    .line 52
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->pausedVideoLayout:Landroidx/constraintlayout/widget/ConstraintLayout;

    invoke-virtual {v0, v1}, Landroidx/constraintlayout/widget/ConstraintLayout;->setVisibility(I)V

    .line 54
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->signalStrength:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    sget-object v1, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;->ordinal()I

    move-result v0

    aget v0, v1, v0

    const/4 v1, 0x1

    const/4 v3, 0x4

    if-eq v0, v1, :cond_3

    const/4 v1, 0x2

    if-eq v0, v1, :cond_2

    const/4 v1, 0x3

    if-eq v0, v1, :cond_1

    goto :goto_0

    .line 70
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->strengthBar1:Landroid/widget/ImageView;

    invoke-virtual {v0, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 71
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->strengthBar2:Landroid/widget/ImageView;

    invoke-virtual {v0, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 72
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->strengthBar3:Landroid/widget/ImageView;

    invoke-virtual {v0, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    goto :goto_0

    .line 64
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->strengthBar1:Landroid/widget/ImageView;

    invoke-virtual {v0, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 65
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->strengthBar2:Landroid/widget/ImageView;

    invoke-virtual {v0, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 66
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->strengthBar3:Landroid/widget/ImageView;

    invoke-virtual {v0, v3}, Landroid/widget/ImageView;->setVisibility(I)V

    goto :goto_0

    .line 58
    :cond_3
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->strengthBar1:Landroid/widget/ImageView;

    invoke-virtual {v0, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 59
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->strengthBar2:Landroid/widget/ImageView;

    invoke-virtual {v0, v3}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 60
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeSignalStrengthViewLayoutBinding;->strengthBar3:Landroid/widget/ImageView;

    invoke-virtual {v0, v3}, Landroid/widget/ImageView;->setVisibility(I)V

    :goto_0
    return-void
.end method


# virtual methods
.method public final getSignalStrength()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;
    .locals 1

    .line 79
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->signalStrength:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    return-object v0
.end method

.method public final isVideoLowSignal()Z
    .locals 1

    .line 83
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->videoLowSignal:Z

    return v0
.end method

.method public final setLowVideoSignal(Z)V
    .locals 0

    .line 36
    iput-boolean p1, p0, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->videoLowSignal:Z

    .line 37
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->updateViewState()V

    return-void
.end method

.method public final setSignalStrength(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;)V
    .locals 1

    const-string v0, "strength"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 28
    iput-object p1, p0, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->signalStrength:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    .line 29
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->updateViewState()V

    return-void
.end method
