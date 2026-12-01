.class public final Lcz/acrobits/gui/softphone/databinding/InCallDtmfBinding;
.super Ljava/lang/Object;
.source "InCallDtmfBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final inDtmfView:Lcz/acrobits/softphone/call/widget/InCallDtmfView;

.field private final rootView:Lcz/acrobits/softphone/call/widget/InCallDtmfView;


# direct methods
.method private constructor <init>(Lcz/acrobits/softphone/call/widget/InCallDtmfView;Lcz/acrobits/softphone/call/widget/InCallDtmfView;)V
    .locals 0

    .line 22
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 23
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/InCallDtmfBinding;->rootView:Lcz/acrobits/softphone/call/widget/InCallDtmfView;

    .line 24
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/InCallDtmfBinding;->inDtmfView:Lcz/acrobits/softphone/call/widget/InCallDtmfView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/InCallDtmfBinding;
    .locals 1

    const-string v0, "rootView"

    .line 51
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 54
    check-cast p0, Lcz/acrobits/softphone/call/widget/InCallDtmfView;

    .line 56
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/InCallDtmfBinding;

    invoke-direct {v0, p0, p0}, Lcz/acrobits/gui/softphone/databinding/InCallDtmfBinding;-><init>(Lcz/acrobits/softphone/call/widget/InCallDtmfView;Lcz/acrobits/softphone/call/widget/InCallDtmfView;)V

    return-object v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/InCallDtmfBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 35
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/InCallDtmfBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/InCallDtmfBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/InCallDtmfBinding;
    .locals 2

    .line 41
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->in_call_dtmf:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 43
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 45
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/InCallDtmfBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/InCallDtmfBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 15
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/InCallDtmfBinding;->getRoot()Lcz/acrobits/softphone/call/widget/InCallDtmfView;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Lcz/acrobits/softphone/call/widget/InCallDtmfView;
    .locals 1

    .line 30
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/InCallDtmfBinding;->rootView:Lcz/acrobits/softphone/call/widget/InCallDtmfView;

    return-object v0
.end method
