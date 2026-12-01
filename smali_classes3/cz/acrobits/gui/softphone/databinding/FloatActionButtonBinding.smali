.class public final Lcz/acrobits/gui/softphone/databinding/FloatActionButtonBinding;
.super Ljava/lang/Object;
.source "FloatActionButtonBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final fab:Lcz/acrobits/softphone/widget/FloatActionButton;

.field private final rootView:Lcz/acrobits/softphone/widget/FloatActionButton;


# direct methods
.method private constructor <init>(Lcz/acrobits/softphone/widget/FloatActionButton;Lcz/acrobits/softphone/widget/FloatActionButton;)V
    .locals 0

    .line 23
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 24
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/FloatActionButtonBinding;->rootView:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 25
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/FloatActionButtonBinding;->fab:Lcz/acrobits/softphone/widget/FloatActionButton;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/FloatActionButtonBinding;
    .locals 1

    const-string v0, "rootView"

    .line 52
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 55
    check-cast p0, Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 57
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/FloatActionButtonBinding;

    invoke-direct {v0, p0, p0}, Lcz/acrobits/gui/softphone/databinding/FloatActionButtonBinding;-><init>(Lcz/acrobits/softphone/widget/FloatActionButton;Lcz/acrobits/softphone/widget/FloatActionButton;)V

    return-object v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/FloatActionButtonBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 36
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/FloatActionButtonBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/FloatActionButtonBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/FloatActionButtonBinding;
    .locals 2

    .line 42
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->float_action_button:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 44
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 46
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/FloatActionButtonBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/FloatActionButtonBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 15
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/FloatActionButtonBinding;->getRoot()Lcz/acrobits/softphone/widget/FloatActionButton;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Lcz/acrobits/softphone/widget/FloatActionButton;
    .locals 1

    .line 31
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/FloatActionButtonBinding;->rootView:Lcz/acrobits/softphone/widget/FloatActionButton;

    return-object v0
.end method
