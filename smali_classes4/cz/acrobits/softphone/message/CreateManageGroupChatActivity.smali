.class public Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;
.super Lcz/acrobits/softphone/app/AvatarManipActivity;
.source "CreateManageGroupChatActivity.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnEventsChanged;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;,
        Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;,
        Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$Contract;
    }
.end annotation


# static fields
.field private static final EXTRA_LEAVE_GROUP:Ljava/lang/String; = "extra_stream_key"

.field private static final EXTRA_STREAM_KEY:Ljava/lang/String; = "extra_stream_key"


# instance fields
.field private final GROUP_MEMBER_DELETE:I

.field private final GROUP_MEMBER_TOGGLE_ADMIN:I

.field private mAddButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

.field private mCardViewMarginTop:I

.field private mCollapsingToolbarLayout:Lcom/google/android/material/appbar/CollapsingToolbarLayout;

.field private final mContactPicker:Lcz/acrobits/softphone/contact/ContactPicker;

.field private mEditGroupInfoLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Landroid/content/Intent;",
            ">;"
        }
    .end annotation
.end field

.field private mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

.field private mGroupChatPhotoView:Landroid/widget/ImageView;

.field private mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private mItems:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;",
            ">;"
        }
    .end annotation
.end field

.field private mNewPhotoPath:Ljava/io/File;

.field mOnMenuItemClickListener:Landroid/view/MenuItem$OnMenuItemClickListener;

.field private mParticipantAdapter:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

.field private mParticipantList:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/softphone/message/data/Participant;",
            ">;"
        }
    .end annotation
.end field

.field private mParticipantsListView:Landroidx/recyclerview/widget/RecyclerView;

.field private mProgressDialog:Landroid/app/ProgressDialog;

.field private mStreamKey:Ljava/lang/String;

.field private mToolbar:Landroidx/appcompat/widget/Toolbar;


