.class public Lcz/acrobits/softphone/widget/StreamIcon;
.super Landroid/widget/FrameLayout;
.source "StreamIcon.java"


# instance fields
.field private final mHandler:Landroid/os/Handler;

.field private final mIconImage:Landroid/widget/ImageView;

.field private final mIconTextView:Landroid/widget/TextView;

.field private mRunnable:Ljava/lang/Runnable;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 33
    invoke-direct {p0, p1, p2}, Landroid/widget/FrameLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 34
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$layout;->stream_icon_layout:I

    invoke-virtual {p1, p2, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 35
    sget p1, Lcz/acrobits/gui/softphone/R$id;->name:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/StreamIcon;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/widget/StreamIcon;->mIconTextView:Landroid/widget/TextView;

    .line 36
    sget p1, Lcz/acrobits/gui/softphone/R$id;->icon:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/StreamIcon;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/widget/StreamIcon;->mIconImage:Landroid/widget/ImageView;

    .line 37
    new-instance p1, Landroid/os/Handler;

    invoke-direct {p1}, Landroid/os/Handler;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/StreamIcon;->mHandler:Landroid/os/Handler;

    return-void
.end method


# virtual methods
.method public removeCallbacks()V
    .locals 2

    .line 60
    iget-object v0, p0, Lcz/acrobits/softphone/widget/StreamIcon;->mRunnable:Ljava/lang/Runnable;

    if-eqz v0, :cond_0

    .line 61
    iget-object v1, p0, Lcz/acrobits/softphone/widget/StreamIcon;->mHandler:Landroid/os/Handler;

    invoke-virtual {v1, v0}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    :cond_0
    return-void
.end method

.method public setStreamIcon(Landroid/graphics/drawable/Drawable;)V
    .locals 2

    .line 53
    iget-object v0, p0, Lcz/acrobits/softphone/widget/StreamIcon;->mIconImage:Landroid/widget/ImageView;

    new-instance v1, Lcz/acrobits/imageloader/transform/Circular;

    invoke-direct {v1}, Lcz/acrobits/imageloader/transform/Circular;-><init>()V

    invoke-static {p1, v1}, Lcz/acrobits/imageloader/ImageUtil;->applyTransform(Landroid/graphics/drawable/Drawable;Lcz/acrobits/imageloader/transform/Transform;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public setStreamText(Ljava/lang/String;)V
    .locals 2

    .line 44
    iget-object v0, p0, Lcz/acrobits/softphone/widget/StreamIcon;->mIconTextView:Landroid/widget/TextView;

    .line 45
    invoke-static {p1}, Lcz/acrobits/util/TextUtil;->getTextForInitials(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    .line 44
    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_0

    const/4 v1, 0x0

    goto :goto_0

    :cond_0
    const/16 v1, 0x8

    :goto_0
    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 46
    iget-object v0, p0, Lcz/acrobits/softphone/widget/StreamIcon;->mIconTextView:Landroid/widget/TextView;

    invoke-static {p1}, Lcz/acrobits/util/TextUtil;->getInitials(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method
