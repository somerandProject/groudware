.class public final Lcz/acrobits/gui/softphone/databinding/RestoreConfigurationsBinding;
.super Ljava/lang/Object;
.source "RestoreConfigurationsBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final content:Landroid/widget/LinearLayout;

.field public final restoreInputLayout:Lcom/google/android/material/textfield/TextInputLayout;

.field public final restorePath:Lcom/google/android/material/textfield/TextInputEditText;

.field private final rootView:Landroid/widget/LinearLayout;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Lcom/google/android/material/textfield/TextInputLayout;Lcom/google/android/material/textfield/TextInputEditText;)V
    .locals 0

    .line 34
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 35
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/RestoreConfigurationsBinding;->rootView:Landroid/widget/LinearLayout;

    .line 36
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/RestoreConfigurationsBinding;->content:Landroid/widget/LinearLayout;

    .line 37
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/RestoreConfigurationsBinding;->restoreInputLayout:Lcom/google/android/material/textfield/TextInputLayout;

    .line 38
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/RestoreConfigurationsBinding;->restorePath:Lcom/google/android/material/textfield/TextInputEditText;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/RestoreConfigurationsBinding;
    .locals 4

    .line 68
    move-object v0, p0

    check-cast v0, Landroid/widget/LinearLayout;

    .line 70
    sget v1, Lcz/acrobits/gui/softphone/R$id;->restore_input_layout:I

    .line 71
    invoke-static {p0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Lcom/google/android/material/textfield/TextInputLayout;

    if-eqz v2, :cond_0

    .line 76
    sget v1, Lcz/acrobits/gui/softphone/R$id;->restore_path:I

    .line 77
    invoke-static {p0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Lcom/google/android/material/textfield/TextInputEditText;

    if-eqz v3, :cond_0

    .line 82
    new-instance p0, Lcz/acrobits/gui/softphone/databinding/RestoreConfigurationsBinding;

    invoke-direct {p0, v0, v0, v2, v3}, Lcz/acrobits/gui/softphone/databinding/RestoreConfigurationsBinding;-><init>(Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Lcom/google/android/material/textfield/TextInputLayout;Lcom/google/android/material/textfield/TextInputEditText;)V

    return-object p0

    .line 85
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v1}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 86
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/RestoreConfigurationsBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 49
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/RestoreConfigurationsBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/RestoreConfigurationsBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/RestoreConfigurationsBinding;
    .locals 2

    .line 55
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->restore_configurations:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 57
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 59
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/RestoreConfigurationsBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/RestoreConfigurationsBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 19
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/RestoreConfigurationsBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 44
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/RestoreConfigurationsBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
