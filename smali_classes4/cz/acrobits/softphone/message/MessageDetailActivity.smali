.class public Lcz/acrobits/softphone/message/MessageDetailActivity;
.super Lcz/acrobits/app/Activity;
.source "MessageDetailActivity.java"

# interfaces
.implements Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;
.implements Lcz/acrobits/softphone/message/mvxview/AddressViewMvx$Listener;
.implements Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvx$Listener;
.implements Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter$Listener;
.implements Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvx$Listener;
.implements Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;
.implements Lcz/acrobits/softphone/message/MessagesDeleteDialog$DialogInterface;
.implements Lcz/acrobits/softphone/message/MessageMediaErrorDialog$DialogInterface;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/MessageDetailActivity$ViewMode;
    }
.end annotation


# static fields
.field public static final EXTRA_MESSSAGE:Ljava/lang/String; = "message"

.field public static final EXTRA_RECIPIENT_LIST:Ljava/lang/String; = "recipient_list"

.field public static final EXTRA_SELECTED_LIST:Ljava/lang/String; = "selected_list"

.field public static final EXTRA_SHOW_KEYBOARD:Ljava/lang/String; = "showKeyboard"

.field public static final EXTRA_STREAM_KEY:Ljava/lang/String; = "streamKey"

.field public static final EXTRA_TOP_MODE:Ljava/lang/String; = "topMode"

.field public static final LOG:Lcz/acrobits/ali/Log;

.field public static final MENU_CALL:I = 0x1

.field public static final MENU_CAMERA:I = 0x5

.field public static final MENU_DELETE:I = 0x0

.field public static final MENU_DOCUMENTS:I = 0x4

.field public static final MENU_GALLERY:I = 0x6

.field public static final MENU_PEOPLE_OPTIONS:I = 0x2

.field public static final MENU_VOICE:I = 0x3

.field public static final MODE_ADDRESS_BAR:I = 0x2

.field public static final MODE_TOP_BAR:I = 0x3

.field private static final REQUEST_FORWARD_MESSAGE:I = 0x5

.field private static final REQUEST_MANAGE_GROUP_CHAT:I = 0x4

.field private static final REQUEST_MEDIA:I = 0x1

.field private static final REQUEST_OPEN_IMAGE:I = 0x3

.field private static final REQUEST_OPEN_VIDEO:I = 0x2


# instance fields
.field private final MENU_ITEM_AUTO_DELETE:I

.field private final MENU_ITEM_COPY:I

.field private final MENU_ITEM_DELETE_ATTACHMENT:I

.field private final MENU_ITEM_DELETE_MESSAGES:I

.field private final MENU_ITEM_DOWNLOAD:I

.field private final MENU_ITEM_FORWARD:I

.field private final MENU_ITEM_MESSAGE_INFO:I

.field private final MENU_ITEM_PREVENT_DELETE:I

.field private final MENU_ITEM_RESEND:I

.field private final MENU_ITEM_SEND_OFFNET_MESSAGE:I

.field private final MENU_ITEM_SHARE:I

.field private mAddressViewMvx:Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;

.field private mAddressViewPresenter:Lcz/acrobits/softphone/message/mvxview/AddressViewPresenter;

.field private mContact:Lcz/acrobits/contact/Contact;

.field private mManageGroupChatLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Lcz/acrobits/libsoftphone/event/EventStream;",
            ">;"
        }
    .end annotation
.end field

.field private mMediaLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Lcz/acrobits/softphone/media/MediaRequestContract$Params;",
            ">;"
        }
    .end annotation
.end field

.field private mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

.field private mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

.field private mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

.field private mMessageMediaPresenter:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

.field private mMessageMediaViewMvx:Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvx;

.field private mRecentConversationLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract$Params;",
            ">;"
        }
    .end annotation
.end field

.field private mSelectedAccountId:Ljava/lang/String;

.field private mTitle:Ljava/lang/String;

.field private mViewMode:I

.field private mVoiceRecorderMvx:Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvx;

.field private mVoiceRecorderPresenter:Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;


