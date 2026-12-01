.class public Lcz/acrobits/softphone/message/GraphicAttachment;
.super Landroid/widget/RelativeLayout;
.source "GraphicAttachment.java"


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 20
    invoke-direct {p0, p1, p2}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 21
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$layout;->graphic_attachment:I

    invoke-virtual {p1, p2, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    return-void
.end method


# virtual methods
.method public clearProgress()V
    .locals 4

    const/4 v0, 0x1

    :goto_0
    const/4 v1, 0x4

    if-gt v0, v1, :cond_1

    .line 68
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "thumb"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/message/GraphicAttachment;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/message/AttachmentThumbView;

    if-eqz v1, :cond_0

    const-wide/16 v2, 0x0

    .line 70
    invoke-virtual {v1, v2, v3, v2, v3}, Lcz/acrobits/softphone/message/AttachmentThumbView;->setProgress(JJ)V

    :cond_0
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_1
    return-void
.end method

.method public setProgress(IJJ)V
    .locals 2

    .line 57
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "thumb"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/GraphicAttachment;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/AttachmentThumbView;

    if-eqz p1, :cond_0

    .line 59
    invoke-virtual {p1, p2, p3, p4, p5}, Lcz/acrobits/softphone/message/AttachmentThumbView;->setProgress(JJ)V

    :cond_0
    return-void
.end method

.method public showAttachment(Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 9

    .line 28
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getDirection()I

    move-result v0

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-ne v0, v2, :cond_0

    move v0, v2

    goto :goto_0

    :cond_0
    move v0, v1

    :goto_0
    move v3, v2

    :goto_1
    const/16 v4, 0x8

    const-string v5, "thumb"

    const/4 v6, 0x4

    if-gt v3, v6, :cond_1

    .line 30
    new-instance v6, Ljava/lang/StringBuilder;

    invoke-direct {v6}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v6, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6, v3}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v6}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v5

    invoke-virtual {p0, v5}, Lcz/acrobits/softphone/message/GraphicAttachment;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object v5

    invoke-virtual {v5, v4}, Landroid/view/View;->setVisibility(I)V

    add-int/lit8 v3, v3, 0x1

    goto :goto_1

    .line 32
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v3

    :goto_2
    if-gt v2, v3, :cond_3

    add-int/lit8 v7, v2, -0x1

    .line 35
    invoke-virtual {p1, v7}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v7

    .line 36
    new-instance v8, Ljava/lang/StringBuilder;

    invoke-direct {v8}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v8, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v8, v2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v8}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v8

    invoke-virtual {p0, v8}, Lcz/acrobits/softphone/message/GraphicAttachment;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object v8

    check-cast v8, Lcz/acrobits/softphone/message/AttachmentThumbView;

    .line 37
    invoke-virtual {v8, v1}, Lcz/acrobits/softphone/message/AttachmentThumbView;->setVisibility(I)V

    .line 38
    invoke-virtual {v8, v7, v0}, Lcz/acrobits/softphone/message/AttachmentThumbView;->loadThumb(Lcz/acrobits/libsoftphone/event/EventAttachment;Z)V

    if-ne v2, v6, :cond_2

    goto :goto_3

    :cond_2
    add-int/lit8 v2, v2, 0x1

    goto :goto_2

    .line 44
    :cond_3
    :goto_3
    sget p1, Lcz/acrobits/gui/softphone/R$id;->row2:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/GraphicAttachment;->findViewById(I)Landroid/view/View;

    move-result-object p1

    const/4 v0, 0x2

    if-le v3, v0, :cond_4

    goto :goto_4

    :cond_4
    move v1, v4

    :goto_4
    invoke-virtual {p1, v1}, Landroid/view/View;->setVisibility(I)V

    if-le v3, v6, :cond_5

    const-string p1, "thumb4"

    .line 48
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/GraphicAttachment;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/AttachmentThumbView;

    .line 49
    invoke-virtual {p1, v3}, Lcz/acrobits/softphone/message/AttachmentThumbView;->showOverlay(I)V

    :cond_5
    return-void
.end method

.method public showProgress(Z)V
    .locals 3

    const/4 v0, 0x1

    :goto_0
    const/4 v1, 0x4

    if-gt v0, v1, :cond_1

    .line 80
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "thumb"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/message/GraphicAttachment;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/message/AttachmentThumbView;

    if-eqz v1, :cond_0

    .line 82
    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/message/AttachmentThumbView;->showProgress(Z)V

    :cond_0
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_1
    return-void
.end method
