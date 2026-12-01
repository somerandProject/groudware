.class public Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;
.super Landroidx/recyclerview/widget/RecyclerView$Adapter;
.source "CreateManageGroupChatActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "ParticipantAdapter"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/recyclerview/widget/RecyclerView$Adapter<",
        "Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;",
        ">;"
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)V
    .locals 0

    .line 872
    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$Adapter;-><init>()V

    return-void
.end method


# virtual methods
.method public getItemCount()I
    .locals 1

    .line 920
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->-$$Nest$fgetmItems(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    return v0
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 872
    check-cast p1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->onBindViewHolder(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;I)V
    .locals 2

    .line 891
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->-$$Nest$fgetmItems(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)Ljava/util/List;

    move-result-object v0

    invoke-interface {v0, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;

    .line 892
    invoke-virtual {p2}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->getViewType()I

    move-result v0

    .line 893
    invoke-static {p1, v0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->-$$Nest$madjustViews(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;I)V

    if-eqz v0, :cond_4

    const/4 v1, 0x1

    if-eq v0, v1, :cond_3

    const/4 v1, 0x2

    if-eq v0, v1, :cond_2

    const/4 v1, 0x3

    if-eq v0, v1, :cond_1

    const/4 v1, 0x4

    if-eq v0, v1, :cond_0

    const/4 v1, 0x5

    if-eq v0, v1, :cond_0

    goto :goto_0

    .line 904
    :cond_0
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->setUpLeaveView(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;)V

    goto :goto_0

    .line 910
    :cond_1
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->setUpParticipantView(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;)V

    goto :goto_0

    .line 900
    :cond_2
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->setUpCountView(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;)V

    goto :goto_0

    .line 907
    :cond_3
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->setUpDescriptionView(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;)V

    goto :goto_0

    .line 897
    :cond_4
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->setUpGroupNameView(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;)V

    :goto_0
    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 872
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;

    move-result-object p1

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;
    .locals 2

    .line 882
    iget-object p2, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    invoke-virtual {p2}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/softphone/R$layout;->participants_view:I

    const/4 v1, 0x0

    invoke-virtual {p2, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 883
    new-instance p2, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;

    invoke-direct {p2, p0, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;-><init>(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;Landroid/view/View;)V

    return-object p2
.end method
