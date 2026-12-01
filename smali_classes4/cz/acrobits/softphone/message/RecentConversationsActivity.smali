.class public Lcz/acrobits/softphone/message/RecentConversationsActivity;
.super Lcz/acrobits/softphone/app/SoftphoneActivity;
.source "RecentConversationsActivity.java"

# interfaces
.implements Landroidx/appcompat/widget/SearchView$OnQueryTextListener;
.implements Lcz/acrobits/softphone/message/RecentConversationAdapter$Listener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract;
    }
.end annotation


# static fields
.field public static final EVENTS_PER_REQUEST:I = 0x1

.field private static final EXTRA_FORWARD_MESSAGE:Ljava/lang/String; = "forward_message"

.field private static final EXTRA_MESSAGE_IDS:Ljava/lang/String; = "message_ids"

.field public static final INDEX_NOT_FOUND:I = -0x1

.field public static final LOG:Lcz/acrobits/ali/Log;

.field public static final RECIPIENT_SEPARATE_SHOW:Ljava/lang/String; = ", "

.field private static final SEARCH_LIMIT:I = 0x32

.field public static final STREAMS_PER_REQUEST:I = 0x5


# instance fields
.field private final mCanonicalNumbers:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field mComparator:Ljava/util/Comparator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Comparator<",
            "Lcz/acrobits/softphone/message/data/MessageItem;",
            ">;"
        }
    .end annotation
.end field

.field private mConversationList:Lcz/acrobits/softphone/widget/ListView;

.field private mForwardButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

.field public mIsForwardMessage:Z

.field private mItemsList:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/softphone/message/data/RCItem;",
            ">;"
        }
    .end annotation
.end field

.field private mMenuItemAdd:Landroid/view/MenuItem;

.field private mMessagesList:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/data/MessageItem;",
            ">;"
        }
    .end annotation
.end field

.field private mOffset:I

.field private mPreviewLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Landroid/content/Intent;",
            ">;"
        }
    .end annotation
.end field

.field private mRecentConversationAdapter:Lcz/acrobits/softphone/message/RecentConversationAdapter;

.field private mSearchRunnable:Ljava/lang/Runnable;

.field private mSearchView:Landroidx/appcompat/widget/SearchView;

.field private mSelectedItemTextView:Landroid/widget/TextView;

.field private final mSelectedItems:Ljava/util/HashMap;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashMap<",
            "Ljava/lang/Integer;",
            "Lcz/acrobits/softphone/message/data/RCItem;",
            ">;"
        }
    .end annotation
.end field

.field private mSelectedLayout:Landroid/widget/RelativeLayout;

.field private mToolbar:Landroidx/appcompat/widget/Toolbar;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 135
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/message/RecentConversationsActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 62
    invoke-direct {p0}, Lcz/acrobits/softphone/app/SoftphoneActivity;-><init>()V

    .line 125
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSelectedItems:Ljava/util/HashMap;

    .line 127
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mCanonicalNumbers:Ljava/util/ArrayList;

    .line 600
    sget-object v0, Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda4;

    iput-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mComparator:Ljava/util/Comparator;

    return-void
.end method

