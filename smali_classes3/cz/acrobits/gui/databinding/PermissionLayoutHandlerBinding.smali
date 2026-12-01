.class public final Lcz/acrobits/gui/databinding/PermissionLayoutHandlerBinding;
.super Ljava/lang/Object;
.source "PermissionLayoutHandlerBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final customMessage:Landroid/widget/TextView;

.field public final importRingtone:Landroid/widget/ImageView;

.field public final importRingtoneLayout:Landroid/widget/LinearLayout;

.field public final importRingtoneMessage:Landroid/widget/TextView;

.field public final permissionLayout:Landroid/widget/LinearLayout;

.field public final permissionSwitch:Landroid/widget/Button;

.field private final rootView:Landroid/widget/LinearLayout;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/Button;)V
    .locals 0

    .line 45
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 46
    iput-object p1, p0, Lcz/acrobits/gui/databinding/PermissionLayoutHandlerBinding;->rootView:Landroid/widget/LinearLayout;

    .line 47
    iput-object p2, p0, Lcz/acrobits/gui/databinding/PermissionLayoutHandlerBinding;->customMessage:Landroid/widget/TextView;

    .line 48
    iput-object p3, p0, Lcz/acrobits/gui/databinding/PermissionLayoutHandlerBinding;->importRingtone:Landroid/widget/ImageView;

    .line 49
    iput-object p4, p0, Lcz/acrobits/gui/databinding/PermissionLayoutHandlerBinding;->importRingtoneLayout:Landroid/widget/LinearLayout;

    .line 50
    iput-object p5, p0, Lcz/acrobits/gui/databinding/PermissionLayoutHandlerBinding;->importRingtoneMessage:Landroid/widget/TextView;

    .line 51
    iput-object p6, p0, Lcz/acrobits/gui/databinding/PermissionLayoutHandlerBinding;->permissionLayout:Landroid/widget/LinearLayout;

    .line 52
    iput-object p7, p0, Lcz/acrobits/gui/databinding/PermissionLayoutHandlerBinding;->permissionSwitch:Landroid/widget/Button;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/PermissionLayoutHandlerBinding;
    .locals 10

    .line 82
    sget v0, Lcz/acrobits/gui/R$id;->custom_message:I

    .line 83
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/TextView;

    if-eqz v4, :cond_0

    .line 88
    sget v0, Lcz/acrobits/gui/R$id;->import_ringtone:I

    .line 89
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/ImageView;

    if-eqz v5, :cond_0

    .line 94
    sget v0, Lcz/acrobits/gui/R$id;->import_ringtone_layout:I

    .line 95
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/LinearLayout;

    if-eqz v6, :cond_0

    .line 100
    sget v0, Lcz/acrobits/gui/R$id;->import_ringtone_message:I

    .line 101
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/TextView;

    if-eqz v7, :cond_0

    .line 106
    sget v0, Lcz/acrobits/gui/R$id;->permission_layout:I

    .line 107
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/LinearLayout;

    if-eqz v8, :cond_0

    .line 112
    sget v0, Lcz/acrobits/gui/R$id;->permission_switch:I

    .line 113
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/Button;

    if-eqz v9, :cond_0

    .line 118
    new-instance v0, Lcz/acrobits/gui/databinding/PermissionLayoutHandlerBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/LinearLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v9}, Lcz/acrobits/gui/databinding/PermissionLayoutHandlerBinding;-><init>(Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/Button;)V

    return-object v0

    .line 122
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 123
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/databinding/PermissionLayoutHandlerBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 63
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/databinding/PermissionLayoutHandlerBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/PermissionLayoutHandlerBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/PermissionLayoutHandlerBinding;
    .locals 2

    .line 69
    sget v0, Lcz/acrobits/gui/R$layout;->permission_layout_handler:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 71
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 73
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/databinding/PermissionLayoutHandlerBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/PermissionLayoutHandlerBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 20
    invoke-virtual {p0}, Lcz/acrobits/gui/databinding/PermissionLayoutHandlerBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 58
    iget-object v0, p0, Lcz/acrobits/gui/databinding/PermissionLayoutHandlerBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
