.class public final Lcz/acrobits/gui/softphone/databinding/InCallDtmfItemBinding;
.super Ljava/lang/Object;
.source "InCallDtmfItemBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field private final rootView:Lcz/acrobits/softphone/call/widget/CallControlButton;


# direct methods
.method private constructor <init>(Lcz/acrobits/softphone/call/widget/CallControlButton;)V
    .locals 0

    .line 19
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 20
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/InCallDtmfItemBinding;->rootView:Lcz/acrobits/softphone/call/widget/CallControlButton;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/InCallDtmfItemBinding;
    .locals 1

    const-string v0, "rootView"

    .line 47
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 50
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/InCallDtmfItemBinding;

    check-cast p0, Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-direct {v0, p0}, Lcz/acrobits/gui/softphone/databinding/InCallDtmfItemBinding;-><init>(Lcz/acrobits/softphone/call/widget/CallControlButton;)V

    return-object v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/InCallDtmfItemBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 31
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/InCallDtmfItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/InCallDtmfItemBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/InCallDtmfItemBinding;
    .locals 2

    .line 37
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->in_call_dtmf_item:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 39
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 41
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/InCallDtmfItemBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/InCallDtmfItemBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 15
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/InCallDtmfItemBinding;->getRoot()Lcz/acrobits/softphone/call/widget/CallControlButton;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Lcz/acrobits/softphone/call/widget/CallControlButton;
    .locals 1

    .line 26
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/InCallDtmfItemBinding;->rootView:Lcz/acrobits/softphone/call/widget/CallControlButton;

    return-object v0
.end method
