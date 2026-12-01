.class public Lcz/acrobits/softphone/message/MessageUtil;
.super Ljava/lang/Object;
.source "MessageUtil.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/MessageUtil$OnAccountSelected;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final MEDIA_UPLOAD_URL:Ljava/lang/String; = "genericMediaUploaderUrl"

.field public static final NOTIFICATION_MAX_TEXT_LENGTH:I = 0x41


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 72
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/message/MessageUtil;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/message/MessageUtil;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 69
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native activationButtonClicked()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static copyToClipboard(Ljava/util/Collection;)V
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;)V"
        }
    .end annotation

    .line 617
    invoke-interface {p0}, Ljava/util/Collection;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    :cond_0
    const-string v0, "clipboard"

    .line 620
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/content/ClipboardManager;

    if-nez v0, :cond_1

    return-void

    .line 624
    :cond_1
    invoke-static {p0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p0

    sget-object v1, Lcz/acrobits/softphone/message/MessageUtil$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/softphone/message/MessageUtil$$ExternalSyntheticLambda1;

    invoke-static {v1}, Lj$/util/Comparator$-CC;->comparingLong(Lj$/util/function/ToLongFunction;)Ljava/util/Comparator;

    move-result-object v1

    invoke-interface {p0, v1}, Lj$/util/stream/Stream;->sorted(Ljava/util/Comparator;)Lj$/util/stream/Stream;

    move-result-object p0

    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {p0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/util/List;

    .line 625
    invoke-interface {p0}, Ljava/util/List;->size()I

    move-result v1

    const/4 v2, 0x1

    if-ne v1, v2, :cond_2

    invoke-static {p0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v1

    invoke-interface {v1}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object v1

    invoke-virtual {v1}, Lj$/util/Optional;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getPreviewText()Ljava/lang/String;

    move-result-object v1

    goto :goto_0

    :cond_2
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->copy_to_clipboard_label:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    :goto_0
    const/4 v2, 0x0

    .line 628
    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    .line 630
    invoke-interface {p0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_1
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_6

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/libsoftphone/event/MessageEvent;

    .line 632
    invoke-virtual {v3}, Ljava/lang/StringBuilder;->length()I

    move-result v5

    if-eqz v5, :cond_3

    const-string v5, "\n\n"

    .line 633
    invoke-virtual {v3, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 635
    :cond_3
    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getSender()Ljava/lang/String;

    move-result-object v5

    if-eqz v5, :cond_4

    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getSender()Ljava/lang/String;

    move-result-object v5

    goto :goto_2

    :cond_4
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v5

    sget v6, Lcz/acrobits/gui/softphone/R$string;->copy_to_clipboard_own_sender_name:I

    invoke-virtual {v5, v6}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v5

    .line 636
    :goto_2
    invoke-virtual {v5, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_5

    .line 637
    invoke-virtual {v3, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v2, " :\n"

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 639
    :cond_5
    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getBody()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    move-object v2, v5

    goto :goto_1

    .line 643
    :cond_6
    invoke-static {v1, v3}, Landroid/content/ClipData;->newPlainText(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Landroid/content/ClipData;

    move-result-object p0

    invoke-virtual {v0, p0}, Landroid/content/ClipboardManager;->setPrimaryClip(Landroid/content/ClipData;)V

    .line 644
    sget p0, Lcz/acrobits/gui/softphone/R$string;->copy_to_clipboard_alert:I

    invoke-static {p0}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    return-void
.end method

.method public static native deleteMsgOnServer(Lcz/acrobits/softphone/message/data/MsgDeleteData;)Lcz/acrobits/libsoftphone/event/MessageEvent;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native deleteMsgsOnServer(Ljava/lang/String;[Lcz/acrobits/softphone/message/data/MsgDeleteData;)Lcz/acrobits/libsoftphone/event/MessageEvent;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native deleteStreamOnServer(Ljava/lang/String;Lcz/acrobits/softphone/message/data/StreamDeleteData;)Lcz/acrobits/libsoftphone/event/MessageEvent;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native fetchMsgOnServer(Lcz/acrobits/softphone/message/FetchMessageCompletionCallback;)Lcz/acrobits/ali/Handle;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static getAbbreviatedMessage(Lcz/acrobits/libsoftphone/event/MessageEvent;Z)Ljava/lang/String;
    .locals 1

    .line 232
    invoke-static {p0}, Lcz/acrobits/softphone/message/MessageUtil;->getMessageText(Lcz/acrobits/libsoftphone/event/MessageEvent;)Ljava/lang/String;

    move-result-object v0

    if-eqz p1, :cond_0

    .line 235
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/softphone/message/MessageUtil;->getChatName(Lcz/acrobits/libsoftphone/event/EventStream;)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0, v0}, Lcz/acrobits/softphone/message/MessageUtil;->getAbbreviatedMessage(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 236
    :cond_0
    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageUtil;->getAbbreviatedMessage(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getAbbreviatedMessage(Ljava/lang/String;)Ljava/lang/String;
    .locals 4

    .line 253
    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_0

    invoke-virtual {p0}, Ljava/lang/String;->length()I

    move-result v0

    const/16 v1, 0x41

    if-le v0, v1, :cond_0

    .line 254
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->ellipsis:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/16 v2, 0x40

    const/4 v3, 0x0

    .line 255
    invoke-virtual {p0, v3, v2}, Ljava/lang/String;->substring(II)Ljava/lang/String;

    move-result-object p0

    aput-object p0, v1, v3

    .line 254
    invoke-static {v0, v1}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    :cond_0
    return-object p0
.end method

.method public static getAbbreviatedMessage(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;
    .locals 3

    .line 243
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->sms_recipient_message:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x2

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p0, v1, v2

    if-nez p1, :cond_0

    const-string p1, ""

    :cond_0
    const/4 p0, 0x1

    aput-object p1, v1, p0

    invoke-static {v0, v1}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    .line 244
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_1

    invoke-virtual {p1}, Ljava/lang/String;->length()I

    move-result v0

    const/16 v1, 0x41

    if-le v0, v1, :cond_1

    .line 245
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->ellipsis:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    new-array p0, p0, [Ljava/lang/Object;

    const/16 v1, 0x40

    invoke-virtual {p1, v2, v1}, Ljava/lang/String;->substring(II)Ljava/lang/String;

    move-result-object p1

    aput-object p1, p0, v2

    invoke-static {v0, p0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    :cond_1
    return-object p1
.end method

.method public static getAccountIdsReadyForMessaging()[Ljava/lang/String;
    .locals 2

    .line 142
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->getAccountsReadyForMessaging()Ljava/util/Map;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v0

    const/4 v1, 0x0

    new-array v1, v1, [Ljava/lang/String;

    invoke-interface {v0, v1}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Ljava/lang/String;

    return-object v0
.end method

.method public static getAccountNamesReadyForMessaging()[Ljava/lang/String;
    .locals 2

    .line 149
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->getAccountsReadyForMessaging()Ljava/util/Map;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Map;->keySet()Ljava/util/Set;

    move-result-object v0

    const/4 v1, 0x0

    new-array v1, v1, [Ljava/lang/String;

    invoke-interface {v0, v1}, Ljava/util/Set;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Ljava/lang/String;

    return-object v0
.end method

.method public static getAccountsReadyForMessaging()Ljava/util/Map;
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 126
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    .line 127
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getEnabledAccountIndexes()[I

    move-result-object v1

    array-length v2, v1

    const/4 v3, 0x0

    :goto_0
    if-ge v3, v2, :cond_1

    aget v4, v1, v3

    .line 129
    invoke-static {v4}, Lcz/acrobits/libsoftphone/Instance$Registration;->readyForMessaging(I)Z

    move-result v5

    if-nez v5, :cond_0

    goto :goto_1

    .line 132
    :cond_0
    invoke-static {v4}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountId(I)Ljava/lang/String;

    move-result-object v4

    .line 133
    invoke-static {v4}, Lcz/acrobits/util/AccountUtil;->getAccountName(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object v5

    const/4 v6, 0x0

    invoke-virtual {v5, v6}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Ljava/lang/String;

    invoke-interface {v0, v5, v4}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    :goto_1
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_1
    return-object v0
.end method

.method public static native getActivationPageUrl()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static getChatName(Lcz/acrobits/libsoftphone/event/EventStream;)Ljava/lang/String;
    .locals 2

    if-eqz p0, :cond_0

    const-string v0, "name"

    .line 448
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    .line 450
    :goto_0
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-static {p0}, Lcz/acrobits/util/Util;->getNameFromStream(Lcz/acrobits/libsoftphone/event/EventStream;)Ljava/lang/String;

    move-result-object v0

    :cond_1
    return-object v0
.end method

.method public static getDefaultMessagingAccountId()Ljava/lang/String;
    .locals 3

    .line 156
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->getAccountIdsReadyForMessaging()[Ljava/lang/String;

    move-result-object v0

    .line 158
    array-length v1, v0

    if-nez v1, :cond_0

    const/4 v0, 0x0

    return-object v0

    .line 161
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v1

    .line 162
    invoke-static {v0, v1}, Lcz/acrobits/commons/util/CollectionUtil;->contains([Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_1

    return-object v1

    :cond_1
    const/4 v1, 0x0

    .line 165
    aget-object v0, v0, v1

    return-object v0
.end method

.method public static getEventAddress(Lcz/acrobits/libsoftphone/event/Event;)Ljava/lang/String;
    .locals 1

    const/4 v0, 0x0

    .line 223
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/Event;->getRemoteUser(I)Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object p0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->toStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p0

    .line 224
    iget-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    new-instance v0, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentOriginalTransportUri()Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->getHumanReadable()Ljava/lang/String;

    move-result-object p0

    goto :goto_0

    .line 225
    :cond_0
    iget-object p0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    :goto_0
    return-object p0
.end method

.method public static getMediaList(Lcz/acrobits/libsoftphone/event/EventStream;)Ljava/util/ArrayList;
    .locals 11
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/event/EventStream;",
            ")",
            "Ljava/util/ArrayList<",
            "Landroid/net/Uri;",
            ">;"
        }
    .end annotation

    .line 580
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/EventQuery;-><init>()V

    .line 581
    iget-object p0, p0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    iput-object p0, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->streamKey:Ljava/lang/String;

    const/4 p0, 0x0

    .line 582
    invoke-static {p0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->hidden:Ljava/lang/Boolean;

    .line 583
    const-class v1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->eventType:Ljava/lang/Class;

    .line 584
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object v0

    .line 585
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    .line 586
    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    array-length v2, v0

    move v3, p0

    :goto_0
    if-ge v3, v2, :cond_4

    aget-object v4, v0, v3

    .line 588
    check-cast v4, Lcz/acrobits/libsoftphone/event/MessageEvent;

    .line 589
    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v5

    if-lez v5, :cond_3

    move v6, p0

    :goto_1
    if-ge v6, v5, :cond_3

    .line 594
    invoke-virtual {v4, v6}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v7

    .line 595
    invoke-virtual {v7}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object v8

    .line 596
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v9

    invoke-interface {v9, v8}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object v9

    if-eqz v9, :cond_2

    .line 599
    invoke-virtual {v7}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContentType()Ljava/lang/String;

    move-result-object v7

    if-eqz v7, :cond_2

    .line 600
    invoke-virtual {v8}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object v8

    const-string v10, "app_temp"

    invoke-virtual {v8, v10}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v8

    if-eqz v8, :cond_0

    goto :goto_2

    :cond_0
    const-string v8, "image"

    .line 603
    invoke-virtual {v7, v8}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v8

    if-nez v8, :cond_1

    const-string v8, "video"

    invoke-virtual {v7, v8}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v7

    if-eqz v7, :cond_2

    .line 604
    :cond_1
    invoke-virtual {v1, v9}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    :cond_2
    :goto_2
    add-int/lit8 v6, v6, 0x1

    goto :goto_1

    :cond_3
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_4
    return-object v1
.end method

.method public static getMessageEventById(J)Lcz/acrobits/libsoftphone/event/MessageEvent;
    .locals 2

    .line 190
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/EventQuery;-><init>()V

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Long;

    .line 191
    invoke-static {p0, p1}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p0

    const/4 p1, 0x0

    aput-object p0, v1, p1

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->eventIds:[Ljava/lang/Long;

    .line 192
    const-class p0, Lcz/acrobits/libsoftphone/event/MessageEvent;

    iput-object p0, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->eventType:Ljava/lang/Class;

    .line 193
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object p0

    .line 194
    iget v0, p0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->totalCount:I

    if-lez v0, :cond_0

    .line 195
    iget-object p0, p0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    aget-object p0, p0, p1

    check-cast p0, Lcz/acrobits/libsoftphone/event/MessageEvent;

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return-object p0
.end method

.method public static getMessageForPostResult(I)Ljava/lang/String;
    .locals 1

    const/4 v0, 0x1

    if-eq p0, v0, :cond_1

    const/16 v0, 0x3ed

    if-eq p0, v0, :cond_0

    packed-switch p0, :pswitch_data_0

    .line 216
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/softphone/R$string;->msg_failed:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 212
    :pswitch_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/softphone/R$string;->msg_failed_to_many_recipient:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 210
    :pswitch_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/softphone/R$string;->msg_failed_no_recipient:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 208
    :pswitch_2
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/softphone/R$string;->msg_failed_no_account:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 214
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/softphone/R$string;->msg_failed_feature_not_supported:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 206
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/softphone/R$string;->msg_failed_no_connectivity:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    :pswitch_data_0
    .packed-switch 0x3e9
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public static getMessageStatus(Lcz/acrobits/libsoftphone/event/MessageEvent;)I
    .locals 14

    const-wide/16 v0, 0x0

    const/4 v2, 0x0

    move-wide v3, v0

    move v5, v2

    move v6, v5

    move v7, v6

    move v8, v7

    .line 319
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getRemoteUserCount()I

    move-result v9

    const/4 v10, 0x5

    const/4 v11, 0x3

    const/4 v12, 0x4

    if-ge v5, v9, :cond_4

    .line 321
    invoke-virtual {p0, v5}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getRemoteUser(I)Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v9

    if-nez v9, :cond_0

    .line 324
    sget-object v9, Lcz/acrobits/softphone/message/MessageUtil;->LOG:Lcz/acrobits/ali/Log;

    const-string v10, "[getMessageStatus]: Remote user was not found!"

    invoke-virtual {v9, v10}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    goto :goto_1

    .line 328
    :cond_0
    invoke-virtual {v9}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getDeliveryStatus()I

    move-result v13

    if-ne v13, v11, :cond_1

    .line 330
    invoke-virtual {v9}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTimeDelivered()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v9

    invoke-static {v9}, Lcz/acrobits/softphone/message/MessageUtil;->getTimeValue(Lcz/acrobits/libsoftphone/event/Timestamp;)D

    move-result-wide v9

    invoke-static {v9, v10, v0, v1}, Lcz/acrobits/softphone/message/MessageUtil;->maxOfTwo(DD)D

    move-result-wide v0

    add-int/lit8 v7, v7, 0x1

    goto :goto_1

    .line 333
    :cond_1
    invoke-virtual {v9}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getDeliveryStatus()I

    move-result v11

    if-ne v11, v12, :cond_2

    .line 335
    invoke-virtual {v9}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTimeRead()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v9

    invoke-static {v9}, Lcz/acrobits/softphone/message/MessageUtil;->getTimeValue(Lcz/acrobits/libsoftphone/event/Timestamp;)D

    move-result-wide v9

    invoke-static {v9, v10, v3, v4}, Lcz/acrobits/softphone/message/MessageUtil;->maxOfTwo(DD)D

    move-result-wide v3

    add-int/lit8 v8, v8, 0x1

    goto :goto_1

    .line 338
    :cond_2
    invoke-virtual {v9}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getDeliveryStatus()I

    move-result v9

    if-ne v9, v10, :cond_3

    add-int/lit8 v6, v6, 0x1

    :cond_3
    :goto_1
    add-int/lit8 v5, v5, 0x1

    goto :goto_0

    :cond_4
    if-lez v6, :cond_5

    .line 344
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getRemoteUserCount()I

    move-result v0

    if-gt v6, v0, :cond_5

    .line 345
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getResult()I

    move-result v0

    if-ne v0, v12, :cond_5

    move v2, v10

    goto :goto_2

    .line 349
    :cond_5
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getRemoteUserCount()I

    move-result v0

    if-ne v8, v0, :cond_6

    move v2, v12

    goto :goto_2

    :cond_6
    add-int/2addr v7, v8

    .line 353
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getRemoteUserCount()I

    move-result v0

    if-ne v7, v0, :cond_7

    move v2, v11

    :cond_7
    :goto_2
    if-nez v2, :cond_9

    .line 360
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getResult()I

    move-result v0

    const/16 v1, 0x8

    const/4 v3, 0x2

    if-ne v0, v1, :cond_8

    move v2, v3

    .line 363
    :cond_8
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getResult()I

    move-result p0

    if-ne p0, v3, :cond_9

    const/4 v2, 0x1

    :cond_9
    return v2
.end method

.method public static getMessageText(Lcz/acrobits/libsoftphone/event/MessageEvent;)Ljava/lang/String;
    .locals 2

    const-string v0, "localizedBodyKeyDefault"

    .line 533
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 534
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getBody()Ljava/lang/String;

    move-result-object v0

    :cond_0
    return-object v0
.end method

.method public static getMessagingAccountSelectionDialog(Lcz/acrobits/softphone/message/MessageUtil$OnAccountSelected;Landroid/content/Context;Landroid/view/LayoutInflater;Ljava/lang/String;)Landroidx/appcompat/app/AlertDialog;
    .locals 3

    .line 267
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v0, p1}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 268
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->message_account_select:I

    const/4 v1, 0x0

    invoke-virtual {p2, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p1

    .line 269
    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 270
    sget v1, Lcz/acrobits/gui/softphone/R$id;->message_account_select_list:I

    invoke-virtual {p1, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ListView;

    .line 271
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->getAccountIdsReadyForMessaging()[Ljava/lang/String;

    move-result-object v1

    .line 273
    new-instance v2, Lcz/acrobits/softphone/app/SelectAccountAdapter;

    invoke-direct {v2, p2, v1, p3}, Lcz/acrobits/softphone/app/SelectAccountAdapter;-><init>(Landroid/view/LayoutInflater;[Ljava/lang/String;Ljava/lang/String;)V

    .line 275
    invoke-virtual {p1, v2}, Landroid/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 276
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p2

    .line 277
    new-instance p3, Lcz/acrobits/softphone/message/MessageUtil$$ExternalSyntheticLambda0;

    invoke-direct {p3, p0, v1, p2}, Lcz/acrobits/softphone/message/MessageUtil$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/MessageUtil$OnAccountSelected;[Ljava/lang/String;Landroidx/appcompat/app/AlertDialog;)V

    invoke-virtual {p1, p3}, Landroid/widget/ListView;->setOnItemClickListener(Landroid/widget/AdapterView$OnItemClickListener;)V

    .line 282
    invoke-static {p2}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    return-object p2
.end method

.method public static getMyStreamPartyIndex(Lcz/acrobits/libsoftphone/event/EventStream;)I
    .locals 3

    if-eqz p0, :cond_1

    const/4 v0, 0x0

    .line 488
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamPartyCount()I

    move-result v1

    if-ge v0, v1, :cond_1

    .line 490
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamParty(I)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v1

    const-string v2, "isMe"

    .line 491
    invoke-virtual {v1, v2}, Lcz/acrobits/libsoftphone/event/StreamParty;->hasAttribute(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_0

    return v0

    :cond_0
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_1
    const/4 p0, -0x1

    return p0
.end method

.method private static getTimeValue(Lcz/acrobits/libsoftphone/event/Timestamp;)D
    .locals 2

    if-nez p0, :cond_0

    const-wide/16 v0, 0x0

    return-wide v0

    .line 304
    :cond_0
    iget-wide v0, p0, Lcz/acrobits/libsoftphone/event/Timestamp;->value:D

    return-wide v0
.end method

.method public static getUnreadMessagesCount(Ljava/lang/String;)Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;
    .locals 13

    .line 541
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/StreamQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/StreamQuery;-><init>()V

    const/4 v1, 0x1

    new-array v2, v1, [Ljava/lang/String;

    .line 542
    invoke-static {}, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->legacyCallHistoryStreamKey()Ljava/lang/String;

    move-result-object v3

    const/4 v4, 0x0

    aput-object v3, v2, v4

    iput-object v2, v0, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->withoutStreamKeys:[Ljava/lang/String;

    .line 543
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/StreamQuery;)Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;

    move-result-object v0

    .line 544
    new-instance v2, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;

    invoke-direct {v2}, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;-><init>()V

    .line 546
    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;->streams:[Lcz/acrobits/libsoftphone/event/EventStream;

    array-length v3, v0

    move v5, v4

    :goto_0
    if-ge v5, v3, :cond_5

    aget-object v6, v0, v5

    .line 548
    new-instance v7, Lcz/acrobits/libsoftphone/event/history/EventQuery;

    invoke-direct {v7}, Lcz/acrobits/libsoftphone/event/history/EventQuery;-><init>()V

    .line 549
    iget-object v6, v6, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    iput-object v6, v7, Lcz/acrobits/libsoftphone/event/history/EventQuery;->streamKey:Ljava/lang/String;

    .line 550
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v6

    iput-object v6, v7, Lcz/acrobits/libsoftphone/event/history/EventQuery;->directionMask:Ljava/lang/Integer;

    .line 551
    const-class v6, Lcz/acrobits/libsoftphone/event/MessageEvent;

    iput-object v6, v7, Lcz/acrobits/libsoftphone/event/history/EventQuery;->eventType:Ljava/lang/Class;

    .line 552
    invoke-static {v7}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object v6

    .line 554
    iget-object v6, v6, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    array-length v7, v6

    move v8, v4

    move v9, v8

    :goto_1
    if-ge v8, v7, :cond_3

    aget-object v10, v6, v8

    .line 556
    move-object v11, v10

    check-cast v11, Lcz/acrobits/libsoftphone/event/MessageEvent;

    .line 557
    invoke-static {v11}, Lcz/acrobits/softphone/message/MessageUtil;->isMessageUnread(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result v12

    if-eqz v12, :cond_2

    .line 559
    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;->getUnreadMessageList()Ljava/util/List;

    move-result-object v9

    invoke-interface {v9, v11}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 561
    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v9

    if-eqz v9, :cond_0

    .line 562
    invoke-virtual {v10}, Lcz/acrobits/libsoftphone/event/Event;->getStreamKey()Ljava/lang/String;

    move-result-object p0

    .line 564
    :cond_0
    invoke-virtual {v10}, Lcz/acrobits/libsoftphone/event/Event;->getStreamKey()Ljava/lang/String;

    move-result-object v9

    invoke-virtual {p0, v9}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v9

    if-nez v9, :cond_1

    .line 565
    invoke-virtual {v2, v4}, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;->setOnlyOneConversationUnread(Z)V

    :cond_1
    move v9, v1

    :cond_2
    add-int/lit8 v8, v8, 0x1

    goto :goto_1

    :cond_3
    if-eqz v9, :cond_4

    .line 571
    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;->incrementConversationCount()V

    :cond_4
    add-int/lit8 v5, v5, 0x1

    goto :goto_0

    :cond_5
    return-object v2
.end method

.method public static native isActivationAgentAvailable()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isActivationStateActive()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isActivationStateAgentBusy()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isActivationStateDisabled()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isActivationStateInActive()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static isAdminOfGroup(Lcz/acrobits/libsoftphone/event/StreamParty;)Z
    .locals 1

    const/4 v0, 0x0

    if-nez p0, :cond_0

    return v0

    .line 524
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/StreamParty;->getRights()Lcz/acrobits/libsoftphone/event/StreamParty$Rights;

    move-result-object p0

    if-eqz p0, :cond_1

    .line 525
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/StreamParty$Rights;->isAdmin()Z

    move-result p0

    if-eqz p0, :cond_1

    const/4 v0, 0x1

    :cond_1
    return v0
.end method

.method public static isDeliveryStatusEnabled()Z
    .locals 2

    .line 182
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccount()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    if-eqz v0, :cond_0

    const-string v1, "enableDispositionNotifications"

    .line 183
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const-string v1, "1"

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static native isFetchMsgOnServerActive(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isFetchMsgOnServerEnabled(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isFetchMsgOnServerInProgress(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static isGroup(Lcz/acrobits/libsoftphone/event/EventStream;)Z
    .locals 0

    if-eqz p0, :cond_0

    .line 479
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventStream;->isGroupStream()Z

    move-result p0

    if-eqz p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method public static native isGroupChatSupported()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isLocalMsgDeleteSupported(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static isMeAdmin(Lcz/acrobits/libsoftphone/event/EventStream;)Z
    .locals 1

    .line 510
    invoke-static {p0}, Lcz/acrobits/softphone/message/MessageUtil;->getMyStreamPartyIndex(Lcz/acrobits/libsoftphone/event/EventStream;)I

    move-result v0

    if-gez v0, :cond_0

    const/4 p0, 0x0

    return p0

    .line 514
    :cond_0
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamParty(I)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/softphone/message/MessageUtil;->isAdminOfGroup(Lcz/acrobits/libsoftphone/event/StreamParty;)Z

    move-result p0

    return p0
.end method

.method public static isMediaMessagingSupported()Z
    .locals 2

    .line 172
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccount()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 173
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->isReadyForMessaging()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 174
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getXml()Lcz/acrobits/ali/Xml;

    move-result-object v0

    const-string v1, "genericMediaUploaderUrl"

    .line 175
    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Xml;->getChildValue(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 174
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static isMessageUnread(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z
    .locals 6

    const/4 v0, 0x0

    if-nez p0, :cond_0

    return v0

    .line 654
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v1

    .line 655
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/EventStream;->getLastSeenTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v2

    .line 656
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getDirection()I

    move-result p0

    const/4 v3, 0x1

    if-ne p0, v3, :cond_1

    .line 657
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/Timestamp;->toMicroseconds()J

    move-result-wide v4

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/Timestamp;->toMicroseconds()J

    move-result-wide v1

    sub-long/2addr v4, v1

    const-wide/16 v1, 0x5

    cmp-long p0, v4, v1

    if-lez p0, :cond_1

    move v0, v3

    :cond_1
    return v0
.end method

.method public static isMultiUser(Lcz/acrobits/libsoftphone/event/EventStream;)Z
    .locals 1

    const/4 v0, 0x1

    if-eqz p0, :cond_0

    .line 503
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamPartyCount()I

    move-result p0

    if-le p0, v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static isReadyForMessaging()Z
    .locals 1

    .line 116
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->getAccountIdsReadyForMessaging()[Ljava/lang/String;

    move-result-object v0

    array-length v0, v0

    if-lez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static native isRemoteMsgDeleteSupported(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static isStreamChanged(Lcz/acrobits/libsoftphone/event/history/ChangedStreams;Lcz/acrobits/libsoftphone/event/EventStream;)Z
    .locals 0

    if-eqz p1, :cond_0

    .line 667
    iget-object p0, p0, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeys:[Ljava/lang/String;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-static {p0, p1}, Lcz/acrobits/commons/util/CollectionUtil;->contains([Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p0

    return p0

    :cond_0
    const/4 p0, 0x0

    return p0
.end method

.method public static isSystemMessage(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z
    .locals 1

    const-string v0, "localizedBodyKeyDefault"

    .line 440
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p0

    xor-int/lit8 p0, p0, 0x1

    return p0
.end method

.method static synthetic lambda$getMessagingAccountSelectionDialog$0(Lcz/acrobits/softphone/message/MessageUtil$OnAccountSelected;[Ljava/lang/String;Landroidx/appcompat/app/AlertDialog;Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 0

    .line 279
    aget-object p1, p1, p5

    invoke-interface {p0, p1}, Lcz/acrobits/softphone/message/MessageUtil$OnAccountSelected;->onSelected(Ljava/lang/String;)V

    .line 280
    invoke-virtual {p2}, Landroidx/appcompat/app/AlertDialog;->dismiss()V

    return-void
.end method

.method public static matchStream(Lcz/acrobits/libsoftphone/event/EventStream;)Lcz/acrobits/libsoftphone/event/EventStream;
    .locals 3

    .line 458
    iget-object v0, p0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    .line 459
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->matchStreamParties(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    .line 461
    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 463
    invoke-static {v1}, Lcz/acrobits/libsoftphone/event/EventStream;->load(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    if-nez v0, :cond_1

    .line 465
    sget-object v1, Lcz/acrobits/softphone/message/MessageUtil;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "Event stream match error: can\'t load stream for matched key!"

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :cond_1
    :goto_0
    if-eqz v0, :cond_2

    move-object p0, v0

    :cond_2
    return-object p0
.end method

.method public static maxOfTwo(DD)D
    .locals 0

    .line 374
    invoke-static {p0, p1, p2, p3}, Ljava/lang/Math;->max(DD)D

    move-result-wide p0

    return-wide p0
.end method

.method public static remoteAttachmentDeleteStarted(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z
    .locals 1

    const-string v0, "msgAttachmentDeleteSending"

    .line 690
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->hasAttribute(Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method public static remoteDeleteStarted(Lcz/acrobits/libsoftphone/event/EventStream;)Z
    .locals 1

    const-string v0, "streamDeleteSending"

    .line 676
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/EventStream;->hasAttribute(Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method public static remoteDeleteStarted(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z
    .locals 1

    const-string v0, "msgDeleteSending"

    .line 683
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->hasAttribute(Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method public static native setActivationStateCallback(Lcz/acrobits/softphone/message/ActivationStateCallback;)Lcz/acrobits/ali/Handle;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static setMessageStatusIcon(Landroid/widget/ImageView;III)V
    .locals 4

    if-eqz p1, :cond_5

    const/4 v0, 0x0

    const/4 v1, 0x1

    if-eq p1, v1, :cond_4

    const/4 v2, 0x2

    if-eq p1, v2, :cond_3

    const/4 v3, 0x3

    if-eq p1, v3, :cond_2

    const/4 p2, 0x4

    if-eq p1, p2, :cond_1

    const/4 p2, 0x5

    if-eq p1, p2, :cond_0

    goto/16 :goto_0

    .line 424
    :cond_0
    sget p1, Lcz/acrobits/gui/softphone/R$drawable;->ic_error_black_24px:I

    .line 425
    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-virtual {p0, p1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 426
    invoke-virtual {p0}, Landroid/widget/ImageView;->getDrawable()Landroid/graphics/drawable/Drawable;

    move-result-object p1

    const/high16 p2, -0x10000

    invoke-static {p1, p2}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    .line 427
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->message_status_tb:I

    new-array p3, v1, [Ljava/lang/Object;

    .line 429
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->error:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    aput-object v1, p3, v0

    .line 428
    invoke-virtual {p1, p2, p3}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    .line 427
    invoke-virtual {p0, p1}, Landroid/widget/ImageView;->setContentDescription(Ljava/lang/CharSequence;)V

    goto/16 :goto_0

    .line 413
    :cond_1
    sget p1, Lcz/acrobits/gui/softphone/R$drawable;->ic_done_all_black_18px:I

    .line 414
    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    .line 413
    invoke-virtual {p0, p1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 415
    invoke-virtual {p0}, Landroid/widget/ImageView;->getDrawable()Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-static {p1, p3}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    .line 416
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->message_status_tb:I

    new-array p3, v1, [Ljava/lang/Object;

    .line 418
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->read:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    aput-object v1, p3, v0

    .line 417
    invoke-virtual {p1, p2, p3}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    .line 416
    invoke-virtual {p0, p1}, Landroid/widget/ImageView;->setContentDescription(Ljava/lang/CharSequence;)V

    goto/16 :goto_0

    .line 402
    :cond_2
    sget p1, Lcz/acrobits/gui/softphone/R$drawable;->ic_done_all_black_external:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    .line 403
    sget p3, Lcz/acrobits/gui/softphone/R$drawable;->ic_done_all_black_internal:I

    invoke-static {p3}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p3

    .line 404
    invoke-static {p3}, Landroidx/core/graphics/drawable/DrawableCompat;->wrap(Landroid/graphics/drawable/Drawable;)Landroid/graphics/drawable/Drawable;

    move-result-object v3

    invoke-static {v3, p2}, Landroidx/core/graphics/drawable/DrawableCompat;->setTint(Landroid/graphics/drawable/Drawable;I)V

    .line 405
    new-instance p2, Landroid/graphics/drawable/LayerDrawable;

    new-array v2, v2, [Landroid/graphics/drawable/Drawable;

    aput-object p1, v2, v0

    aput-object p3, v2, v1

    invoke-direct {p2, v2}, Landroid/graphics/drawable/LayerDrawable;-><init>([Landroid/graphics/drawable/Drawable;)V

    .line 406
    invoke-virtual {p2}, Landroid/graphics/drawable/LayerDrawable;->mutate()Landroid/graphics/drawable/Drawable;

    .line 407
    invoke-virtual {p0, p2}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 408
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->message_status_tb:I

    new-array p3, v1, [Ljava/lang/Object;

    .line 410
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->delivery_message_delivered:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    aput-object v1, p3, v0

    .line 409
    invoke-virtual {p1, p2, p3}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    .line 408
    invoke-virtual {p0, p1}, Landroid/widget/ImageView;->setContentDescription(Ljava/lang/CharSequence;)V

    goto :goto_0

    .line 391
    :cond_3
    sget p1, Lcz/acrobits/gui/softphone/R$drawable;->ic_done_black_external:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    .line 392
    sget p3, Lcz/acrobits/gui/softphone/R$drawable;->ic_done_black_internal:I

    invoke-static {p3}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p3

    .line 393
    invoke-static {p3}, Landroidx/core/graphics/drawable/DrawableCompat;->wrap(Landroid/graphics/drawable/Drawable;)Landroid/graphics/drawable/Drawable;

    move-result-object v3

    invoke-static {v3, p2}, Landroidx/core/graphics/drawable/DrawableCompat;->setTint(Landroid/graphics/drawable/Drawable;I)V

    .line 394
    new-instance p2, Landroid/graphics/drawable/LayerDrawable;

    new-array v2, v2, [Landroid/graphics/drawable/Drawable;

    aput-object p1, v2, v0

    aput-object p3, v2, v1

    invoke-direct {p2, v2}, Landroid/graphics/drawable/LayerDrawable;-><init>([Landroid/graphics/drawable/Drawable;)V

    .line 395
    invoke-virtual {p2}, Landroid/graphics/drawable/LayerDrawable;->mutate()Landroid/graphics/drawable/Drawable;

    .line 396
    invoke-virtual {p0, p2}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 397
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->message_status_tb:I

    new-array p3, v1, [Ljava/lang/Object;

    .line 399
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->delivery_message_sent:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    aput-object v1, p3, v0

    .line 398
    invoke-virtual {p1, p2, p3}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    .line 397
    invoke-virtual {p0, p1}, Landroid/widget/ImageView;->setContentDescription(Ljava/lang/CharSequence;)V

    goto :goto_0

    .line 385
    :cond_4
    sget p1, Lcz/acrobits/gui/softphone/R$drawable;->ic_query_builder_black_18px:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-virtual {p0, p1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 386
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->message_status_tb:I

    new-array p3, v1, [Ljava/lang/Object;

    .line 388
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->delivery_message_pending:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    aput-object v1, p3, v0

    .line 387
    invoke-virtual {p1, p2, p3}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    .line 386
    invoke-virtual {p0, p1}, Landroid/widget/ImageView;->setContentDescription(Ljava/lang/CharSequence;)V

    goto :goto_0

    :cond_5
    const/16 p1, 0x8

    .line 421
    invoke-virtual {p0, p1}, Landroid/widget/ImageView;->setVisibility(I)V

    :goto_0
    return-void
.end method

.method public static shouldShowSmsTab()Z
    .locals 5

    .line 81
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showSmsTab:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    .line 82
    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    move-result v1

    const/4 v2, 0x1

    const/4 v3, 0x0

    const/4 v4, -0x1

    sparse-switch v1, :sswitch_data_0

    goto :goto_0

    :sswitch_0
    const-string v1, "never"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v4, 0x2

    goto :goto_0

    :sswitch_1
    const-string v1, "auto"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_1

    goto :goto_0

    :cond_1
    move v4, v2

    goto :goto_0

    :sswitch_2
    const-string v1, "always"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    goto :goto_0

    :cond_2
    move v4, v3

    :goto_0
    packed-switch v4, :pswitch_data_0

    .line 107
    sget-object v1, Lcz/acrobits/softphone/message/MessageUtil;->LOG:Lcz/acrobits/ali/Log;

    new-array v2, v2, [Ljava/lang/Object;

    aput-object v0, v2, v3

    const-string v0, "Invalid value for showSmsTab: %s"

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    :pswitch_0
    return v3

    .line 90
    :pswitch_1
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->isActivationAgentAvailable()Z

    move-result v0

    if-eqz v0, :cond_4

    .line 92
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->isActivationStateDisabled()Z

    move-result v0

    if-eqz v0, :cond_3

    return v3

    :cond_3
    return v2

    .line 99
    :cond_4
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/EventQuery;-><init>()V

    .line 100
    const-class v1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->eventType:Ljava/lang/Class;

    .line 101
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object v0

    .line 102
    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    array-length v0, v0

    if-lez v0, :cond_5

    return v2

    .line 105
    :cond_5
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->isReadyForMessaging()Z

    move-result v0

    return v0

    :pswitch_2
    return v2

    :sswitch_data_0
    .sparse-switch
        -0x54506df1 -> :sswitch_2
        0x2dddaf -> :sswitch_1
        0x63dca8c -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public static showPeopleOption(Ljava/lang/String;)V
    .locals 3

    .line 290
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 291
    new-instance v1, Landroid/content/Intent;

    const-class v2, Lcz/acrobits/forms/activity/EventStreamActivity;

    invoke-direct {v1, v0, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const-string v2, "STREAM_KEY"

    .line 292
    invoke-virtual {v1, v2, p0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p0

    const-string v1, "FORM_NAME"

    const-string v2, "people_options"

    .line 293
    invoke-virtual {p0, v1, v2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->lbl_event_people_options:I

    .line 294
    invoke-static {v1}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "LABEL"

    invoke-virtual {p0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p0

    .line 291
    invoke-virtual {v0, p0}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public static native startActivationAgent()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
