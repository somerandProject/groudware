.class public final Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;
.super Ljava/lang/Object;
.source "MessageMediaErrorItemBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final errorText:Landroid/widget/TextView;

.field public final fileName:Landroid/widget/TextView;

.field public final fileSize:Landroid/widget/TextView;

.field public final mediaPreview:Landroid/widget/ImageView;

.field public final mediaTypeIcon:Landroid/widget/ImageView;

.field private final rootView:Landroidx/appcompat/widget/LinearLayoutCompat;


# direct methods
.method private constructor <init>(Landroidx/appcompat/widget/LinearLayoutCompat;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/ImageView;)V
    .locals 0

    .line 40
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 41
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;->rootView:Landroidx/appcompat/widget/LinearLayoutCompat;

    .line 42
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;->errorText:Landroid/widget/TextView;

    .line 43
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;->fileName:Landroid/widget/TextView;

    .line 44
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;->fileSize:Landroid/widget/TextView;

    .line 45
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;->mediaPreview:Landroid/widget/ImageView;

    .line 46
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;->mediaTypeIcon:Landroid/widget/ImageView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;
    .locals 9

    .line 76
    sget v0, Lcz/acrobits/gui/softphone/R$id;->error_text:I

    .line 77
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/TextView;

    if-eqz v4, :cond_0

    .line 82
    sget v0, Lcz/acrobits/gui/softphone/R$id;->file_name:I

    .line 83
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/TextView;

    if-eqz v5, :cond_0

    .line 88
    sget v0, Lcz/acrobits/gui/softphone/R$id;->file_size:I

    .line 89
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/TextView;

    if-eqz v6, :cond_0

    .line 94
    sget v0, Lcz/acrobits/gui/softphone/R$id;->media_preview:I

    .line 95
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/ImageView;

    if-eqz v7, :cond_0

    .line 100
    sget v0, Lcz/acrobits/gui/softphone/R$id;->media_type_icon:I

    .line 101
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/ImageView;

    if-eqz v8, :cond_0

    .line 106
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;

    move-object v3, p0

    check-cast v3, Landroidx/appcompat/widget/LinearLayoutCompat;

    move-object v2, v0

    invoke-direct/range {v2 .. v8}, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;-><init>(Landroidx/appcompat/widget/LinearLayoutCompat;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/ImageView;)V

    return-object v0

    .line 109
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 110
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 57
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;
    .locals 2

    .line 63
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->message_media_error_item:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 65
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 67
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 19
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;->getRoot()Landroidx/appcompat/widget/LinearLayoutCompat;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroidx/appcompat/widget/LinearLayoutCompat;
    .locals 1

    .line 52
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;->rootView:Landroidx/appcompat/widget/LinearLayoutCompat;

    return-object v0
.end method
