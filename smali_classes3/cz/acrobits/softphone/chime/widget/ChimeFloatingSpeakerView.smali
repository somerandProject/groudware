.class public final Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;
.super Landroid/widget/FrameLayout;
.source "ChimeFloatingSpeakerView.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000H\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u0002\u0018\u00002\u00020\u0001B%\u0008\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\u0008\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u0007\u00a2\u0006\u0002\u0010\u0008J\u0006\u0010\u000b\u001a\u00020\u000cJ\u000e\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0010J\u000e\u0010\u0011\u001a\u00020\u000e2\u0006\u0010\u0012\u001a\u00020\u0013J\u000e\u0010\u0014\u001a\u00020\u000e2\u0006\u0010\u0015\u001a\u00020\u0016J\u000e\u0010\u0017\u001a\u00020\u000e2\u0006\u0010\u0015\u001a\u00020\u0016R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0018"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;",
        "Landroid/widget/FrameLayout;",
        "context",
        "Landroid/content/Context;",
        "attrs",
        "Landroid/util/AttributeSet;",
        "defStyle",
        "",
        "(Landroid/content/Context;Landroid/util/AttributeSet;I)V",
        "viewBinding",
        "Lcz/acrobits/gui/softphone/databinding/ChimeFloatingSpeakerViewLayoutBinding;",
        "getVideoView",
        "Lcz/acrobits/softphone/chime/data/VideoStreamView;",
        "setSpeakerName",
        "",
        "name",
        "",
        "setViewSize",
        "size",
        "Landroid/util/Size;",
        "showNameView",
        "show",
        "",
        "showVideoView",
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
.field private final viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeFloatingSpeakerViewLayoutBinding;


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

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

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

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 14
    invoke-direct {p0, p1, p2, p3}, Landroid/widget/FrameLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 17
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    move-object p2, p0

    check-cast p2, Landroid/view/ViewGroup;

    invoke-static {p1, p2}, Lcz/acrobits/gui/softphone/databinding/ChimeFloatingSpeakerViewLayoutBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)Lcz/acrobits/gui/softphone/databinding/ChimeFloatingSpeakerViewLayoutBinding;

    move-result-object p1

    const-string p2, "inflate(LayoutInflater.from(context), this)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeFloatingSpeakerViewLayoutBinding;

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

    .line 14
    :cond_1
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method


# virtual methods
.method public final getVideoView()Lcz/acrobits/softphone/chime/data/VideoStreamView;
    .locals 2

    .line 36
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeFloatingSpeakerViewLayoutBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeFloatingSpeakerViewLayoutBinding;->floatingSpeakerVideoView:Lcz/acrobits/softphone/chime/data/VideoStreamView;

    const-string v1, "viewBinding.floatingSpeakerVideoView"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object v0
.end method

.method public final setSpeakerName(Ljava/lang/String;)V
    .locals 1

    const-string v0, "name"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 43
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeFloatingSpeakerViewLayoutBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeFloatingSpeakerViewLayoutBinding;->floatingSpeakerNameView:Landroid/widget/TextView;

    check-cast p1, Ljava/lang/CharSequence;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public final setViewSize(Landroid/util/Size;)V
    .locals 2

    const-string v0, "size"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 23
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeFloatingSpeakerViewLayoutBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeFloatingSpeakerViewLayoutBinding;->floatingSpeakerRoot:Landroidx/cardview/widget/CardView;

    invoke-virtual {v0}, Landroidx/cardview/widget/CardView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    const-string v1, "null cannot be cast to non-null type android.view.ViewGroup.LayoutParams"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 26
    invoke-virtual {p1}, Landroid/util/Size;->getWidth()I

    move-result v1

    iput v1, v0, Landroid/view/ViewGroup$LayoutParams;->width:I

    .line 27
    invoke-virtual {p1}, Landroid/util/Size;->getHeight()I

    move-result p1

    iput p1, v0, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 29
    iget-object p1, p0, Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeFloatingSpeakerViewLayoutBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeFloatingSpeakerViewLayoutBinding;->floatingSpeakerRoot:Landroidx/cardview/widget/CardView;

    invoke-virtual {p1, v0}, Landroidx/cardview/widget/CardView;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method

.method public final showNameView(Z)V
    .locals 1

    .line 58
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeFloatingSpeakerViewLayoutBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeFloatingSpeakerViewLayoutBinding;->floatingSpeakerNameView:Landroid/widget/TextView;

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setVisibility(I)V

    return-void
.end method

.method public final showVideoView(Z)V
    .locals 4

    .line 50
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeFloatingSpeakerViewLayoutBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeFloatingSpeakerViewLayoutBinding;->floatingSpeakerVideoView:Lcz/acrobits/softphone/chime/data/VideoStreamView;

    const/4 v1, 0x0

    const/16 v2, 0x8

    if-eqz p1, :cond_0

    move v3, v1

    goto :goto_0

    :cond_0
    move v3, v2

    :goto_0
    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->setVisibility(I)V

    .line 51
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeFloatingSpeakerViewLayoutBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeFloatingSpeakerViewLayoutBinding;->floatingSpeakerVideoShadow:Landroid/widget/FrameLayout;

    if-eqz p1, :cond_1

    goto :goto_1

    :cond_1
    move v1, v2

    :goto_1
    invoke-virtual {v0, v1}, Landroid/widget/FrameLayout;->setVisibility(I)V

    return-void
.end method