.method private displayContactListDialog(Lcz/acrobits/contact/Contact;)V
    .locals 4

    .line 425
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v0, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 426
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$layout;->contact_select:I

    const/4 v3, 0x0

    invoke-virtual {v1, v2, v3}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v1

    .line 427
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 428
    sget v2, Lcz/acrobits/gui/softphone/R$id;->phone_list:I

    invoke-virtual {v1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/ListView;

    .line 429
    sget v3, Lcz/acrobits/gui/softphone/R$id;->contact_name:I

    invoke-virtual {v1, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    .line 430
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v1, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 431
    new-instance v1, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;-><init>(Lcz/acrobits/app/Activity;Lcz/acrobits/contact/Contact;)V

    .line 432
    invoke-virtual {v2, v1}, Landroid/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 433
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 434
    new-instance v1, Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0, p1, v0}, Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/message/RecentConversationsActivity;Lcz/acrobits/contact/Contact;Landroidx/appcompat/app/AlertDialog;)V

    invoke-virtual {v2, v1}, Landroid/widget/ListView;->setOnItemClickListener(Landroid/widget/AdapterView$OnItemClickListener;)V

    .line 440
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 441
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method private fetchStreams([Lcz/acrobits/libsoftphone/event/EventStream;Z)V
    .locals 7

    .line 509
    array-length v0, p1

    const/4 v1, 0x0

    move v2, v1

    :goto_0
    if-ge v2, v0, :cond_0

    aget-object v3, p1, v2

    .line 511
    new-instance v4, Lcz/acrobits/libsoftphone/event/history/EventQuery;

    invoke-direct {v4}, Lcz/acrobits/libsoftphone/event/history/EventQuery;-><init>()V

    .line 512
    iget-object v5, v3, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    iput-object v5, v4, Lcz/acrobits/libsoftphone/event/history/EventQuery;->streamKey:Ljava/lang/String;

    .line 513
    sget-object v5, Ljava/lang/Boolean;->FALSE:Ljava/lang/Boolean;

    iput-object v5, v4, Lcz/acrobits/libsoftphone/event/history/EventQuery;->hidden:Ljava/lang/Boolean;

    .line 514
    const-class v5, Lcz/acrobits/libsoftphone/event/MessageEvent;

    iput-object v5, v4, Lcz/acrobits/libsoftphone/event/history/EventQuery;->eventType:Ljava/lang/Class;

    .line 515
    new-instance v5, Lcz/acrobits/libsoftphone/event/history/EventPaging;

    invoke-direct {v5}, Lcz/acrobits/libsoftphone/event/history/EventPaging;-><init>()V

    const/4 v6, 0x1

    .line 516
    invoke-static {v6}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v6

    iput-object v6, v5, Lcz/acrobits/libsoftphone/event/history/EventPaging;->limit:Ljava/lang/Integer;

    .line 518
    invoke-static {v4, v5}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;Lcz/acrobits/libsoftphone/event/history/EventPaging;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object v4

    iget-object v4, v4, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    invoke-static {v4}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v4

    .line 519
    invoke-interface {v4}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object v4

    const-class v5, Lcz/acrobits/libsoftphone/event/MessageEvent;

    .line 520
    new-instance v6, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda7;

    invoke-direct {v6, v5}, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda7;-><init>(Ljava/lang/Class;)V

    invoke-virtual {v4, v6}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object v4

    const/4 v5, 0x0

    .line 521
    invoke-virtual {v4, v5}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/libsoftphone/event/MessageEvent;

    .line 523
    new-instance v5, Lcz/acrobits/softphone/message/data/MessageItem;

    invoke-direct {v5, v4, v3}, Lcz/acrobits/softphone/message/data/MessageItem;-><init>(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/libsoftphone/event/EventStream;)V

    invoke-direct {p0, v5, p2}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->insertMessageToMessageList(Lcz/acrobits/softphone/message/data/MessageItem;Z)V

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 526
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Events;->fetchAllDrafts()Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    array-length p2, p1

    :goto_1
    if-ge v1, p2, :cond_1

    aget-object v0, p1, v1

    .line 528
    check-cast v0, Lcz/acrobits/libsoftphone/event/MessageEvent;

    .line 529
    new-instance v2, Lcz/acrobits/softphone/message/data/MessageItem;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v3

    invoke-direct {v2, v0, v3}, Lcz/acrobits/softphone/message/data/MessageItem;-><init>(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/libsoftphone/event/EventStream;)V

    invoke-direct {p0, v2}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->insertDraftsToMessageList(Lcz/acrobits/softphone/message/data/MessageItem;)V

    add-int/lit8 v1, v1, 0x1

    goto :goto_1

    .line 532
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mConversationList:Lcz/acrobits/softphone/widget/ListView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/ListView;->finishLoading()V

    .line 533
    invoke-direct {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->showContactsIfNoRecentConversations()V

    return-void
.end method

.method private forwardMessages()V
    .locals 5

    .line 236
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "message_ids"

    invoke-virtual {v0, v1}, Landroid/content/Intent;->getLongArrayExtra(Ljava/lang/String;)[J

    move-result-object v0

    if-nez v0, :cond_0

    .line 239
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->finish()V

    return-void

    .line 243
    :cond_0
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    .line 244
    iget-object v2, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mCanonicalNumbers:Ljava/util/ArrayList;

    .line 246
    invoke-direct {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->getStreamsKeys()Ljava/util/List;

    move-result-object v3

    .line 247
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v4

    .line 244
    invoke-static {v1, v2, v3, v4}, Lcz/acrobits/softphone/util/Utils;->setupEventStreams(Ljava/util/ArrayList;Ljava/util/List;Ljava/util/List;Ljava/lang/String;)V

    .line 249
    const-class v2, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {v2}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {v0}, Lj$/util/DesugarArrays;->stream([J)Lj$/util/stream/LongStream;

    move-result-object v0

    invoke-interface {v0}, Lj$/util/stream/LongStream;->boxed()Lj$/util/stream/Stream;

    move-result-object v0

    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v3

    invoke-interface {v0, v3}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Set;

    invoke-virtual {v2, v0, v1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->forwardMessages(Ljava/util/Set;Ljava/util/List;)V

    .line 251
    invoke-virtual {v1}, Ljava/util/ArrayList;->size()I

    move-result v0

    const/4 v2, 0x1

    if-ne v0, v2, :cond_1

    .line 253
    new-instance v0, Landroid/content/Intent;

    invoke-direct {v0}, Landroid/content/Intent;-><init>()V

    const/4 v2, 0x0

    .line 254
    invoke-virtual {v1, v2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/EventStream;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    const-string v2, "streamKey"

    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    const/4 v1, -0x1

    .line 255
    invoke-virtual {p0, v1, v0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->setResult(ILandroid/content/Intent;)V

    .line 258
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->finish()V

    return-void
.end method

.method private forwardStreams()V
    .locals 3

    .line 218
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSelectedItems:Ljava/util/HashMap;

    invoke-virtual {v0}, Ljava/util/HashMap;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 221
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    .line 223
    new-instance v1, Landroid/content/Intent;

    const-class v2, Lcz/acrobits/softphone/message/PreviewActivity;

    invoke-direct {v1, p0, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 224
    invoke-virtual {v1, v0}, Landroid/content/Intent;->replaceExtras(Landroid/content/Intent;)Landroid/content/Intent;

    move-result-object v1

    .line 225
    invoke-virtual {v0}, Landroid/content/Intent;->getType()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Landroid/content/Intent;->setType(Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mCanonicalNumbers:Ljava/util/ArrayList;

    const-string v2, "SELECTED_CONTACT_LIST"

    .line 226
    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putStringArrayListExtra(Ljava/lang/String;Ljava/util/ArrayList;)Landroid/content/Intent;

    move-result-object v0

    new-instance v1, Ljava/util/ArrayList;

    .line 227
    invoke-direct {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->getStreamsKeys()Ljava/util/List;

    move-result-object v2

    invoke-direct {v1, v2}, Ljava/util/ArrayList;-><init>(Ljava/util/Collection;)V

    const-string v2, "SELECTED_STREAM_LIST"

    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putStringArrayListExtra(Ljava/lang/String;Ljava/util/ArrayList;)Landroid/content/Intent;

    move-result-object v0

    .line 229
    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mPreviewLauncher:Landroidx/activity/result/ActivityResultLauncher;

    invoke-virtual {v1, v0}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    return-void
.end method

.method private getFormattedNumber(Ljava/lang/String;)Ljava/lang/String;
    .locals 1

    .line 461
    invoke-virtual {p1}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object p1

    .line 462
    invoke-static {p1, p1}, Lcz/acrobits/softphone/util/Utils;->stripNumber(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    .line 464
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 p1, 0x0

    :cond_0
    return-object p1
.end method

.method private getMessageIndexIfExists(Lcz/acrobits/softphone/message/data/MessageItem;)I
    .locals 4

    .line 572
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mMessagesList:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_1

    .line 575
    iget-object v2, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mMessagesList:Ljava/util/List;

    invoke-interface {v2, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/message/data/MessageItem;

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/MessageItem;->getStreamKey()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MessageItem;->getStreamKey()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_0

    goto :goto_1

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_1
    const/4 v1, -0x1

    :goto_1
    return v1
.end method

.method private getRecipients(Ljava/util/List;)Ljava/lang/String;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;)",
            "Ljava/lang/String;"
        }
    .end annotation

    .line 409
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 410
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    .line 411
    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ", "

    .line 412
    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    goto :goto_0

    .line 414
    :cond_0
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->length()I

    move-result p1

    const/4 v1, 0x2

    if-le p1, v1, :cond_1

    .line 415
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->length()I

    move-result p1

    sub-int/2addr p1, v1

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->length()I

    move-result v1

    invoke-virtual {v0, p1, v1}, Ljava/lang/StringBuilder;->delete(II)Ljava/lang/StringBuilder;

    .line 417
    :cond_1
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method private getStreamsKeys()Ljava/util/List;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 206
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSelectedItems:Ljava/util/HashMap;

    .line 207
    invoke-virtual {v0}, Ljava/util/HashMap;->values()Ljava/util/Collection;

    move-result-object v0

    .line 208
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda7;->INSTANCE:Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda7;

    .line 209
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda5;

    .line 210
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 211
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    return-object v0
.end method

.method private initControls()V
    .locals 10

    .line 152
    sget v0, Lcz/acrobits/gui/softphone/R$id;->toolbar:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroidx/appcompat/widget/Toolbar;

    iput-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    .line 153
    sget v0, Lcz/acrobits/gui/softphone/R$id;->messages_list:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/widget/ListView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mConversationList:Lcz/acrobits/softphone/widget/ListView;

    .line 154
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mItemsList:Ljava/util/ArrayList;

    .line 155
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mMessagesList:Ljava/util/List;

    const/4 v0, 0x0

    .line 156
    iput v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mOffset:I

    .line 157
    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mConversationList:Lcz/acrobits/softphone/widget/ListView;

    const/4 v2, 0x1

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/ListView;->setFastScrollEnabled(Z)V

    .line 158
    invoke-static {p0}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object v6

    .line 159
    new-instance v1, Lcz/acrobits/softphone/message/RecentConversationAdapter;

    iget-object v4, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mItemsList:Ljava/util/ArrayList;

    .line 160
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v5

    new-instance v7, Lcz/acrobits/softphone/contact/ContactLoader;

    .line 164
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->getCurrentContactFilter()Lcz/acrobits/contact/ContactFilter;

    move-result-object v3

    new-array v8, v2, [Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    sget-object v9, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->HasPhoneNumber:Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    aput-object v9, v8, v0

    invoke-direct {v7, v0, v3, v8}, Lcz/acrobits/softphone/contact/ContactLoader;-><init>(ZLcz/acrobits/contact/ContactFilter;[Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;)V

    move-object v3, v1

    move-object v8, p0

    invoke-direct/range {v3 .. v8}, Lcz/acrobits/softphone/message/RecentConversationAdapter;-><init>(Ljava/util/ArrayList;Landroid/view/LayoutInflater;Lcz/acrobits/imageloader/ImageLoader;Lcz/acrobits/softphone/contact/ContactLoader;Lcz/acrobits/softphone/message/RecentConversationAdapter$Listener;)V

    iput-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mRecentConversationAdapter:Lcz/acrobits/softphone/message/RecentConversationAdapter;

    .line 169
    iget-object v3, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mConversationList:Lcz/acrobits/softphone/widget/ListView;

    invoke-virtual {v3, v1}, Lcz/acrobits/softphone/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 170
    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->setSupportActionBar(Landroidx/appcompat/widget/Toolbar;)V

    .line 171
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->getSupportActionBar()Landroidx/appcompat/app/ActionBar;

    move-result-object v1

    invoke-virtual {v1, v0}, Landroidx/appcompat/app/ActionBar;->setDisplayHomeAsUpEnabled(Z)V

    .line 172
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->getSupportActionBar()Landroidx/appcompat/app/ActionBar;

    move-result-object v0

    invoke-virtual {v0, v2}, Landroidx/appcompat/app/ActionBar;->setDisplayShowTitleEnabled(Z)V

    .line 173
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->getSupportActionBar()Landroidx/appcompat/app/ActionBar;

    move-result-object v0

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    iget-boolean v2, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mIsForwardMessage:Z

    if-eqz v2, :cond_0

    .line 174
    sget v2, Lcz/acrobits/gui/softphone/R$string;->forward_to_title:I

    goto :goto_0

    .line 175
    :cond_0
    sget v2, Lcz/acrobits/gui/softphone/R$string;->send_to_title:I

    .line 173
    :goto_0
    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/appcompat/app/ActionBar;->setTitle(Ljava/lang/CharSequence;)V

    .line 176
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->loadMessages()V

    .line 177
    sget v0, Lcz/acrobits/gui/softphone/R$id;->selection_layout:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/RelativeLayout;

    iput-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSelectedLayout:Landroid/widget/RelativeLayout;

    const-string v1, "@toolbar_background_color"

    .line 178
    invoke-static {v1}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/widget/RelativeLayout;->setBackgroundColor(I)V

    .line 179
    sget v0, Lcz/acrobits/gui/softphone/R$id;->txt_selected_list:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSelectedItemTextView:Landroid/widget/TextView;

    .line 180
    sget v0, Lcz/acrobits/gui/softphone/R$id;->action_button:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    iput-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mForwardButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    .line 181
    iget-boolean v1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mIsForwardMessage:Z

    if-eqz v1, :cond_1

    const-string v1, "@ic_send_white"

    goto :goto_1

    :cond_1
    const-string v1, "@ic_forward_white"

    :goto_1
    invoke-static {v1}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 182
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mForwardButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    new-instance v1, Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/RecentConversationsActivity;)V

    invoke-virtual {v0, v1}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 184
    new-instance v0, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;

    invoke-direct {v0}, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;-><init>()V

    new-instance v1, Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/message/RecentConversationsActivity;)V

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mPreviewLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-void
.end method

.method private insertDraftsToMessageList(Lcz/acrobits/softphone/message/data/MessageItem;)V
    .locals 2

    .line 540
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->getMessageIndexIfExists(Lcz/acrobits/softphone/message/data/MessageItem;)I

    move-result v0

    const/4 v1, -0x1

    if-le v0, v1, :cond_1

    .line 543
    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mMessagesList:Ljava/util/List;

    invoke-interface {v1, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/data/MessageItem;

    .line 544
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/data/MessageItem;->isUnread()Z

    move-result v1

    if-nez v1, :cond_0

    .line 545
    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mMessagesList:Ljava/util/List;

    invoke-interface {v1, v0}, Ljava/util/List;->remove(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_0
    return-void

    .line 549
    :cond_1
    :goto_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mMessagesList:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method private insertMessageToMessageList(Lcz/acrobits/softphone/message/data/MessageItem;Z)V
    .locals 2

    .line 556
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->getMessageIndexIfExists(Lcz/acrobits/softphone/message/data/MessageItem;)I

    move-result v0

    const/4 v1, -0x1

    if-le v0, v1, :cond_0

    if-eqz p2, :cond_0

    .line 559
    iget-object p2, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mMessagesList:Ljava/util/List;

    invoke-interface {p2, v0}, Ljava/util/List;->remove(I)Ljava/lang/Object;

    goto :goto_0

    .line 562
    :cond_0
    iget p2, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mOffset:I

    add-int/lit8 p2, p2, 0x1

    iput p2, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mOffset:I

    .line 564
    :goto_0
    iget-object p2, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mMessagesList:Ljava/util/List;

    invoke-interface {p2, p1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method static synthetic lambda$getStreamsKeys$2(Lcz/acrobits/softphone/message/data/RCItem;)Z
    .locals 1

    .line 209
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/data/RCItem;->getRCItemType()I

    move-result p0

    const/4 v0, 0x1

    if-ne p0, v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method static synthetic lambda$getStreamsKeys$3(Lcz/acrobits/softphone/message/data/RCItem;)Ljava/lang/String;
    .locals 1

    .line 210
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/data/RCItem;->getMessageItem()Lcz/acrobits/softphone/message/data/MessageItem;

    move-result-object p0

    invoke-static {p0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v0, p0

    check-cast v0, Lcz/acrobits/softphone/message/data/MessageItem;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/data/MessageItem;->getStreamKey()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$new$5(Lcz/acrobits/softphone/message/data/MessageItem;Lcz/acrobits/softphone/message/data/MessageItem;)I
    .locals 2

    .line 601
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MessageItem;->getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/Timestamp;->toMilliseconds()J

    move-result-wide v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/data/MessageItem;->getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object p0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/Timestamp;->toMilliseconds()J

    move-result-wide p0

    sub-long/2addr v0, p0

    invoke-static {v0, v1}, Ljava/lang/Long;->signum(J)I

    move-result p0

    return p0
.end method

.method private onContactAdded(I)V
    .locals 2

    .line 340
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSelectedItems:Ljava/util/HashMap;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {v0, p1}, Ljava/util/HashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/data/RCItem;

    .line 341
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/RCItem;->getRCItemType()I

    move-result v0

    const/4 v1, 0x1

    if-ne v0, v1, :cond_0

    return-void

    .line 343
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/RCItem;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object p1

    .line 344
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v0

    if-eqz v0, :cond_3

    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_1

    goto :goto_0

    .line 346
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v0

    .line 347
    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    if-le v0, v1, :cond_2

    .line 349
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->displayContactListDialog(Lcz/acrobits/contact/Contact;)V

    goto :goto_0

    .line 353
    :cond_2
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object p1

    const/4 v0, 0x0

    .line 354
    invoke-virtual {p1, v0}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/contact/Contact$Entry;

    iget-object p1, p1, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    .line 353
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->addNumberToListRecipients(Ljava/lang/String;)V

    :cond_3
    :goto_0
    return-void
.end method

.method private onContactRemoved(I)V
    .locals 2

    .line 362
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSelectedItems:Ljava/util/HashMap;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {v0, p1}, Ljava/util/HashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/data/RCItem;

    .line 363
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/RCItem;->getRCItemType()I

    move-result v0

    const/4 v1, 0x1

    if-ne v0, v1, :cond_0

    return-void

    .line 366
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/RCItem;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object p1

    .line 367
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v0

    if-eqz v0, :cond_3

    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_1

    goto :goto_1

    .line 370
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    if-le v0, v1, :cond_2

    .line 372
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object p1

    invoke-virtual {p1}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/contact/Contact$Entry;

    .line 374
    iget-object v0, v0, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->getFormattedNumber(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 375
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->removeNumberIfExist(Ljava/lang/String;)V

    goto :goto_0

    .line 380
    :cond_2
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object p1

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/contact/Contact$Entry;

    iget-object p1, p1, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->getFormattedNumber(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    .line 381
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->removeNumberIfExist(Ljava/lang/String;)V

    :cond_3
    :goto_1
    return-void
.end method

.method private onForwardClicked()V
    .locals 1

    .line 195
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mIsForwardMessage:Z

    if-eqz v0, :cond_0

    .line 196
    invoke-direct {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->forwardMessages()V

    goto :goto_0

    .line 198
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->forwardStreams()V

    :goto_0
    return-void
.end method

.method private removeNumberIfExist(Ljava/lang/String;)V
    .locals 3

    .line 474
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mCanonicalNumbers:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_2

    const/4 v0, -0x1

    const/4 v1, 0x0

    .line 477
    :goto_0
    iget-object v2, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mCanonicalNumbers:Ljava/util/ArrayList;

    invoke-virtual {v2}, Ljava/util/ArrayList;->size()I

    move-result v2

    if-ge v1, v2, :cond_1

    .line 479
    iget-object v2, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mCanonicalNumbers:Ljava/util/ArrayList;

    invoke-virtual {v2, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/String;

    .line 480
    invoke-virtual {v2, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_0

    move v0, v1

    goto :goto_1

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 486
    :cond_1
    :goto_1
    iget-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mCanonicalNumbers:Ljava/util/ArrayList;

    invoke-virtual {p1, v0}, Ljava/util/ArrayList;->remove(I)Ljava/lang/Object;

    :cond_2
    return-void
.end method

.method private removeStream(Ljava/lang/String;)V
    .locals 2

    const/4 v0, 0x0

    .line 608
    :goto_0
    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mMessagesList:Ljava/util/List;

    invoke-interface {v1}, Ljava/util/List;->size()I

    move-result v1

    if-ge v0, v1, :cond_1

    .line 610
    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mMessagesList:Ljava/util/List;

    invoke-interface {v1, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/message/data/MessageItem;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/data/MessageItem;->getStreamKey()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v1, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    goto :goto_1

    :cond_0
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_1
    const/4 v0, -0x1

    :goto_1
    if-ltz v0, :cond_2

    .line 617
    iget-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mMessagesList:Ljava/util/List;

    invoke-interface {p1, v0}, Ljava/util/List;->remove(I)Ljava/lang/Object;

    :cond_2
    return-void
.end method

.method private showContactsIfNoRecentConversations()V
    .locals 4

    .line 587
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mRecentConversationAdapter:Lcz/acrobits/softphone/message/RecentConversationAdapter;

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mMessagesList:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_0

    .line 589
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mItemsList:Ljava/util/ArrayList;

    new-instance v1, Lcz/acrobits/softphone/message/data/RCItem;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/softphone/R$string;->recent_conversations:I

    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v2

    invoke-direct {v1, v2}, Lcz/acrobits/softphone/message/data/RCItem;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 590
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mMessagesList:Ljava/util/List;

    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mComparator:Ljava/util/Comparator;

    invoke-static {v0, v1}, Ljava/util/Collections;->sort(Ljava/util/List;Ljava/util/Comparator;)V

    .line 591
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mMessagesList:Ljava/util/List;

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda6;

    .line 592
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 593
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    .line 594
    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mItemsList:Ljava/util/ArrayList;

    invoke-virtual {v1, v0}, Ljava/util/ArrayList;->addAll(Ljava/util/Collection;)Z

    .line 596
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mItemsList:Ljava/util/ArrayList;

    new-instance v1, Lcz/acrobits/softphone/message/data/RCItem;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/softphone/R$string;->contacts:I

    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v2

    invoke-direct {v1, v2}, Lcz/acrobits/softphone/message/data/RCItem;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 597
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mRecentConversationAdapter:Lcz/acrobits/softphone/message/RecentConversationAdapter;

    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mItemsList:Ljava/util/ArrayList;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/RecentConversationAdapter;->setItems(Ljava/util/ArrayList;)V

    .line 598
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mConversationList:Lcz/acrobits/softphone/widget/ListView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/ListView;->setVisibility(I)V

    return-void
.end method

.method private updateItemsList(Lcz/acrobits/softphone/message/data/RCItem;I)V
    .locals 2

    .line 312
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSelectedItems:Ljava/util/HashMap;

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/util/HashMap;->containsKey(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 314
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSelectedItems:Ljava/util/HashMap;

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v0, v1, p1}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 315
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->onContactAdded(I)V

    goto :goto_0

    .line 319
    :cond_0
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->onContactRemoved(I)V

    .line 320
    iget-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSelectedItems:Ljava/util/HashMap;

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    invoke-virtual {p1, p2}, Ljava/util/HashMap;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 323
    :goto_0
    invoke-direct {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->updateNames()V

    .line 325
    iget-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSelectedItems:Ljava/util/HashMap;

    invoke-virtual {p1}, Ljava/util/HashMap;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_1

    .line 327
    iget-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSelectedLayout:Landroid/widget/RelativeLayout;

    const/16 p2, 0x8

    invoke-virtual {p1, p2}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    .line 328
    iget-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mCanonicalNumbers:Ljava/util/ArrayList;

    invoke-virtual {p1}, Ljava/util/ArrayList;->clear()V

    goto :goto_1

    .line 332
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSelectedLayout:Landroid/widget/RelativeLayout;

    const/4 p2, 0x0

    invoke-virtual {p1, p2}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    :goto_1
    return-void
.end method

.method private updateNames()V
    .locals 5

    .line 389
    new-instance v0, Ljava/util/ArrayList;

    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSelectedItems:Ljava/util/HashMap;

    invoke-virtual {v1}, Ljava/util/HashMap;->size()I

    move-result v1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(I)V

    .line 390
    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSelectedItems:Ljava/util/HashMap;

    invoke-virtual {v1}, Ljava/util/HashMap;->entrySet()Ljava/util/Set;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/util/Map$Entry;

    .line 392
    invoke-interface {v2}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/message/data/RCItem;

    invoke-virtual {v3}, Lcz/acrobits/softphone/message/data/RCItem;->getRCItemType()I

    move-result v3

    const/4 v4, 0x1

    if-ne v3, v4, :cond_0

    .line 394
    invoke-interface {v2}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/message/data/RCItem;

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/RCItem;->getMessageItem()Lcz/acrobits/softphone/message/data/MessageItem;

    move-result-object v2

    invoke-static {v2}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v3, v2

    check-cast v3, Lcz/acrobits/softphone/message/data/MessageItem;

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/MessageItem;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v2

    .line 395
    invoke-static {v2}, Lcz/acrobits/softphone/message/MessageUtil;->getChatName(Lcz/acrobits/libsoftphone/event/EventStream;)Ljava/lang/String;

    move-result-object v2

    .line 396
    invoke-virtual {v0, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 399
    :cond_0
    invoke-interface {v2}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/message/data/RCItem;

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/RCItem;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v2

    invoke-static {v2}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v3, v2

    check-cast v3, Lcz/acrobits/contact/Contact;

    invoke-virtual {v2}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 401
    :cond_1
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->getRecipients(Ljava/util/List;)Ljava/lang/String;

    move-result-object v0

    .line 402
    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSelectedItemTextView:Landroid/widget/TextView;

    invoke-virtual {v1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method


# virtual methods
.method public addNumberToListRecipients(Ljava/lang/String;)V
    .locals 1

    .line 449
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->getFormattedNumber(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    .line 450
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 453
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->removeNumberIfExist(Ljava/lang/String;)V

    .line 454
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mCanonicalNumbers:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public synthetic lambda$displayContactListDialog$4$cz-acrobits-softphone-message-RecentConversationsActivity(Lcz/acrobits/contact/Contact;Landroidx/appcompat/app/AlertDialog;Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 0

    .line 436
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object p1

    .line 437
    invoke-virtual {p1, p5}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/contact/Contact$Entry;

    iget-object p1, p1, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    .line 436
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->addNumberToListRecipients(Ljava/lang/String;)V

    .line 438
    invoke-virtual {p2}, Landroidx/appcompat/app/AlertDialog;->dismiss()V

    return-void
.end method

.method public synthetic lambda$initControls$0$cz-acrobits-softphone-message-RecentConversationsActivity(Landroid/view/View;)V
    .locals 0

    .line 182
    invoke-direct {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->onForwardClicked()V

    return-void
.end method

.method public synthetic lambda$initControls$1$cz-acrobits-softphone-message-RecentConversationsActivity(Landroidx/activity/result/ActivityResult;)V
    .locals 1

    .line 186
    invoke-virtual {p1}, Landroidx/activity/result/ActivityResult;->getResultCode()I

    move-result p1

    const/4 v0, -0x1

    if-ne p1, v0, :cond_0

    .line 187
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->finish()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$searchContacts$6$cz-acrobits-softphone-message-RecentConversationsActivity(Ljava/lang/String;)V
    .locals 2

    .line 641
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mRecentConversationAdapter:Lcz/acrobits/softphone/message/RecentConversationAdapter;

    const/16 v1, 0x32

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/message/RecentConversationAdapter;->searchContacts(Ljava/lang/String;Ljava/lang/Integer;)V

    return-void
.end method

.method public loadMessages()V
    .locals 5

    .line 495
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/StreamQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/StreamQuery;-><init>()V

    const/4 v1, 0x1

    new-array v2, v1, [Ljava/lang/String;

    .line 496
    invoke-static {}, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->legacyCallHistoryStreamKey()Ljava/lang/String;

    move-result-object v3

    const/4 v4, 0x0

    aput-object v3, v2, v4

    iput-object v2, v0, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->withoutStreamKeys:[Ljava/lang/String;

    .line 497
    new-instance v2, Lcz/acrobits/libsoftphone/event/history/StreamPaging;

    invoke-direct {v2}, Lcz/acrobits/libsoftphone/event/history/StreamPaging;-><init>()V

    .line 498
    iget v3, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mOffset:I

    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    iput-object v3, v2, Lcz/acrobits/libsoftphone/event/history/StreamPaging;->offset:Ljava/lang/Integer;

    const/4 v3, 0x5

    .line 499
    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    iput-object v3, v2, Lcz/acrobits/libsoftphone/event/history/StreamPaging;->limit:Ljava/lang/Integer;

    .line 500
    iput v1, v2, Lcz/acrobits/libsoftphone/event/history/StreamPaging;->order:I

    .line 501
    invoke-static {v0, v2}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/StreamQuery;Lcz/acrobits/libsoftphone/event/history/StreamPaging;)Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;

    move-result-object v0

    .line 502
    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;->streams:[Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-direct {p0, v0, v4}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->fetchStreams([Lcz/acrobits/libsoftphone/event/EventStream;Z)V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 2

    .line 142
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onCreate(Landroid/os/Bundle;)V

    .line 143
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "forward_message"

    const/4 v1, 0x0

    invoke-virtual {p1, v0, v1}, Landroid/content/Intent;->getBooleanExtra(Ljava/lang/String;Z)Z

    move-result p1

    iput-boolean p1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mIsForwardMessage:Z

    .line 144
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->conversation_list_activity:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->setContentView(I)V

    .line 145
    invoke-direct {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->initControls()V

    return-void
.end method

.method public onCreateOptionsMenu(Landroid/view/Menu;)Z
    .locals 3

    .line 267
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->getMenuInflater()Landroid/view/MenuInflater;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$menu;->search_menu:I

    invoke-virtual {v0, v1, p1}, Landroid/view/MenuInflater;->inflate(ILandroid/view/Menu;)V

    .line 268
    sget v0, Lcz/acrobits/gui/R$id;->menu_item_search:I

    .line 269
    invoke-interface {p1, v0}, Landroid/view/Menu;->findItem(I)Landroid/view/MenuItem;

    move-result-object v0

    .line 268
    invoke-static {v0}, Landroidx/core/view/MenuItemCompat;->getActionView(Landroid/view/MenuItem;)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroidx/appcompat/widget/SearchView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSearchView:Landroidx/appcompat/widget/SearchView;

    .line 270
    invoke-virtual {v0, p0}, Landroidx/appcompat/widget/SearchView;->setOnQueryTextListener(Landroidx/appcompat/widget/SearchView$OnQueryTextListener;)V

    .line 271
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSearchView:Landroidx/appcompat/widget/SearchView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroidx/appcompat/widget/SearchView;->setSubmitButtonEnabled(Z)V

    .line 272
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSearchView:Landroidx/appcompat/widget/SearchView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->search:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/appcompat/widget/SearchView;->setQueryHint(Ljava/lang/CharSequence;)V

    .line 273
    sget v0, Lcz/acrobits/gui/softphone/R$id;->menu_action_add:I

    invoke-interface {p1, v0}, Landroid/view/Menu;->findItem(I)Landroid/view/MenuItem;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mMenuItemAdd:Landroid/view/MenuItem;

    .line 275
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onCreateOptionsMenu(Landroid/view/Menu;)Z

    move-result p1

    return p1
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 3

    .line 284
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-ne v0, v1, :cond_0

    .line 286
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->finish()V

    goto :goto_0

    .line 287
    :cond_0
    sget v1, Lcz/acrobits/gui/softphone/R$id;->menu_action_add:I

    if-ne v0, v1, :cond_1

    .line 289
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSearchView:Landroidx/appcompat/widget/SearchView;

    invoke-virtual {v0}, Landroidx/appcompat/widget/SearchView;->getQuery()Ljava/lang/CharSequence;

    move-result-object v0

    invoke-interface {v0}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v1, v0, v1}, Lcz/acrobits/contact/Contact;->create(Lcz/acrobits/libsoftphone/contacts/ContactId;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/contact/Contact;

    move-result-object v0

    .line 290
    new-instance v1, Lcz/acrobits/softphone/message/data/RCItem;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/message/data/RCItem;-><init>(Lcz/acrobits/contact/Contact;)V

    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->hashCode()I

    move-result v0

    invoke-direct {p0, v1, v0}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->updateItemsList(Lcz/acrobits/softphone/message/data/RCItem;I)V

    .line 291
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSearchView:Landroidx/appcompat/widget/SearchView;

    const/4 v1, 0x0

    const-string v2, ""

    invoke-virtual {v0, v2, v1}, Landroidx/appcompat/widget/SearchView;->setQuery(Ljava/lang/CharSequence;Z)V

    .line 293
    :cond_1
    :goto_0
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method

.method public onQueryTextChange(Ljava/lang/String;)Z
    .locals 2

    .line 632
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->searchContacts(Ljava/lang/String;)V

    .line 633
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mMenuItemAdd:Landroid/view/MenuItem;

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    const/4 v1, 0x1

    xor-int/2addr p1, v1

    invoke-interface {v0, p1}, Landroid/view/MenuItem;->setVisible(Z)Landroid/view/MenuItem;

    return v1
.end method

.method public onQueryTextSubmit(Ljava/lang/String;)Z
    .locals 0

    const/4 p1, 0x0

    return p1
.end method

.method public onRCItemClicked(Lcz/acrobits/softphone/message/data/RCItem;Landroid/view/View;I)V
    .locals 2

    .line 301
    invoke-virtual {p2}, Landroid/view/View;->getId()I

    move-result v0

    sget v1, Lcz/acrobits/gui/softphone/R$id;->contact_icon:I

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    if-eqz v0, :cond_1

    .line 302
    invoke-virtual {p2}, Landroid/view/View;->getParent()Landroid/view/ViewParent;

    move-result-object p2

    invoke-interface {p2}, Landroid/view/ViewParent;->getParent()Landroid/view/ViewParent;

    move-result-object p2

    check-cast p2, Landroid/view/View;

    .line 303
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mRecentConversationAdapter:Lcz/acrobits/softphone/message/RecentConversationAdapter;

    invoke-virtual {v0, p2}, Lcz/acrobits/softphone/message/RecentConversationAdapter;->handleCheckStateChanged(Landroid/view/View;)V

    .line 304
    invoke-direct {p0, p1, p3}, Lcz/acrobits/softphone/message/RecentConversationsActivity;->updateItemsList(Lcz/acrobits/softphone/message/data/RCItem;I)V

    return-void
.end method

.method public searchContacts(Ljava/lang/String;)V
    .locals 3

    .line 640
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSearchRunnable:Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 641
    new-instance v0, Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/softphone/message/RecentConversationsActivity$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/message/RecentConversationsActivity;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSearchRunnable:Ljava/lang/Runnable;

    .line 642
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity;->mSearchRunnable:Ljava/lang/Runnable;

    const-wide/16 v1, 0xc8

    invoke-virtual {p1, v0, v1, v2}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method
