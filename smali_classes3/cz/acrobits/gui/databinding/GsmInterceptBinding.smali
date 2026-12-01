.class public final Lcz/acrobits/gui/databinding/GsmInterceptBinding;
.super Ljava/lang/Object;
.source "GsmInterceptBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final defaultMessage:Lcz/acrobits/widget/SettingsItem;

.field public final playMessage:Lcz/acrobits/widget/SettingsItem;

.field public final recordMessage:Lcz/acrobits/widget/SettingsItem;

.field private final rootView:Landroid/widget/LinearLayout;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Lcz/acrobits/widget/SettingsItem;Lcz/acrobits/widget/SettingsItem;Lcz/acrobits/widget/SettingsItem;)V
    .locals 0

    .line 32
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 33
    iput-object p1, p0, Lcz/acrobits/gui/databinding/GsmInterceptBinding;->rootView:Landroid/widget/LinearLayout;

    .line 34
    iput-object p2, p0, Lcz/acrobits/gui/databinding/GsmInterceptBinding;->defaultMessage:Lcz/acrobits/widget/SettingsItem;

    .line 35
    iput-object p3, p0, Lcz/acrobits/gui/databinding/GsmInterceptBinding;->playMessage:Lcz/acrobits/widget/SettingsItem;

    .line 36
    iput-object p4, p0, Lcz/acrobits/gui/databinding/GsmInterceptBinding;->recordMessage:Lcz/acrobits/widget/SettingsItem;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/GsmInterceptBinding;
    .locals 4

    .line 66
    sget v0, Lcz/acrobits/gui/R$id;->default_message:I

    .line 67
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Lcz/acrobits/widget/SettingsItem;

    if-eqz v1, :cond_0

    .line 72
    sget v0, Lcz/acrobits/gui/R$id;->play_message:I

    .line 73
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Lcz/acrobits/widget/SettingsItem;

    if-eqz v2, :cond_0

    .line 78
    sget v0, Lcz/acrobits/gui/R$id;->record_message:I

    .line 79
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Lcz/acrobits/widget/SettingsItem;

    if-eqz v3, :cond_0

    .line 84
    new-instance v0, Lcz/acrobits/gui/databinding/GsmInterceptBinding;

    check-cast p0, Landroid/widget/LinearLayout;

    invoke-direct {v0, p0, v1, v2, v3}, Lcz/acrobits/gui/databinding/GsmInterceptBinding;-><init>(Landroid/widget/LinearLayout;Lcz/acrobits/widget/SettingsItem;Lcz/acrobits/widget/SettingsItem;Lcz/acrobits/widget/SettingsItem;)V

    return-object v0

    .line 87
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 88
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/databinding/GsmInterceptBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 47
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/databinding/GsmInterceptBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/GsmInterceptBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/GsmInterceptBinding;
    .locals 2

    .line 53
    sget v0, Lcz/acrobits/gui/R$layout;->gsm_intercept:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 55
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 57
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/databinding/GsmInterceptBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/GsmInterceptBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 18
    invoke-virtual {p0}, Lcz/acrobits/gui/databinding/GsmInterceptBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 42
    iget-object v0, p0, Lcz/acrobits/gui/databinding/GsmInterceptBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
