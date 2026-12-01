.class Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;
.super Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
.source "CreateManageGroupChatActivity.java"

# interfaces
.implements Landroid/view/View$OnCreateContextMenuListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = "ViewHolder"
.end annotation


# instance fields
.field private final mAdminView:Landroid/widget/TextView;

.field private final mCardView:Landroidx/cardview/widget/CardView;

.field private final mCountView:Landroid/widget/TextView;

.field private final mDescriptionView:Landroid/widget/TextView;

.field private final mGroupNameContainer:Landroid/view/View;

.field private final mGroupNameView:Landroid/widget/EditText;

.field private final mIconView:Landroid/widget/ImageView;

.field private final mLeaveGroupView:Landroid/widget/TextView;

.field private final mNameView:Landroid/widget/TextView;

.field private final mNumberView:Landroid/widget/TextView;

.field private final mParticipantView:Landroid/view/View;

.field final synthetic this$1:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;


# direct methods
.method static bridge synthetic -$$Nest$madjustViews(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;I)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->adjustViews(I)V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;Landroid/view/View;)V
    .locals 0

    .line 943
    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->this$1:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    .line 944
    invoke-direct {p0, p2}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;-><init>(Landroid/view/View;)V

    .line 945
    sget p1, Lcz/acrobits/gui/softphone/R$id;->icon_view:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mIconView:Landroid/widget/ImageView;

    .line 946
    sget p1, Lcz/acrobits/gui/softphone/R$id;->name_view:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mNameView:Landroid/widget/TextView;

    .line 947
    sget p1, Lcz/acrobits/gui/softphone/R$id;->number_view:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mNumberView:Landroid/widget/TextView;

    .line 948
    sget p1, Lcz/acrobits/gui/softphone/R$id;->admin_view:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mAdminView:Landroid/widget/TextView;

    .line 950
    sget p1, Lcz/acrobits/gui/softphone/R$id;->participant_count:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mCountView:Landroid/widget/TextView;

    .line 951
    sget p1, Lcz/acrobits/gui/softphone/R$id;->group_desc:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mDescriptionView:Landroid/widget/TextView;

    .line 952
    sget p1, Lcz/acrobits/gui/softphone/R$id;->group_name:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/EditText;

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mGroupNameView:Landroid/widget/EditText;

    .line 953
    sget p1, Lcz/acrobits/gui/softphone/R$id;->leave_group:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mLeaveGroupView:Landroid/widget/TextView;

    .line 954
    sget p1, Lcz/acrobits/gui/softphone/R$id;->card_view:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/cardview/widget/CardView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mCardView:Landroidx/cardview/widget/CardView;

    .line 955
    sget p1, Lcz/acrobits/gui/softphone/R$id;->name_container:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mGroupNameContainer:Landroid/view/View;

    .line 956
    sget p1, Lcz/acrobits/gui/softphone/R$id;->participant_view:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mParticipantView:Landroid/view/View;

    .line 958
    invoke-virtual {p2, p0}, Landroid/view/View;->setOnCreateContextMenuListener(Landroid/view/View$OnCreateContextMenuListener;)V

    return-void
.end method

