.class public final Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect;
.super Ljava/lang/Object;
.source "DefaultContactSelect.kt"

# interfaces
.implements Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$ContactSelect;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultContactSelect.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultContactSelect.kt\ncz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect\n+ 2 _Arrays.kt\nkotlin/collections/ArraysKt___ArraysKt\n+ 3 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 4 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 5 ArraysJVM.kt\nkotlin/collections/ArraysKt__ArraysJVMKt\n*L\n1#1,65:1\n11653#2,9:66\n13543#2:75\n13544#2:77\n11662#2:78\n11653#2,9:86\n13543#2:95\n13544#2:104\n11662#2:105\n1#3:76\n1#3:82\n1#3:103\n1549#4:79\n1620#4,2:80\n1622#4:83\n350#4,7:96\n37#5,2:84\n*S KotlinDebug\n*F\n+ 1 DefaultContactSelect.kt\ncz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect\n*L\n30#1:66,9\n30#1:75\n30#1:77\n30#1:78\n51#1:86,9\n51#1:95\n51#1:104\n51#1:105\n30#1:76\n51#1:103\n39#1:79\n39#1:80,2\n39#1:83\n58#1:96,7\n49#1:84,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000>\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\u0008\u0004\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\u0018\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u00082\u0006\u0010\t\u001a\u00020\nH\u0016J\u000c\u0010\u000b\u001a\u00020\u000c*\u00020\u0008H\u0002J\u001d\u0010\r\u001a\u0008\u0012\u0004\u0012\u00020\u000f0\u000e*\u0008\u0012\u0004\u0012\u00020\u00110\u0010H\u0002\u00a2\u0006\u0002\u0010\u0012J\u001d\u0010\u0013\u001a\u0008\u0012\u0004\u0012\u00020\u00110\u0010*\u0008\u0012\u0004\u0012\u00020\u000f0\u000eH\u0002\u00a2\u0006\u0002\u0010\u0014R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0015"
    }
    d2 = {
        "Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect;",
        "Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$ContactSelect;",
        "contactPicker",
        "Lcz/acrobits/softphone/contact/ContactPicker;",
        "(Lcz/acrobits/softphone/contact/ContactPicker;)V",
        "onContactSelect",
        "",
        "contract",
        "Lcz/acrobits/softphone/contact/NativeContactsContract;",
        "callback",
        "Lcz/acrobits/softphone/contact/NativeContactsCallback;",
        "getConfig",
        "Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;",
        "toParticipants",
        "",
        "Lcz/acrobits/softphone/message/data/Participant;",
        "",
        "Lcz/acrobits/libsoftphone/event/StreamParty;",
        "([Lcz/acrobits/libsoftphone/event/StreamParty;)Ljava/util/List;",
        "toStreamParties",
        "(Ljava/util/List;)[Lcz/acrobits/libsoftphone/event/StreamParty;",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private final contactPicker:Lcz/acrobits/softphone/contact/ContactPicker;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/contact/ContactPicker;)V
    .locals 1

    const-string v0, "contactPicker"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 15
    iput-object p1, p0, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect;->contactPicker:Lcz/acrobits/softphone/contact/ContactPicker;

    return-void
.end method

