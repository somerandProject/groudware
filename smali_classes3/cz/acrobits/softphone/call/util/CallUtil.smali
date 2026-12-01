.class public Lcz/acrobits/softphone/call/util/CallUtil;
.super Ljava/lang/Object;
.source "CallUtil.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 39
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/call/util/CallUtil;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/call/util/CallUtil;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 36
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static callUsesHDAudio(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 1

    .line 153
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getMediaStatus(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$MediaStatus;

    move-result-object p0

    .line 155
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/Call$MediaStatus;->audio:Lcz/acrobits/libsoftphone/data/Call$MediaStatus$StreamStatus;

    iget-boolean v0, v0, Lcz/acrobits/libsoftphone/data/Call$MediaStatus$StreamStatus;->incomingActive:Z

    if-nez v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/Call$MediaStatus;->audio:Lcz/acrobits/libsoftphone/data/Call$MediaStatus$StreamStatus;

    iget-boolean v0, v0, Lcz/acrobits/libsoftphone/data/Call$MediaStatus$StreamStatus;->outgoingActive:Z

    if-eqz v0, :cond_1

    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/Call$MediaStatus;->audio:Lcz/acrobits/libsoftphone/data/Call$MediaStatus$StreamStatus;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/Call$MediaStatus$StreamStatus;->incomingPayloadNumber:Ljava/lang/String;

    iget-object p0, p0, Lcz/acrobits/libsoftphone/data/Call$MediaStatus;->audio:Lcz/acrobits/libsoftphone/data/Call$MediaStatus$StreamStatus;

    iget-object p0, p0, Lcz/acrobits/libsoftphone/data/Call$MediaStatus$StreamStatus;->outgoingPayloadNumber:Ljava/lang/String;

    .line 156
    invoke-static {v0, p0}, Lcz/acrobits/softphone/call/util/CallUtil;->isAudioCodecHdFromPayloads(Ljava/lang/String;Ljava/lang/String;)Z

    move-result p0

    if-eqz p0, :cond_1

    const/4 p0, 0x1

    goto :goto_0

    :cond_1
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method public static getAllCalls()Lj$/util/stream/Stream;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/stream/Stream<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 330
    invoke-static {}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->getAllCalls()Lj$/util/stream/Stream;

    move-result-object v0

    return-object v0
.end method

.method public static getAlternativeConferences(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/util/ArrayList;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ")",
            "Ljava/util/ArrayList<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 96
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->get(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object p0

    .line 97
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 98
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->count()I

    move-result v1

    const/4 v2, 0x2

    if-ge v1, v2, :cond_0

    return-object v0

    .line 100
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->list()[Ljava/lang/String;

    move-result-object v1

    array-length v2, v1

    const/4 v3, 0x0

    :goto_0
    if-ge v3, v2, :cond_2

    aget-object v4, v1, v3

    .line 102
    invoke-virtual {p0, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v5

    if-nez v5, :cond_1

    invoke-static {v4}, Lcz/acrobits/softphone/call/util/CallUtil;->groupContainsCallInNonTerminalState(Ljava/lang/String;)Z

    move-result v5

    if-eqz v5, :cond_1

    .line 103
    invoke-virtual {v0, v4}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    :cond_1
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_2
    return-object v0
.end method

.method public static getAlternativeNonTerminalCall(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/event/CallEvent;
    .locals 2

    .line 115
    invoke-static {}, Lcz/acrobits/softphone/call/util/CallUtil;->getNonTerminalCalls()Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/call/util/CallUtil$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/call/util/CallUtil$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    .line 116
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    .line 117
    invoke-interface {p0}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p0

    const/4 v0, 0x0

    .line 118
    invoke-virtual {p0, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/event/CallEvent;

    return-object p0
.end method

.method public static getCallEvents(Ljava/lang/String;)Ljava/util/List;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Ljava/util/List<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 45
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 47
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->list(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object p0

    array-length v1, p0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_0

    aget-object v3, p0, v2

    .line 48
    invoke-static {v3}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v3

    invoke-static {v3}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v3

    invoke-interface {v0, v3}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_0
    return-object v0
.end method

.method public static getCallFeatureLevel(Ljava/lang/String;)Ljava/lang/String;
    .locals 8

    .line 450
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->isBusiness:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    const-string v1, "basic"

    if-nez v0, :cond_0

    return-object v1

    .line 453
    :cond_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p0

    const-string v0, "full"

    if-nez p0, :cond_2

    if-eqz p0, :cond_1

    .line 466
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/account/AccountXml;->close()V

    :cond_1
    return-object v0

    :cond_2
    :try_start_0
    const-string v2, "callFeaturesLevel"

    .line 458
    invoke-virtual {p0, v2}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    const/4 v3, -0x1

    .line 459
    invoke-virtual {v2}, Ljava/lang/String;->hashCode()I

    move-result v4
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    const v5, 0x30228f

    const-string v6, "no_transfer"

    const/4 v7, 0x1

    if-eq v4, v5, :cond_5

    const v5, 0x592d42e

    if-eq v4, v5, :cond_4

    const v5, 0x37dac4a9

    if-eq v4, v5, :cond_3

    goto :goto_0

    :cond_3
    :try_start_1
    invoke-virtual {v2, v6}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_6

    move v3, v7

    goto :goto_0

    :cond_4
    invoke-virtual {v2, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_6

    const/4 v3, 0x0

    goto :goto_0

    :cond_5
    invoke-virtual {v2, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    if-eqz v2, :cond_6

    const/4 v3, 0x2

    :cond_6
    :goto_0
    if-eqz v3, :cond_a

    if-eq v3, v7, :cond_8

    if-eqz p0, :cond_7

    .line 466
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/account/AccountXml;->close()V

    :cond_7
    return-object v0

    :cond_8
    if-eqz p0, :cond_9

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/account/AccountXml;->close()V

    :cond_9
    return-object v6

    :cond_a
    if-eqz p0, :cond_b

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/account/AccountXml;->close()V

    :cond_b
    return-object v1

    :catchall_0
    move-exception v0

    if-eqz p0, :cond_c

    .line 453
    :try_start_2
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/account/AccountXml;->close()V
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_1

    goto :goto_1

    :catchall_1
    move-exception p0

    invoke-virtual {v0, p0}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_c
    :goto_1
    throw v0
.end method

.method public static getCrmInfoUri(Lcz/acrobits/libsoftphone/event/CallEvent;)Landroid/net/Uri;
    .locals 8

    .line 388
    invoke-static {p0}, Lcz/acrobits/softphone/call/util/CallUtil;->isCrmInfoAvailable(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    .line 391
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountId()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v2, v0

    check-cast v2, Lcz/acrobits/libsoftphone/account/AccountXml;

    .line 393
    new-instance v2, Ljava/util/HashMap;

    invoke-direct {v2}, Ljava/util/HashMap;-><init>()V

    const-string v3, "callId"

    .line 395
    invoke-virtual {p0, v3}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v4

    invoke-static {v4}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v5, v4

    check-cast v5, Ljava/lang/String;

    .line 396
    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v5, v0

    check-cast v5, Lcz/acrobits/libsoftphone/account/AccountXml;

    const-string v5, "extendedCallInformationUrl"

    invoke-virtual {v0, v5}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v5

    .line 397
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v6

    invoke-static {v6}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v7, v6

    check-cast v7, Lcz/acrobits/libsoftphone/event/RemoteUser;

    invoke-virtual {v6}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v6

    invoke-static {v6}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v7, v6

    check-cast v7, Ljava/lang/String;

    .line 399
    invoke-virtual {v2, v3, v4}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    const-string v3, "from"

    .line 400
    invoke-virtual {v2, v3, v6}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 402
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v3

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v3

    if-eqz v3, :cond_1

    .line 403
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object p0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object p0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/contacts/ContactId;->id:Ljava/lang/String;

    const-string v3, "contactId"

    invoke-virtual {v2, v3, p0}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 405
    :cond_1
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getXml()Lcz/acrobits/ali/Xml;

    move-result-object v0

    invoke-virtual {p0, v5, v0, v2}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->replaceUrlParameters(Ljava/lang/String;Lcz/acrobits/ali/Xml;Ljava/util/HashMap;)Ljava/lang/String;

    move-result-object p0

    .line 407
    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_2

    invoke-static {p0}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v1

    :cond_2
    return-object v1
.end method

.method public static getCurrentCall(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/CallEvent;
    .locals 1

    .line 56
    invoke-static {p0}, Lcz/acrobits/softphone/call/util/CallUtil;->getCallEvents(Ljava/lang/String;)Ljava/util/List;

    move-result-object p0

    .line 57
    invoke-interface {p0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 p0, 0x0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    invoke-interface {p0, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/event/CallEvent;

    :goto_0
    return-object p0
.end method

.method public static getErrorCallEvent()Lcz/acrobits/libsoftphone/event/CallEvent;
    .locals 2

    .line 71
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->Error:Lcz/acrobits/libsoftphone/data/Call$State;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCallByState(Lcz/acrobits/libsoftphone/data/Call$State;)Lj$/util/Optional;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/event/CallEvent;

    return-object v0
.end method

.method public static getEstablishedSipCallCount()I
    .locals 10

    .line 314
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->list()[Ljava/lang/String;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    move v3, v2

    move v4, v3

    :goto_0
    if-ge v3, v1, :cond_2

    aget-object v5, v0, v3

    .line 316
    invoke-static {v5}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v5

    array-length v6, v5

    move v7, v2

    :goto_1
    if-ge v7, v6, :cond_1

    aget-object v8, v5, v7

    .line 318
    invoke-static {v8}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v8

    sget-object v9, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    if-eq v8, v9, :cond_0

    goto :goto_2

    :cond_0
    add-int/lit8 v4, v4, 0x1

    :goto_2
    add-int/lit8 v7, v7, 0x1

    goto :goto_1

    :cond_1
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_2
    return v4
.end method

.method public static getGroupsWithNonTerminalCallsCount()I
    .locals 9

    .line 79
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->list()[Ljava/lang/String;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    move v3, v2

    move v4, v3

    :goto_0
    if-ge v3, v1, :cond_2

    aget-object v5, v0, v3

    .line 80
    invoke-static {v5}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v5

    array-length v6, v5

    move v7, v2

    :goto_1
    if-ge v7, v6, :cond_1

    aget-object v8, v5, v7

    .line 81
    invoke-static {v8}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v8

    invoke-virtual {v8}, Lcz/acrobits/libsoftphone/data/Call$State;->isTerminal()Z

    move-result v8

    if-nez v8, :cond_0

    add-int/lit8 v4, v4, 0x1

    goto :goto_2

    :cond_0
    add-int/lit8 v7, v7, 0x1

    goto :goto_1

    :cond_1
    :goto_2
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_2
    return v4
.end method

.method public static getMaxAllowedCalls(Ljava/lang/String;)I
    .locals 2

    .line 228
    invoke-static {p0}, Lcz/acrobits/softphone/call/util/CallUtil;->getCallFeatureLevel(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    const-string v0, "basic"

    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    const/4 v0, 0x1

    xor-int/2addr p0, v0

    .line 229
    sget-object v1, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/Preferences;->maxNumberOfConcurrentCalls:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    if-nez p0, :cond_0

    if-nez v1, :cond_0

    return v0

    :cond_0
    return v1
.end method

.method public static getNonTerminalCalls()Lj$/util/stream/Stream;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/stream/Stream<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 337
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->NON_TERMINAL_STATES:Ljava/util/EnumSet;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCallsByState(Ljava/util/EnumSet;)Lj$/util/stream/Stream;

    move-result-object v0

    return-object v0
.end method

.method public static getRunningCallEvent()Lcz/acrobits/libsoftphone/event/CallEvent;
    .locals 2

    .line 64
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingRinging:Lcz/acrobits/libsoftphone/data/Call$State;

    invoke-static {v0, v1}, Ljava/util/EnumSet;->of(Ljava/lang/Enum;Ljava/lang/Enum;)Ljava/util/EnumSet;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCallByState(Ljava/util/EnumSet;)Lj$/util/Optional;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/event/CallEvent;

    return-object v0
.end method

.method public static getSipConferencesCount()I
    .locals 5

    .line 298
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->list()[Ljava/lang/String;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    if-ge v2, v1, :cond_1

    aget-object v4, v0, v2

    .line 300
    invoke-static {v4}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v4

    .line 301
    array-length v4, v4

    if-nez v4, :cond_0

    goto :goto_1

    :cond_0
    add-int/lit8 v3, v3, 0x1

    :goto_1
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_1
    return v3
.end method

.method public static getStateLabel(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;
    .locals 0

    .line 425
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object p0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/Call$State;->getLabel()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getTerminalCalls()Lj$/util/stream/Stream;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/stream/Stream<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 344
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->TERMINAL_STATES:Ljava/util/EnumSet;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCallsByState(Ljava/util/EnumSet;)Lj$/util/stream/Stream;

    move-result-object v0

    return-object v0
.end method

.method public static getUserName(Lcz/acrobits/libsoftphone/event/RemoteUser;)Ljava/lang/String;
    .locals 2

    .line 172
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getDisplayName()Ljava/lang/String;

    move-result-object v0

    .line 173
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 174
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v0

    :cond_0
    return-object v0
.end method

.method public static groupContainsCallInNonTerminalState(Ljava/lang/String;)Z
    .locals 1

    .line 351
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->NON_TERMINAL_STATES:Ljava/util/EnumSet;

    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCallByState(Ljava/lang/String;Ljava/util/EnumSet;)Lj$/util/Optional;

    move-result-object p0

    invoke-virtual {p0}, Lj$/util/Optional;->isPresent()Z

    move-result p0

    return p0
.end method

.method public static isActiveConference(Ljava/lang/String;)Z
    .locals 1

    .line 211
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getActive()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0, p0}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method public static native isAudioCodecHdFromPayloads(Ljava/lang/String;Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static isCallInRepository(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 1

    .line 365
    new-instance v0, Lcz/acrobits/softphone/call/util/CallUtil$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/call/util/CallUtil$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    .line 366
    invoke-static {v0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCall(Lj$/util/function/Predicate;)Lj$/util/Optional;

    move-result-object p0

    .line 367
    invoke-virtual {p0}, Lj$/util/Optional;->isPresent()Z

    move-result p0

    return p0
.end method

.method public static isConference(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 1

    .line 204
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getSize(Lcz/acrobits/libsoftphone/event/CallEvent;)I

    move-result p0

    const/4 v0, 0x1

    if-le p0, v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static isConferenceAllowed(Ljava/lang/String;)Z
    .locals 1

    .line 197
    invoke-static {p0}, Lcz/acrobits/softphone/call/util/CallUtil;->isFullWithoutTransferCallControl(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_1

    invoke-static {p0}, Lcz/acrobits/softphone/call/util/CallUtil;->isFullCallControl(Ljava/lang/String;)Z

    move-result p0

    if-eqz p0, :cond_0

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 p0, 0x1

    :goto_1
    return p0
.end method

.method public static isCrmInfoAvailable(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 3

    .line 374
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountId()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    :cond_0
    const-string v2, "callId"

    .line 378
    invoke-virtual {p0, v2}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    const-string v2, "extendedCallInformationUrl"

    .line 379
    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 381
    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p0

    if-nez p0, :cond_2

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p0

    if-nez p0, :cond_2

    const-string p0, "https"

    invoke-virtual {v0, p0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result p0

    if-nez p0, :cond_1

    const-string p0, "http"

    invoke-virtual {v0, p0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result p0

    if-eqz p0, :cond_2

    :cond_1
    const/4 v1, 0x1

    :cond_2
    return v1
.end method

.method public static isEarlyMediaAvailable(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 2

    .line 414
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls;->isVideoAvailable(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/StreamAvailability;

    move-result-object v0

    .line 415
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountId()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p0

    const-string v1, "allowEarlySessionForIncomingCalls"

    .line 416
    invoke-virtual {p0, v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    const-string v1, "1"

    .line 417
    invoke-virtual {v1, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    if-eqz p0, :cond_0

    iget-boolean p0, v0, Lcz/acrobits/libsoftphone/data/StreamAvailability;->incoming:Z

    if-eqz p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method public static isFullCallControl(Ljava/lang/String;)Z
    .locals 1

    .line 183
    invoke-static {p0}, Lcz/acrobits/softphone/call/util/CallUtil;->getCallFeatureLevel(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    const-string v0, "full"

    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method public static isFullWithoutTransferCallControl(Ljava/lang/String;)Z
    .locals 1

    .line 190
    invoke-static {p0}, Lcz/acrobits/softphone/call/util/CallUtil;->getCallFeatureLevel(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    const-string v0, "no_transfer"

    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method public static isTerminal(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 0

    .line 358
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object p0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/Call$State;->isTerminal()Z

    move-result p0

    return p0
.end method

.method public static isZrtpCallerIdFeatureOn(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 1

    .line 239
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountId()Ljava/lang/String;

    move-result-object p0

    const/4 v0, 0x0

    if-nez p0, :cond_0

    return v0

    .line 243
    :cond_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p0

    if-eqz p0, :cond_2

    const-string v0, "zrtpCallerIdFeature"

    .line 246
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    .line 247
    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_1

    const-string v0, "1"

    .line 248
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    return p0

    :cond_1
    const/4 p0, 0x1

    return p0

    :cond_2
    return v0
.end method

.method public static isZrtpMitmInAccount(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 0

    if-eqz p0, :cond_0

    .line 260
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountId()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/softphone/call/util/CallUtil;->isZrtpMitmInAccount(Ljava/lang/String;)Z

    move-result p0

    if-eqz p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method public static isZrtpMitmInAccount(Ljava/lang/String;)Z
    .locals 1

    .line 267
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p0

    if-eqz p0, :cond_1

    const-string v0, "zrtpMitm"

    .line 268
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    const-string v0, "1"

    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    if-eqz p0, :cond_0

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 p0, 0x1

    :goto_1
    return p0
.end method

.method public static join(Ljava/lang/String;Ljava/lang/String;)V
    .locals 5

    if-eqz p0, :cond_4

    if-nez p1, :cond_0

    goto :goto_2

    .line 127
    :cond_0
    invoke-virtual {p0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    return-void

    .line 130
    :cond_1
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p1

    .line 131
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p0

    const-string v0, "newConf"

    .line 133
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->generate(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 134
    array-length v1, p1

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    if-ge v3, v1, :cond_2

    aget-object v4, p1, v3

    .line 135
    invoke-static {v4, v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->move(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z

    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    .line 136
    :cond_2
    array-length p1, p0

    :goto_1
    if-ge v2, p1, :cond_3

    aget-object v1, p0, v2

    .line 137
    invoke-static {v1, v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->move(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z

    add-int/lit8 v2, v2, 0x1

    goto :goto_1

    .line 139
    :cond_3
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->setActive(Ljava/lang/String;)Z

    :cond_4
    :goto_2
    return-void
.end method

.method static synthetic lambda$getAlternativeNonTerminalCall$0(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 0

    if-eq p1, p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method static synthetic lambda$isCallInRepository$2(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 0

    .line 366
    invoke-virtual {p1, p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->isSameAs(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$unholdFirst$1(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 1

    const/4 v0, 0x0

    .line 221
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->setHeld(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    return-void
.end method

.method public static noCallExist()Z
    .locals 1

    .line 146
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->count()I

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static native putOnHoldWithGsmInterruptionMessage(Ljava/io/InputStream;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static shouldShowCallScreen()Z
    .locals 2

    .line 473
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->incomingCallFullscreen:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    .line 474
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-static {v1}, Landroid/provider/Settings;->canDrawOverlays(Landroid/content/Context;)Z

    move-result v1

    if-eqz v0, :cond_0

    if-eqz v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static native shouldShowVideoControls(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static split(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 1

    const/4 v0, 0x0

    .line 275
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->split(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    const/4 v0, 0x1

    .line 276
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->setHeld(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    return-void
.end method

.method public static split(Ljava/lang/String;)V
    .locals 5

    .line 283
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p0

    .line 284
    array-length v0, p0

    const/4 v1, 0x0

    move v2, v1

    :goto_0
    if-ge v2, v0, :cond_0

    aget-object v3, p0, v2

    .line 286
    invoke-static {v3, v1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->split(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    const/4 v4, 0x1

    .line 287
    invoke-static {v3, v4}, Lcz/acrobits/libsoftphone/Instance$Calls;->setHeld(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_0
    return-void
.end method

.method public static terminateAllSipCalls(Ljava/lang/String;)V
    .locals 10

    .line 432
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->list()[Ljava/lang/String;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    if-ge v3, v1, :cond_5

    aget-object v4, v0, v3

    .line 434
    invoke-static {v4}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v4

    array-length v5, v4

    move v6, v2

    :goto_1
    if-ge v6, v5, :cond_4

    aget-object v7, v4, v6

    .line 436
    invoke-static {v7}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v8

    .line 437
    sget-object v9, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingTrying:Lcz/acrobits/libsoftphone/data/Call$State;

    if-eq v8, v9, :cond_2

    sget-object v9, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingRinging:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne v8, v9, :cond_0

    goto :goto_2

    .line 439
    :cond_0
    sget-object v9, Lcz/acrobits/libsoftphone/data/Call$State;->Trying:Lcz/acrobits/libsoftphone/data/Call$State;

    if-eq v8, v9, :cond_1

    sget-object v9, Lcz/acrobits/libsoftphone/data/Call$State;->Ringing:Lcz/acrobits/libsoftphone/data/Call$State;

    if-eq v8, v9, :cond_1

    sget-object v9, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne v8, v9, :cond_3

    .line 440
    :cond_1
    invoke-static {v7, p0}, Lcz/acrobits/libsoftphone/Instance$Calls;->hangup(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z

    goto :goto_3

    .line 438
    :cond_2
    :goto_2
    invoke-static {v7, p0}, Lcz/acrobits/libsoftphone/Instance$Calls;->rejectIncomingHere(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z

    :cond_3
    :goto_3
    add-int/lit8 v6, v6, 0x1

    goto :goto_1

    :cond_4
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_5
    return-void
.end method

.method public static unholdFirst()V
    .locals 2

    .line 218
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCallsByState(Lcz/acrobits/libsoftphone/data/Call$State;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/call/util/CallUtil$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/softphone/call/util/CallUtil$$ExternalSyntheticLambda3;

    .line 219
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 220
    invoke-interface {v0}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/call/util/CallUtil$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/softphone/call/util/CallUtil$$ExternalSyntheticLambda0;

    .line 221
    invoke-virtual {v0, v1}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    return-void
.end method