.method private adjustViews(I)V
    .locals 6

    .line 965
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mGroupNameContainer:Landroid/view/View;

    const/16 v1, 0x8

    const/4 v2, 0x0

    if-nez p1, :cond_0

    move v3, v2

    goto :goto_0

    :cond_0
    move v3, v1

    :goto_0
    invoke-virtual {v0, v3}, Landroid/view/View;->setVisibility(I)V

    .line 966
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mParticipantView:Landroid/view/View;

    const/4 v3, 0x3

    if-ne p1, v3, :cond_1

    move v3, v2

    goto :goto_1

    :cond_1
    move v3, v1

    :goto_1
    invoke-virtual {v0, v3}, Landroid/view/View;->setVisibility(I)V

    .line 967
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mCountView:Landroid/widget/TextView;

    const/4 v3, 0x2

    if-ne p1, v3, :cond_2

    move v4, v2

    goto :goto_2

    :cond_2
    move v4, v1

    :goto_2
    invoke-virtual {v0, v4}, Landroid/widget/TextView;->setVisibility(I)V

    .line 968
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mDescriptionView:Landroid/widget/TextView;

    const/4 v4, 0x1

    if-ne p1, v4, :cond_3

    move v4, v2

    goto :goto_3

    :cond_3
    move v4, v1

    :goto_3
    invoke-virtual {v0, v4}, Landroid/widget/TextView;->setVisibility(I)V

    .line 969
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mLeaveGroupView:Landroid/widget/TextView;

    const/4 v4, 0x5

    const/4 v5, 0x4

    if-eq p1, v5, :cond_4

    if-ne p1, v4, :cond_5

    :cond_4
    move v1, v2

    :cond_5
    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    if-eq p1, v5, :cond_6

    if-eq p1, v3, :cond_6

    if-ne p1, v4, :cond_7

    .line 975
    :cond_6
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->this$1:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    iget-object p1, p1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    invoke-static {p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->-$$Nest$fgetmCardViewMarginTop(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)I

    move-result v2

    .line 976
    :cond_7
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mCardView:Landroidx/cardview/widget/CardView;

    .line 977
    invoke-virtual {p1}, Landroidx/cardview/widget/CardView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p1

    check-cast p1, Landroidx/recyclerview/widget/RecyclerView$LayoutParams;

    .line 978
    iput v2, p1, Landroidx/recyclerview/widget/RecyclerView$LayoutParams;->topMargin:I

    .line 979
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mCardView:Landroidx/cardview/widget/CardView;

    invoke-virtual {v0, p1}, Landroidx/cardview/widget/CardView;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method


# virtual methods
.method public synthetic lambda$setUpDescriptionView$0$cz-acrobits-softphone-message-CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder(Landroid/view/View;)V
    .locals 3

    .line 1011
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->this$1:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    iget-object p1, p1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->this$1:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    iget-object v0, v0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->-$$Nest$fgetmEventStream(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    const-string v1, "description"

    .line 1012
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/EventStream;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->group_desc_header:I

    const/4 v2, 0x1

    .line 1011
    invoke-static {p1, v0, v1, v2}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->-$$Nest$mstartEditInfoActivity(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;Ljava/lang/String;II)V

    return-void
.end method

.method public synthetic lambda$setUpGroupNameView$1$cz-acrobits-softphone-message-CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder(Ljava/lang/String;)V
    .locals 2

    .line 1027
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->this$1:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    iget-object v0, v0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->-$$Nest$fgetmCollapsingToolbarLayout(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)Lcom/google/android/material/appbar/CollapsingToolbarLayout;

    move-result-object v0

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_0

    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->this$1:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    iget-object p1, p1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->new_group:I

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getString(I)Ljava/lang/String;

    move-result-object p1

    :cond_0
    invoke-virtual {v0, p1}, Lcom/google/android/material/appbar/CollapsingToolbarLayout;->setTitle(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public synthetic lambda$setUpParticipantView$2$cz-acrobits-softphone-message-CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder(Lcz/acrobits/contact/Contact;Landroid/graphics/Bitmap;)V
    .locals 0

    if-eqz p2, :cond_0

    .line 1043
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mIconView:Landroid/widget/ImageView;

    invoke-virtual {p1, p2}, Landroid/widget/ImageView;->setImageBitmap(Landroid/graphics/Bitmap;)V

    return-void

    .line 1046
    :cond_0
    invoke-static {p1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getDefaultAvatarForContact(Lcz/acrobits/contact/Contact;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    .line 1047
    iget-object p2, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mIconView:Landroid/widget/ImageView;

    invoke-virtual {p2, p1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public onCreateContextMenu(Landroid/view/ContextMenu;Landroid/view/View;Landroid/view/ContextMenu$ContextMenuInfo;)V
    .locals 6

    .line 1059
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->getAdapterPosition()I

    move-result p2

    .line 1060
    iget-object p3, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->this$1:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    iget-object p3, p3, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    invoke-static {p3}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->-$$Nest$misAdmin(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)Z

    move-result p3

    if-eqz p3, :cond_4

    iget-object p3, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->this$1:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    iget-object p3, p3, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    invoke-static {p3}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->-$$Nest$fgetmItems(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)Ljava/util/List;

    move-result-object p3

    invoke-interface {p3}, Ljava/util/List;->size()I

    move-result p3

    if-ge p2, p3, :cond_4

    .line 1062
    iget-object p3, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->this$1:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    iget-object p3, p3, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    invoke-static {p3}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->-$$Nest$fgetmItems(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)Ljava/util/List;

    move-result-object p3

    invoke-interface {p3, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p3

    check-cast p3, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;

    .line 1063
    invoke-virtual {p3}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v0

    .line 1064
    invoke-virtual {p3}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->getViewType()I

    move-result p3

    const/4 v1, 0x3

    const/4 v2, 0x1

    const/4 v3, 0x0

    if-ne p3, v1, :cond_0

    move p3, v2

    goto :goto_0

    :cond_0
    move p3, v3

    .line 1065
    :goto_0
    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->this$1:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    iget-object v1, v1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    invoke-static {v1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->-$$Nest$fgetmEventStream(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v1

    if-nez v1, :cond_1

    if-nez p3, :cond_2

    :cond_1
    if-eqz p3, :cond_4

    const-string p3, "isMe"

    .line 1066
    invoke-virtual {v0, p3}, Lcz/acrobits/libsoftphone/event/StreamParty;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p3

    invoke-static {p3}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p3

    if-eqz p3, :cond_4

    .line 1068
    :cond_2
    iget-object p3, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->this$1:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    iget-object p3, p3, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->remove_member:I

    new-array v4, v2, [Ljava/lang/Object;

    iget-object v5, v0, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    aput-object v5, v4, v3

    invoke-virtual {p3, v1, v4}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p3

    invoke-interface {p1, p2, v3, v3, p3}, Landroid/view/ContextMenu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 1069
    invoke-interface {p1, v3}, Landroid/view/ContextMenu;->getItem(I)Landroid/view/MenuItem;

    move-result-object p3

    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->this$1:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    iget-object v1, v1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    iget-object v1, v1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mOnMenuItemClickListener:Landroid/view/MenuItem$OnMenuItemClickListener;

    invoke-interface {p3, v1}, Landroid/view/MenuItem;->setOnMenuItemClickListener(Landroid/view/MenuItem$OnMenuItemClickListener;)Landroid/view/MenuItem;

    .line 1071
    iget-object p3, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->this$1:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    iget-object p3, p3, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageUtil;->isAdminOfGroup(Lcz/acrobits/libsoftphone/event/StreamParty;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 1072
    sget v0, Lcz/acrobits/gui/softphone/R$string;->dismiss_as_admin:I

    goto :goto_1

    .line 1073
    :cond_3
    sget v0, Lcz/acrobits/gui/softphone/R$string;->make_group_admin:I

    .line 1071
    :goto_1
    invoke-virtual {p3, v0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getString(I)Ljava/lang/String;

    move-result-object p3

    .line 1074
    invoke-interface {p1, p2, v2, v3, p3}, Landroid/view/ContextMenu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 1075
    invoke-interface {p1, v3}, Landroid/view/ContextMenu;->getItem(I)Landroid/view/MenuItem;

    move-result-object p1

    iget-object p2, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->this$1:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    iget-object p2, p2, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    iget-object p2, p2, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mOnMenuItemClickListener:Landroid/view/MenuItem$OnMenuItemClickListener;

    invoke-interface {p1, p2}, Landroid/view/MenuItem;->setOnMenuItemClickListener(Landroid/view/MenuItem$OnMenuItemClickListener;)Landroid/view/MenuItem;

    :cond_4
    return-void
.end method

.method public setUpCountView(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;)V
    .locals 1

    .line 998
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mCountView:Landroid/widget/TextView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->getViewText()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    const-string p1, "@toolbar_background_color"

    .line 999
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p1

    .line 1000
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mCountView:Landroid/widget/TextView;

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setTextColor(I)V

    return-void
.end method

.method public setUpDescriptionView(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;)V
    .locals 3

    .line 1007
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->this$1:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    iget-object v0, v0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->-$$Nest$misIamMemberOfGroup(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)Z

    move-result v0

    .line 1008
    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mDescriptionView:Landroid/widget/TextView;

    if-eqz v0, :cond_0

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->getViewText()Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->this$1:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    iget-object p1, p1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    sget v2, Lcz/acrobits/gui/softphone/R$string;->not_a_participant_in_group:I

    invoke-virtual {p1, v2}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getString(I)Ljava/lang/String;

    move-result-object p1

    :goto_0
    invoke-virtual {v1, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 1009
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mDescriptionView:Landroid/widget/TextView;

    if-eqz v0, :cond_1

    const/high16 v0, -0x1000000

    goto :goto_1

    :cond_1
    const/high16 v0, -0x10000

    :goto_1
    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setTextColor(I)V

    .line 1011
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mDescriptionView:Landroid/widget/TextView;

    new-instance v0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;)V

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method public setUpGroupNameView(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;)V
    .locals 2

    .line 1022
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->getViewText()Ljava/lang/String;

    move-result-object v0

    .line 1023
    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mGroupNameView:Landroid/widget/EditText;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->getViewText()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Landroid/widget/EditText;->setText(Ljava/lang/CharSequence;)V

    .line 1024
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-nez p1, :cond_0

    .line 1025
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mGroupNameView:Landroid/widget/EditText;

    invoke-virtual {v0}, Ljava/lang/String;->length()I

    move-result v0

    invoke-virtual {p1, v0}, Landroid/widget/EditText;->setSelection(I)V

    .line 1027
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mGroupNameView:Landroid/widget/EditText;

    new-instance v0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;)V

    invoke-virtual {p1, v0}, Landroid/widget/EditText;->addTextChangedListener(Landroid/text/TextWatcher;)V

    return-void
.end method

.method public setUpLeaveView(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;)V
    .locals 2

    .line 986
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->getViewType()I

    move-result p1

    const/4 v0, 0x4

    if-ne p1, v0, :cond_0

    .line 988
    sget p1, Lcz/acrobits/gui/softphone/R$string;->leave_group:I

    goto :goto_0

    .line 989
    :cond_0
    sget p1, Lcz/acrobits/gui/softphone/R$string;->del_group:I

    .line 990
    :goto_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mLeaveGroupView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(I)V

    .line 991
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mLeaveGroupView:Landroid/widget/TextView;

    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->this$1:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    iget-object v0, v0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    new-instance v1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder$$ExternalSyntheticLambda1;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)V

    invoke-virtual {p1, v1}, Landroid/widget/TextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method public setUpParticipantView(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;)V
    .locals 4

    .line 1034
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p1

    const-string v0, "isMe"

    .line 1035
    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/event/StreamParty;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 1036
    iget-object v1, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    iget-object v2, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    iget-object v3, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->genericUri:Ljava/lang/String;

    invoke-static {v1, v2, v3}, Lcz/acrobits/contact/Contact;->create(Lcz/acrobits/libsoftphone/contacts/ContactId;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/contact/Contact;

    move-result-object v1

    .line 1037
    iget-object v2, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mNameView:Landroid/widget/TextView;

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-virtual {v1}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->this$1:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    iget-object v0, v0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    sget v3, Lcz/acrobits/gui/softphone/R$string;->you:I

    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    :goto_0
    invoke-virtual {v2, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 1038
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mNumberView:Landroid/widget/TextView;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 1039
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->this$1:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    iget-object v0, v0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->this$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->-$$Nest$fgetmImageLoader(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object v0

    invoke-virtual {v1}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v2

    new-instance v3, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder$$ExternalSyntheticLambda2;

    invoke-direct {v3, p0, v1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;Lcz/acrobits/contact/Contact;)V

    const/4 v1, 0x0

    invoke-interface {v0, v2, v1, v3}, Lcz/acrobits/imageloader/ImageLoader;->loadContactAvatar(Lcz/acrobits/libsoftphone/contacts/ContactId;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    .line 1049
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->mAdminView:Landroid/widget/TextView;

    invoke-static {p1}, Lcz/acrobits/softphone/message/MessageUtil;->isAdminOfGroup(Lcz/acrobits/libsoftphone/event/StreamParty;)Z

    move-result p1

    if-eqz p1, :cond_1

    goto :goto_1

    :cond_1
    const/16 v1, 0x8

    :goto_1
    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    return-void
.end method