.method public static final synthetic access$toStreamParties(Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect;Ljava/util/List;)[Lcz/acrobits/libsoftphone/event/StreamParty;
    .locals 0

    .line 14
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect;->toStreamParties(Ljava/util/List;)[Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p0

    return-object p0
.end method

.method private final getConfig(Lcz/acrobits/softphone/contact/NativeContactsContract;)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;
    .locals 9

    .line 28
    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/NativeContactsContract;->getDefaultSelection()[Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect;->toParticipants([Lcz/acrobits/libsoftphone/event/StreamParty;)Ljava/util/List;

    move-result-object v2

    .line 29
    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/NativeContactsContract;->getAllowMultipleSelection()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/NativeContactsContract;->getMaxNumberOfContactsToPick()I

    move-result v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x1

    :goto_0
    move v3, v0

    .line 30
    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/NativeContactsContract;->getAllowedContactSourcesArray()[Ljava/lang/String;

    move-result-object v0

    .line 66
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    const/4 v4, 0x0

    .line 75
    array-length v5, v0

    :goto_1
    if-ge v4, v5, :cond_2

    aget-object v6, v0, v4

    .line 31
    invoke-static {v6}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->from(Ljava/lang/String;)Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v6

    if-eqz v6, :cond_1

    .line 74
    invoke-interface {v1, v6}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    :cond_1
    add-int/lit8 v4, v4, 0x1

    goto :goto_1

    .line 78
    :cond_2
    check-cast v1, Ljava/util/List;

    .line 66
    check-cast v1, Ljava/lang/Iterable;

    .line 32
    invoke-static {v1}, Lkotlin/collections/CollectionsKt;->toSet(Ljava/lang/Iterable;)Ljava/util/Set;

    move-result-object v4

    .line 33
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    move-object v5, v0

    check-cast v5, Ljava/util/Set;

    .line 34
    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/NativeContactsContract;->getShouldReturnUri()Z

    move-result v0

    if-eqz v0, :cond_3

    sget-object v0, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->HasPhoneNumber:Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    invoke-interface {v5, v0}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 35
    :cond_3
    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/NativeContactsContract;->getShouldReturnCloudUsername()Z

    move-result p1

    if-eqz p1, :cond_4

    sget-object p1, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->HasCloudUsername:Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    invoke-interface {v5, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 36
    :cond_4
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    const/4 v6, 0x0

    const/16 v7, 0x10

    const/4 v8, 0x0

    .line 27
    new-instance p1, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    move-object v1, p1

    invoke-direct/range {v1 .. v8}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;-><init>(Ljava/util/List;ILjava/util/Set;Ljava/util/Set;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-object p1
.end method

.method private final toParticipants([Lcz/acrobits/libsoftphone/event/StreamParty;)Ljava/util/List;
    .locals 11
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "([",
            "Lcz/acrobits/libsoftphone/event/StreamParty;",
            ")",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/data/Participant;",
            ">;"
        }
    .end annotation

    .line 86
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/Collection;

    .line 95
    array-length v1, p1

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    if-ge v3, v1, :cond_5

    aget-object v4, p1, v3

    .line 52
    iget-object v5, v4, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    if-eqz v5, :cond_3

    .line 54
    invoke-static {v5}, Lcz/acrobits/libsoftphone/Instance$Contacts;->get(Lcz/acrobits/libsoftphone/contacts/ContactId;)Lcz/acrobits/ali/Json$Dict;

    move-result-object v5

    if-eqz v5, :cond_3

    .line 56
    new-instance v6, Lcz/acrobits/contact/Contact;

    invoke-direct {v6, v5}, Lcz/acrobits/contact/Contact;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    .line 57
    invoke-virtual {v6}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v5

    const-string v7, "contact.phones"

    invoke-static {v5, v7}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v5, Ljava/util/Collection;

    invoke-interface {v5}, Ljava/util/Collection;->isEmpty()Z

    move-result v5

    xor-int/lit8 v5, v5, 0x1

    const/4 v8, -0x1

    if-eqz v5, :cond_2

    .line 58
    invoke-virtual {v6}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v5

    invoke-static {v5, v7}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v5, Ljava/util/List;

    .line 97
    invoke-interface {v5}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v5

    move v7, v2

    :goto_1
    invoke-interface {v5}, Ljava/util/Iterator;->hasNext()Z

    move-result v9

    if-eqz v9, :cond_1

    invoke-interface {v5}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v9

    .line 98
    check-cast v9, Lcz/acrobits/contact/Contact$Entry;

    .line 58
    iget-object v9, v9, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object v10

    invoke-static {v9, v10}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v9

    if-eqz v9, :cond_0

    move v8, v7

    goto :goto_2

    :cond_0
    add-int/lit8 v7, v7, 0x1

    goto :goto_1

    :cond_1
    :goto_2
    invoke-static {v8, v2}, Ljava/lang/Math;->max(II)I

    move-result v8

    .line 62
    :cond_2
    new-instance v4, Lcz/acrobits/softphone/message/data/Participant;

    invoke-direct {v4, v6, v8}, Lcz/acrobits/softphone/message/data/Participant;-><init>(Lcz/acrobits/contact/Contact;I)V

    goto :goto_3

    :cond_3
    const/4 v4, 0x0

    :goto_3
    if-eqz v4, :cond_4

    .line 94
    invoke-interface {v0, v4}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    :cond_4
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    .line 105
    :cond_5
    check-cast v0, Ljava/util/List;

    return-object v0
.end method

.method private final toStreamParties(Ljava/util/List;)[Lcz/acrobits/libsoftphone/event/StreamParty;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "+",
            "Lcz/acrobits/softphone/message/data/Participant;",
            ">;)[",
            "Lcz/acrobits/libsoftphone/event/StreamParty;"
        }
    .end annotation

    .line 39
    check-cast p1, Ljava/lang/Iterable;

    .line 79
    new-instance v0, Ljava/util/ArrayList;

    const/16 v1, 0xa

    invoke-static {p1, v1}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v0, Ljava/util/Collection;

    .line 80
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    const/4 v2, 0x0

    if-eqz v1, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    .line 81
    check-cast v1, Lcz/acrobits/softphone/message/data/Participant;

    .line 40
    invoke-virtual {v1}, Lcz/acrobits/softphone/message/data/Participant;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v3

    .line 41
    invoke-virtual {v3}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v4

    const-string v5, "contact.phones"

    invoke-static {v4, v5}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v4, Ljava/util/List;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/data/Participant;->getNumberPosition()I

    move-result v1

    invoke-static {v1, v2}, Ljava/lang/Math;->max(II)I

    move-result v1

    invoke-static {v4, v1}, Lkotlin/collections/CollectionsKt;->getOrNull(Ljava/util/List;I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/contact/Contact$Entry;

    const/4 v2, 0x0

    if-eqz v1, :cond_0

    iget-object v1, v1, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    goto :goto_1

    :cond_0
    move-object v1, v2

    .line 42
    :goto_1
    invoke-virtual {v3}, Lcz/acrobits/contact/Contact;->getCloudUsername()Lcz/acrobits/libsoftphone/contacts/CloudUsername;

    move-result-object v4

    if-eqz v4, :cond_1

    .line 44
    new-instance v1, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-direct {v1, v4}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>(Lcz/acrobits/libsoftphone/contacts/CloudUsername;)V

    goto :goto_2

    :cond_1
    if-eqz v1, :cond_2

    .line 45
    new-instance v3, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-direct {v3, v1}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>(Ljava/lang/String;)V

    move-object v1, v3

    goto :goto_2

    .line 46
    :cond_2
    new-instance v1, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>()V

    invoke-virtual {v3}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v3

    iput-object v3, v1, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    .line 48
    :goto_2
    invoke-virtual {v1, v2}, Lcz/acrobits/libsoftphone/event/StreamParty;->match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v1

    .line 81
    invoke-interface {v0, v1}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 83
    :cond_3
    check-cast v0, Ljava/util/List;

    .line 79
    check-cast v0, Ljava/util/Collection;

    new-array p1, v2, [Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 85
    invoke-interface {v0, p1}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object p1

    check-cast p1, [Lcz/acrobits/libsoftphone/event/StreamParty;

    return-object p1
.end method


# virtual methods
.method public onContactSelect(Lcz/acrobits/softphone/contact/NativeContactsContract;Lcz/acrobits/softphone/contact/NativeContactsCallback;)V
    .locals 3

    const-string v0, "contract"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "callback"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 20
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect;->contactPicker:Lcz/acrobits/softphone/contact/ContactPicker;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect;->getConfig(Lcz/acrobits/softphone/contact/NativeContactsContract;)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect$onContactSelect$1;

    invoke-direct {v2, p2, p0, p1}, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect$onContactSelect$1;-><init>(Lcz/acrobits/softphone/contact/NativeContactsCallback;Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect;Lcz/acrobits/softphone/contact/NativeContactsContract;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/contact/ContactPicker;->pickContacts(Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method
