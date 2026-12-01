.class public Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$DtmfViewHolder;
.super Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
.source "InCallDtmfGridAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "DtmfViewHolder"
.end annotation


# instance fields
.field private final mCallCallControlButton:Lcz/acrobits/softphone/call/widget/CallControlButton;


# direct methods
.method static bridge synthetic -$$Nest$fgetmCallCallControlButton(Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$DtmfViewHolder;)Lcz/acrobits/softphone/call/widget/CallControlButton;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$DtmfViewHolder;->mCallCallControlButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    return-object p0
.end method

.method public constructor <init>(Lcz/acrobits/softphone/call/widget/CallControlButton;)V
    .locals 0

    .line 104
    invoke-direct {p0, p1}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;-><init>(Landroid/view/View;)V

    .line 105
    iput-object p1, p0, Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter$DtmfViewHolder;->mCallCallControlButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    return-void
.end method
