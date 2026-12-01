.class public final Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;
.super Ljava/lang/Object;
.source "ChimeInitDialogBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final chimeInitializationEditButton:Lcom/google/android/material/button/MaterialButton;

.field public final chimeInitializationRetryButton:Lcom/google/android/material/button/MaterialButton;

.field public final editAccountView:Landroid/widget/LinearLayout;

.field public final initAccountDialogContent:Landroid/widget/RelativeLayout;

.field public final initAccountImage:Landroidx/appcompat/widget/AppCompatImageView;

.field public final initAccountMessage:Landroid/widget/TextView;

.field public final initAccountNameEdit:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

.field public final initAccountNameEditTitle:Landroid/widget/TextView;

.field public final initAccountProgress:Landroid/widget/ProgressBar;

.field public final initAccountRootLayout:Landroid/widget/RelativeLayout;

.field public final initAccountView:Landroid/widget/LinearLayout;

.field private final rootView:Landroid/widget/RelativeLayout;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Lcom/google/android/material/button/MaterialButton;Lcom/google/android/material/button/MaterialButton;Landroid/widget/LinearLayout;Landroid/widget/RelativeLayout;Landroidx/appcompat/widget/AppCompatImageView;Landroid/widget/TextView;Lcz/acrobits/softphone/chime/widget/ChimeEditText;Landroid/widget/TextView;Landroid/widget/ProgressBar;Landroid/widget/RelativeLayout;Landroid/widget/LinearLayout;)V
    .locals 0

    .line 67
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 68
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->rootView:Landroid/widget/RelativeLayout;

    .line 69
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->chimeInitializationEditButton:Lcom/google/android/material/button/MaterialButton;

    .line 70
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->chimeInitializationRetryButton:Lcom/google/android/material/button/MaterialButton;

    .line 71
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->editAccountView:Landroid/widget/LinearLayout;

    .line 72
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->initAccountDialogContent:Landroid/widget/RelativeLayout;

    .line 73
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->initAccountImage:Landroidx/appcompat/widget/AppCompatImageView;

    .line 74
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->initAccountMessage:Landroid/widget/TextView;

    .line 75
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->initAccountNameEdit:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    .line 76
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->initAccountNameEditTitle:Landroid/widget/TextView;

    .line 77
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->initAccountProgress:Landroid/widget/ProgressBar;

    .line 78
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->initAccountRootLayout:Landroid/widget/RelativeLayout;

    .line 79
    iput-object p12, p0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->initAccountView:Landroid/widget/LinearLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;
    .locals 15

    .line 109
    sget v0, Lcz/acrobits/gui/softphone/R$id;->chime_initialization_edit_button:I

    .line 110
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Lcom/google/android/material/button/MaterialButton;

    if-eqz v4, :cond_0

    .line 115
    sget v0, Lcz/acrobits/gui/softphone/R$id;->chime_initialization_retry_button:I

    .line 116
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Lcom/google/android/material/button/MaterialButton;

    if-eqz v5, :cond_0

    .line 121
    sget v0, Lcz/acrobits/gui/softphone/R$id;->edit_account_view:I

    .line 122
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/LinearLayout;

    if-eqz v6, :cond_0

    .line 127
    sget v0, Lcz/acrobits/gui/softphone/R$id;->init_account_dialog_content:I

    .line 128
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/RelativeLayout;

    if-eqz v7, :cond_0

    .line 133
    sget v0, Lcz/acrobits/gui/softphone/R$id;->init_account_image:I

    .line 134
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroidx/appcompat/widget/AppCompatImageView;

    if-eqz v8, :cond_0

    .line 139
    sget v0, Lcz/acrobits/gui/softphone/R$id;->init_account_message:I

    .line 140
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/TextView;

    if-eqz v9, :cond_0

    .line 145
    sget v0, Lcz/acrobits/gui/softphone/R$id;->init_account_name_edit:I

    .line 146
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    if-eqz v10, :cond_0

    .line 151
    sget v0, Lcz/acrobits/gui/softphone/R$id;->init_account_name_edit_title:I

    .line 152
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroid/widget/TextView;

    if-eqz v11, :cond_0

    .line 157
    sget v0, Lcz/acrobits/gui/softphone/R$id;->init_account_progress:I

    .line 158
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v12, v1

    check-cast v12, Landroid/widget/ProgressBar;

    if-eqz v12, :cond_0

    .line 163
    move-object v13, p0

    check-cast v13, Landroid/widget/RelativeLayout;

    .line 165
    sget v0, Lcz/acrobits/gui/softphone/R$id;->init_account_view:I

    .line 166
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v14, v1

    check-cast v14, Landroid/widget/LinearLayout;

    if-eqz v14, :cond_0

    .line 171
    new-instance p0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;

    move-object v2, p0

    move-object v3, v13

    invoke-direct/range {v2 .. v14}, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;-><init>(Landroid/widget/RelativeLayout;Lcom/google/android/material/button/MaterialButton;Lcom/google/android/material/button/MaterialButton;Landroid/widget/LinearLayout;Landroid/widget/RelativeLayout;Landroidx/appcompat/widget/AppCompatImageView;Landroid/widget/TextView;Lcz/acrobits/softphone/chime/widget/ChimeEditText;Landroid/widget/TextView;Landroid/widget/ProgressBar;Landroid/widget/RelativeLayout;Landroid/widget/LinearLayout;)V

    return-object p0

    .line 176
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 177
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 90
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;
    .locals 2

    .line 96
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->chime_init_dialog:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 98
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 100
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 23
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 85
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
