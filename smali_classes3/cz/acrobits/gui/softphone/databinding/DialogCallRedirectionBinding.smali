.class public final Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;
.super Ljava/lang/Object;
.source "DialogCallRedirectionBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final initialAppIcon:Landroid/widget/ImageView;

.field public final initialAppName:Landroid/widget/TextView;

.field public final redirectionAppIcon:Landroid/widget/ImageView;

.field public final redirectionAppName:Landroid/widget/TextView;

.field public final redirectionDialogProgress:Landroid/widget/ProgressBar;

.field public final redirectionDialogProgressTitle:Landroid/widget/TextView;

.field public final redirectionDialogRoot:Landroid/widget/FrameLayout;

.field public final redirectionDialogTitle:Landroid/widget/TextView;

.field private final rootView:Landroid/widget/FrameLayout;

.field public final vgInitialDialerOption:Landroid/widget/RelativeLayout;

.field public final vgRedirectDialerOption:Landroid/widget/RelativeLayout;

.field public final vgRedirectionDialogProgress:Landroid/widget/LinearLayout;


# direct methods
.method private constructor <init>(Landroid/widget/FrameLayout;Landroid/widget/ImageView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/TextView;Landroid/widget/ProgressBar;Landroid/widget/TextView;Landroid/widget/FrameLayout;Landroid/widget/TextView;Landroid/widget/RelativeLayout;Landroid/widget/RelativeLayout;Landroid/widget/LinearLayout;)V
    .locals 0

    .line 66
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 67
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;->rootView:Landroid/widget/FrameLayout;

    .line 68
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;->initialAppIcon:Landroid/widget/ImageView;

    .line 69
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;->initialAppName:Landroid/widget/TextView;

    .line 70
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;->redirectionAppIcon:Landroid/widget/ImageView;

    .line 71
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;->redirectionAppName:Landroid/widget/TextView;

    .line 72
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;->redirectionDialogProgress:Landroid/widget/ProgressBar;

    .line 73
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;->redirectionDialogProgressTitle:Landroid/widget/TextView;

    .line 74
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;->redirectionDialogRoot:Landroid/widget/FrameLayout;

    .line 75
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;->redirectionDialogTitle:Landroid/widget/TextView;

    .line 76
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;->vgInitialDialerOption:Landroid/widget/RelativeLayout;

    .line 77
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;->vgRedirectDialerOption:Landroid/widget/RelativeLayout;

    .line 78
    iput-object p12, p0, Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;->vgRedirectionDialogProgress:Landroid/widget/LinearLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;
    .locals 15

    .line 108
    sget v0, Lcz/acrobits/gui/softphone/R$id;->initial_app_icon:I

    .line 109
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/ImageView;

    if-eqz v4, :cond_0

    .line 114
    sget v0, Lcz/acrobits/gui/softphone/R$id;->initial_app_name:I

    .line 115
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/TextView;

    if-eqz v5, :cond_0

    .line 120
    sget v0, Lcz/acrobits/gui/softphone/R$id;->redirection_app_icon:I

    .line 121
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/ImageView;

    if-eqz v6, :cond_0

    .line 126
    sget v0, Lcz/acrobits/gui/softphone/R$id;->redirection_app_name:I

    .line 127
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/TextView;

    if-eqz v7, :cond_0

    .line 132
    sget v0, Lcz/acrobits/gui/softphone/R$id;->redirection_dialog_progress:I

    .line 133
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/ProgressBar;

    if-eqz v8, :cond_0

    .line 138
    sget v0, Lcz/acrobits/gui/softphone/R$id;->redirection_dialog_progress_title:I

    .line 139
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/TextView;

    if-eqz v9, :cond_0

    .line 144
    move-object v10, p0

    check-cast v10, Landroid/widget/FrameLayout;

    .line 146
    sget v0, Lcz/acrobits/gui/softphone/R$id;->redirection_dialog_title:I

    .line 147
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroid/widget/TextView;

    if-eqz v11, :cond_0

    .line 152
    sget v0, Lcz/acrobits/gui/softphone/R$id;->vg_initial_dialer_option:I

    .line 153
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v12, v1

    check-cast v12, Landroid/widget/RelativeLayout;

    if-eqz v12, :cond_0

    .line 158
    sget v0, Lcz/acrobits/gui/softphone/R$id;->vg_redirect_dialer_option:I

    .line 159
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v13, v1

    check-cast v13, Landroid/widget/RelativeLayout;

    if-eqz v13, :cond_0

    .line 164
    sget v0, Lcz/acrobits/gui/softphone/R$id;->vg_redirection_dialog_progress:I

    .line 165
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v14, v1

    check-cast v14, Landroid/widget/LinearLayout;

    if-eqz v14, :cond_0

    .line 170
    new-instance p0, Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;

    move-object v2, p0

    move-object v3, v10

    invoke-direct/range {v2 .. v14}, Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;-><init>(Landroid/widget/FrameLayout;Landroid/widget/ImageView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/TextView;Landroid/widget/ProgressBar;Landroid/widget/TextView;Landroid/widget/FrameLayout;Landroid/widget/TextView;Landroid/widget/RelativeLayout;Landroid/widget/RelativeLayout;Landroid/widget/LinearLayout;)V

    return-object p0

    .line 175
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 176
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 89
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;
    .locals 2

    .line 95
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->dialog_call_redirection:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 97
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 99
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 22
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;->getRoot()Landroid/widget/FrameLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/FrameLayout;
    .locals 1

    .line 84
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/DialogCallRedirectionBinding;->rootView:Landroid/widget/FrameLayout;

    return-object v0
.end method