# direct methods
.method public static synthetic $r8$lambda$pFGODQfiVlstl1wQCOn0IQyGhbo(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;ZLjava/lang/String;)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->onCreateGroupChatResult(ZLjava/lang/String;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$fgetmCardViewMarginTop(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mCardViewMarginTop:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmCollapsingToolbarLayout(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)Lcom/google/android/material/appbar/CollapsingToolbarLayout;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mCollapsingToolbarLayout:Lcom/google/android/material/appbar/CollapsingToolbarLayout;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmEventStream(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)Lcz/acrobits/libsoftphone/event/EventStream;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmImageLoader(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)Lcz/acrobits/imageloader/ImageLoader;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmItems(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)Ljava/util/List;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$misAdmin(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)Z
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->isAdmin()Z

    move-result p0

    return p0
.end method

.method static bridge synthetic -$$Nest$misIamMemberOfGroup(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)Z
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->isIamMemberOfGroup()Z

    move-result p0

    return p0
.end method

.method static bridge synthetic -$$Nest$mstartEditInfoActivity(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;Ljava/lang/String;II)V
    .locals 0

    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->startEditInfoActivity(Ljava/lang/String;II)V

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 70
    invoke-direct {p0}, Lcz/acrobits/softphone/app/AvatarManipActivity;-><init>()V

    const/4 v0, 0x0

    .line 102
    iput v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->GROUP_MEMBER_DELETE:I

    const/4 v0, 0x1

    .line 103
    iput v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->GROUP_MEMBER_TOGGLE_ADMIN:I

    .line 120
    new-instance v0, Lcz/acrobits/softphone/contact/ContactPicker;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/contact/ContactPicker;-><init>(Landroidx/activity/result/ActivityResultCaller;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mContactPicker:Lcz/acrobits/softphone/contact/ContactPicker;

    .line 359
    new-instance v0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mOnMenuItemClickListener:Landroid/view/MenuItem$OnMenuItemClickListener;

    return-void
.end method

.method private clearItemList()V
    .locals 1

    .line 487
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    if-nez v0, :cond_0

    .line 488
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    goto :goto_0

    .line 490
    :cond_0
    invoke-interface {v0}, Ljava/util/List;->clear()V

    :goto_0
    return-void
.end method

.method private deletePhotoPath()V
    .locals 1

    .line 529
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mNewPhotoPath:Ljava/io/File;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Ljava/io/File;->exists()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 530
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mNewPhotoPath:Ljava/io/File;

    invoke-virtual {v0}, Ljava/io/File;->delete()Z

    :cond_0
    const/4 v0, 0x0

    .line 532
    iput-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mNewPhotoPath:Ljava/io/File;

    return-void
.end method

.method private finishActivity()V
    .locals 3

    .line 664
    new-instance v0, Landroid/content/Intent;

    invoke-direct {v0}, Landroid/content/Intent;-><init>()V

    const-string v1, "extra_stream_key"

    const/4 v2, 0x1

    .line 665
    invoke-virtual {v0, v1, v2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    const/4 v1, -0x1

    .line 666
    invoke-virtual {p0, v1, v0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->setResult(ILandroid/content/Intent;)V

    .line 667
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->finish()V

    return-void
.end method

.method private static getAvatarChecksum(Ljava/lang/String;)Ljava/lang/String;
    .locals 1

    .line 564
    :try_start_0
    new-instance v0, Ljava/io/FileInputStream;

    invoke-direct {v0, p0}, Ljava/io/FileInputStream;-><init>(Ljava/lang/String;)V

    invoke-static {v0}, Lcz/acrobits/util/ByteUtilKt;->readToByteArray(Ljava/io/InputStream;)[B

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/util/DigestKt;->digestSHA1ToHex([B)Ljava/lang/String;

    move-result-object p0
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    return-object p0

    :catch_0
    const/4 p0, 0x0

    return-object p0
.end method

.method private getAvatarPath()Ljava/io/File;
    .locals 2

    .line 539
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getAvatarPath()Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    .line 540
    :goto_0
    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mNewPhotoPath:Ljava/io/File;

    if-nez v1, :cond_1

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_1

    new-instance v1, Ljava/io/File;

    invoke-direct {v1, v0}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    goto :goto_1

    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mNewPhotoPath:Ljava/io/File;

    :goto_1
    return-object v1
.end method

.method private getGroupDescription()Ljava/lang/String;
    .locals 2

    .line 604
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    if-eqz v0, :cond_1

    const-string v1, "description"

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/EventStream;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    .line 606
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/EventStream;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    goto :goto_1

    .line 605
    :cond_1
    :goto_0
    sget v0, Lcz/acrobits/gui/softphone/R$string;->group_add_desc:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    :goto_1
    return-object v0
.end method

.method private getStreamParty(Lcz/acrobits/contact/Contact;ILjava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;
    .locals 1

    .line 733
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->isFake()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object p1

    invoke-virtual {p1, p2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/contact/Contact$Entry;

    iget-object p1, p1, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    .line 734
    :goto_0
    new-instance p2, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-direct {p2, p1}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>(Ljava/lang/String;)V

    .line 735
    invoke-virtual {p2, p3}, Lcz/acrobits/libsoftphone/event/StreamParty;->match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    return-object p2
.end method

.method private getTypedGroupName()Ljava/lang/String;
    .locals 3

    .line 449
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantsListView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v0}, Landroidx/recyclerview/widget/RecyclerView;->getChildCount()I

    move-result v0

    const/4 v1, 0x0

    if-lez v0, :cond_0

    .line 451
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantsListView:Landroidx/recyclerview/widget/RecyclerView;

    const/4 v2, 0x0

    invoke-virtual {v0, v2}, Landroidx/recyclerview/widget/RecyclerView;->getChildAt(I)Landroid/view/View;

    move-result-object v0

    .line 452
    sget v2, Lcz/acrobits/gui/softphone/R$id;->group_name:I

    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/EditText;

    if-eqz v0, :cond_0

    .line 453
    invoke-virtual {v0}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v1

    :cond_0
    return-object v1
.end method

.method private isAdmin()Z
    .locals 1

    .line 724
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    if-nez v0, :cond_0

    const/4 v0, 0x1

    return v0

    .line 726
    :cond_0
    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageUtil;->isMeAdmin(Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result v0

    return v0
.end method

.method private isIamMemberOfGroup()Z
    .locals 1

    .line 716
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageUtil;->getMyStreamPartyIndex(Lcz/acrobits/libsoftphone/event/EventStream;)I

    move-result v0

    if-ltz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private onCreateGroupChatResult(ZLjava/lang/String;)V
    .locals 1

    .line 613
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->hide()V

    if-eqz p1, :cond_0

    .line 616
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->deletePhotoPath()V

    .line 618
    new-instance p1, Landroid/content/Intent;

    const-class v0, Lcz/acrobits/softphone/message/MessageDetailActivity;

    invoke-direct {p1, p0, v0}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const-string v0, "streamKey"

    .line 619
    invoke-virtual {p1, v0, p2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 620
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->startActivity(Landroid/content/Intent;)V

    .line 621
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->finish()V

    goto :goto_0

    .line 624
    :cond_0
    sget p1, Lcz/acrobits/gui/softphone/R$string;->unable_to_create_group:I

    const/4 p2, 0x1

    invoke-static {p0, p1, p2}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object p1

    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    :goto_0
    return-void
.end method

.method private onGroupEdit(ILjava/lang/String;)V
    .locals 1

    if-eqz p1, :cond_1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_0

    goto :goto_0

    .line 655
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    const-string v0, "description"

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p2, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->updateGroupProperties(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    .line 651
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    const-string v0, "name"

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p2, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->updateGroupProperties(Ljava/lang/String;Ljava/lang/String;)V

    :goto_0
    return-void
.end method

.method private onUpdateParticipants(Ljava/util/List;)V
    .locals 9
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/data/Participant;",
            ">;)V"
        }
    .end annotation

    if-nez p1, :cond_0

    return-void

    .line 388
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantList:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->clear()V

    .line 389
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantList:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->addAll(Ljava/util/Collection;)Z

    .line 391
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object p1

    .line 392
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    const/4 v1, 0x0

    if-nez v0, :cond_5

    .line 394
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->clearItemList()V

    .line 396
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    const/4 v2, 0x1

    if-nez v0, :cond_1

    move v0, v1

    goto :goto_0

    :cond_1
    move v0, v2

    .line 397
    :goto_0
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getTypedGroupName()Ljava/lang/String;

    move-result-object v3

    .line 398
    iget-object v4, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    new-instance v5, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;

    .line 399
    sget v6, Lcz/acrobits/gui/softphone/R$string;->new_group:I

    invoke-virtual {p0, v6}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getString(I)Ljava/lang/String;

    move-result-object v6

    invoke-virtual {v6, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    const/4 v7, 0x0

    if-eqz v6, :cond_2

    move-object v3, v7

    :cond_2
    invoke-direct {v5, v7, v3, v0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;-><init>(Lcz/acrobits/libsoftphone/event/StreamParty;Ljava/lang/String;I)V

    .line 398
    invoke-interface {v4, v5}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 400
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    new-instance v3, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;

    .line 401
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v4

    sget v5, Lcz/acrobits/gui/softphone/R$plurals;->participants_count:I

    iget-object v6, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantList:Ljava/util/ArrayList;

    invoke-virtual {v6}, Ljava/util/ArrayList;->size()I

    move-result v6

    new-array v2, v2, [Ljava/lang/Object;

    iget-object v8, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantList:Ljava/util/ArrayList;

    invoke-virtual {v8}, Ljava/util/ArrayList;->size()I

    move-result v8

    invoke-static {v8}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v8

    aput-object v8, v2, v1

    invoke-virtual {v4, v5, v6, v2}, Landroid/content/res/Resources;->getQuantityString(II[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v2

    const/4 v4, 0x2

    invoke-direct {v3, v7, v2, v4}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;-><init>(Lcz/acrobits/libsoftphone/event/StreamParty;Ljava/lang/String;I)V

    .line 400
    invoke-interface {v0, v3}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 402
    :goto_1
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantList:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    if-ge v1, v0, :cond_4

    .line 404
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantList:Ljava/util/ArrayList;

    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/data/Participant;

    .line 405
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/data/Participant;->getNumberPosition()I

    move-result v2

    if-ltz v2, :cond_3

    .line 408
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/data/Participant;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v2

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/data/Participant;->getNumberPosition()I

    move-result v0

    .line 407
    invoke-direct {p0, v2, v0, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getStreamParty(Lcz/acrobits/contact/Contact;ILjava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v0

    .line 409
    new-instance v2, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;

    const/4 v3, 0x3

    invoke-direct {v2, v0, v7, v3}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;-><init>(Lcz/acrobits/libsoftphone/event/StreamParty;Ljava/lang/String;I)V

    .line 410
    invoke-virtual {v2, v1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->setParticipantPosition(I)V

    .line 411
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    invoke-interface {v0, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_3
    add-int/lit8 v1, v1, 0x1

    goto :goto_1

    .line 415
    :cond_4
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->updateListView()V

    goto :goto_3

    .line 419
    :cond_5
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantList:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_8

    .line 421
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->show()V

    .line 422
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantList:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    new-array v0, v0, [Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 423
    :goto_2
    iget-object v2, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantList:Ljava/util/ArrayList;

    invoke-virtual {v2}, Ljava/util/ArrayList;->size()I

    move-result v2

    if-ge v1, v2, :cond_7

    .line 425
    iget-object v2, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantList:Ljava/util/ArrayList;

    invoke-virtual {v2, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/message/data/Participant;

    .line 426
    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/Participant;->getNumberPosition()I

    move-result v3

    if-ltz v3, :cond_6

    .line 428
    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/Participant;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v3

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/Participant;->getNumberPosition()I

    move-result v2

    invoke-direct {p0, v3, v2, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getStreamParty(Lcz/acrobits/contact/Contact;ILjava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v2

    aput-object v2, v0, v1

    :cond_6
    add-int/lit8 v1, v1, 0x1

    goto :goto_2

    .line 432
    :cond_7
    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    new-instance v2, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda5;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)V

    invoke-static {p1, v1, v0, v2}, Lcz/acrobits/libsoftphone/Instance$GroupManagement;->addMembers(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/EventStream;[Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/messaging/ModifyGroupChatResultCallback;)I

    :cond_8
    :goto_3
    return-void
.end method

.method private removeMember(IZ)V
    .locals 4

    .line 692
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->show()V

    .line 693
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    .line 694
    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    const/4 v2, 0x1

    new-array v2, v2, [I

    const/4 v3, 0x0

    aput p1, v2, v3

    new-instance p1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda8;

    invoke-direct {p1, p0, p2}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda8;-><init>(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;Z)V

    invoke-static {v0, v1, v2, p1}, Lcz/acrobits/libsoftphone/Instance$GroupManagement;->removeMembers(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/EventStream;[ILcz/acrobits/libsoftphone/messaging/ModifyGroupChatResultCallback;)I

    return-void
.end method

.method private saveNewPhotoIfAny()Ljava/io/File;
    .locals 5

    .line 507
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->hasPhoto()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 509
    new-instance v0, Ljava/io/File;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getFilesDir()Ljava/io/File;

    move-result-object v1

    invoke-virtual {v1}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object v1

    .line 510
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/softphone/R$string;->file_group_photos:I

    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v2

    invoke-direct {v0, v1, v2}, Ljava/io/File;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    .line 511
    new-instance v1, Ljava/io/File;

    invoke-static {}, Lj$/time/Instant;->now()Lj$/time/Instant;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/camera/CameraFileNameFormatter;->getCapturedImageName(Lj$/time/temporal/TemporalAccessor;)Ljava/lang/String;

    move-result-object v2

    invoke-direct {v1, v0, v2}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    .line 512
    invoke-virtual {v0}, Ljava/io/File;->mkdirs()Z

    .line 513
    :try_start_0
    new-instance v0, Ljava/io/FileOutputStream;

    invoke-direct {v0, v1}, Ljava/io/FileOutputStream;-><init>(Ljava/io/File;)V
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    .line 515
    :try_start_1
    iget-object v2, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mPhoto:Landroid/graphics/Bitmap;

    sget-object v3, Landroid/graphics/Bitmap$CompressFormat;->JPEG:Landroid/graphics/Bitmap$CompressFormat;

    const/16 v4, 0x5f

    invoke-virtual {v2, v3, v4, v0}, Landroid/graphics/Bitmap;->compress(Landroid/graphics/Bitmap$CompressFormat;ILjava/io/OutputStream;)Z
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 517
    :try_start_2
    invoke-virtual {v0}, Ljava/io/FileOutputStream;->close()V
    :try_end_2
    .catch Ljava/io/IOException; {:try_start_2 .. :try_end_2} :catch_0

    goto :goto_1

    :catchall_0
    move-exception v2

    .line 513
    :try_start_3
    invoke-virtual {v0}, Ljava/io/FileOutputStream;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_0

    :catchall_1
    move-exception v0

    :try_start_4
    invoke-virtual {v2, v0}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :goto_0
    throw v2
    :try_end_4
    .catch Ljava/io/IOException; {:try_start_4 .. :try_end_4} :catch_0

    :cond_0
    const/4 v1, 0x0

    :catch_0
    :goto_1
    return-object v1
.end method

.method private setGroupPhoto()V
    .locals 5

    .line 743
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getAvatarPath()Ljava/lang/String;

    move-result-object v0

    .line 744
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 746
    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    invoke-interface {v1, v0}, Lcz/acrobits/imageloader/ImageLoader;->load(Ljava/lang/String;)Lcom/bumptech/glide/RequestBuilder;

    move-result-object v1

    new-instance v2, Lcom/bumptech/glide/signature/ObjectKey;

    new-instance v3, Ljava/io/File;

    invoke-direct {v3, v0}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    .line 747
    invoke-virtual {v3}, Ljava/io/File;->lastModified()J

    move-result-wide v3

    invoke-static {v3, v4}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v0

    invoke-direct {v2, v0}, Lcom/bumptech/glide/signature/ObjectKey;-><init>(Ljava/lang/Object;)V

    invoke-virtual {v1, v2}, Lcom/bumptech/glide/RequestBuilder;->signature(Lcom/bumptech/glide/load/Key;)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object v0

    check-cast v0, Lcom/bumptech/glide/RequestBuilder;

    sget-object v1, Lcom/bumptech/glide/load/engine/DiskCacheStrategy;->AUTOMATIC:Lcom/bumptech/glide/load/engine/DiskCacheStrategy;

    .line 748
    invoke-virtual {v0, v1}, Lcom/bumptech/glide/RequestBuilder;->diskCacheStrategy(Lcom/bumptech/glide/load/engine/DiskCacheStrategy;)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object v0

    check-cast v0, Lcom/bumptech/glide/RequestBuilder;

    .line 749
    invoke-virtual {v0}, Lcom/bumptech/glide/RequestBuilder;->centerCrop()Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object v0

    check-cast v0, Lcom/bumptech/glide/RequestBuilder;

    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mGroupChatPhotoView:Landroid/widget/ImageView;

    .line 750
    invoke-virtual {v0, v1}, Lcom/bumptech/glide/RequestBuilder;->into(Landroid/widget/ImageView;)Lcom/bumptech/glide/request/target/ViewTarget;

    :cond_0
    return-void
.end method

.method private startEditInfoActivity(Ljava/lang/String;II)V
    .locals 3

    .line 631
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->isIamMemberOfGroup()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 633
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/message/AddEditGroupInfoActivity;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 634
    new-instance v1, Landroid/os/Bundle;

    invoke-direct {v1}, Landroid/os/Bundle;-><init>()V

    const-string v2, "extra_info_type"

    .line 635
    invoke-virtual {v1, v2, p3}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    const-string p3, "extra_info"

    .line 636
    invoke-virtual {v1, p3, p1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 637
    invoke-static {p2}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object p1

    const-string p2, "LABEL"

    invoke-virtual {v1, p2, p1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    const-string p1, "extra_group_info_data"

    .line 638
    invoke-virtual {v0, p1, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Bundle;)Landroid/content/Intent;

    .line 640
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEditGroupInfoLauncher:Landroidx/activity/result/ActivityResultLauncher;

    invoke-virtual {p1, v0}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method

.method private toggleAdminRights(Lcz/acrobits/libsoftphone/event/StreamParty;)V
    .locals 4

    .line 674
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->show()V

    .line 675
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->getRights()Lcz/acrobits/libsoftphone/event/StreamParty$Rights;

    move-result-object v0

    .line 676
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/StreamParty$Rights;->isAdmin()Z

    move-result v1

    const/4 v2, 0x1

    xor-int/2addr v1, v2

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/StreamParty$Rights;->setAdmin(Z)Lcz/acrobits/libsoftphone/event/StreamParty$Rights;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/event/StreamParty;->setRights(Lcz/acrobits/libsoftphone/event/StreamParty$Rights;)V

    .line 677
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    .line 678
    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    new-array v2, v2, [Lcz/acrobits/libsoftphone/event/StreamParty;

    const/4 v3, 0x0

    aput-object p1, v2, v3

    new-instance p1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda6;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)V

    invoke-static {v0, v1, v2, p1}, Lcz/acrobits/libsoftphone/Instance$GroupManagement;->updateMembers(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/EventStream;[Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/messaging/ModifyGroupChatResultCallback;)I

    return-void
.end method

.method private updateAvatarProperties(Lcz/acrobits/libsoftphone/messaging/GroupChatProperties;Ljava/io/File;)V
    .locals 2

    if-eqz p2, :cond_0

    .line 550
    new-instance v0, Lcz/acrobits/libsoftphone/messaging/GroupChatAvatar;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/messaging/GroupChatAvatar;-><init>()V

    .line 551
    invoke-virtual {p2}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/libsoftphone/messaging/GroupChatAvatar;->path:Ljava/lang/String;

    .line 552
    invoke-static {p2}, Lcz/acrobits/softphone/util/MediaUtils;->getMimeType(Ljava/io/File;)Ljava/lang/String;

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/libsoftphone/messaging/GroupChatAvatar;->contentType:Ljava/lang/String;

    .line 553
    invoke-virtual {p2}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object p2

    invoke-static {p2}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getAvatarChecksum(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p2

    iput-object p2, v0, Lcz/acrobits/libsoftphone/messaging/GroupChatAvatar;->checksum:Ljava/lang/String;

    .line 554
    iput-object v0, p1, Lcz/acrobits/libsoftphone/messaging/GroupChatProperties;->avatar:Lcz/acrobits/libsoftphone/messaging/GroupChatAvatar;

    :cond_0
    return-void
.end method

.method private updateGroupProperties(Ljava/lang/String;Ljava/lang/String;)V
    .locals 3

    .line 577
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->show()V

    .line 579
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->saveNewPhotoIfAny()Ljava/io/File;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mNewPhotoPath:Ljava/io/File;

    .line 580
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getAvatarPath()Ljava/io/File;

    move-result-object v0

    .line 581
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v1

    .line 582
    new-instance v2, Lcz/acrobits/libsoftphone/messaging/GroupChatProperties;

    invoke-direct {v2}, Lcz/acrobits/libsoftphone/messaging/GroupChatProperties;-><init>()V

    .line 583
    invoke-direct {p0, v2, v0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->updateAvatarProperties(Lcz/acrobits/libsoftphone/messaging/GroupChatProperties;Ljava/io/File;)V

    .line 584
    iput-object p1, v2, Lcz/acrobits/libsoftphone/messaging/GroupChatProperties;->name:Ljava/lang/String;

    .line 585
    iput-object p2, v2, Lcz/acrobits/libsoftphone/messaging/GroupChatProperties;->description:Ljava/lang/String;

    .line 586
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    new-instance p2, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda7;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda7;-><init>(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)V

    invoke-static {v1, p1, v2, p2}, Lcz/acrobits/libsoftphone/Instance$GroupManagement;->updateGroupChat(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/EventStream;Lcz/acrobits/libsoftphone/messaging/GroupChatProperties;Lcz/acrobits/libsoftphone/messaging/ModifyGroupChatResultCallback;)I

    return-void
.end method

.method private updateListView()V
    .locals 2

    .line 497
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    .line 498
    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantsListView:Landroidx/recyclerview/widget/RecyclerView;

    if-lez v0, :cond_0

    const/4 v0, 0x0

    goto :goto_0

    :cond_0
    const/16 v0, 0x8

    :goto_0
    invoke-virtual {v1, v0}, Landroidx/recyclerview/widget/RecyclerView;->setVisibility(I)V

    .line 499
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantAdapter:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method private updateParticipantsList()V
    .locals 9

    .line 463
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->clearItemList()V

    .line 465
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamPartyCount()I

    move-result v0

    .line 466
    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    new-instance v2, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;

    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getGroupDescription()Ljava/lang/String;

    move-result-object v3

    const/4 v4, 0x0

    const/4 v5, 0x1

    invoke-direct {v2, v4, v3, v5}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;-><init>(Lcz/acrobits/libsoftphone/event/StreamParty;Ljava/lang/String;I)V

    invoke-interface {v1, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 467
    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    new-instance v2, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;

    .line 468
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v3

    sget v6, Lcz/acrobits/gui/softphone/R$plurals;->participants_count:I

    new-array v5, v5, [Ljava/lang/Object;

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v7

    const/4 v8, 0x0

    aput-object v7, v5, v8

    invoke-virtual {v3, v6, v0, v5}, Landroid/content/res/Resources;->getQuantityString(II[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v3

    const/4 v5, 0x2

    invoke-direct {v2, v4, v3, v5}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;-><init>(Lcz/acrobits/libsoftphone/event/StreamParty;Ljava/lang/String;I)V

    .line 467
    invoke-interface {v1, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :goto_0
    if-ge v8, v0, :cond_0

    .line 472
    new-instance v1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;

    iget-object v2, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    .line 473
    invoke-virtual {v2, v8}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamParty(I)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v2

    const/4 v3, 0x3

    invoke-direct {v1, v2, v4, v3}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;-><init>(Lcz/acrobits/libsoftphone/event/StreamParty;Ljava/lang/String;I)V

    .line 474
    invoke-virtual {v1, v8}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->setParticipantPosition(I)V

    .line 475
    iget-object v2, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    invoke-interface {v2, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    add-int/lit8 v8, v8, 0x1

    goto :goto_0

    .line 478
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageUtil;->getMyStreamPartyIndex(Lcz/acrobits/libsoftphone/event/EventStream;)I

    move-result v0

    .line 479
    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    new-instance v2, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;

    if-ltz v0, :cond_1

    const/4 v0, 0x4

    goto :goto_1

    :cond_1
    const/4 v0, 0x5

    .line 480
    :goto_1
    invoke-direct {v2, v4, v4, v0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;-><init>(Lcz/acrobits/libsoftphone/event/StreamParty;Ljava/lang/String;I)V

    .line 479
    invoke-interface {v1, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    return-void
.end method


# virtual methods
.method public synthetic lambda$new$2$cz-acrobits-softphone-message-CreateManageGroupChatActivity(Landroid/view/MenuItem;)Z
    .locals 0

    .line 361
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->onContextItemSelected(Landroid/view/MenuItem;)Z

    const/4 p1, 0x1

    return p1
.end method

.method public synthetic lambda$onAddParticipantsClicked$3$cz-acrobits-softphone-message-CreateManageGroupChatActivity(Ljava/util/List;)Lkotlin/Unit;
    .locals 0

    .line 375
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->onUpdateParticipants(Ljava/util/List;)V

    .line 376
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public synthetic lambda$onCreate$0$cz-acrobits-softphone-message-CreateManageGroupChatActivity(Landroid/view/View;)V
    .locals 0

    .line 205
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->isIamMemberOfGroup()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 206
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->createAvatarPhoto()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$onCreate$1$cz-acrobits-softphone-message-CreateManageGroupChatActivity(Landroidx/activity/result/ActivityResult;)V
    .locals 3

    .line 214
    invoke-virtual {p1}, Landroidx/activity/result/ActivityResult;->getData()Landroid/content/Intent;

    move-result-object v0

    .line 216
    invoke-virtual {p1}, Landroidx/activity/result/ActivityResult;->getResultCode()I

    move-result p1

    const/4 v1, -0x1

    if-ne p1, v1, :cond_2

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    const-string p1, "extra_group_info_data"

    .line 219
    invoke-virtual {v0, p1}, Landroid/content/Intent;->getBundleExtra(Ljava/lang/String;)Landroid/os/Bundle;

    move-result-object p1

    if-nez p1, :cond_1

    return-void

    :cond_1
    const-string v0, "extra_info_type"

    .line 223
    invoke-virtual {p1, v0, v1}, Landroid/os/Bundle;->getInt(Ljava/lang/String;I)I

    move-result v0

    const-string v1, "extra_info"

    const-string v2, ""

    .line 224
    invoke-virtual {p1, v1, v2}, Landroid/os/Bundle;->getString(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    .line 226
    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->onGroupEdit(ILjava/lang/String;)V

    :cond_2
    :goto_0
    return-void
.end method

.method public synthetic lambda$onLeaveGroupClicked$8$cz-acrobits-softphone-message-CreateManageGroupChatActivity(ILandroid/content/DialogInterface;I)V
    .locals 0

    if-ltz p1, :cond_0

    const/4 p2, 0x1

    .line 767
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->removeMember(IZ)V

    goto :goto_0

    .line 771
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Events;->remove(Lcz/acrobits/libsoftphone/event/EventStream;)V

    .line 772
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->finishActivity()V

    :goto_0
    return-void
.end method

.method public synthetic lambda$onUpdateParticipants$4$cz-acrobits-softphone-message-CreateManageGroupChatActivity(Z)V
    .locals 1

    .line 434
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->hide()V

    if-eqz p1, :cond_0

    .line 437
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->updateParticipantsList()V

    .line 438
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->updateListView()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$removeMember$7$cz-acrobits-softphone-message-CreateManageGroupChatActivity(ZZ)V
    .locals 1

    .line 696
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->hide()V

    if-eqz p2, :cond_1

    if-eqz p1, :cond_0

    .line 701
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->finishActivity()V

    goto :goto_0

    .line 705
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->updateParticipantsList()V

    .line 706
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->updateListView()V

    :cond_1
    :goto_0
    return-void
.end method

.method public synthetic lambda$toggleAdminRights$6$cz-acrobits-softphone-message-CreateManageGroupChatActivity(Z)V
    .locals 1

    .line 680
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->hide()V

    if-nez p1, :cond_0

    .line 682
    sget p1, Lcz/acrobits/gui/softphone/R$string;->unable_to_update_member_rights:I

    const/4 v0, 0x1

    invoke-static {p0, p1, v0}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object p1

    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    goto :goto_0

    .line 684
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->updateListView()V

    :goto_0
    return-void
.end method

.method public synthetic lambda$updateGroupProperties$5$cz-acrobits-softphone-message-CreateManageGroupChatActivity(Z)V
    .locals 2

    .line 588
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->hide()V

    if-eqz p1, :cond_0

    .line 591
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->deletePhotoPath()V

    .line 592
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mCollapsingToolbarLayout:Lcom/google/android/material/appbar/CollapsingToolbarLayout;

    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    const-string v1, "name"

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/EventStream;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcom/google/android/material/appbar/CollapsingToolbarLayout;->setTitle(Ljava/lang/CharSequence;)V

    .line 593
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    const/4 v0, 0x0

    invoke-interface {p1, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;

    .line 594
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getGroupDescription()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->setViewText(Ljava/lang/String;)V

    .line 595
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantAdapter:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->notifyDataSetChanged()V

    :cond_0
    return-void
.end method

.method public onAddParticipantsClicked(Landroid/view/View;)V
    .locals 4

    .line 369
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mContactPicker:Lcz/acrobits/softphone/contact/ContactPicker;

    new-instance v0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    invoke-direct {v0}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;-><init>()V

    sget v1, Lcz/acrobits/gui/softphone/R$string;->add_participants:I

    .line 371
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->withTitle(I)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    move-result-object v0

    const/4 v1, 0x1

    new-array v1, v1, [Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    sget-object v2, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->HasPhoneNumber:Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    const/4 v3, 0x0

    aput-object v2, v1, v3

    .line 372
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->withContentFilters([Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantList:Ljava/util/ArrayList;

    .line 373
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->withDefaultSelection(Ljava/util/List;)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda9;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda9;-><init>(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)V

    .line 369
    invoke-virtual {p1, v0, v1}, Lcz/acrobits/softphone/contact/ContactPicker;->pickContacts(Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public onContextItemSelected(Landroid/view/MenuItem;)Z
    .locals 7

    .line 305
    invoke-interface {p1}, Landroid/view/MenuItem;->getGroupId()I

    move-result v0

    .line 306
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v1

    const/4 v2, 0x1

    if-eqz v1, :cond_1

    if-eq v1, v2, :cond_0

    .line 339
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/AvatarManipActivity;->onContextItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1

    .line 334
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    invoke-interface {p1, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;

    .line 335
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->toggleAdminRights(Lcz/acrobits/libsoftphone/event/StreamParty;)V

    return v2

    .line 309
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    const/4 v1, 0x0

    if-nez p1, :cond_5

    .line 311
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    invoke-interface {p1, v0}, Ljava/util/List;->remove(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;

    .line 312
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantList:Ljava/util/ArrayList;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->getParticipantPosition()I

    move-result p1

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->remove(I)Ljava/lang/Object;

    .line 313
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    invoke-interface {p1}, Ljava/util/List;->size()I

    move-result p1

    const/4 v0, 0x2

    if-le p1, v0, :cond_4

    .line 316
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    move v0, v1

    :cond_2
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;

    .line 317
    invoke-virtual {v3}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->getViewType()I

    move-result v3

    const/4 v4, 0x3

    if-ne v3, v4, :cond_2

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    .line 319
    :cond_3
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    invoke-interface {p1, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;

    .line 320
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v3

    sget v4, Lcz/acrobits/gui/softphone/R$plurals;->participants_count:I

    new-array v5, v2, [Ljava/lang/Object;

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v6

    aput-object v6, v5, v1

    invoke-virtual {v3, v4, v0, v5}, Landroid/content/res/Resources;->getQuantityString(II[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->setViewText(Ljava/lang/String;)V

    goto :goto_1

    .line 323
    :cond_4
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    invoke-interface {p1, v2}, Ljava/util/List;->remove(I)Ljava/lang/Object;

    .line 324
    :goto_1
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantAdapter:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;->notifyDataSetChanged()V

    goto :goto_2

    .line 328
    :cond_5
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    invoke-interface {p1, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;

    .line 329
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->getParticipantPosition()I

    move-result p1

    invoke-direct {p0, p1, v1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->removeMember(IZ)V

    :goto_2
    return v2
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 5

    .line 137
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/AvatarManipActivity;->onCreate(Landroid/os/Bundle;)V

    .line 138
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->create_group_chat:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->setContentView(I)V

    .line 140
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "extra_stream_key"

    invoke-virtual {p1, v0}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mStreamKey:Ljava/lang/String;

    .line 142
    sget p1, Lcz/acrobits/gui/softphone/R$id;->toolbar:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/appcompat/widget/Toolbar;

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    .line 144
    sget p1, Lcz/acrobits/gui/softphone/R$id;->collapsing_toolbar:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcom/google/android/material/appbar/CollapsingToolbarLayout;

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mCollapsingToolbarLayout:Lcom/google/android/material/appbar/CollapsingToolbarLayout;

    .line 145
    sget p1, Lcz/acrobits/gui/softphone/R$id;->participant_list:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/recyclerview/widget/RecyclerView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantsListView:Landroidx/recyclerview/widget/RecyclerView;

    .line 146
    sget p1, Lcz/acrobits/gui/softphone/R$id;->group_chat_photo:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mGroupChatPhotoView:Landroid/widget/ImageView;

    .line 147
    sget p1, Lcz/acrobits/gui/softphone/R$id;->add_button:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mAddButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    .line 149
    new-instance p1, Landroid/app/ProgressDialog;

    invoke-direct {p1, p0}, Landroid/app/ProgressDialog;-><init>(Landroid/content/Context;)V

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    .line 150
    sget v0, Lcz/acrobits/gui/softphone/R$string;->please_wait:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/app/ProgressDialog;->setMessage(Ljava/lang/CharSequence;)V

    .line 151
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Landroid/app/ProgressDialog;->setIndeterminate(Z)V

    .line 153
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantList:Ljava/util/ArrayList;

    .line 155
    new-instance p1, Landroidx/recyclerview/widget/LinearLayoutManager;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getApplicationContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {p1, v1}, Landroidx/recyclerview/widget/LinearLayoutManager;-><init>(Landroid/content/Context;)V

    .line 156
    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantsListView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v1, p1}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 157
    new-instance p1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;-><init>(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)V

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantAdapter:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter;

    .line 158
    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantsListView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v1, p1}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 160
    sget p1, Lcz/acrobits/gui/softphone/R$dimen;->group_card_view_margin_top:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mCardViewMarginTop:I

    .line 161
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mStreamKey:Ljava/lang/String;

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    const-string v1, "@toolbar_background_color"

    .line 163
    invoke-static {v1}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v1

    .line 164
    invoke-static {p0}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object v2

    iput-object v2, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    .line 165
    iget-object v2, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mCollapsingToolbarLayout:Lcom/google/android/material/appbar/CollapsingToolbarLayout;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v3

    invoke-virtual {v2, v3}, Lcom/google/android/material/appbar/CollapsingToolbarLayout;->setContentScrimColor(I)V

    .line 166
    iget-object v2, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mCollapsingToolbarLayout:Lcom/google/android/material/appbar/CollapsingToolbarLayout;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v3

    invoke-virtual {v2, v3}, Lcom/google/android/material/appbar/CollapsingToolbarLayout;->setBackgroundColor(I)V

    .line 167
    iget-object v2, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mGroupChatPhotoView:Landroid/widget/ImageView;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    invoke-virtual {v2, v1}, Landroid/widget/ImageView;->setBackgroundColor(I)V

    if-nez p1, :cond_1

    .line 171
    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mStreamKey:Ljava/lang/String;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/event/EventStream;->load(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    if-eqz v1, :cond_0

    .line 174
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->updateParticipantsList()V

    .line 175
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->updateListView()V

    goto :goto_0

    .line 178
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->finish()V

    goto :goto_0

    .line 182
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->clearItemList()V

    const/4 v1, 0x0

    .line 184
    iget-object v2, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    new-instance v3, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;

    const/4 v4, 0x0

    invoke-direct {v3, v4, v4, v1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;-><init>(Lcz/acrobits/libsoftphone/event/StreamParty;Ljava/lang/String;I)V

    invoke-interface {v2, v3}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 185
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->updateListView()V

    :goto_0
    if-eqz p1, :cond_2

    .line 189
    sget v1, Lcz/acrobits/gui/softphone/R$string;->new_group:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getString(I)Ljava/lang/String;

    move-result-object v1

    goto :goto_1

    .line 190
    :cond_2
    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-static {v1}, Lcz/acrobits/softphone/message/MessageUtil;->getChatName(Lcz/acrobits/libsoftphone/event/EventStream;)Ljava/lang/String;

    move-result-object v1

    .line 191
    :goto_1
    iget-object v2, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mCollapsingToolbarLayout:Lcom/google/android/material/appbar/CollapsingToolbarLayout;

    invoke-virtual {v2, v1}, Lcom/google/android/material/appbar/CollapsingToolbarLayout;->setTitle(Ljava/lang/CharSequence;)V

    .line 193
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->isAdmin()Z

    move-result v1

    if-eqz v1, :cond_3

    .line 194
    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mAddButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-virtual {v1}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->show()V

    goto :goto_2

    .line 196
    :cond_3
    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mAddButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-virtual {v1}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->hide()V

    :goto_2
    if-nez p1, :cond_4

    .line 200
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->setGroupPhoto()V

    .line 203
    :cond_4
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mGroupChatPhotoView:Landroid/widget/ImageView;

    new-instance v1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)V

    invoke-virtual {p1, v1}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 209
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->setSupportActionBar(Landroidx/appcompat/widget/Toolbar;)V

    .line 210
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getSupportActionBar()Landroidx/appcompat/app/ActionBar;

    move-result-object p1

    invoke-virtual {p1, v0}, Landroidx/appcompat/app/ActionBar;->setDisplayHomeAsUpEnabled(Z)V

    .line 212
    new-instance p1, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;

    invoke-direct {p1}, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;-><init>()V

    new-instance v0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEditGroupInfoLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-void
.end method

.method protected onCreateAvatarCancelled()V
    .locals 0

    return-void
.end method

.method protected onCreateAvatarSuccess()V
    .locals 3

    .line 787
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->hasPhoto()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 789
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mGroupChatPhotoView:Landroid/widget/ImageView;

    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mPhoto:Landroid/graphics/Bitmap;

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setImageBitmap(Landroid/graphics/Bitmap;)V

    .line 791
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    if-eqz v0, :cond_0

    const-string v1, "name"

    .line 792
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/EventStream;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    const-string v2, "description"

    .line 793
    invoke-virtual {v1, v2}, Lcz/acrobits/libsoftphone/event/EventStream;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    .line 792
    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->updateGroupProperties(Ljava/lang/String;Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method public onCreateOptionsMenu(Landroid/view/Menu;)Z
    .locals 5

    .line 235
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getMenuInflater()Landroid/view/MenuInflater;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$menu;->new_group_chat_menu:I

    invoke-virtual {v0, v1, p1}, Landroid/view/MenuInflater;->inflate(ILandroid/view/Menu;)V

    .line 237
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mStreamKey:Ljava/lang/String;

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    .line 238
    sget v1, Lcz/acrobits/gui/softphone/R$id;->action_done:I

    invoke-interface {p1, v1}, Landroid/view/Menu;->findItem(I)Landroid/view/MenuItem;

    move-result-object v1

    invoke-interface {v1, v0}, Landroid/view/MenuItem;->setVisible(Z)Landroid/view/MenuItem;

    .line 239
    sget v1, Lcz/acrobits/gui/softphone/R$id;->action_add:I

    invoke-interface {p1, v1}, Landroid/view/Menu;->findItem(I)Landroid/view/MenuItem;

    move-result-object v1

    const/4 v2, 0x1

    const/4 v3, 0x0

    if-nez v0, :cond_0

    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->isAdmin()Z

    move-result v4

    if-eqz v4, :cond_0

    move v4, v2

    goto :goto_0

    :cond_0
    move v4, v3

    :goto_0
    invoke-interface {v1, v4}, Landroid/view/MenuItem;->setVisible(Z)Landroid/view/MenuItem;

    .line 240
    sget v1, Lcz/acrobits/gui/softphone/R$id;->action_edit:I

    invoke-interface {p1, v1}, Landroid/view/Menu;->findItem(I)Landroid/view/MenuItem;

    move-result-object v1

    if-nez v0, :cond_1

    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->isIamMemberOfGroup()Z

    move-result v0

    if-eqz v0, :cond_1

    goto :goto_1

    :cond_1
    move v2, v3

    :goto_1
    invoke-interface {v1, v2}, Landroid/view/MenuItem;->setVisible(Z)Landroid/view/MenuItem;

    .line 242
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v0, p1, v3}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    .line 243
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/AvatarManipActivity;->onCreateOptionsMenu(Landroid/view/Menu;)Z

    move-result p1

    return p1
.end method

.method protected onDestroy()V
    .locals 1

    .line 127
    invoke-super {p0}, Lcz/acrobits/softphone/app/AvatarManipActivity;->onDestroy()V

    .line 128
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->isShowing()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 129
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->cancel()V

    :cond_0
    return-void
.end method

.method public onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V
    .locals 1

    .line 348
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-static {p2, p1}, Lcz/acrobits/softphone/message/MessageUtil;->isStreamChanged(Lcz/acrobits/libsoftphone/event/history/ChangedStreams;Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 350
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mCollapsingToolbarLayout:Lcom/google/android/material/appbar/CollapsingToolbarLayout;

    iget-object p2, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    const-string v0, "name"

    invoke-virtual {p2, v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcom/google/android/material/appbar/CollapsingToolbarLayout;->setTitle(Ljava/lang/CharSequence;)V

    .line 351
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->setGroupPhoto()V

    .line 352
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    const/4 p2, 0x0

    invoke-interface {p1, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;

    .line 353
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getGroupDescription()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->setViewText(Ljava/lang/String;)V

    .line 354
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->updateParticipantsList()V

    .line 355
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->updateListView()V

    :cond_0
    return-void
.end method

.method public onLeaveGroupClicked(Landroid/view/View;)V
    .locals 3

    .line 758
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-static {p1}, Lcz/acrobits/softphone/message/MessageUtil;->getMyStreamPartyIndex(Lcz/acrobits/libsoftphone/event/EventStream;)I

    move-result p1

    if-ltz p1, :cond_0

    .line 759
    sget v0, Lcz/acrobits/gui/softphone/R$string;->group_leave_desc:I

    goto :goto_0

    :cond_0
    sget v0, Lcz/acrobits/gui/softphone/R$string;->group_del_desc:I

    .line 760
    :goto_0
    new-instance v1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v1, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v2, Lcz/acrobits/gui/softphone/R$string;->confirm:I

    .line 761
    invoke-virtual {v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v1

    .line 762
    invoke-virtual {v1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    const v1, 0x104000a

    new-instance v2, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;I)V

    .line 763
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    const/high16 v0, 0x1040000

    const/4 v1, 0x0

    .line 775
    invoke-virtual {p1, v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    .line 776
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    .line 777
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 778
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 8

    .line 251
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const/4 v1, 0x1

    const v2, 0x102002c

    if-ne v0, v2, :cond_0

    .line 253
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->finish()V

    goto/16 :goto_2

    .line 254
    :cond_0
    sget v2, Lcz/acrobits/gui/softphone/R$id;->action_done:I

    if-ne v0, v2, :cond_5

    .line 256
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mParticipantsListView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView;->getChildCount()I

    move-result p1

    if-lt p1, v1, :cond_7

    .line 258
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getTypedGroupName()Ljava/lang/String;

    move-result-object p1

    .line 259
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    if-eqz v0, :cond_4

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    if-gt v0, v1, :cond_1

    goto :goto_1

    .line 263
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->show()V

    .line 265
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->saveNewPhotoIfAny()Ljava/io/File;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mNewPhotoPath:Ljava/io/File;

    .line 266
    invoke-direct {p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->getAvatarPath()Ljava/io/File;

    move-result-object v0

    .line 267
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v2

    .line 268
    new-instance v3, Lcz/acrobits/libsoftphone/messaging/GroupChatProperties;

    invoke-direct {v3}, Lcz/acrobits/libsoftphone/messaging/GroupChatProperties;-><init>()V

    .line 270
    invoke-direct {p0, v3, v0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->updateAvatarProperties(Lcz/acrobits/libsoftphone/messaging/GroupChatProperties;Ljava/io/File;)V

    .line 272
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 273
    iget-object v4, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mItems:Ljava/util/List;

    invoke-interface {v4}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v4

    :cond_2
    :goto_0
    invoke-interface {v4}, Ljava/util/Iterator;->hasNext()Z

    move-result v5

    if-eqz v5, :cond_3

    invoke-interface {v4}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;

    .line 274
    invoke-virtual {v5}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->getViewType()I

    move-result v6

    const/4 v7, 0x3

    if-ne v6, v7, :cond_2

    .line 275
    invoke-virtual {v5}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v5

    invoke-virtual {v0, v5}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 276
    :cond_3
    iput-object p1, v3, Lcz/acrobits/libsoftphone/messaging/GroupChatProperties;->name:Ljava/lang/String;

    .line 277
    new-instance p1, Lcz/acrobits/libsoftphone/messaging/GroupChatMetadata;

    invoke-direct {p1}, Lcz/acrobits/libsoftphone/messaging/GroupChatMetadata;-><init>()V

    .line 278
    iput-object v0, p1, Lcz/acrobits/libsoftphone/messaging/GroupChatMetadata;->members:Ljava/util/ArrayList;

    .line 279
    iput-object v3, p1, Lcz/acrobits/libsoftphone/messaging/GroupChatMetadata;->properties:Lcz/acrobits/libsoftphone/messaging/GroupChatProperties;

    .line 280
    new-instance v0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda4;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;)V

    invoke-static {v2, p1, v0}, Lcz/acrobits/libsoftphone/Instance$GroupManagement;->createGroupChat(Ljava/lang/String;Lcz/acrobits/libsoftphone/messaging/GroupChatMetadata;Lcz/acrobits/libsoftphone/messaging/CreateGroupChatResultCallback;)I

    goto :goto_2

    .line 260
    :cond_4
    :goto_1
    sget p1, Lcz/acrobits/gui/softphone/R$string;->group_please_add_participants:I

    invoke-static {p0, p1, v1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object p1

    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    goto :goto_2

    .line 284
    :cond_5
    sget v2, Lcz/acrobits/gui/softphone/R$id;->action_edit:I

    if-ne v0, v2, :cond_6

    .line 286
    iget-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    const-string v0, "name"

    .line 287
    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->group_name_header:I

    const/4 v2, 0x0

    .line 286
    invoke-direct {p0, p1, v0, v2}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->startEditInfoActivity(Ljava/lang/String;II)V

    goto :goto_2

    .line 291
    :cond_6
    sget v2, Lcz/acrobits/gui/softphone/R$id;->action_add:I

    if-ne v0, v2, :cond_8

    const/4 p1, 0x0

    .line 293
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->onAddParticipantsClicked(Landroid/view/View;)V

    :cond_7
    :goto_2
    return v1

    .line 296
    :cond_8
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/AvatarManipActivity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method
