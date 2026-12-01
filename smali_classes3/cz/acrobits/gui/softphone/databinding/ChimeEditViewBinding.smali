.class public final Lcz/acrobits/gui/softphone/databinding/ChimeEditViewBinding;
.super Ljava/lang/Object;
.source "ChimeEditViewBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final editText:Landroid/widget/EditText;

.field public final iconView:Landroid/widget/ImageView;

.field private final rootView:Landroid/view/View;


# direct methods
.method private constructor <init>(Landroid/view/View;Landroid/widget/EditText;Landroid/widget/ImageView;)V
    .locals 0

    .line 28
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 29
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ChimeEditViewBinding;->rootView:Landroid/view/View;

    .line 30
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ChimeEditViewBinding;->editText:Landroid/widget/EditText;

    .line 31
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ChimeEditViewBinding;->iconView:Landroid/widget/ImageView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeEditViewBinding;
    .locals 3

    .line 56
    sget v0, Lcz/acrobits/gui/softphone/R$id;->edit_text:I

    .line 57
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/EditText;

    if-eqz v1, :cond_0

    .line 62
    sget v0, Lcz/acrobits/gui/softphone/R$id;->icon_view:I

    .line 63
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/ImageView;

    if-eqz v2, :cond_0

    .line 68
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/ChimeEditViewBinding;

    invoke-direct {v0, p0, v1, v2}, Lcz/acrobits/gui/softphone/databinding/ChimeEditViewBinding;-><init>(Landroid/view/View;Landroid/widget/EditText;Landroid/widget/ImageView;)V

    return-object v0

    .line 70
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 71
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)Lcz/acrobits/gui/softphone/databinding/ChimeEditViewBinding;
    .locals 1

    const-string v0, "parent"

    .line 44
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 46
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->chime_edit_view:I

    invoke-virtual {p0, v0, p1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 47
    invoke-static {p1}, Lcz/acrobits/gui/softphone/databinding/ChimeEditViewBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeEditViewBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public getRoot()Landroid/view/View;
    .locals 1

    .line 37
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ChimeEditViewBinding;->rootView:Landroid/view/View;

    return-object v0
.end method