# direct methods
.method public static synthetic $r8$lambda$PlHKWwH8EO8MZupgf8eOqmu7K0A(Lcz/acrobits/softphone/message/MessageDetailActivity;Ljava/util/Set;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->updateStreamDeletionProgress(Ljava/util/Set;)V

    return-void
.end method

.method public static synthetic $r8$lambda$W9d-GOihE3X6T1lQXRs5yF7WzW0(Lcz/acrobits/softphone/message/MessageDetailActivity;Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->updateMessagesDeletionProgress(Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V

    return-void
.end method

.method public static synthetic $r8$lambda$gal_dUxmFj07ltn7956ApKPoeVk(Lcz/acrobits/softphone/message/MessageDetailActivity;Lcz/acrobits/softphone/message/handler/TypingStatusInfo;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->updateTypingStatusView(Lcz/acrobits/softphone/message/handler/TypingStatusInfo;)V

    return-void
.end method

.method public static synthetic $r8$lambda$k2KVN2KTzUyf-2pov9-S8wMNHL8(Lcz/acrobits/softphone/message/MessageDetailActivity;Ljava/util/List;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->updateMessageComposeMedia(Ljava/util/List;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$fgetmMessageHandler(Lcz/acrobits/softphone/message/MessageDetailActivity;)Lcz/acrobits/softphone/message/handler/MessageHandler;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$mclearComposeView(Lcz/acrobits/softphone/message/MessageDetailActivity;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->clearComposeView()V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 101
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/message/MessageDetailActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/message/MessageDetailActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 89
    invoke-direct {p0}, Lcz/acrobits/app/Activity;-><init>()V

    .line 125
    sget v0, Lcz/acrobits/gui/softphone/R$id;->messages_selection_action_delete:I

    iput v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_DELETE_MESSAGES:I

    .line 126
    sget v0, Lcz/acrobits/gui/softphone/R$id;->messages_selection_action_delete_attachment:I

    iput v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_DELETE_ATTACHMENT:I

    .line 127
    sget v0, Lcz/acrobits/gui/softphone/R$id;->messages_selection_action_copy:I

    iput v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_COPY:I

    .line 128
    sget v0, Lcz/acrobits/gui/softphone/R$id;->messages_selection_action_resend:I

    iput v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_RESEND:I

    .line 129
    sget v0, Lcz/acrobits/gui/softphone/R$id;->messages_selection_action_share:I

    iput v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_SHARE:I

    .line 130
    sget v0, Lcz/acrobits/gui/softphone/R$id;->messages_selection_action_download:I

    iput v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_DOWNLOAD:I

    .line 131
    sget v0, Lcz/acrobits/gui/softphone/R$id;->messages_selection_action_send_off_net_message:I

    iput v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_SEND_OFFNET_MESSAGE:I

    .line 132
    sget v0, Lcz/acrobits/gui/softphone/R$id;->messages_selection_action_info:I

    iput v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_MESSAGE_INFO:I

    .line 133
    sget v0, Lcz/acrobits/gui/softphone/R$id;->messages_selection_action_forward:I

    iput v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_FORWARD:I

    .line 134
    sget v0, Lcz/acrobits/gui/softphone/R$id;->messages_selection_action_enable_auto_delete:I

    iput v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_AUTO_DELETE:I

    .line 135
    sget v0, Lcz/acrobits/gui/softphone/R$id;->messages_selection_action_prevent_auto_delete:I

    iput v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_PREVENT_DELETE:I

    const/4 v0, 0x3

    .line 137
    iput v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mViewMode:I

    return-void
.end method

.method private clearComposeView()V
    .locals 1

    .line 370
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->clearComposeView()V

    .line 371
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageMediaPresenter:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->clearAllMediaItems()V

    return-void
.end method

.method private createContact(Lcz/acrobits/libsoftphone/event/StreamParty;)Lcz/acrobits/contact/Contact;
    .locals 3

    const/4 v0, 0x0

    .line 820
    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/event/StreamParty;->resolveContactPriority(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    const-string v2, "contacts"

    .line 821
    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_1

    const-string v2, "smartContacts"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v1, 0x1

    :goto_1
    if-nez v1, :cond_4

    .line 823
    iget-object v1, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    if-nez v1, :cond_2

    goto :goto_2

    .line 829
    :cond_2
    iget-object v1, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Contacts;->get(Lcz/acrobits/libsoftphone/contacts/ContactId;)Lcz/acrobits/ali/Json$Dict;

    move-result-object v1

    if-eqz v1, :cond_3

    .line 832
    invoke-virtual {v1}, Lcz/acrobits/ali/Json$Dict;->clone()Lcz/acrobits/ali/Json$Dict;

    move-result-object v0

    .line 833
    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    const-string v1, "displayName"

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 835
    new-instance p1, Lcz/acrobits/contact/Contact;

    invoke-direct {p1, v0}, Lcz/acrobits/contact/Contact;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    return-object p1

    .line 838
    :cond_3
    iget-object v1, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->genericUri:Ljava/lang/String;

    invoke-static {v0, v1, p1}, Lcz/acrobits/contact/Contact;->create(Lcz/acrobits/libsoftphone/contacts/ContactId;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/contact/Contact;

    move-result-object p1

    return-object p1

    .line 825
    :cond_4
    :goto_2
    iget-object v0, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    iget-object v1, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->genericUri:Ljava/lang/String;

    invoke-static {v0, v1, p1}, Lcz/acrobits/contact/Contact;->create(Lcz/acrobits/libsoftphone/contacts/ContactId;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/contact/Contact;

    move-result-object p1

    return-object p1
.end method

.method private createRecordingItem(Landroid/net/Uri;)Lcz/acrobits/softphone/message/data/GalleryItem;
    .locals 2

    .line 1487
    invoke-static {p1}, Lcz/acrobits/softphone/util/MediaUtils;->getMimeType(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/MediaType;->fromMimeType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->AUDIO:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-eq v0, v1, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 1490
    :cond_0
    new-instance v0, Lcz/acrobits/softphone/message/data/GalleryItem;

    invoke-static {p1}, Lcz/acrobits/softphone/util/MediaUtils;->getMimeType(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v1

    invoke-direct {v0, p1, v1}, Lcz/acrobits/softphone/message/data/GalleryItem;-><init>(Landroid/net/Uri;Ljava/lang/String;)V

    return-object v0
.end method

.method private disableComposeView(Z)V
    .locals 1

    .line 362
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->setComposeViewDisabled(Z)V

    .line 363
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageMediaViewMvx:Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvx;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvx;->setDisabled(Z)V

    return-void
.end method

.method private doPrepareStream()V
    .locals 1

    const/4 v0, 0x3

    .line 1016
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->updateViewMode(I)V

    .line 1017
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->setupEventStream()V

    return-void
.end method

.method private finishActivity()V
    .locals 3

    .line 868
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    .line 871
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->unregisterListeners()V

    if-eqz v0, :cond_0

    .line 874
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    const/4 v2, 0x0

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/softphone/message/handler/MessageHandler;->sendComposingMessage(Ljava/lang/String;Z)V

    .line 876
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->hideSoftKeyboard()V

    .line 877
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->finish()V

    return-void
.end method

.method private getDisplayedStreamKey()Ljava/lang/String;
    .locals 1

    .line 1473
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return-object v0
.end method

.method private handleItemClicked(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z
    .locals 6

    .line 1357
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v0

    const/4 v1, 0x0

    if-lez v0, :cond_6

    const/4 v2, 0x1

    if-ne v0, v2, :cond_4

    .line 1362
    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object p1

    .line 1363
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object v0

    .line 1364
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v3

    invoke-interface {v3, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object v3

    if-eqz v3, :cond_5

    .line 1367
    invoke-virtual {v0}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object v4

    const-string v5, "app_temp"

    invoke-virtual {v4, v5}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v4

    if-eqz v4, :cond_0

    return v1

    .line 1374
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContentType()Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_2

    const-string v1, "image"

    .line 1375
    invoke-virtual {p1, v1}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v1

    if-nez v1, :cond_1

    const-string v1, "video"

    invoke-virtual {p1, v1}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_2

    .line 1376
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mTitle:Ljava/lang/String;

    invoke-direct {p0, v3, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->startMediaActivity(Landroid/net/Uri;Ljava/lang/String;)V

    goto :goto_0

    .line 1379
    :cond_2
    new-instance p1, Landroid/content/Intent;

    invoke-direct {p1}, Landroid/content/Intent;-><init>()V

    const-string v1, "android.intent.action.VIEW"

    .line 1380
    invoke-virtual {p1, v1}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    .line 1381
    invoke-static {v0}, Lcz/acrobits/softphone/util/MediaUtils;->getMimeType(Ljava/io/File;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v3, v0}, Landroid/content/Intent;->setDataAndType(Landroid/net/Uri;Ljava/lang/String;)Landroid/content/Intent;

    .line 1382
    invoke-virtual {p1, v2}, Landroid/content/Intent;->setFlags(I)Landroid/content/Intent;

    .line 1383
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/content/Intent;->resolveActivity(Landroid/content/pm/PackageManager;)Landroid/content/ComponentName;

    move-result-object v0

    if-eqz v0, :cond_3

    .line 1384
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->startActivity(Landroid/content/Intent;)V

    goto :goto_0

    .line 1386
    :cond_3
    sget p1, Lcz/acrobits/gui/softphone/R$string;->not_supported_yet:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    goto :goto_0

    .line 1392
    :cond_4
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/message/ViewAttachmentActivity;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 1393
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v3

    const-string p1, "selected_event_id"

    invoke-virtual {v0, p1, v3, v4}, Landroid/content/Intent;->putExtra(Ljava/lang/String;J)Landroid/content/Intent;

    .line 1394
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/softphone/message/MessageUtil;->getMediaList(Lcz/acrobits/libsoftphone/event/EventStream;)Ljava/util/ArrayList;

    move-result-object p1

    const-string v1, "media_list"

    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/io/Serializable;)Landroid/content/Intent;

    .line 1395
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mTitle:Ljava/lang/String;

    const-string v1, "android.intent.extra.TITLE"

    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 1396
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->startActivity(Landroid/content/Intent;)V

    :cond_5
    :goto_0
    return v2

    :cond_6
    return v1
.end method

.method private hasPendingMessageContent()Z
    .locals 1

    .line 1080
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->getMessageText()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageMediaPresenter:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->hasMediaItems()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v0, 0x1

    :goto_1
    return v0
.end method

.method private hideSoftKeyboard()V
    .locals 3

    const-string v0, "input_method"

    .line 884
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/view/inputmethod/InputMethodManager;

    if-eqz v0, :cond_0

    .line 886
    invoke-virtual {v0}, Landroid/view/inputmethod/InputMethodManager;->isActive()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 888
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getCurrentFocus()Landroid/view/View;

    move-result-object v1

    if-eqz v1, :cond_0

    .line 889
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getCurrentFocus()Landroid/view/View;

    move-result-object v1

    invoke-virtual {v1}, Landroid/view/View;->getWindowToken()Landroid/os/IBinder;

    move-result-object v1

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/view/inputmethod/InputMethodManager;->hideSoftInputFromWindow(Landroid/os/IBinder;I)Z

    :cond_0
    return-void
.end method

.method private inferSelectedAccount()V
    .locals 3

    .line 1127
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mSelectedAccountId:Ljava/lang/String;

    if-eqz v0, :cond_0

    return-void

    .line 1130
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getRecentMessagingAccountId()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_2

    .line 1133
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->getDefaultMessagingAccountId()Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 1136
    new-instance v1, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda6;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/softphone/message/MessageDetailActivity;)V

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v2

    invoke-static {v1, p0, v2, v0}, Lcz/acrobits/softphone/message/MessageUtil;->getMessagingAccountSelectionDialog(Lcz/acrobits/softphone/message/MessageUtil$OnAccountSelected;Landroid/content/Context;Landroid/view/LayoutInflater;Ljava/lang/String;)Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void

    .line 1140
    :cond_1
    sget-object v1, Lcz/acrobits/softphone/message/MessageDetailActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "There is no active messaging account!"

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 1143
    :cond_2
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->setSelectedAccount(Ljava/lang/String;)V

    return-void
.end method

.method private isInRecipientEditMode()Z
    .locals 2

    .line 1480
    iget v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mViewMode:I

    const/4 v1, 0x2

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method static synthetic lambda$onActionMenuItemClick$7(Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 3

    .line 583
    iget-object v0, p0, Lcz/acrobits/libsoftphone/event/MessageEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->TEXT:Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/data/DialAction;->toString()Ljava/lang/String;

    move-result-object v1

    const-string v2, "dialAction"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 584
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Events;->repost(Lcz/acrobits/libsoftphone/event/Event;)Z

    return-void
.end method

.method static synthetic lambda$onActionMenuItemClick$8(Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 3

    .line 592
    iget-object v0, p0, Lcz/acrobits/libsoftphone/event/MessageEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->FORCE_OFFNET_TEXT:Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/data/DialAction;->toString()Ljava/lang/String;

    move-result-object v1

    const-string v2, "dialAction"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 593
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Events;->repost(Lcz/acrobits/libsoftphone/event/Event;)Z

    return-void
.end method

.method static synthetic lambda$onUpdateActionMenu$5(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z
    .locals 0

    .line 530
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getBody()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$onUpdateActionMenu$6(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z
    .locals 1

    .line 532
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getResult()I

    move-result p0

    const/4 v0, 0x4

    if-ne p0, v0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method private navigateBackToHome()V
    .locals 2

    .line 723
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->onBackPressed()V

    .line 725
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/app/HomeActivity;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 v1, 0x10000000

    .line 726
    invoke-virtual {v0, v1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    .line 727
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method private prepareAndSendMessage(Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;)V
    .locals 2

    .line 993
    iget v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mViewMode:I

    const/4 v1, 0x2

    if-ne v0, v1, :cond_1

    .line 995
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->getAccountIdsReadyForMessaging()[Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x0

    .line 996
    aget-object v1, v0, v1

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->setSelectedAccount(Ljava/lang/String;)V

    .line 997
    array-length v0, v0

    const/4 v1, 0x1

    if-le v0, v1, :cond_0

    .line 999
    new-instance v0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda7;

    invoke-direct {v0, p0, p1, p2}, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda7;-><init>(Lcz/acrobits/softphone/message/MessageDetailActivity;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;)V

    .line 1003
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object p1

    iget-object p2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mSelectedAccountId:Ljava/lang/String;

    .line 999
    invoke-static {v0, p0, p1, p2}, Lcz/acrobits/softphone/message/MessageUtil;->getMessagingAccountSelectionDialog(Lcz/acrobits/softphone/message/MessageUtil$OnAccountSelected;Landroid/content/Context;Landroid/view/LayoutInflater;Ljava/lang/String;)Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    .line 1003
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void

    .line 1007
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->doPrepareStream()V

    .line 1009
    :cond_1
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/MessageDetailActivity;->sendMessage(Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;)V

    return-void
.end method

.method private refreshDraft()V
    .locals 5

    .line 710
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    if-eqz v0, :cond_2

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->isDraftProcessing(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    .line 713
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->hasPendingMessageContent()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 714
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {v2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->getMessageText()Ljava/lang/String;

    move-result-object v2

    iget-object v3, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageMediaPresenter:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-virtual {v3}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->getGalleryItems()Ljava/util/List;

    move-result-object v3

    const/4 v4, 0x0

    invoke-virtual {v0, v1, v2, v3, v4}, Lcz/acrobits/softphone/message/handler/MessageHandler;->saveDraft(Ljava/lang/String;Ljava/lang/String;Ljava/util/List;Lcz/acrobits/softphone/message/handler/MessageHandler$OnDraftSavedCallback;)V

    goto :goto_0

    .line 716
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->clearDraft(Ljava/lang/String;)V

    :cond_2
    :goto_0
    return-void
.end method

.method private sendMessage(Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;)V
    .locals 9

    .line 1024
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 1025
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->hasPendingMessageContent()Z

    move-result v1

    if-nez v1, :cond_0

    goto :goto_0

    :cond_0
    const-string v1, "msg"

    .line 1028
    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/data/DialActionSet;->hasOptions(Ljava/lang/String;)Z

    move-result v1

    .line 1030
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    iget-object v4, v0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    iget-object v5, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mSelectedAccountId:Ljava/lang/String;

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageMediaPresenter:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    .line 1035
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->getGalleryItems()Ljava/util/List;

    move-result-object v7

    new-instance v8, Lcz/acrobits/softphone/message/MessageDetailActivity$1;

    invoke-direct {v8, p0, v1}, Lcz/acrobits/softphone/message/MessageDetailActivity$1;-><init>(Lcz/acrobits/softphone/message/MessageDetailActivity;Z)V

    move-object v3, p2

    move-object v6, p1

    .line 1030
    invoke-virtual/range {v2 .. v8}, Lcz/acrobits/softphone/message/handler/MessageHandler;->sendMessage(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/util/List;Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;)V

    if-nez v1, :cond_1

    .line 1071
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    iget-object p2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageMediaPresenter:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-virtual {p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->getGalleryItems()Ljava/util/List;

    move-result-object p2

    invoke-interface {p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->setupMediaInProgress(Ljava/util/Collection;)V

    .line 1072
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->clearComposeView()V

    :cond_1
    :goto_0
    return-void
.end method

.method private setupContactInfo(Ljava/lang/String;Ljava/lang/String;Z)V
    .locals 0

    .line 846
    invoke-direct {p0, p1, p3}, Lcz/acrobits/softphone/message/MessageDetailActivity;->setupContactInfo(Ljava/lang/String;Z)V

    .line 847
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->setContactNumberText(Ljava/lang/String;)V

    return-void
.end method

.method private setupContactInfo(Ljava/lang/String;Z)V
    .locals 1

    .line 854
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {v0, p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->setupContactInfo(Ljava/lang/String;Z)V

    return-void
.end method

.method private setupEventStream()V
    .locals 2

    .line 1311
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mAddressViewMvx:Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;

    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;->getRecipientsList()Lcz/acrobits/util/InternalLiveData;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    if-eqz v0, :cond_1

    .line 1312
    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v1

    if-eqz v1, :cond_0

    goto :goto_0

    .line 1316
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v1

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->setupEventStream(Ljava/util/List;Ljava/lang/String;)V

    :cond_1
    :goto_0
    return-void
.end method

.method private setupEventStream(Ljava/util/List;Ljava/lang/String;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;",
            "Ljava/lang/String;",
            ")V"
        }
    .end annotation

    .line 1087
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    if-eqz v0, :cond_0

    return-void

    .line 1090
    :cond_0
    invoke-interface {p1}, Ljava/util/List;->size()I

    move-result v0

    const/4 v1, 0x1

    if-ne v0, v1, :cond_1

    .line 1091
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    const/4 v2, 0x0

    invoke-interface {p1, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    invoke-static {p1, p2}, Lcz/acrobits/softphone/util/Utils;->getStreamParty(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p1

    invoke-static {p1, v1}, Lcz/acrobits/libsoftphone/event/EventStream;->getSingle(Lcz/acrobits/libsoftphone/event/StreamParty;Z)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->loadStream(Lcz/acrobits/libsoftphone/event/EventStream;)V

    goto :goto_1

    .line 1094
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/event/EventStream;->generate()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    .line 1095
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    .line 1096
    invoke-static {v1, p2}, Lcz/acrobits/softphone/util/Utils;->getStreamParty(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/EventStream;->addStreamParty(Lcz/acrobits/libsoftphone/event/StreamParty;)V

    goto :goto_0

    .line 1098
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->loadStream(Lcz/acrobits/libsoftphone/event/EventStream;)V

    :goto_1
    return-void
.end method

.method private shareMediaContent(Ljava/lang/String;Ljava/util/ArrayList;)V
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/softphone/message/data/GalleryItem;",
            ">;)V"
        }
    .end annotation

    .line 1333
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    .line 1336
    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    iget-object v3, v0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    iget-object v4, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mSelectedAccountId:Ljava/lang/String;

    const/4 v5, 0x0

    const/4 v7, 0x0

    move-object v2, p1

    move-object v6, p2

    invoke-virtual/range {v1 .. v7}, Lcz/acrobits/softphone/message/handler/MessageHandler;->sendMessage(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/util/List;Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;)V

    return-void
.end method

.method private shouldDisplayCallMenuOption()Z
    .locals 2

    .line 759
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamPartyCount()I

    move-result v0

    if-gt v0, v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    return v1
.end method

.method private showDraft()V
    .locals 4

    .line 1250
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    if-eqz v0, :cond_5

    .line 1251
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->hasPendingMessageContent()Z

    move-result v1

    if-eqz v1, :cond_0

    goto :goto_0

    .line 1254
    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    iget-object v2, v0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/message/handler/MessageHandler;->isDraftProcessing(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_1

    const/4 v0, 0x1

    .line 1256
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->disableComposeView(Z)V

    .line 1258
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->getDraftsProcessing()Landroidx/lifecycle/LiveData;

    move-result-object v0

    .line 1259
    invoke-virtual {v0, p0}, Landroidx/lifecycle/LiveData;->removeObservers(Landroidx/lifecycle/LifecycleOwner;)V

    .line 1261
    new-instance v1, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda5;

    invoke-direct {v1, p0, v0}, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/message/MessageDetailActivity;Landroidx/lifecycle/LiveData;)V

    invoke-virtual {v0, p0, v1}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    goto :goto_0

    .line 1273
    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->loadDraftData(Ljava/lang/String;)Lcz/acrobits/softphone/message/handler/DraftData;

    move-result-object v0

    if-nez v0, :cond_2

    return-void

    .line 1277
    :cond_2
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/DraftData;->getMessageText()Ljava/lang/String;

    move-result-object v1

    .line 1278
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/DraftData;->getAttachments()Ljava/util/List;

    move-result-object v0

    .line 1280
    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-nez v2, :cond_3

    .line 1281
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-virtual {v1}, Ljava/lang/String;->length()I

    move-result v3

    invoke-interface {v2, v1, v3}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->setMessageText(Ljava/lang/String;I)V

    :cond_3
    if-eqz v0, :cond_4

    .line 1284
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageMediaPresenter:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->addMedia(Ljava/util/List;)V

    :cond_4
    const/4 v0, 0x0

    .line 1286
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->disableComposeView(Z)V

    :cond_5
    :goto_0
    return-void
.end method

.method private showMessagesDeleteDialog(Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;)V
    .locals 3

    .line 659
    new-instance v0, Lcz/acrobits/softphone/message/MessagesDeleteDialog;

    invoke-direct {v0}, Lcz/acrobits/softphone/message/MessagesDeleteDialog;-><init>()V

    .line 660
    new-instance v1, Landroid/os/Bundle;

    invoke-direct {v1}, Landroid/os/Bundle;-><init>()V

    const-string v2, "delete_operation"

    .line 661
    invoke-virtual {v1, v2, p1}, Landroid/os/Bundle;->putParcelable(Ljava/lang/String;Landroid/os/Parcelable;)V

    .line 662
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/MessagesDeleteDialog;->setArguments(Landroid/os/Bundle;)V

    .line 663
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object p1

    const-class v1, Lcz/acrobits/softphone/message/MessagesDeleteDialog;

    invoke-virtual {v1}, Ljava/lang/Class;->getName()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/message/MessagesDeleteDialog;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method

.method private showMessagesMediaErrorDialog()V
    .locals 3

    .line 670
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    const-class v1, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;

    invoke-virtual {v1}, Ljava/lang/Class;->getName()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/fragment/app/FragmentManager;->findFragmentByTag(Ljava/lang/String;)Landroidx/fragment/app/Fragment;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;

    if-nez v0, :cond_0

    .line 673
    new-instance v0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;

    invoke-direct {v0}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;-><init>()V

    .line 674
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v1

    const-class v2, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;

    invoke-virtual {v2}, Ljava/lang/Class;->getName()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method private startMediaActivity(Landroid/net/Uri;Ljava/lang/String;)V
    .locals 2

    .line 1343
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/message/ShowMediaActivity;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const-string v1, "extra_title"

    .line 1344
    invoke-virtual {v0, v1, p2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 1346
    iget-object p2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {p2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p2

    invoke-static {p2}, Lcz/acrobits/softphone/message/MessageUtil;->getMediaList(Lcz/acrobits/libsoftphone/event/EventStream;)Ljava/util/ArrayList;

    move-result-object p2

    const-string v1, "media_list"

    .line 1347
    invoke-virtual {v0, v1, p2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/io/Serializable;)Landroid/content/Intent;

    .line 1348
    invoke-virtual {p2, p1}, Ljava/util/ArrayList;->indexOf(Ljava/lang/Object;)I

    move-result p1

    const-string p2, "media_index"

    invoke-virtual {v0, p2, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;I)Landroid/content/Intent;

    .line 1350
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method private unregisterListeners()V
    .locals 1

    .line 1323
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {v0, p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->unregisterListener(Ljava/lang/Object;)V

    .line 1324
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mAddressViewMvx:Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;

    invoke-interface {v0, p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;->unregisterListener(Ljava/lang/Object;)V

    .line 1325
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mVoiceRecorderMvx:Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvx;

    invoke-interface {v0, p0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvx;->unregisterListener(Ljava/lang/Object;)V

    .line 1326
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mVoiceRecorderPresenter:Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;

    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->unregisterListener(Ljava/lang/Object;)V

    return-void
.end method

.method private updateChatTitle()V
    .locals 2

    .line 1241
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageUtil;->getChatName(Lcz/acrobits/libsoftphone/event/EventStream;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mTitle:Ljava/lang/String;

    .line 1242
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {v1, v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->setTitleText(Ljava/lang/String;)V

    .line 1243
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mTitle:Ljava/lang/String;

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->setContactNameText(Ljava/lang/String;)V

    return-void
.end method

.method private updateComposeView(Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V
    .locals 3

    .line 336
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getDisplayedStreamKey()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->isDraftProcessing(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 339
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getDisplayedStreamKey()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->hasEvents(Ljava/lang/String;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_3

    .line 342
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getDisplayedStreamKey()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->getEvents(Ljava/lang/String;)Ljava/util/List;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/event/MessageEvent;

    .line 344
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->isInitial()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-static {v0}, Lcz/acrobits/libsoftphone/data/DialActionSet;->hasOptions(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result v0

    if-eqz v0, :cond_1

    const/4 v1, 0x1

    .line 350
    :cond_2
    invoke-direct {p0, v1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->disableComposeView(Z)V

    goto :goto_0

    .line 352
    :cond_3
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->isComposeViewDisabled()Z

    move-result p1

    if-eqz p1, :cond_4

    .line 354
    invoke-direct {p0, v1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->disableComposeView(Z)V

    :cond_4
    :goto_0
    return-void
.end method

.method private updateMediaProgressView(Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V
    .locals 3

    .line 402
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getDisplayedStreamKey()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->hasEvents(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_3

    const/4 v0, 0x0

    .line 405
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getDisplayedStreamKey()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->getEvents(Ljava/lang/String;)Ljava/util/List;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    .line 407
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->isInitial()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v2

    if-lez v2, :cond_0

    invoke-static {v1}, Lcz/acrobits/libsoftphone/data/DialActionSet;->hasOptions(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result v2

    if-nez v2, :cond_0

    move-object v0, v1

    :cond_1
    if-eqz v0, :cond_2

    .line 415
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->showMediaInProgress(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    goto :goto_0

    .line 417
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->hideMediaInProgress()V

    goto :goto_0

    .line 420
    :cond_3
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->hideMediaInProgress()V

    :goto_0
    return-void
.end method

.method private updateMessageComposeMedia(Ljava/util/List;)V
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;)V"
        }
    .end annotation

    .line 378
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-eqz v0, :cond_0

    .line 380
    iget-object v3, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-virtual {v3, v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->isDraftProcessing(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    move v0, v1

    goto :goto_0

    :cond_0
    move v0, v2

    .line 382
    :goto_0
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v3

    sget-object v4, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda10;->INSTANCE:Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda10;

    .line 383
    invoke-interface {v3, v4}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v3

    sget-object v4, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda16;->INSTANCE:Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda16;

    .line 384
    invoke-interface {v3, v4}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result v3

    .line 386
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v4

    sget-object v5, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda10;->INSTANCE:Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda10;

    .line 387
    invoke-interface {v4, v5}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v4

    sget-object v5, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda15;->INSTANCE:Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda15;

    .line 388
    invoke-interface {v4, v5}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result v4

    .line 390
    iget-object v5, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageMediaViewMvx:Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvx;

    invoke-interface {v5, p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvx;->showMediaItems(Ljava/util/List;)V

    .line 391
    iget-object v5, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    if-nez v0, :cond_2

    if-nez v3, :cond_2

    if-eqz v4, :cond_1

    goto :goto_1

    :cond_1
    move v1, v2

    :cond_2
    :goto_1
    invoke-interface {v5, v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->setComposeViewDisabled(Z)V

    .line 392
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result p1

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->setComposeViewMode(Z)V

    if-eqz v4, :cond_3

    if-nez v3, :cond_3

    .line 395
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->showMessagesMediaErrorDialog()V

    :cond_3
    return-void
.end method

.method private updateMessagesDeletionProgress(Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V
    .locals 0

    .line 427
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->refreshMessagesList()V

    return-void
.end method

.method private updateStreamDeletionProgress(Ljava/util/Set;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    .line 434
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->refreshMessagesList()V

    return-void
.end method

.method private updateTopBar(Lcz/acrobits/libsoftphone/event/EventStream;)V
    .locals 3

    .line 794
    invoke-static {p1}, Lcz/acrobits/softphone/message/MessageUtil;->isGroup(Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 797
    invoke-static {p1}, Lcz/acrobits/softphone/message/MessageUtil;->getMyStreamPartyIndex(Lcz/acrobits/libsoftphone/event/EventStream;)I

    move-result v0

    if-gez v0, :cond_0

    .line 798
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->showNotFoundAlert()V

    .line 801
    :cond_0
    invoke-static {p1}, Lcz/acrobits/softphone/message/MessageUtil;->getChatName(Lcz/acrobits/libsoftphone/event/EventStream;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mTitle:Ljava/lang/String;

    .line 803
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamPartyCount()I

    move-result v0

    const/4 v1, 0x1

    if-le v0, v1, :cond_1

    .line 804
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mTitle:Ljava/lang/String;

    invoke-direct {p0, p1, v1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->setupContactInfo(Ljava/lang/String;Z)V

    goto :goto_1

    :cond_1
    const/4 v0, 0x0

    .line 807
    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamParty(I)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p1

    .line 808
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->createContact(Lcz/acrobits/libsoftphone/event/StreamParty;)Lcz/acrobits/contact/Contact;

    move-result-object v2

    iput-object v2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mContact:Lcz/acrobits/contact/Contact;

    .line 810
    invoke-virtual {v2}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v2

    invoke-virtual {v2}, Ljava/util/ArrayList;->size()I

    move-result v2

    if-ne v2, v1, :cond_2

    goto :goto_0

    :cond_2
    move v1, v0

    .line 811
    :goto_0
    new-instance v0, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentOriginalTransportUri()Ljava/lang/String;

    move-result-object p1

    invoke-direct {v0, p1}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->getHumanReadable()Ljava/lang/String;

    move-result-object p1

    .line 812
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mTitle:Ljava/lang/String;

    invoke-direct {p0, v0, p1, v1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->setupContactInfo(Ljava/lang/String;Ljava/lang/String;Z)V

    :goto_1
    return-void
.end method

.method private updateTypingStatusView(Lcz/acrobits/softphone/message/handler/TypingStatusInfo;)V
    .locals 1

    .line 441
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getDisplayedStreamKey()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/handler/TypingStatusInfo;->isActive(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 443
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getDisplayedStreamKey()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/handler/TypingStatusInfo;->getTyping(Ljava/lang/String;)Ljava/lang/Boolean;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 445
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->showTypingStatus(Z)V

    :cond_0
    return-void
.end method

.method private updateViewMode(I)V
    .locals 4

    .line 307
    iput p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mViewMode:I

    .line 308
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    const/4 v1, 0x2

    const/4 v2, 0x1

    const/4 v3, 0x0

    if-eq p1, v1, :cond_1

    const/4 v1, 0x3

    if-eq p1, v1, :cond_0

    goto :goto_1

    .line 312
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {p1, v2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->showToolbar(Z)V

    .line 313
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mAddressViewMvx:Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;

    invoke-interface {p1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    const/16 v1, 0x8

    invoke-virtual {p1, v1}, Landroid/view/View;->setVisibility(I)V

    .line 314
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mAddressViewMvx:Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;

    invoke-interface {p1, v3}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;->showContactList(Z)V

    if-eqz v0, :cond_3

    .line 317
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->updateTopBar(Lcz/acrobits/libsoftphone/event/EventStream;)V

    .line 319
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->hasPendingMessageContent()Z

    move-result p1

    if-nez p1, :cond_3

    .line 320
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->showDraft()V

    goto :goto_1

    .line 325
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {p1, v3}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->showToolbar(Z)V

    .line 326
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mAddressViewMvx:Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;

    invoke-interface {p1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    invoke-virtual {p1, v3}, Landroid/view/View;->setVisibility(I)V

    .line 327
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mAddressViewMvx:Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;

    if-nez v0, :cond_2

    goto :goto_0

    :cond_2
    move v2, v3

    :goto_0
    invoke-interface {p1, v2}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;->showContactList(Z)V

    :cond_3
    :goto_1
    return-void
.end method


# virtual methods
.method public getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;
    .locals 1

    .line 861
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    return-object v0
.end method

.method public synthetic lambda$onContactInfoClicked$9$cz-acrobits-softphone-message-MessageDetailActivity(Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/event/EventStream;Landroidx/appcompat/app/AlertDialog;Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 0

    .line 921
    iget-object p4, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mContact:Lcz/acrobits/contact/Contact;

    invoke-virtual {p4}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object p4

    invoke-virtual {p4, p6}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p4

    check-cast p4, Lcz/acrobits/contact/Contact$Entry;

    iget-object p4, p4, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    .line 922
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object p5

    invoke-static {p4, p5}, Landroid/telephony/PhoneNumberUtils;->compare(Ljava/lang/String;Ljava/lang/String;)Z

    move-result p5

    if-nez p5, :cond_0

    .line 923
    invoke-virtual {p1, p4}, Lcz/acrobits/libsoftphone/event/StreamParty;->setCurrentTransportUri(Ljava/lang/String;)V

    .line 924
    invoke-virtual {p2, p1}, Lcz/acrobits/libsoftphone/event/EventStream;->updateStreamParty(Lcz/acrobits/libsoftphone/event/StreamParty;)V

    .line 925
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {p1, p4}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->setContactNumberText(Ljava/lang/String;)V

    .line 927
    :cond_0
    invoke-virtual {p3}, Landroidx/appcompat/app/AlertDialog;->dismiss()V

    return-void
.end method

.method public synthetic lambda$onCreate$0$cz-acrobits-softphone-message-MessageDetailActivity(Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V
    .locals 0

    .line 194
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->updateMediaProgressView(Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V

    .line 195
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->updateComposeView(Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V

    return-void
.end method

.method public synthetic lambda$onCreate$1$cz-acrobits-softphone-message-MessageDetailActivity(Ljava/lang/Boolean;)V
    .locals 2

    .line 234
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mVoiceRecorderMvx:Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvx;

    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvx;->getRootView()Landroid/view/View;

    move-result-object v0

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v1

    if-eqz v1, :cond_0

    const/4 v1, 0x0

    goto :goto_0

    :cond_0
    const/16 v1, 0x8

    :goto_0
    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    .line 235
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mVoiceRecorderMvx:Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvx;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v1

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvx;->showRecording(Z)V

    .line 236
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    xor-int/lit8 p1, p1, 0x1

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->showComposeMessageView(Z)V

    return-void
.end method

.method public synthetic lambda$onCreate$2$cz-acrobits-softphone-message-MessageDetailActivity(Ljava/util/List;)V
    .locals 1

    .line 249
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result p1

    xor-int/lit8 p1, p1, 0x1

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->enableSendButton(Z)V

    return-void
.end method

.method public synthetic lambda$onCreate$3$cz-acrobits-softphone-message-MessageDetailActivity(Ljava/util/List;)V
    .locals 1

    .line 288
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageMediaPresenter:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->addMedia(Ljava/util/List;)V

    return-void
.end method

.method public synthetic lambda$onCreate$4$cz-acrobits-softphone-message-MessageDetailActivity(Ljava/lang/Boolean;)V
    .locals 0

    .line 297
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->updateChatTitle()V

    .line 298
    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 299
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->finish()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$prepareAndSendMessage$10$cz-acrobits-softphone-message-MessageDetailActivity(Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;Ljava/lang/String;)V
    .locals 0

    .line 1000
    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/message/MessageDetailActivity;->setSelectedAccount(Ljava/lang/String;)V

    .line 1001
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->doPrepareStream()V

    .line 1002
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/MessageDetailActivity;->sendMessage(Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;)V

    return-void
.end method

.method public synthetic lambda$showDraft$11$cz-acrobits-softphone-message-MessageDetailActivity(Landroidx/lifecycle/LiveData;Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V
    .locals 1

    .line 1263
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getDisplayedStreamKey()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p2, v0}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->hasEvents(Ljava/lang/String;)Z

    move-result p2

    if-nez p2, :cond_0

    .line 1264
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->isFinishing()Z

    move-result p2

    if-nez p2, :cond_0

    .line 1266
    invoke-virtual {p1, p0}, Landroidx/lifecycle/LiveData;->removeObservers(Landroidx/lifecycle/LifecycleOwner;)V

    .line 1267
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->showDraft()V

    :cond_0
    return-void
.end method

.method public loadAndDisplayStream(Ljava/lang/String;)V
    .locals 1

    .line 1117
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 1120
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->loadStream(Ljava/lang/String;)V

    return-void
.end method

.method public messageSendingComplete(Ljava/lang/String;)V
    .locals 1

    .line 1106
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 1107
    sget p1, Lcz/acrobits/gui/softphone/R$string;->msg_failed:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getString(I)Ljava/lang/String;

    move-result-object p1

    .line 1109
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->refreshMessagesList()V

    .line 1110
    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    return-void
.end method

.method public onActionMenuItemClick(ILjava/util/Collection;)Z
    .locals 10
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I",
            "Ljava/util/Collection<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;)Z"
        }
    .end annotation

    .line 558
    invoke-interface {p2}, Ljava/util/Collection;->isEmpty()Z

    move-result v0

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    return v1

    .line 561
    :cond_0
    iget v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_COPY:I

    if-ne p1, v0, :cond_1

    .line 563
    invoke-static {p2}, Lcz/acrobits/softphone/message/MessageUtil;->copyToClipboard(Ljava/util/Collection;)V

    return v1

    .line 566
    :cond_1
    iget v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_FORWARD:I

    if-ne p1, v0, :cond_2

    .line 568
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mRecentConversationLauncher:Landroidx/activity/result/ActivityResultLauncher;

    new-instance v0, Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract$Params;

    .line 570
    invoke-static {p2}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p2

    sget-object v2, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda12;->INSTANCE:Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda12;

    invoke-interface {p2, v2}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p2

    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v2

    invoke-interface {p2, v2}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/util/List;

    invoke-direct {v0, v1, p2}, Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract$Params;-><init>(ZLjava/util/List;)V

    .line 568
    invoke-virtual {p1, v0}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    return v1

    .line 573
    :cond_2
    iget v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_DELETE_MESSAGES:I

    const/4 v2, 0x0

    if-ne p1, v0, :cond_3

    .line 575
    invoke-static {p2}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object p2, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda12;->INSTANCE:Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda12;

    invoke-interface {p1, p2}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p1

    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object p2

    invoke-interface {p1, p2}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/Set;

    .line 576
    new-instance p2, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteMessages;

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->isDeleteForAllSupported(Ljava/util/Set;)Z

    move-result v0

    invoke-direct {p2, p1, v0}, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteMessages;-><init>(Ljava/util/Set;Z)V

    invoke-direct {p0, p2}, Lcz/acrobits/softphone/message/MessageDetailActivity;->showMessagesDeleteDialog(Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;)V

    return v2

    .line 579
    :cond_3
    iget v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_RESEND:I

    if-ne p1, v0, :cond_4

    .line 581
    invoke-static {p2}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object p2, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda8;->INSTANCE:Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda8;

    invoke-interface {p1, p2}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return v1

    .line 588
    :cond_4
    iget v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_SEND_OFFNET_MESSAGE:I

    if-ne p1, v0, :cond_5

    .line 590
    invoke-static {p2}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object p2, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda9;->INSTANCE:Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda9;

    invoke-interface {p1, p2}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return v1

    .line 598
    :cond_5
    invoke-interface {p2}, Ljava/util/Collection;->size()I

    move-result v0

    if-ne v0, v1, :cond_6

    invoke-static {p2}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p2

    invoke-interface {p2}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p2

    invoke-virtual {p2}, Lj$/util/Optional;->get()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/libsoftphone/event/MessageEvent;

    goto :goto_0

    :cond_6
    const/4 p2, 0x0

    :goto_0
    if-nez p2, :cond_7

    return v1

    .line 602
    :cond_7
    iget v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_MESSAGE_INFO:I

    if-ne p1, v0, :cond_8

    .line 604
    new-instance p1, Landroid/content/Intent;

    const-class v0, Lcz/acrobits/softphone/message/MessageInfoActivity;

    invoke-direct {p1, p0, v0}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 605
    sget v0, Lcz/acrobits/gui/softphone/R$string;->message_info:I

    invoke-static {v0}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v0

    const-string v2, "LABEL"

    invoke-virtual {p1, v2, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 606
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStreamKey()Ljava/lang/String;

    move-result-object v0

    const-string v2, "extra_stream_key"

    invoke-virtual {p1, v2, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 607
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v2

    const-string p2, "extra_event_id"

    invoke-virtual {p1, p2, v2, v3}, Landroid/content/Intent;->putExtra(Ljava/lang/String;J)Landroid/content/Intent;

    .line 608
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->startActivity(Landroid/content/Intent;)V

    return v1

    .line 611
    :cond_8
    iget v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_PREVENT_DELETE:I

    const-string v3, "messageProtected"

    if-ne p1, v0, :cond_9

    const-string p1, "1"

    .line 613
    invoke-virtual {p2, v3, p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    .line 614
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->save()V

    return v1

    .line 617
    :cond_9
    iget v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_AUTO_DELETE:I

    if-ne p1, v0, :cond_a

    .line 619
    invoke-virtual {p2, v3}, Lcz/acrobits/libsoftphone/event/MessageEvent;->removeAttribute(Ljava/lang/String;)V

    .line 620
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->save()V

    return v1

    .line 623
    :cond_a
    iget v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_SHARE:I

    if-ne p1, v0, :cond_b

    .line 625
    invoke-virtual {p2, v2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object p1

    .line 626
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/softphone/util/MediaUtils;->getShareMediaIntent(Ljava/io/File;)Landroid/content/Intent;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->startActivity(Landroid/content/Intent;)V

    return v1

    .line 629
    :cond_b
    iget v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_DOWNLOAD:I

    if-ne p1, v0, :cond_c

    .line 631
    invoke-virtual {p2, v2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/softphone/util/MediaUtils;->downloadMediaFile(Ljava/io/File;)V

    return v1

    .line 634
    :cond_c
    iget v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_DELETE_ATTACHMENT:I

    if-ne p1, v0, :cond_d

    .line 636
    new-instance p1, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;

    .line 637
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v4

    .line 638
    invoke-virtual {p2, v2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getId()J

    move-result-wide v6

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    .line 639
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v8

    invoke-static {v8, v9}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p2

    invoke-static {p2}, Ljava/util/Collections;->singleton(Ljava/lang/Object;)Ljava/util/Set;

    move-result-object p2

    invoke-virtual {v0, p2}, Lcz/acrobits/softphone/message/handler/MessageHandler;->isDeleteForAllSupported(Ljava/util/Set;)Z

    move-result v8

    move-object v3, p1

    invoke-direct/range {v3 .. v8}, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;-><init>(JJZ)V

    .line 636
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->showMessagesDeleteDialog(Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;)V

    return v2

    :cond_d
    return v1
.end method

.method public onBackClick()V
    .locals 0

    .line 1295
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->finishActivity()V

    return-void
.end method

.method public onBackPressed()V
    .locals 1

    .line 700
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mVoiceRecorderPresenter:Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->isVoiceRecording()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 701
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mVoiceRecorderPresenter:Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->stopVoiceRecording()V

    goto :goto_0

    .line 703
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->finishActivity()V

    :goto_0
    return-void
.end method

.method public onContactInfoClicked()V
    .locals 7

    .line 898
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    .line 900
    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageUtil;->isGroup(Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 901
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mManageGroupChatLauncher:Landroidx/activity/result/ActivityResultLauncher;

    invoke-virtual {v1, v0}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    .line 904
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamParty(I)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v1

    .line 905
    iget-object v2, v1, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    if-eqz v2, :cond_2

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamPartyCount()I

    move-result v2

    const/4 v3, 0x1

    if-le v2, v3, :cond_1

    goto :goto_0

    .line 908
    :cond_1
    new-instance v2, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v2, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 909
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v3

    sget v4, Lcz/acrobits/gui/softphone/R$layout;->contact_select:I

    const/4 v5, 0x0

    invoke-virtual {v3, v4, v5}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v3

    .line 910
    invoke-virtual {v2, v3}, Landroidx/appcompat/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 911
    sget v4, Lcz/acrobits/gui/softphone/R$id;->phone_list:I

    invoke-virtual {v3, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v4

    check-cast v4, Landroid/widget/ListView;

    .line 912
    sget v5, Lcz/acrobits/gui/softphone/R$id;->contact_name:I

    invoke-virtual {v3, v5}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v5

    check-cast v5, Landroid/widget/TextView;

    .line 913
    sget v6, Lcz/acrobits/gui/softphone/R$id;->contact_description:I

    invoke-virtual {v3, v6}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Landroid/widget/TextView;

    .line 914
    sget v6, Lcz/acrobits/gui/softphone/R$string;->contact_switch_multiple:I

    invoke-virtual {v3, v6}, Landroid/widget/TextView;->setText(I)V

    .line 915
    iget-object v3, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mContact:Lcz/acrobits/contact/Contact;

    invoke-virtual {v3}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v5, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 916
    new-instance v3, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;

    iget-object v5, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mContact:Lcz/acrobits/contact/Contact;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object v6

    invoke-direct {v3, p0, v5, v6}, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;-><init>(Lcz/acrobits/app/Activity;Lcz/acrobits/contact/Contact;Ljava/lang/String;)V

    .line 917
    invoke-virtual {v4, v3}, Landroid/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 918
    invoke-virtual {v2}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v2

    .line 919
    new-instance v3, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda0;

    invoke-direct {v3, p0, v1, v0, v2}, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/MessageDetailActivity;Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/event/EventStream;Landroidx/appcompat/app/AlertDialog;)V

    invoke-virtual {v4, v3}, Landroid/widget/ListView;->setOnItemClickListener(Landroid/widget/AdapterView$OnItemClickListener;)V

    .line 930
    invoke-virtual {v2}, Landroidx/appcompat/app/AlertDialog;->show()V

    :cond_2
    :goto_0
    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 10

    .line 184
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 186
    const-class v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    .line 188
    new-instance v0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v1

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    .line 189
    invoke-interface {v0, p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->registerListener(Ljava/lang/Object;)V

    .line 192
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->getMessagesProcessing()Landroidx/lifecycle/LiveData;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda20;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda20;-><init>(Lcz/acrobits/softphone/message/MessageDetailActivity;)V

    invoke-virtual {v0, p0, v1}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 197
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->getMessagesDeleting()Landroidx/lifecycle/LiveData;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda21;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda21;-><init>(Lcz/acrobits/softphone/message/MessageDetailActivity;)V

    invoke-virtual {v0, p0, v1}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 198
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->getStreamsDeleting()Landroidx/lifecycle/LiveData;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda4;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/message/MessageDetailActivity;)V

    invoke-virtual {v0, p0, v1}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 199
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->getTypingStatus()Landroidx/lifecycle/LiveData;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda22;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda22;-><init>(Lcz/acrobits/softphone/message/MessageDetailActivity;)V

    invoke-virtual {v0, p0, v1}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 200
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->getStreamKeyChanges()Landroidx/lifecycle/LiveData;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda3;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/message/MessageDetailActivity;)V

    invoke-virtual {v0, p0, v1}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 202
    new-instance v0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {v2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->getAttachmentsViewContainer()Landroid/view/ViewGroup;

    move-result-object v2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageMediaViewMvx:Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvx;

    .line 203
    invoke-interface {v0, p0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 205
    new-instance v7, Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->getCurrentContactFilter()Lcz/acrobits/contact/ContactFilter;

    move-result-object v0

    const/4 v1, 0x1

    new-array v2, v1, [Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    sget-object v3, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->HasPhoneNumber:Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    const/4 v9, 0x0

    aput-object v3, v2, v9

    invoke-direct {v7, v0, v2}, Lcz/acrobits/softphone/contact/ContactLoader;-><init>(Lcz/acrobits/contact/ContactFilter;[Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;)V

    .line 206
    invoke-static {p0}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object v8

    .line 207
    new-instance v0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object v5

    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {v2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->getAddressViewContainer()Landroid/view/ViewGroup;

    move-result-object v6

    move-object v3, v0

    move-object v4, p0

    invoke-direct/range {v3 .. v8}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;-><init>(Landroid/content/Context;Landroidx/lifecycle/Lifecycle;Landroid/view/ViewGroup;Lcz/acrobits/softphone/contact/ContactLoader;Lcz/acrobits/imageloader/ImageLoader;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mAddressViewMvx:Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;

    .line 208
    invoke-interface {v0, p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 210
    new-instance v0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v2

    iget-object v3, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {v3}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->getRecorderViewContainer()Landroid/view/ViewGroup;

    move-result-object v3

    invoke-direct {v0, v2, v3}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mVoiceRecorderMvx:Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvx;

    .line 211
    invoke-interface {v0, p0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvx;->registerListener(Ljava/lang/Object;)V

    .line 213
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->getRootView()Landroid/view/View;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->setContentView(Landroid/view/View;)V

    .line 215
    new-instance v0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    .line 216
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStreamUpdates()Landroidx/lifecycle/LiveData;

    move-result-object v0

    new-instance v2, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda19;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda19;-><init>(Lcz/acrobits/softphone/message/MessageDetailActivity;)V

    invoke-virtual {v0, p0, v2}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 217
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventListUpdates()Landroidx/lifecycle/LiveData;

    move-result-object v0

    new-instance v2, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda23;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda23;-><init>(Lcz/acrobits/softphone/message/MessageDetailActivity;)V

    invoke-virtual {v0, p0, v2}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 219
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageMediaPresenter:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    if-nez v0, :cond_0

    .line 220
    new-instance v0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getRecentMessagingAccountId()Ljava/lang/String;

    move-result-object v2

    invoke-direct {v0, p0, v2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;-><init>(Landroidx/lifecycle/LifecycleOwner;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageMediaPresenter:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    goto :goto_0

    .line 223
    :cond_0
    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->updateLifecycleOwner(Landroidx/lifecycle/LifecycleOwner;)V

    .line 224
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageMediaPresenter:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getRecentMessagingAccountId()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->updateAccount(Ljava/lang/String;)V

    .line 226
    :goto_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageMediaPresenter:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->getMediaItemsInfoLiveData()Landroidx/lifecycle/LiveData;

    move-result-object v0

    new-instance v2, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda2;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/message/MessageDetailActivity;)V

    invoke-virtual {v0, p0, v2}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 228
    new-instance v0, Lcz/acrobits/softphone/message/mvxview/AddressViewPresenter;

    invoke-direct {v0}, Lcz/acrobits/softphone/message/mvxview/AddressViewPresenter;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mAddressViewPresenter:Lcz/acrobits/softphone/message/mvxview/AddressViewPresenter;

    .line 230
    new-instance v0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mVoiceRecorderPresenter:Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;

    .line 231
    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->registerListener(Ljava/lang/Object;)V

    .line 232
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mVoiceRecorderPresenter:Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->getIsVoiceRecording()Landroidx/lifecycle/LiveData;

    move-result-object v0

    new-instance v2, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda24;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda24;-><init>(Lcz/acrobits/softphone/message/MessageDetailActivity;)V

    invoke-virtual {v0, p0, v2}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    const-string v0, "topMode"

    const/4 v2, 0x3

    if-nez p1, :cond_2

    .line 240
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getIntent()Landroid/content/Intent;

    move-result-object v3

    invoke-virtual {v3}, Landroid/content/Intent;->getExtras()Landroid/os/Bundle;

    move-result-object v3

    if-nez v3, :cond_1

    goto :goto_1

    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getIntent()Landroid/content/Intent;

    move-result-object v3

    invoke-virtual {v3}, Landroid/content/Intent;->getExtras()Landroid/os/Bundle;

    move-result-object v3

    invoke-virtual {v3, v0, v2}, Landroid/os/Bundle;->getInt(Ljava/lang/String;I)I

    move-result v2

    :goto_1
    invoke-direct {p0, v2}, Lcz/acrobits/softphone/message/MessageDetailActivity;->updateViewMode(I)V

    goto :goto_2

    .line 242
    :cond_2
    invoke-virtual {p1, v0, v2}, Landroid/os/Bundle;->getInt(Ljava/lang/String;I)I

    move-result v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->updateViewMode(I)V

    .line 247
    :goto_2
    iget v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mViewMode:I

    const/4 v2, 0x2

    const/16 v3, 0x14

    if-ne v0, v2, :cond_4

    .line 249
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mAddressViewMvx:Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;

    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;->getRecipientsList()Lcz/acrobits/util/InternalLiveData;

    move-result-object v0

    new-instance v2, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda1;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/message/MessageDetailActivity;)V

    invoke-virtual {v0, p0, v2}, Lcz/acrobits/util/InternalLiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    if-nez p1, :cond_3

    .line 251
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mAddressViewMvx:Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;

    invoke-interface {p1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;->requestAddressInputFocus()V

    :cond_3
    move v0, v3

    goto :goto_4

    .line 255
    :cond_4
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v2, "showKeyboard"

    invoke-virtual {v0, v2}, Landroid/content/Intent;->hasExtra(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_5

    const/16 v0, 0x12

    goto :goto_3

    :cond_5
    move v0, v3

    .line 259
    :goto_3
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getIntent()Landroid/content/Intent;

    move-result-object v2

    invoke-virtual {v2}, Landroid/content/Intent;->getExtras()Landroid/os/Bundle;

    move-result-object v2

    const-string v4, "streamKey"

    invoke-virtual {v2, v4}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    .line 260
    invoke-static {v2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v5

    if-eqz v5, :cond_6

    if-eqz p1, :cond_6

    .line 261
    invoke-virtual {p1, v4}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    .line 262
    :cond_6
    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/message/MessageDetailActivity;->loadAndDisplayStream(Ljava/lang/String;)V

    .line 265
    :goto_4
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getWindow()Landroid/view/Window;

    move-result-object p1

    invoke-virtual {p1, v0}, Landroid/view/Window;->setSoftInputMode(I)V

    .line 267
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->getEventListView()Landroid/view/View;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->registerForContextMenu(Landroid/view/View;)V

    .line 269
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    .line 270
    invoke-virtual {p1}, Landroid/content/Intent;->getData()Landroid/net/Uri;

    move-result-object v0

    if-eqz v0, :cond_7

    .line 272
    invoke-virtual {p1}, Landroid/content/Intent;->getData()Landroid/net/Uri;

    move-result-object v0

    .line 273
    new-instance v2, Ljava/util/ArrayList;

    invoke-direct {v2}, Ljava/util/ArrayList;-><init>()V

    .line 274
    new-instance v4, Lcz/acrobits/softphone/message/data/GalleryItem;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getMimeType(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v5

    invoke-direct {v4, v0, v5}, Lcz/acrobits/softphone/message/data/GalleryItem;-><init>(Landroid/net/Uri;Ljava/lang/String;)V

    invoke-virtual {v2, v4}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    const-string v0, "extra_message"

    .line 275
    invoke-virtual {p1, v0}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1, v2}, Lcz/acrobits/softphone/message/MessageDetailActivity;->shareMediaContent(Ljava/lang/String;Ljava/util/ArrayList;)V

    .line 278
    :cond_7
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "message"

    invoke-virtual {p1, v0}, Landroid/content/Intent;->hasExtra(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_8

    .line 279
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getIntent()Landroid/content/Intent;

    move-result-object v2

    invoke-virtual {v2}, Landroid/content/Intent;->getExtras()Landroid/os/Bundle;

    move-result-object v2

    const-string v4, ""

    invoke-virtual {v2, v0, v4}, Landroid/os/Bundle;->getString(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const/4 v2, -0x1

    invoke-interface {p1, v0, v2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->setMessageText(Ljava/lang/String;I)V

    .line 281
    :cond_8
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->getToolbar()Landroidx/appcompat/widget/Toolbar;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->setSupportActionBar(Landroidx/appcompat/widget/Toolbar;)V

    .line 282
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getSupportActionBar()Landroidx/appcompat/app/ActionBar;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->getToolbarInfoView()Landroid/view/View;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroidx/appcompat/app/ActionBar;->setCustomView(Landroid/view/View;)V

    .line 283
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getSupportActionBar()Landroidx/appcompat/app/ActionBar;

    move-result-object p1

    invoke-virtual {p1, v1}, Landroidx/appcompat/app/ActionBar;->setDisplayHomeAsUpEnabled(Z)V

    .line 284
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getSupportActionBar()Landroidx/appcompat/app/ActionBar;

    move-result-object p1

    invoke-virtual {p1, v9}, Landroidx/appcompat/app/ActionBar;->setDisplayShowTitleEnabled(Z)V

    .line 285
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getSupportActionBar()Landroidx/appcompat/app/ActionBar;

    move-result-object p1

    invoke-virtual {p1, v3}, Landroidx/appcompat/app/ActionBar;->setDisplayOptions(I)V

    .line 287
    new-instance p1, Lcz/acrobits/softphone/media/MediaRequestContract;

    invoke-direct {p1}, Lcz/acrobits/softphone/media/MediaRequestContract;-><init>()V

    new-instance v0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda18;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda18;-><init>(Lcz/acrobits/softphone/message/MessageDetailActivity;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMediaLauncher:Landroidx/activity/result/ActivityResultLauncher;

    .line 290
    new-instance p1, Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract;

    invoke-direct {p1}, Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract;-><init>()V

    new-instance v0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda17;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda17;-><init>(Lcz/acrobits/softphone/message/MessageDetailActivity;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mRecentConversationLauncher:Landroidx/activity/result/ActivityResultLauncher;

    .line 294
    new-instance p1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$Contract;

    invoke-direct {p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$Contract;-><init>()V

    new-instance v0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda11;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda11;-><init>(Lcz/acrobits/softphone/message/MessageDetailActivity;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mManageGroupChatLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-void
.end method

.method public onCreatePanelMenu(ILandroid/view/Menu;)Z
    .locals 2

    if-eqz p1, :cond_0

    .line 736
    invoke-super {p0, p1, p2}, Lcz/acrobits/app/Activity;->onCreatePanelMenu(ILandroid/view/Menu;)Z

    move-result p1

    return p1

    .line 739
    :cond_0
    invoke-interface {p2}, Landroid/view/Menu;->clear()V

    .line 741
    invoke-super {p0, p1, p2}, Lcz/acrobits/app/Activity;->onCreatePanelMenu(ILandroid/view/Menu;)Z

    const/4 p1, 0x2

    .line 743
    sget v0, Lcz/acrobits/gui/softphone/R$string;->lbl_event_people_options:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x0

    invoke-interface {p2, v1, p1, v1, v0}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 744
    sget p1, Lcz/acrobits/gui/softphone/R$string;->delete:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-interface {p2, v1, v1, v1, p1}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 745
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->shouldDisplayCallMenuOption()Z

    move-result p1

    if-eqz p1, :cond_1

    const/4 p1, 0x1

    .line 747
    sget v0, Lcz/acrobits/gui/softphone/R$string;->lbl_call:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-interface {p2, v1, p1, v1, v0}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 750
    :cond_1
    sget-object p1, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {p1, p2, v1}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    .line 752
    invoke-interface {p2}, Landroid/view/Menu;->hasVisibleItems()Z

    move-result p1

    return p1
.end method

.method protected onDestroy()V
    .locals 2

    .line 500
    invoke-super {p0}, Lcz/acrobits/app/Activity;->onDestroy()V

    .line 501
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getWindow()Landroid/view/Window;

    move-result-object v0

    const/16 v1, 0x20

    invoke-virtual {v0, v1}, Landroid/view/Window;->setSoftInputMode(I)V

    .line 502
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->getEventListView()Landroid/view/View;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->unregisterForContextMenu(Landroid/view/View;)V

    return-void
.end method

.method public onDownloadRequested(JLjava/util/List;Z)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Ljava/util/List<",
            "Ljava/lang/Long;",
            ">;Z)V"
        }
    .end annotation

    .line 1213
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0, p1, p2, p3, p4}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->requestDownloadContent(JLjava/util/List;Z)V

    return-void
.end method

.method public onEventsUpdated(Z)V
    .locals 2

    .line 1193
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->isInRecipientEditMode()Z

    move-result v0

    if-nez v0, :cond_0

    .line 1195
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->updateChatTitle()V

    .line 1196
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->inferSelectedAccount()V

    .line 1199
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getModel()Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

    move-result-object v0

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v1, v0

    check-cast v1, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;->getCount()I

    move-result v0

    if-nez v0, :cond_0

    .line 1200
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->finishActivity()V

    .line 1203
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->refreshMessagesList()V

    if-eqz p1, :cond_1

    .line 1205
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    const/4 v0, 0x1

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->scrollListToEnd(Z)V

    :cond_1
    return-void
.end method

.method public onMediaErrorDialogDismiss()V
    .locals 1

    .line 692
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageMediaPresenter:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->clearErrorMediaItems()V

    return-void
.end method

.method public onMediaItemClick(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;)V
    .locals 3

    .line 1410
    sget-object v0, Lcz/acrobits/softphone/message/MessageDetailActivity$2;->$SwitchMap$cz$acrobits$softphone$message$mvxview$MessageMediaPresenter$ProcessState:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->getProcessState()Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->ordinal()I

    move-result v1

    aget v0, v0, v1

    const/4 v1, 0x1

    if-eq v0, v1, :cond_1

    const/4 p1, 0x2

    if-eq v0, p1, :cond_0

    goto :goto_0

    .line 1428
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->showMessagesMediaErrorDialog()V

    goto :goto_0

    .line 1413
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->getMediaItem()Lcz/acrobits/softphone/message/data/MediaItem;

    move-result-object p1

    .line 1415
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MediaItem;->getMediaType()Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-eq v0, v1, :cond_2

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MediaItem;->getMediaType()Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne v0, v1, :cond_3

    .line 1417
    :cond_2
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/message/ShowMediaActivity;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 1418
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MediaItem;->getMediaType()Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v1

    const-string v2, "media_type"

    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/io/Serializable;)Landroid/content/Intent;

    .line 1419
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    .line 1420
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MediaItem;->getUri()Landroid/net/Uri;

    move-result-object p1

    invoke-virtual {v1, p1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    const-string p1, "media_list"

    .line 1421
    invoke-virtual {v0, p1, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/io/Serializable;)Landroid/content/Intent;

    .line 1422
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mTitle:Ljava/lang/String;

    const-string v1, "extra_title"

    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 1423
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->startActivity(Landroid/content/Intent;)V

    :cond_3
    :goto_0
    return-void
.end method

.method public onMediaItemDeleteClick(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;)V
    .locals 1

    .line 1442
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageMediaPresenter:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->getMediaItem()Lcz/acrobits/softphone/message/data/MediaItem;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->deleteMediaItem(Lcz/acrobits/softphone/message/data/MediaItem;)V

    return-void
.end method

.method public onMessageAttachmentClicked(I)V
    .locals 2

    .line 456
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->isInRecipientEditMode()Z

    move-result v0

    if-nez v0, :cond_0

    .line 457
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getModel()Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

    move-result-object v0

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v1, v0

    check-cast v1, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;->getItem(I)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->handleItemClicked(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    :cond_0
    return-void
.end method

.method public onMessagesDeleteConfirmed(Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;Z)V
    .locals 1

    .line 651
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->dismissActionMenu()V

    .line 652
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->deleteMessageEvents(Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;Z)V

    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 4

    .line 767
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    if-eqz v0, :cond_3

    const/4 v1, 0x1

    if-eq v0, v1, :cond_2

    const/4 v2, 0x2

    if-eq v0, v2, :cond_1

    const v2, 0x102002c

    if-eq v0, v2, :cond_0

    goto :goto_0

    .line 784
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->navigateBackToHome()V

    return v1

    .line 780
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageUtil;->showPeopleOption(Ljava/lang/String;)V

    goto :goto_0

    .line 775
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    .line 776
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamParty(I)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object v0

    .line 777
    invoke-static {}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForSingleTap()Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object v1

    const/4 v2, 0x0

    const-string v3, "messagedetail"

    .line 775
    invoke-static {v0, v1, v3, v2}, Lcz/acrobits/softphone/util/Utils;->performCallAction(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Z

    goto :goto_0

    .line 770
    :cond_3
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    .line 771
    new-instance v1, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream;

    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {v0}, Ljava/util/Collections;->singleton(Ljava/lang/Object;)Ljava/util/Set;

    move-result-object v3

    invoke-virtual {v2, v3}, Lcz/acrobits/softphone/message/handler/MessageHandler;->isDeleteStreamsForAllSupported(Ljava/util/Set;)Z

    move-result v2

    invoke-direct {v1, v0, v2}, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream;-><init>(Ljava/lang/String;Z)V

    invoke-direct {p0, v1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->showMessagesDeleteDialog(Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;)V

    .line 787
    :goto_0
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method

.method public onPause()V
    .locals 2

    .line 487
    invoke-super {p0}, Lcz/acrobits/app/Activity;->onPause()V

    .line 488
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->isFinishing()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 490
    const-class v0, Lcz/acrobits/softphone/util/RecordingPlayer;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/util/RecordingPlayer;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/util/RecordingPlayer;->stop(Z)V

    .line 491
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->refreshDraft()V

    :cond_0
    return-void
.end method

.method public onRecipientViewsChanged()V
    .locals 4

    .line 1303
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mAddressViewPresenter:Lcz/acrobits/softphone/message/mvxview/AddressViewPresenter;

    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mAddressViewMvx:Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;

    .line 1304
    invoke-interface {v2}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;->getRecipientsList()Lcz/acrobits/util/InternalLiveData;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/util/List;

    invoke-static {v2}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v3, v2

    check-cast v3, Ljava/util/List;

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/message/mvxview/AddressViewPresenter;->loadUserStream(Ljava/util/List;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v1

    .line 1303
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->loadStream(Lcz/acrobits/libsoftphone/event/EventStream;)V

    return-void
.end method

.method public onRecordClicked()V
    .locals 1

    .line 1221
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mVoiceRecorderPresenter:Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->isVoiceRecording()Z

    move-result v0

    if-nez v0, :cond_0

    .line 1222
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mVoiceRecorderPresenter:Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->startVoiceRecording()V

    goto :goto_0

    .line 1224
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mVoiceRecorderPresenter:Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->stopVoiceRecording()V

    :goto_0
    return-void
.end method

.method public onRecordingComplete(Landroid/net/Uri;)V
    .locals 1

    if-eqz p1, :cond_0

    .line 1232
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->createRecordingItem(Landroid/net/Uri;)Lcz/acrobits/softphone/message/data/GalleryItem;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    if-eqz p1, :cond_1

    .line 1234
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageMediaPresenter:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->addMedia(Lcz/acrobits/softphone/message/data/GalleryItem;)V

    :cond_1
    return-void
.end method

.method public onSaveInstanceState(Landroid/os/Bundle;)V
    .locals 2

    .line 510
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onSaveInstanceState(Landroid/os/Bundle;)V

    .line 511
    iget v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mViewMode:I

    const-string v1, "topMode"

    invoke-virtual {p1, v1, v0}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 513
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 514
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    const-string v1, "streamKey"

    invoke-virtual {p1, v1, v0}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method public onScrollFinished(I)V
    .locals 1

    .line 465
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->markMessagesRead(Ljava/lang/String;)V

    return-void
.end method

.method public onScrollStateChanged(I)V
    .locals 2

    .line 473
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getModel()Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    .line 477
    :cond_0
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;->getItem(I)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object p1

    .line 478
    invoke-static {p1}, Lcz/acrobits/softphone/message/MessageUtil;->isMessageUnread(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 479
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object p1

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->markMessagesRead(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/Timestamp;)V

    :cond_1
    return-void
.end method

.method public onSelectAccountClicked()V
    .locals 3

    .line 939
    new-instance v0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda6;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/softphone/message/MessageDetailActivity;)V

    .line 940
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mSelectedAccountId:Ljava/lang/String;

    .line 939
    invoke-static {v0, p0, v1, v2}, Lcz/acrobits/softphone/message/MessageUtil;->getMessagingAccountSelectionDialog(Lcz/acrobits/softphone/message/MessageUtil$OnAccountSelected;Landroid/content/Context;Landroid/view/LayoutInflater;Ljava/lang/String;)Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 940
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method public onSendMessageDoubleTap()V
    .locals 2

    .line 1458
    invoke-static {}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForDoubleTap()Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->getMessageText()Ljava/lang/String;

    move-result-object v1

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->prepareAndSendMessage(Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;)V

    return-void
.end method

.method public onSendMessageLongPressed()V
    .locals 2

    .line 1450
    invoke-static {}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForLongPress()Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->getMessageText()Ljava/lang/String;

    move-result-object v1

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->prepareAndSendMessage(Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;)V

    return-void
.end method

.method public onSendMessageSingleTap()V
    .locals 2

    .line 1466
    invoke-static {}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForSingleTap()Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->getMessageText()Ljava/lang/String;

    move-result-object v1

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->prepareAndSendMessage(Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;)V

    return-void
.end method

.method public onShowMediaErrorDialog()Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;
    .locals 1

    .line 684
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageMediaPresenter:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    return-object v0
.end method

.method public onStreamReplaced(Ljava/util/Map;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    .line 1176
    invoke-interface {p1}, Ljava/util/Map;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_1

    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getDisplayedStreamKey()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    goto :goto_0

    .line 1179
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getDisplayedStreamKey()Ljava/lang/String;

    move-result-object v0

    invoke-interface {p1, v0}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 1184
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getDisplayedStreamKey()Ljava/lang/String;

    move-result-object v0

    invoke-interface {p1, v0}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    .line 1185
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->loadAndDisplayStream(Ljava/lang/String;)V

    :cond_1
    :goto_0
    return-void
.end method

.method public onStreamUpdated(Lcz/acrobits/libsoftphone/event/EventStream;)V
    .locals 3

    if-eqz p1, :cond_0

    .line 1161
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getModel()Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

    move-result-object v1

    invoke-static {v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v2, v1

    check-cast v2, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;

    invoke-interface {v0, v1, p0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->initView(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;)V

    .line 1163
    :cond_0
    iget v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mViewMode:I

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->updateViewMode(I)V

    .line 1165
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->isInRecipientEditMode()Z

    move-result v0

    if-nez v0, :cond_1

    if-nez p1, :cond_1

    .line 1167
    sget-object p1, Lcz/acrobits/softphone/message/MessageDetailActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Cannot display a stream if it\'s null!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    .line 1168
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->finishActivity()V

    :cond_1
    return-void
.end method

.method public onUpdateActionMenu(Landroid/view/Menu;Ljava/util/Collection;)V
    .locals 9
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/view/Menu;",
            "Ljava/util/Collection<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;)V"
        }
    .end annotation

    .line 522
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->isInRecipientEditMode()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 524
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    invoke-interface {p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->dismissActionMenu()V

    return-void

    .line 528
    :cond_0
    invoke-interface {p2}, Ljava/util/Collection;->size()I

    move-result v0

    const/4 v1, 0x1

    if-ne v0, v1, :cond_1

    invoke-static {p2}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    invoke-interface {v0}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object v0

    invoke-virtual {v0}, Lj$/util/Optional;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/event/MessageEvent;

    goto :goto_0

    :cond_1
    const/4 v0, 0x0

    .line 530
    :goto_0
    invoke-static {p2}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v2

    sget-object v3, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda13;->INSTANCE:Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda13;

    invoke-interface {v2, v3}, Lj$/util/stream/Stream;->noneMatch(Lj$/util/function/Predicate;)Z

    move-result v2

    .line 531
    iget-object v3, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {p2}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v4

    sget-object v5, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda12;->INSTANCE:Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda12;

    invoke-interface {v4, v5}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v4

    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v5

    invoke-interface {v4, v5}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/util/Set;

    invoke-virtual {v3, v4}, Lcz/acrobits/softphone/message/handler/MessageHandler;->isForwardAvailable(Ljava/util/Set;)Z

    move-result v3

    .line 532
    invoke-static {p2}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p2

    sget-object v4, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda14;->INSTANCE:Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda14;

    invoke-interface {p2, v4}, Lj$/util/stream/Stream;->allMatch(Lj$/util/function/Predicate;)Z

    move-result p2

    const/4 v4, 0x0

    if-eqz v0, :cond_2

    move v5, v1

    goto :goto_1

    :cond_2
    move v5, v4

    :goto_1
    if-eqz v5, :cond_3

    .line 534
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->isDeliveryStatusEnabled()Z

    move-result v6

    if-eqz v6, :cond_3

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getDirection()I

    move-result v6

    const/4 v7, 0x2

    if-ne v6, v7, :cond_3

    move v6, v1

    goto :goto_2

    :cond_3
    move v6, v4

    :goto_2
    if-eqz v5, :cond_4

    .line 535
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v7

    if-ne v7, v1, :cond_4

    invoke-virtual {v0, v4}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v7

    invoke-virtual {v7}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object v7

    if-eqz v7, :cond_4

    move v7, v1

    goto :goto_3

    :cond_4
    move v7, v4

    :goto_3
    if-eqz v5, :cond_5

    .line 537
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v5

    iget-object v5, v5, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->messageAutoDeleteEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Ljava/lang/Boolean;

    invoke-virtual {v5}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v5

    if-eqz v5, :cond_5

    .line 538
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v5

    iget-object v5, v5, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->messageProtectionEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Ljava/lang/Boolean;

    invoke-virtual {v5}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v5

    if-eqz v5, :cond_5

    move v5, v1

    goto :goto_4

    :cond_5
    move v5, v4

    .line 540
    :goto_4
    iget v8, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_DELETE_MESSAGES:I

    invoke-interface {p1, v8}, Landroid/view/Menu;->findItem(I)Landroid/view/MenuItem;

    move-result-object v8

    invoke-interface {v8, v1}, Landroid/view/MenuItem;->setVisible(Z)Landroid/view/MenuItem;

    .line 541
    iget v8, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_COPY:I

    invoke-interface {p1, v8}, Landroid/view/Menu;->findItem(I)Landroid/view/MenuItem;

    move-result-object v8

    invoke-interface {v8, v2}, Landroid/view/MenuItem;->setVisible(Z)Landroid/view/MenuItem;

    .line 542
    iget v2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_FORWARD:I

    invoke-interface {p1, v2}, Landroid/view/Menu;->findItem(I)Landroid/view/MenuItem;

    move-result-object v2

    invoke-interface {v2, v3}, Landroid/view/MenuItem;->setVisible(Z)Landroid/view/MenuItem;

    .line 543
    iget v2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_MESSAGE_INFO:I

    invoke-interface {p1, v2}, Landroid/view/Menu;->findItem(I)Landroid/view/MenuItem;

    move-result-object v2

    invoke-interface {v2, v6}, Landroid/view/MenuItem;->setVisible(Z)Landroid/view/MenuItem;

    .line 544
    iget v2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_RESEND:I

    invoke-interface {p1, v2}, Landroid/view/Menu;->findItem(I)Landroid/view/MenuItem;

    move-result-object v2

    invoke-interface {v2, p2}, Landroid/view/MenuItem;->setVisible(Z)Landroid/view/MenuItem;

    .line 545
    iget v2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_SEND_OFFNET_MESSAGE:I

    invoke-interface {p1, v2}, Landroid/view/Menu;->findItem(I)Landroid/view/MenuItem;

    move-result-object v2

    if-eqz p2, :cond_6

    iget-object p2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailPresenter:Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;

    invoke-virtual {p2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p2

    invoke-static {p2}, Lcz/acrobits/softphone/util/Utils;->isSmartContact(Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result p2

    if-eqz p2, :cond_6

    move p2, v1

    goto :goto_5

    :cond_6
    move p2, v4

    :goto_5
    invoke-interface {v2, p2}, Landroid/view/MenuItem;->setVisible(Z)Landroid/view/MenuItem;

    .line 546
    iget p2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_PREVENT_DELETE:I

    invoke-interface {p1, p2}, Landroid/view/Menu;->findItem(I)Landroid/view/MenuItem;

    move-result-object p2

    const-string v2, "messageProtected"

    if-eqz v5, :cond_7

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v3

    invoke-static {v3}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v3

    if-eqz v3, :cond_7

    move v3, v1

    goto :goto_6

    :cond_7
    move v3, v4

    :goto_6
    invoke-interface {p2, v3}, Landroid/view/MenuItem;->setVisible(Z)Landroid/view/MenuItem;

    .line 547
    iget p2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_AUTO_DELETE:I

    invoke-interface {p1, p2}, Landroid/view/Menu;->findItem(I)Landroid/view/MenuItem;

    move-result-object p2

    if-eqz v5, :cond_8

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_8

    goto :goto_7

    :cond_8
    move v1, v4

    :goto_7
    invoke-interface {p2, v1}, Landroid/view/MenuItem;->setVisible(Z)Landroid/view/MenuItem;

    .line 548
    iget p2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_SHARE:I

    invoke-interface {p1, p2}, Landroid/view/Menu;->findItem(I)Landroid/view/MenuItem;

    move-result-object p2

    invoke-interface {p2, v7}, Landroid/view/MenuItem;->setVisible(Z)Landroid/view/MenuItem;

    .line 549
    iget p2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_DOWNLOAD:I

    invoke-interface {p1, p2}, Landroid/view/Menu;->findItem(I)Landroid/view/MenuItem;

    move-result-object p2

    invoke-interface {p2, v7}, Landroid/view/MenuItem;->setVisible(Z)Landroid/view/MenuItem;

    .line 550
    iget p2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->MENU_ITEM_DELETE_ATTACHMENT:I

    invoke-interface {p1, p2}, Landroid/view/Menu;->findItem(I)Landroid/view/MenuItem;

    move-result-object p1

    invoke-interface {p1, v7}, Landroid/view/MenuItem;->setVisible(Z)Landroid/view/MenuItem;

    return-void
.end method

.method public openCamera(ZZ)V
    .locals 3

    .line 982
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMediaLauncher:Landroidx/activity/result/ActivityResultLauncher;

    new-instance v1, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;

    const/4 v2, 0x0

    invoke-direct {v1, p1, p2, v2}, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;-><init>(ZZZ)V

    invoke-virtual {v0, v1}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    return-void
.end method

.method public openDocument(Ljava/lang/String;Z)V
    .locals 2

    .line 957
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMediaLauncher:Landroidx/activity/result/ActivityResultLauncher;

    new-instance v1, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;

    invoke-direct {v1, p1, p2}, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;-><init>(Ljava/lang/String;Z)V

    invoke-virtual {v0, v1}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    return-void
.end method

.method public openGallery(Ljava/lang/String;ZZ)V
    .locals 8

    .line 968
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMediaLauncher:Landroidx/activity/result/ActivityResultLauncher;

    new-instance v7, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;

    const/4 v3, 0x0

    const/4 v6, 0x0

    move-object v1, v7

    move-object v2, p1

    move v4, p2

    move v5, p3

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;-><init>(Ljava/lang/String;ZZZZ)V

    invoke-virtual {v0, v7}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    return-void
.end method

.method public openVoiceRecording()V
    .locals 2

    .line 948
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    const/4 v1, 0x0

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->showComposeMessageView(Z)V

    .line 949
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mVoiceRecorderMvx:Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvx;

    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvx;->getRootView()Landroid/view/View;

    move-result-object v0

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method

.method public sendComposingMessage(Z)V
    .locals 2

    .line 173
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getDisplayedStreamKey()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    .line 176
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getDisplayedStreamKey()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->sendComposingMessage(Ljava/lang/String;Z)V

    return-void
.end method

.method public setSelectedAccount(Ljava/lang/String;)V
    .locals 3

    .line 1150
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mSelectedAccountId:Ljava/lang/String;

    .line 1151
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->getAccountIdsReadyForMessaging()[Ljava/lang/String;

    move-result-object v0

    array-length v0, v0

    const/4 v1, 0x1

    if-le v0, v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    .line 1152
    :goto_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageDetailMvx:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;

    const/4 v2, 0x0

    if-eqz v1, :cond_1

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mSelectedAccountId:Ljava/lang/String;

    invoke-static {v1}, Lcz/acrobits/util/AccountUtil;->getAccountName(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object v1

    invoke-virtual {v1, v2}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    move-object v2, v1

    check-cast v2, Ljava/lang/String;

    :cond_1
    invoke-interface {v0, v2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;->setSendingAccount(Ljava/lang/String;)V

    .line 1153
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity;->mMessageMediaPresenter:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->updateAccount(Ljava/lang/String;)V

    return-void
.end method
