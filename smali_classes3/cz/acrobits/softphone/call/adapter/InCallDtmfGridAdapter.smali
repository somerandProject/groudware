.class public Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter;
.super Landroidx/recyclerview/widget/RecyclerView$Adapter;
.source "InCallDtmfGridAdapter.java"

# interfaces
.implements Lcz/acrobits/softphone/quickdial/QuickDialStorage$ChangeCallback;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$Listener;,
        Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$DtmfViewHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/recyclerview/widget/RecyclerView$Adapter<",
        "Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$DtmfViewHolder;",
        ">;",
        "Lcz/acrobits/softphone/quickdial/QuickDialStorage$ChangeCallback;"
    }
.end annotation


# instance fields
.field private final mActionButtonHelper:Lcz/acrobits/softphone/call/util/ActionButtonStyler;

.field private final mGuiContext:Lcz/acrobits/softphone/content/SoftphoneGuiContext;

.field private final mInflater:Landroid/view/LayoutInflater;

.field private final mListener:Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$Listener;


# direct methods
.method public constructor <init>(Landroid/view/LayoutInflater;Lcz/acrobits/imageloader/ImageLoader;Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$Listener;)V
    .locals 0

    .line 38
    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$Adapter;-><init>()V

    .line 39
    iput-object p1, p0, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter;->mInflater:Landroid/view/LayoutInflater;

    .line 40
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter;->mGuiContext:Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    .line 41
    new-instance p1, Lcz/acrobits/softphone/call/util/ActionButtonStyler;

    invoke-direct {p1, p2}, Lcz/acrobits/softphone/call/util/ActionButtonStyler;-><init>(Lcz/acrobits/imageloader/ImageLoader;)V

    iput-object p1, p0, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter;->mActionButtonHelper:Lcz/acrobits/softphone/call/util/ActionButtonStyler;

    .line 42
    iput-object p3, p0, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter;->mListener:Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$Listener;

    return-void
.end method


# virtual methods
.method public getItem(I)Lcz/acrobits/actionbutton/ActionButtonItem;
    .locals 1

    .line 83
    iget-object v0, p0, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter;->mGuiContext:Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    invoke-virtual {v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->getActionButtonStorage()Lcz/acrobits/actionbutton/ActionButtonStorage;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/actionbutton/ActionButtonStorage;->getItem(I)Lcz/acrobits/actionbutton/ActionButtonItem;

    move-result-object p1

    return-object p1
.end method

.method public getItemCount()I
    .locals 1

    .line 76
    iget-object v0, p0, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter;->mGuiContext:Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    invoke-virtual {v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->getActionButtonStorage()Lcz/acrobits/actionbutton/ActionButtonStorage;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/actionbutton/ActionButtonStorage;->getItemCount()I

    move-result v0

    return v0
.end method

.method public synthetic lambda$onBindViewHolder$0$cz-acrobits-softphone-call-adapter-InCallDtmfGridAdapter(Lcz/acrobits/actionbutton/ActionButtonItem;Landroid/view/View;)V
    .locals 0

    .line 65
    iget-object p2, p0, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter;->mListener:Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$Listener;

    if-eqz p2, :cond_0

    .line 66
    invoke-virtual {p1}, Lcz/acrobits/actionbutton/ActionButtonItem;->getAction()Lcz/acrobits/actionbutton/Action;

    move-result-object p1

    invoke-interface {p2, p1}, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$Listener;->onActionClick(Lcz/acrobits/actionbutton/Action;)V

    :cond_0
    return-void
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 18
    check-cast p1, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$DtmfViewHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter;->onBindViewHolder(Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$DtmfViewHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$DtmfViewHolder;I)V
    .locals 2

    .line 61
    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter;->getItem(I)Lcz/acrobits/actionbutton/ActionButtonItem;

    move-result-object p2

    .line 62
    iget-object v0, p0, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter;->mActionButtonHelper:Lcz/acrobits/softphone/call/util/ActionButtonStyler;

    invoke-static {p1}, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$DtmfViewHolder;->-$$Nest$fgetmCallCallControlButton(Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$DtmfViewHolder;)Lcz/acrobits/softphone/call/widget/CallControlButton;

    move-result-object v1

    invoke-virtual {v0, v1, p2}, Lcz/acrobits/softphone/call/util/ActionButtonStyler;->apply(Lcz/acrobits/softphone/call/widget/CallControlButton;Lcz/acrobits/actionbutton/ActionButtonItem;)V

    .line 63
    invoke-static {p1}, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$DtmfViewHolder;->-$$Nest$fgetmCallCallControlButton(Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$DtmfViewHolder;)Lcz/acrobits/softphone/call/widget/CallControlButton;

    move-result-object p1

    new-instance v0, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter;Lcz/acrobits/actionbutton/ActionButtonItem;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 18
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$DtmfViewHolder;

    move-result-object p1

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$DtmfViewHolder;
    .locals 2

    .line 51
    iget-object p2, p0, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter;->mInflater:Landroid/view/LayoutInflater;

    sget v0, Lcz/acrobits/gui/softphone/R$layout;->in_call_dtmf_item:I

    const/4 v1, 0x0

    invoke-virtual {p2, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/call/widget/CallControlButton;

    .line 53
    new-instance p2, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$DtmfViewHolder;

    invoke-direct {p2, p1}, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$DtmfViewHolder;-><init>(Lcz/acrobits/softphone/call/widget/CallControlButton;)V

    return-object p2
.end method

.method public onStorageChanged()V
    .locals 0

    .line 91
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter;->notifyDataSetChanged()V

    return-void
.end method
