.class public final Lcz/acrobits/gui/databinding/QrscannerBinding;
.super Ljava/lang/Object;
.source "QrscannerBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final btnGallery:Landroid/widget/ImageView;

.field public final qrScannerIndicator:Landroid/widget/FrameLayout;

.field public final qrScannerRoot:Landroid/widget/FrameLayout;

.field public final qrcodePreviewContainer:Landroid/widget/FrameLayout;

.field private final rootView:Landroid/widget/FrameLayout;


# direct methods
.method private constructor <init>(Landroid/widget/FrameLayout;Landroid/widget/ImageView;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;)V
    .locals 0

    .line 36
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 37
    iput-object p1, p0, Lcz/acrobits/gui/databinding/QrscannerBinding;->rootView:Landroid/widget/FrameLayout;

    .line 38
    iput-object p2, p0, Lcz/acrobits/gui/databinding/QrscannerBinding;->btnGallery:Landroid/widget/ImageView;

    .line 39
    iput-object p3, p0, Lcz/acrobits/gui/databinding/QrscannerBinding;->qrScannerIndicator:Landroid/widget/FrameLayout;

    .line 40
    iput-object p4, p0, Lcz/acrobits/gui/databinding/QrscannerBinding;->qrScannerRoot:Landroid/widget/FrameLayout;

    .line 41
    iput-object p5, p0, Lcz/acrobits/gui/databinding/QrscannerBinding;->qrcodePreviewContainer:Landroid/widget/FrameLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/QrscannerBinding;
    .locals 8

    .line 71
    sget v0, Lcz/acrobits/gui/R$id;->btn_gallery:I

    .line 72
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/ImageView;

    if-eqz v4, :cond_0

    .line 77
    sget v0, Lcz/acrobits/gui/R$id;->qr_scanner_indicator:I

    .line 78
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/FrameLayout;

    if-eqz v5, :cond_0

    .line 83
    move-object v6, p0

    check-cast v6, Landroid/widget/FrameLayout;

    .line 85
    sget v0, Lcz/acrobits/gui/R$id;->qrcode_preview_container:I

    .line 86
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/FrameLayout;

    if-eqz v7, :cond_0

    .line 91
    new-instance p0, Lcz/acrobits/gui/databinding/QrscannerBinding;

    move-object v2, p0

    move-object v3, v6

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/gui/databinding/QrscannerBinding;-><init>(Landroid/widget/FrameLayout;Landroid/widget/ImageView;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;)V

    return-object p0

    .line 94
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 95
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/databinding/QrscannerBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 52
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/databinding/QrscannerBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/QrscannerBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/QrscannerBinding;
    .locals 2

    .line 58
    sget v0, Lcz/acrobits/gui/R$layout;->qrscanner:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 60
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 62
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/databinding/QrscannerBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/QrscannerBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 18
    invoke-virtual {p0}, Lcz/acrobits/gui/databinding/QrscannerBinding;->getRoot()Landroid/widget/FrameLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/FrameLayout;
    .locals 1

    .line 47
    iget-object v0, p0, Lcz/acrobits/gui/databinding/QrscannerBinding;->rootView:Landroid/widget/FrameLayout;

    return-object v0
.end method
