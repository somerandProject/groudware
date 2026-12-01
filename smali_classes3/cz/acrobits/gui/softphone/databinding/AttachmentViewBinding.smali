.class public final Lcz/acrobits/gui/softphone/databinding/AttachmentViewBinding;
.super Ljava/lang/Object;
.source "AttachmentViewBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final circularProgressBar:Landroid/widget/ProgressBar;

.field public final documentAttachment:Lcz/acrobits/softphone/message/DocumentAttachmentView;

.field public final downloadIcon:Landroid/widget/ImageView;

.field public final downloadOverlay:Landroid/widget/RelativeLayout;

.field public final graphicAttachment:Lcz/acrobits/softphone/message/GraphicAttachment;

.field private final rootView:Landroid/widget/RelativeLayout;

.field public final uploadError:Landroid/widget/TextView;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Landroid/widget/ProgressBar;Lcz/acrobits/softphone/message/DocumentAttachmentView;Landroid/widget/ImageView;Landroid/widget/RelativeLayout;Lcz/acrobits/softphone/message/GraphicAttachment;Landroid/widget/TextView;)V
    .locals 0

    .line 47
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 48
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/AttachmentViewBinding;->rootView:Landroid/widget/RelativeLayout;

    .line 49
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/AttachmentViewBinding;->circularProgressBar:Landroid/widget/ProgressBar;

    .line 50
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/AttachmentViewBinding;->documentAttachment:Lcz/acrobits/softphone/message/DocumentAttachmentView;

    .line 51
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/AttachmentViewBinding;->downloadIcon:Landroid/widget/ImageView;

    .line 52
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/AttachmentViewBinding;->downloadOverlay:Landroid/widget/RelativeLayout;

    .line 53
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/AttachmentViewBinding;->graphicAttachment:Lcz/acrobits/softphone/message/GraphicAttachment;

    .line 54
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/AttachmentViewBinding;->uploadError:Landroid/widget/TextView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/AttachmentViewBinding;
    .locals 10

    .line 84
    sget v0, Lcz/acrobits/gui/softphone/R$id;->circular_progress_bar:I

    .line 85
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/ProgressBar;

    if-eqz v4, :cond_0

    .line 90
    sget v0, Lcz/acrobits/gui/softphone/R$id;->document_attachment:I

    .line 91
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Lcz/acrobits/softphone/message/DocumentAttachmentView;

    if-eqz v5, :cond_0

    .line 96
    sget v0, Lcz/acrobits/gui/softphone/R$id;->download_icon:I

    .line 97
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/ImageView;

    if-eqz v6, :cond_0

    .line 102
    sget v0, Lcz/acrobits/gui/softphone/R$id;->download_overlay:I

    .line 103
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/RelativeLayout;

    if-eqz v7, :cond_0

    .line 108
    sget v0, Lcz/acrobits/gui/softphone/R$id;->graphic_attachment:I

    .line 109
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Lcz/acrobits/softphone/message/GraphicAttachment;

    if-eqz v8, :cond_0

    .line 114
    sget v0, Lcz/acrobits/gui/softphone/R$id;->upload_error:I

    .line 115
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/TextView;

    if-eqz v9, :cond_0

    .line 120
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/AttachmentViewBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/RelativeLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v9}, Lcz/acrobits/gui/softphone/databinding/AttachmentViewBinding;-><init>(Landroid/widget/RelativeLayout;Landroid/widget/ProgressBar;Lcz/acrobits/softphone/message/DocumentAttachmentView;Landroid/widget/ImageView;Landroid/widget/RelativeLayout;Lcz/acrobits/softphone/message/GraphicAttachment;Landroid/widget/TextView;)V

    return-object v0

    .line 123
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 124
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/AttachmentViewBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 65
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/AttachmentViewBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/AttachmentViewBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/AttachmentViewBinding;
    .locals 2

    .line 71
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->attachment_view:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 73
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 75
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/AttachmentViewBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/AttachmentViewBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 22
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/AttachmentViewBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 60
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/AttachmentViewBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
