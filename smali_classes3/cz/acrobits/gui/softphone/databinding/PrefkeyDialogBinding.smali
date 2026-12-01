.class public final Lcz/acrobits/gui/softphone/databinding/PrefkeyDialogBinding;
.super Ljava/lang/Object;
.source "PrefkeyDialogBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final get:Landroidx/appcompat/widget/AppCompatButton;

.field public final key:Lcom/google/android/material/textfield/TextInputEditText;

.field private final rootView:Landroid/widget/LinearLayout;

.field public final set:Landroidx/appcompat/widget/AppCompatButton;

.field public final value:Lcom/google/android/material/textfield/TextInputEditText;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Landroidx/appcompat/widget/AppCompatButton;Lcom/google/android/material/textfield/TextInputEditText;Landroidx/appcompat/widget/AppCompatButton;Lcom/google/android/material/textfield/TextInputEditText;)V
    .locals 0

    .line 37
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 38
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/PrefkeyDialogBinding;->rootView:Landroid/widget/LinearLayout;

    .line 39
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/PrefkeyDialogBinding;->get:Landroidx/appcompat/widget/AppCompatButton;

    .line 40
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/PrefkeyDialogBinding;->key:Lcom/google/android/material/textfield/TextInputEditText;

    .line 41
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/PrefkeyDialogBinding;->set:Landroidx/appcompat/widget/AppCompatButton;

    .line 42
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/PrefkeyDialogBinding;->value:Lcom/google/android/material/textfield/TextInputEditText;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/PrefkeyDialogBinding;
    .locals 8

    .line 72
    sget v0, Lcz/acrobits/gui/softphone/R$id;->get:I

    .line 73
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroidx/appcompat/widget/AppCompatButton;

    if-eqz v4, :cond_0

    .line 78
    sget v0, Lcz/acrobits/gui/softphone/R$id;->key:I

    .line 79
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Lcom/google/android/material/textfield/TextInputEditText;

    if-eqz v5, :cond_0

    .line 84
    sget v0, Lcz/acrobits/gui/softphone/R$id;->set:I

    .line 85
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroidx/appcompat/widget/AppCompatButton;

    if-eqz v6, :cond_0

    .line 90
    sget v0, Lcz/acrobits/gui/softphone/R$id;->value:I

    .line 91
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Lcom/google/android/material/textfield/TextInputEditText;

    if-eqz v7, :cond_0

    .line 96
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/PrefkeyDialogBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/LinearLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/gui/softphone/databinding/PrefkeyDialogBinding;-><init>(Landroid/widget/LinearLayout;Landroidx/appcompat/widget/AppCompatButton;Lcom/google/android/material/textfield/TextInputEditText;Landroidx/appcompat/widget/AppCompatButton;Lcom/google/android/material/textfield/TextInputEditText;)V

    return-object v0

    .line 98
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 99
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/PrefkeyDialogBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 53
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/PrefkeyDialogBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/PrefkeyDialogBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/PrefkeyDialogBinding;
    .locals 2

    .line 59
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->prefkey_dialog:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 61
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 63
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/PrefkeyDialogBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/PrefkeyDialogBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 19
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/PrefkeyDialogBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 48
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/PrefkeyDialogBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
