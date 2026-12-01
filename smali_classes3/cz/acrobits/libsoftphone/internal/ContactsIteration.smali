.class Lcz/acrobits/libsoftphone/internal/ContactsIteration;
.super Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;
.source "ContactsIteration.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final PROJECTION_ADDRESS:[Ljava/lang/String;

.field private final PROJECTION_EMAIL:[Ljava/lang/String;

.field private final PROJECTION_EVENT:[Ljava/lang/String;

.field private final PROJECTION_NAME:[Ljava/lang/String;

.field private final PROJECTION_NICK:[Ljava/lang/String;

.field private final PROJECTION_NOTE:[Ljava/lang/String;

.field private final PROJECTION_ORGANIZATION:[Ljava/lang/String;

.field private final PROJECTION_PHONE:[Ljava/lang/String;

.field private final PROJECTION_SIP:[Ljava/lang/String;

.field private final PROJECTION_WEBSITE:[Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 22
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/ContactsIteration;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;)V
    .locals 14

    .line 103
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;-><init>(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;)V

    const-string v0, "_id"

    const-string v1, "data4"

    const-string v2, "data7"

    const-string v3, "data10"

    const-string v4, "data8"

    const-string v5, "data3"

    const-string v6, "data2"

    const-string v7, "contact_id"

    .line 24
    filled-new-array/range {v0 .. v7}, [Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->PROJECTION_ADDRESS:[Ljava/lang/String;

    const-string p1, "_id"

    const-string v0, "data1"

    const-string v1, "data2"

    const-string v2, "data3"

    const-string v3, "contact_id"

    .line 35
    filled-new-array {p1, v0, v1, v2, v3}, [Ljava/lang/String;

    move-result-object v4

    iput-object v4, p0, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->PROJECTION_PHONE:[Ljava/lang/String;

    .line 43
    filled-new-array {v0, v1, v2, v3}, [Ljava/lang/String;

    move-result-object v4

    iput-object v4, p0, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->PROJECTION_EMAIL:[Ljava/lang/String;

    .line 50
    filled-new-array {v0, v3}, [Ljava/lang/String;

    move-result-object v4

    iput-object v4, p0, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->PROJECTION_ORGANIZATION:[Ljava/lang/String;

    .line 55
    filled-new-array {v0, v1, v2, v3}, [Ljava/lang/String;

    move-result-object v4

    iput-object v4, p0, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->PROJECTION_WEBSITE:[Ljava/lang/String;

    .line 62
    filled-new-array {v0, v1, v2}, [Ljava/lang/String;

    move-result-object v2

    iput-object v2, p0, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->PROJECTION_SIP:[Ljava/lang/String;

    const-string v4, "data2"

    const-string v5, "data5"

    const-string v6, "data3"

    const-string v7, "data7"

    const-string v8, "data8"

    const-string v9, "data9"

    const-string v10, "data3"

    const-string v11, "contact_id"

    const-string v12, "data4"

    const-string v13, "data6"

    .line 68
    filled-new-array/range {v4 .. v13}, [Ljava/lang/String;

    move-result-object v2

    iput-object v2, p0, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->PROJECTION_NAME:[Ljava/lang/String;

    .line 81
    filled-new-array {v0, v1, p1}, [Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->PROJECTION_NICK:[Ljava/lang/String;

    const-string p1, "mimetype"

    .line 87
    filled-new-array {v0, v1, p1, v3}, [Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->PROJECTION_EVENT:[Ljava/lang/String;

    .line 94
    filled-new-array {v0, v3}, [Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->PROJECTION_NOTE:[Ljava/lang/String;

    return-void
.end method

.method private addProjection([Ljava/lang/String;Ljava/util/HashSet;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "([",
            "Ljava/lang/String;",
            "Ljava/util/HashSet<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    .line 348
    invoke-static {p1}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p1

    invoke-virtual {p2, p1}, Ljava/util/HashSet;->addAll(Ljava/util/Collection;)Z

    return-void
.end method

.method private finishContact(Lcz/acrobits/ali/Json$Dict;Lcz/acrobits/ali/Json$Array;Lcz/acrobits/ali/Json$Array;)V
    .locals 2

    const-string v0, "displayName"

    .line 314
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    if-nez v1, :cond_0

    const-string v1, "company"

    .line 316
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    if-eqz v1, :cond_0

    .line 318
    invoke-virtual {p1, v0, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    .line 321
    :cond_0
    invoke-virtual {p2}, Lcz/acrobits/ali/Json$Array;->isEmpty()Z

    move-result v1

    if-nez v1, :cond_4

    const-string v1, "contactEntries"

    .line 323
    invoke-virtual {p1, v1, p2}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json$Array;)Lcz/acrobits/ali/Json;

    .line 325
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    if-nez v1, :cond_4

    const/4 v1, 0x0

    .line 327
    invoke-virtual {p2, v1}, Lcz/acrobits/ali/Json$Array;->get(I)Lcz/acrobits/ali/Json;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object p2

    if-nez p2, :cond_1

    return-void

    :cond_1
    const-string v1, "uri"

    .line 330
    invoke-virtual {p2, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p2

    if-nez p2, :cond_2

    return-void

    .line 333
    :cond_2
    invoke-virtual {p2}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object p2

    if-nez p2, :cond_3

    return-void

    .line 336
    :cond_3
    invoke-virtual {p1, v0, p2}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 340
    :cond_4
    invoke-virtual {p3}, Lcz/acrobits/ali/Json$Array;->isEmpty()Z

    move-result p2

    if-nez p2, :cond_5

    const-string p2, "contactAddresses"

    .line 341
    invoke-virtual {p1, p2, p3}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json$Array;)Lcz/acrobits/ali/Json;

    :cond_5
    return-void
.end method

.method private getAddress(Landroid/database/Cursor;Lcz/acrobits/ali/Json$Array;Landroid/content/res/Resources;)V
    .locals 3
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalArgumentException;
        }
    .end annotation

    .line 510
    new-instance v0, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {v0}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    const-string v1, "_id"

    .line 511
    invoke-interface {p1, v1}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v1

    invoke-interface {p1, v1}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "addressId"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    const-string v1, "data4"

    .line 513
    invoke-interface {p1, v1}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v1

    invoke-interface {p1, v1}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v1

    .line 514
    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-nez v2, :cond_0

    const-string v2, "street"

    .line 515
    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    :cond_0
    const-string v1, "data7"

    .line 517
    invoke-interface {p1, v1}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v1

    invoke-interface {p1, v1}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v1

    .line 518
    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-nez v2, :cond_1

    const-string v2, "city"

    .line 519
    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    :cond_1
    const-string v1, "data8"

    .line 521
    invoke-interface {p1, v1}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v1

    invoke-interface {p1, v1}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v1

    .line 522
    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-nez v2, :cond_2

    const-string v2, "state"

    .line 523
    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    :cond_2
    const-string v1, "data10"

    .line 525
    invoke-interface {p1, v1}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v1

    invoke-interface {p1, v1}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v1

    .line 526
    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-nez v2, :cond_3

    const-string v2, "country"

    .line 527
    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    :cond_3
    const-string v1, "data3"

    .line 529
    invoke-interface {p1, v1}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v1

    invoke-interface {p1, v1}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "data2"

    .line 530
    invoke-interface {p1, v2}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v2

    invoke-interface {p1, v2}, Landroid/database/Cursor;->getInt(I)I

    move-result p1

    if-eqz p3, :cond_4

    .line 533
    invoke-static {p3, p1, v1}, Landroid/provider/ContactsContract$CommonDataKinds$StructuredPostal;->getTypeLabel(Landroid/content/res/Resources;ILjava/lang/CharSequence;)Ljava/lang/CharSequence;

    move-result-object p1

    .line 534
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p3

    if-nez p3, :cond_4

    .line 535
    invoke-interface {p1}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object p1

    const-string p3, "label"

    invoke-virtual {v0, p3, p1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 538
    :cond_4
    invoke-virtual {p2, v0}, Lcz/acrobits/ali/Json$Array;->add(Lcz/acrobits/ali/Json$Dict;)Z

    return-void
.end method

.method private getBirthday(Landroid/database/Cursor;Lcz/acrobits/ali/Json$Dict;)V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalArgumentException;
        }
    .end annotation

    const-string v0, "data1"

    .line 467
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p1, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object p1

    .line 468
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_0

    const-string v0, "birthday"

    .line 469
    invoke-virtual {p2, v0, p1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    :cond_0
    return-void
.end method

.method private getEmail(Landroid/database/Cursor;Lcz/acrobits/ali/Json$Array;Ljava/util/HashSet;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/database/Cursor;",
            "Lcz/acrobits/ali/Json$Array;",
            "Ljava/util/HashSet<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalArgumentException;
        }
    .end annotation

    const-string v0, "data1"

    .line 545
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p1, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 546
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_2

    invoke-virtual {p3, v0}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    move-result p3

    if-nez p3, :cond_0

    goto :goto_0

    .line 549
    :cond_0
    new-instance p3, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {p3}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    const-string v1, "_id"

    .line 550
    invoke-interface {p1, v1}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v1

    invoke-interface {p1, v1}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "entryId"

    invoke-virtual {p3, v2, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    const-string v1, "uri"

    .line 551
    invoke-virtual {p3, v1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    const-string v0, "type"

    const-string v1, "email"

    .line 552
    invoke-virtual {p3, v0, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    const-string v0, "data2"

    .line 554
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p1, v0}, Landroid/database/Cursor;->getInt(I)I

    move-result v0

    const-string v1, "data3"

    .line 555
    invoke-interface {p1, v1}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v1

    invoke-interface {p1, v1}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object p1

    .line 557
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    invoke-static {v1, v0, p1}, Landroid/provider/ContactsContract$CommonDataKinds$Email;->getTypeLabel(Landroid/content/res/Resources;ILjava/lang/CharSequence;)Ljava/lang/CharSequence;

    move-result-object p1

    .line 558
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 559
    invoke-interface {p1}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object p1

    const-string v0, "label"

    invoke-virtual {p3, v0, p1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 560
    :cond_1
    invoke-virtual {p2, p3}, Lcz/acrobits/ali/Json$Array;->add(Lcz/acrobits/ali/Json$Dict;)Z

    :cond_2
    :goto_0
    return-void
.end method

.method private getName(Landroid/database/Cursor;Lcz/acrobits/ali/Json$Dict;)V
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalArgumentException;
        }
    .end annotation

    const-string v0, "data2"

    .line 404
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p1, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 405
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_0

    const-string v1, "fname"

    .line 406
    invoke-virtual {p2, v1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    :cond_0
    const-string v0, "data5"

    .line 408
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p1, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 409
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_1

    const-string v1, "mname"

    .line 410
    invoke-virtual {p2, v1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    :cond_1
    const-string v0, "data3"

    .line 412
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p1, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 413
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_2

    const-string v1, "lname"

    .line 414
    invoke-virtual {p2, v1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    :cond_2
    const-string v0, "data7"

    .line 416
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p1, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 417
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_3

    const-string v1, "fnamePhonetic"

    .line 418
    invoke-virtual {p2, v1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    :cond_3
    const-string v0, "data8"

    .line 420
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p1, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 421
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_4

    const-string v1, "mnamePhonetic"

    .line 422
    invoke-virtual {p2, v1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    :cond_4
    const-string v0, "data9"

    .line 424
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p1, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 425
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_5

    const-string v1, "lnamePhonetic"

    .line 426
    invoke-virtual {p2, v1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    :cond_5
    const-string v0, "data4"

    .line 428
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p1, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 429
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_6

    const-string v1, "namePrefix"

    .line 430
    invoke-virtual {p2, v1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    :cond_6
    const-string v0, "data6"

    .line 432
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p1, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object p1

    .line 433
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_7

    const-string v0, "nameSuffix"

    .line 434
    invoke-virtual {p2, v0, p1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    :cond_7
    return-void
.end method

.method private getNickName(Landroid/database/Cursor;Lcz/acrobits/ali/Json$Dict;)V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalArgumentException;
        }
    .end annotation

    const-string v0, "data1"

    .line 441
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p1, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object p1

    .line 442
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_0

    const-string v0, "nick"

    .line 443
    invoke-virtual {p2, v0, p1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    :cond_0
    return-void
.end method

.method private getNotes(Landroid/database/Cursor;Lcz/acrobits/ali/Json$Dict;)V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalArgumentException;
        }
    .end annotation

    const-string v0, "data1"

    .line 476
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p1, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object p1

    .line 477
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_0

    const-string v0, "notes"

    .line 478
    invoke-virtual {p2, v0, p1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    :cond_0
    return-void
.end method

.method private getOrganization(Landroid/database/Cursor;Lcz/acrobits/ali/Json$Dict;)V
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalArgumentException;
        }
    .end annotation

    const-string v0, "data1"

    .line 450
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p1, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 451
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_0

    const-string v1, "company"

    .line 452
    invoke-virtual {p2, v1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    :cond_0
    const-string v0, "data4"

    .line 454
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p1, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 455
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_1

    const-string v1, "jobTitle"

    .line 456
    invoke-virtual {p2, v1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    :cond_1
    const-string v0, "data5"

    .line 458
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p1, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object p1

    .line 459
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "departmentName"

    .line 460
    invoke-virtual {p2, v0, p1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    :cond_2
    return-void
.end method

.method private getPhone(Landroid/database/Cursor;Lcz/acrobits/ali/Json$Array;Ljava/util/HashSet;Landroid/content/res/Resources;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/database/Cursor;",
            "Lcz/acrobits/ali/Json$Array;",
            "Ljava/util/HashSet<",
            "Ljava/lang/String;",
            ">;",
            "Landroid/content/res/Resources;",
            ")V"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalArgumentException;
        }
    .end annotation

    const-string v0, "data1"

    .line 379
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p1, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 380
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_2

    invoke-virtual {p3, v0}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    move-result p3

    if-nez p3, :cond_0

    goto :goto_0

    :cond_0
    const-string p3, "data2"

    .line 383
    invoke-interface {p1, p3}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result p3

    invoke-interface {p1, p3}, Landroid/database/Cursor;->getInt(I)I

    move-result p3

    const-string v1, "data3"

    .line 384
    invoke-interface {p1, v1}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v1

    invoke-interface {p1, v1}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v1

    .line 386
    new-instance v2, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {v2}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    const-string v3, "_id"

    .line 387
    invoke-interface {p1, v3}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v3

    invoke-interface {p1, v3}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object p1

    const-string v3, "entryId"

    invoke-virtual {v2, v3, p1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    const-string p1, "uri"

    .line 388
    invoke-virtual {v2, p1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    const-string p1, "type"

    const-string v0, "tel"

    .line 389
    invoke-virtual {v2, p1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    if-eqz p4, :cond_1

    .line 393
    invoke-static {p4, p3, v1}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->getTypeLabelName(Landroid/content/res/Resources;ILjava/lang/CharSequence;)Ljava/lang/CharSequence;

    move-result-object p1

    .line 394
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p3

    if-nez p3, :cond_1

    .line 395
    invoke-interface {p1}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object p1

    const-string p3, "label"

    invoke-virtual {v2, p3, p1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 397
    :cond_1
    invoke-virtual {p2, v2}, Lcz/acrobits/ali/Json$Array;->add(Lcz/acrobits/ali/Json$Dict;)Z

    :cond_2
    :goto_0
    return-void
.end method

.method private getSipAddress(Lcz/acrobits/ali/Json$Array;Landroid/database/Cursor;Ljava/util/HashSet;Landroid/content/res/Resources;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/ali/Json$Array;",
            "Landroid/database/Cursor;",
            "Ljava/util/HashSet<",
            "Ljava/lang/String;",
            ">;",
            "Landroid/content/res/Resources;",
            ")V"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalArgumentException;
        }
    .end annotation

    const-string v0, "data1"

    .line 486
    invoke-interface {p2, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p2, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 487
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_2

    invoke-virtual {p3, v0}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    move-result p3

    if-nez p3, :cond_0

    goto :goto_0

    :cond_0
    const-string p3, "data2"

    .line 489
    invoke-interface {p2, p3}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result p3

    invoke-interface {p2, p3}, Landroid/database/Cursor;->getInt(I)I

    move-result p3

    const-string v1, "data3"

    .line 490
    invoke-interface {p2, v1}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v1

    invoke-interface {p2, v1}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v1

    .line 491
    new-instance v2, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {v2}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    const-string v3, "_id"

    .line 492
    invoke-interface {p2, v3}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v3

    invoke-interface {p2, v3}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object p2

    const-string v3, "entryId"

    invoke-virtual {v2, v3, p2}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    const-string p2, "uri"

    .line 493
    invoke-virtual {v2, p2, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    const-string p2, "type"

    const-string v0, "sip"

    .line 494
    invoke-virtual {v2, p2, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    if-eqz p4, :cond_1

    .line 497
    invoke-static {p4, p3, v1}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->getTypeLabelName(Landroid/content/res/Resources;ILjava/lang/CharSequence;)Ljava/lang/CharSequence;

    move-result-object p2

    .line 498
    invoke-static {p2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p3

    if-nez p3, :cond_1

    .line 499
    invoke-interface {p2}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object p2

    const-string p3, "label"

    invoke-virtual {v2, p3, p2}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 502
    :cond_1
    invoke-virtual {p1, v2}, Lcz/acrobits/ali/Json$Array;->add(Lcz/acrobits/ali/Json$Dict;)Z

    :cond_2
    :goto_0
    return-void
.end method

.method private getUrl(Landroid/database/Cursor;Lcz/acrobits/ali/Json$Array;Ljava/util/HashSet;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/database/Cursor;",
            "Lcz/acrobits/ali/Json$Array;",
            "Ljava/util/HashSet<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalArgumentException;
        }
    .end annotation

    const-string v0, "data1"

    .line 568
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p1, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 569
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_2

    invoke-virtual {p3, v0}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    move-result p3

    if-nez p3, :cond_0

    goto :goto_1

    .line 572
    :cond_0
    new-instance p3, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {p3}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    const-string v1, "_id"

    .line 573
    invoke-interface {p1, v1}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v1

    invoke-interface {p1, v1}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "entryId"

    invoke-virtual {p3, v2, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    const-string v1, "uri"

    .line 574
    invoke-virtual {p3, v1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    const-string v0, "type"

    const-string v1, "url"

    .line 575
    invoke-virtual {p3, v0, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    const-string v0, "data2"

    .line 577
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v1

    invoke-interface {p1, v1}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v1

    .line 578
    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-nez v2, :cond_1

    .line 580
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p1, v0}, Landroid/database/Cursor;->getInt(I)I

    move-result p1

    packed-switch p1, :pswitch_data_0

    goto :goto_0

    :pswitch_0
    const-string v1, "other"

    goto :goto_0

    :pswitch_1
    const-string v1, "ftp"

    goto :goto_0

    :pswitch_2
    const-string v1, "work"

    goto :goto_0

    :pswitch_3
    const-string v1, "home"

    goto :goto_0

    :pswitch_4
    const-string v1, "profile"

    goto :goto_0

    :pswitch_5
    const-string v1, "blog"

    goto :goto_0

    :pswitch_6
    const-string v1, "homepage"

    goto :goto_0

    :pswitch_7
    const-string v1, "custom"

    :goto_0
    const-string p1, "label"

    .line 608
    invoke-virtual {p3, p1, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 610
    :cond_1
    invoke-virtual {p2, p3}, Lcz/acrobits/ali/Json$Array;->add(Lcz/acrobits/ali/Json$Dict;)Z

    :cond_2
    :goto_1
    return-void

    nop

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_7
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method private getVersion(Landroid/content/ContentResolver;Lcz/acrobits/ali/Json$Dict;J)V
    .locals 7

    const-string v0, "version"

    .line 355
    :try_start_0
    sget-object v2, Landroid/provider/ContactsContract$Data;->CONTENT_URI:Landroid/net/Uri;

    filled-new-array {v0}, [Ljava/lang/String;

    move-result-object v3

    const-string v4, "contact_id = ?"

    const/4 v1, 0x1

    new-array v5, v1, [Ljava/lang/String;

    const/4 v1, 0x0

    .line 359
    invoke-static {p3, p4}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object p3

    aput-object p3, v5, v1

    const/4 v6, 0x0

    move-object v1, p1

    .line 355
    invoke-virtual/range {v1 .. v6}, Landroid/content/ContentResolver;->query(Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Ljava/lang/String;)Landroid/database/Cursor;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    if-eqz p1, :cond_1

    .line 362
    :try_start_1
    invoke-interface {p1}, Landroid/database/Cursor;->moveToNext()Z

    move-result p3

    if-eqz p3, :cond_1

    .line 364
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result p3

    invoke-interface {p1, p3}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object p3

    .line 365
    invoke-static {p3}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p4

    if-nez p4, :cond_1

    .line 366
    invoke-virtual {p2, v0, p3}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    goto :goto_1

    :catchall_0
    move-exception p2

    if-eqz p1, :cond_0

    .line 355
    :try_start_2
    invoke-interface {p1}, Landroid/database/Cursor;->close()V
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_1

    goto :goto_0

    :catchall_1
    move-exception p1

    :try_start_3
    invoke-virtual {p2, p1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_0
    :goto_0
    throw p2

    :cond_1
    :goto_1
    if-eqz p1, :cond_2

    .line 368
    invoke-interface {p1}, Landroid/database/Cursor;->close()V
    :try_end_3
    .catch Ljava/lang/Exception; {:try_start_3 .. :try_end_3} :catch_0

    goto :goto_2

    :catch_0
    move-exception p1

    .line 371
    sget-object p2, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->LOG:Lcz/acrobits/ali/Log;

    new-instance p3, Ljava/lang/StringBuilder;

    invoke-direct {p3}, Ljava/lang/StringBuilder;-><init>()V

    const-string p4, "Error while getting contact version : "

    invoke-virtual {p3, p4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p2, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :cond_2
    :goto_2
    return-void
.end method

.method private initContact(Landroid/content/ContentResolver;J)Lcz/acrobits/ali/Json$Dict;
    .locals 9

    .line 271
    new-instance v0, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {v0}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    .line 272
    invoke-direct {p0, p1, v0, p2, p3}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->getVersion(Landroid/content/ContentResolver;Lcz/acrobits/ali/Json$Dict;J)V

    .line 273
    invoke-static {p2, p3}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object v1

    const-string v2, "contactId"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    const-string v1, "src"

    const-string v2, "ab"

    .line 274
    invoke-virtual {v0, v1, v2}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 276
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->getThumbnailPhoto(Landroid/content/ContentResolver;J)[B

    move-result-object v1

    if-eqz v1, :cond_0

    .line 277
    array-length v2, v1

    if-lez v2, :cond_0

    .line 278
    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->hash([B)Ljava/lang/String;

    move-result-object v1

    const-string v2, "avatar"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 280
    :cond_0
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->getLargePhoto(Landroid/content/ContentResolver;J)[B

    move-result-object v1

    if-eqz v1, :cond_1

    .line 281
    array-length v2, v1

    if-lez v2, :cond_1

    .line 282
    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->hash([B)Ljava/lang/String;

    move-result-object v1

    const-string v2, "largeAvatar"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 284
    :cond_1
    sget-object v4, Landroid/provider/ContactsContract$Contacts;->CONTENT_URI:Landroid/net/Uri;

    const-string v1, "display_name"

    const-string v2, "custom_ringtone"

    filled-new-array {v1, v2}, [Ljava/lang/String;

    move-result-object v5

    const/4 v1, 0x1

    new-array v7, v1, [Ljava/lang/String;

    .line 287
    invoke-static {p2, p3}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object p2

    const/4 p3, 0x0

    aput-object p2, v7, p3

    const/4 v8, 0x0

    const-string v6, "_id = ?"

    move-object v3, p1

    .line 284
    invoke-virtual/range {v3 .. v8}, Landroid/content/ContentResolver;->query(Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Ljava/lang/String;)Landroid/database/Cursor;

    move-result-object p1

    if-eqz p1, :cond_4

    .line 293
    :try_start_0
    invoke-interface {p1}, Landroid/database/Cursor;->moveToNext()Z

    move-result p2

    if-eqz p2, :cond_3

    .line 295
    invoke-interface {p1, p3}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object p2

    .line 296
    invoke-interface {p1, v1}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object p3

    if-eqz p2, :cond_2

    const-string v1, "displayName"

    .line 298
    invoke-virtual {v0, v1, p2}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    :cond_2
    if-eqz p3, :cond_3

    const-string p2, "X-Android-Ringtone"

    .line 300
    invoke-virtual {v0, p2, p3}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 305
    :cond_3
    invoke-interface {p1}, Landroid/database/Cursor;->close()V

    goto :goto_0

    :catchall_0
    move-exception p2

    invoke-interface {p1}, Landroid/database/Cursor;->close()V

    .line 306
    throw p2

    :cond_4
    :goto_0
    return-object v0
.end method


# virtual methods
.method public doWork()Z
    .locals 28
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/InterruptedException;
        }
    .end annotation

    move-object/from16 v1, p0

    const-string v2, "displayName"

    .line 112
    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide v3

    .line 113
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    const-string v5, "mimetype"

    .line 114
    invoke-virtual {v0, v5}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    .line 116
    iget-object v6, v1, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->PROJECTION_NAME:[Ljava/lang/String;

    invoke-direct {v1, v6, v0}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->addProjection([Ljava/lang/String;Ljava/util/HashSet;)V

    .line 117
    iget-object v6, v1, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->PROJECTION_NICK:[Ljava/lang/String;

    invoke-direct {v1, v6, v0}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->addProjection([Ljava/lang/String;Ljava/util/HashSet;)V

    .line 118
    iget-object v6, v1, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->PROJECTION_PHONE:[Ljava/lang/String;

    invoke-direct {v1, v6, v0}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->addProjection([Ljava/lang/String;Ljava/util/HashSet;)V

    .line 119
    iget-object v6, v1, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->PROJECTION_EMAIL:[Ljava/lang/String;

    invoke-direct {v1, v6, v0}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->addProjection([Ljava/lang/String;Ljava/util/HashSet;)V

    .line 120
    iget-object v6, v1, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->PROJECTION_ADDRESS:[Ljava/lang/String;

    invoke-direct {v1, v6, v0}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->addProjection([Ljava/lang/String;Ljava/util/HashSet;)V

    .line 121
    iget-object v6, v1, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->PROJECTION_WEBSITE:[Ljava/lang/String;

    invoke-direct {v1, v6, v0}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->addProjection([Ljava/lang/String;Ljava/util/HashSet;)V

    .line 122
    iget-object v6, v1, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->PROJECTION_SIP:[Ljava/lang/String;

    invoke-direct {v1, v6, v0}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->addProjection([Ljava/lang/String;Ljava/util/HashSet;)V

    .line 123
    iget-object v6, v1, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->PROJECTION_ORGANIZATION:[Ljava/lang/String;

    invoke-direct {v1, v6, v0}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->addProjection([Ljava/lang/String;Ljava/util/HashSet;)V

    .line 124
    iget-object v6, v1, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->PROJECTION_EVENT:[Ljava/lang/String;

    invoke-direct {v1, v6, v0}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->addProjection([Ljava/lang/String;Ljava/util/HashSet;)V

    .line 125
    iget-object v6, v1, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->PROJECTION_NOTE:[Ljava/lang/String;

    invoke-direct {v1, v6, v0}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->addProjection([Ljava/lang/String;Ljava/util/HashSet;)V

    .line 126
    invoke-virtual {v0}, Ljava/util/HashSet;->size()I

    move-result v6

    new-array v6, v6, [Ljava/lang/String;

    invoke-virtual {v0, v6}, Ljava/util/HashSet;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Ljava/lang/String;

    .line 128
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v6

    invoke-virtual {v6}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v6

    const/4 v7, 0x0

    if-nez v6, :cond_0

    return v7

    .line 132
    :cond_0
    invoke-virtual {v1, v6, v0}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->prepareDataCursor(Landroid/content/ContentResolver;[Ljava/lang/String;)Landroid/database/Cursor;

    move-result-object v8

    if-nez v8, :cond_1

    return v7

    .line 136
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    const-string v9, "contact_id"

    .line 138
    invoke-interface {v8, v9}, Landroid/database/Cursor;->getColumnIndex(Ljava/lang/String;)I

    move-result v9

    .line 139
    invoke-interface {v8, v5}, Landroid/database/Cursor;->getColumnIndex(Ljava/lang/String;)I

    move-result v5

    .line 144
    :try_start_0
    invoke-interface {v8}, Landroid/database/Cursor;->moveToFirst()Z

    move-result v10

    if-nez v10, :cond_2

    .line 145
    invoke-interface {v8}, Landroid/database/Cursor;->close()V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    .line 149
    :catch_0
    invoke-interface {v8}, Landroid/database/Cursor;->close()V

    .line 152
    :cond_2
    :goto_0
    invoke-interface {v8}, Landroid/database/Cursor;->isClosed()Z

    move-result v10

    if-eqz v10, :cond_3

    return v7

    .line 154
    :cond_3
    invoke-interface {v8, v9}, Landroid/database/Cursor;->getLong(I)J

    move-result-wide v10

    .line 155
    invoke-direct {v1, v6, v10, v11}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->initContact(Landroid/content/ContentResolver;J)Lcz/acrobits/ali/Json$Dict;

    move-result-object v12

    .line 156
    new-instance v13, Lcz/acrobits/ali/Json$Array;

    invoke-direct {v13}, Lcz/acrobits/ali/Json$Array;-><init>()V

    .line 157
    new-instance v14, Lcz/acrobits/ali/Json$Array;

    invoke-direct {v14}, Lcz/acrobits/ali/Json$Array;-><init>()V

    .line 158
    new-instance v15, Ljava/util/HashSet;

    invoke-direct {v15}, Ljava/util/HashSet;-><init>()V

    .line 159
    new-instance v16, Ljava/util/HashSet;

    invoke-direct/range {v16 .. v16}, Ljava/util/HashSet;-><init>()V

    .line 160
    new-instance v17, Ljava/util/HashSet;

    invoke-direct/range {v17 .. v17}, Ljava/util/HashSet;-><init>()V

    .line 161
    new-instance v18, Ljava/util/HashSet;

    invoke-direct/range {v18 .. v18}, Ljava/util/HashSet;-><init>()V

    const-wide/16 v19, 0x0

    :goto_1
    const-wide/16 v21, 0x1

    const/4 v7, 0x1

    .line 167
    :try_start_1
    invoke-virtual/range {p0 .. p0}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->ensureActive()Z

    move-result v23
    :try_end_1
    .catch Ljava/lang/IllegalArgumentException; {:try_start_1 .. :try_end_1} :catch_5
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    if-eqz v23, :cond_9

    move-wide/from16 v23, v3

    .line 169
    :try_start_2
    invoke-interface {v8, v9}, Landroid/database/Cursor;->getLong(I)J

    move-result-wide v3

    cmp-long v10, v3, v10

    if-eqz v10, :cond_5

    .line 173
    invoke-direct {v1, v12, v13, v14}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->finishContact(Lcz/acrobits/ali/Json$Dict;Lcz/acrobits/ali/Json$Array;Lcz/acrobits/ali/Json$Array;)V

    .line 175
    invoke-virtual {v12, v2}, Lcz/acrobits/ali/Json$Dict;->containsKey(Ljava/lang/Object;)Z

    move-result v10

    if-eqz v10, :cond_4

    .line 177
    invoke-virtual {v1, v12}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->submitData(Ljava/lang/Object;)V

    add-long v19, v19, v21

    goto :goto_2

    .line 181
    :cond_4
    sget-object v10, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->LOG:Lcz/acrobits/ali/Log;

    const-string v11, "Contact id %d has no display name"

    new-array v15, v7, [Ljava/lang/Object;

    invoke-static {v3, v4}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v16

    const/16 v17, 0x0

    aput-object v16, v15, v17

    invoke-virtual {v10, v11, v15}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 183
    :goto_2
    invoke-direct {v1, v6, v3, v4}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->initContact(Landroid/content/ContentResolver;J)Lcz/acrobits/ali/Json$Dict;

    move-result-object v12

    .line 184
    new-instance v10, Lcz/acrobits/ali/Json$Array;

    invoke-direct {v10}, Lcz/acrobits/ali/Json$Array;-><init>()V
    :try_end_2
    .catch Ljava/lang/IllegalArgumentException; {:try_start_2 .. :try_end_2} :catch_4
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    .line 185
    :try_start_3
    new-instance v11, Lcz/acrobits/ali/Json$Array;

    invoke-direct {v11}, Lcz/acrobits/ali/Json$Array;-><init>()V
    :try_end_3
    .catch Ljava/lang/IllegalArgumentException; {:try_start_3 .. :try_end_3} :catch_2
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    .line 187
    :try_start_4
    new-instance v13, Ljava/util/HashSet;

    invoke-direct {v13}, Ljava/util/HashSet;-><init>()V

    .line 188
    new-instance v14, Ljava/util/HashSet;

    invoke-direct {v14}, Ljava/util/HashSet;-><init>()V

    .line 189
    new-instance v15, Ljava/util/HashSet;

    invoke-direct {v15}, Ljava/util/HashSet;-><init>()V

    .line 190
    new-instance v16, Ljava/util/HashSet;

    invoke-direct/range {v16 .. v16}, Ljava/util/HashSet;-><init>()V
    :try_end_4
    .catch Ljava/lang/IllegalArgumentException; {:try_start_4 .. :try_end_4} :catch_1
    .catchall {:try_start_4 .. :try_end_4} :catchall_0

    move-wide/from16 v17, v3

    move-object/from16 v7, v16

    move-object/from16 v26, v13

    move-object v13, v10

    move-object v10, v14

    move-object v14, v11

    move-object v11, v15

    move-object/from16 v15, v26

    goto :goto_3

    :catch_1
    move-exception v0

    move-object v13, v10

    move-object v14, v11

    goto/16 :goto_9

    :catch_2
    move-exception v0

    move-object v13, v10

    goto/16 :goto_9

    :cond_5
    move-object/from16 v10, v16

    move-object/from16 v11, v17

    move-object/from16 v7, v18

    move-wide/from16 v17, v3

    .line 195
    :goto_3
    :try_start_5
    invoke-interface {v8, v5}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v3

    if-nez v3, :cond_6

    goto/16 :goto_7

    .line 200
    :cond_6
    invoke-virtual {v3}, Ljava/lang/String;->hashCode()I

    move-result v25

    sparse-switch v25, :sswitch_data_0

    goto/16 :goto_4

    :sswitch_0
    const-string v4, "vnd.android.cursor.item/nickname"

    invoke-virtual {v3, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_7

    const/4 v3, 0x1

    goto :goto_5

    :sswitch_1
    const-string v4, "vnd.android.cursor.item/organization"

    invoke-virtual {v3, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_7

    const/4 v3, 0x6

    goto :goto_5

    :sswitch_2
    const-string v4, "vnd.android.cursor.item/phone_v2"

    invoke-virtual {v3, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_7

    const/4 v3, 0x2

    goto :goto_5

    :sswitch_3
    const-string v4, "vnd.android.cursor.item/website"

    invoke-virtual {v3, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_7

    const/4 v3, 0x4

    goto :goto_5

    :sswitch_4
    const-string v4, "vnd.android.cursor.item/sip_address"

    invoke-virtual {v3, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_7

    const/4 v3, 0x5

    goto :goto_5

    :sswitch_5
    const-string v4, "vnd.android.cursor.item/postal-address_v2"

    invoke-virtual {v3, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_7

    const/4 v3, 0x7

    goto :goto_5

    :sswitch_6
    const-string v4, "vnd.android.cursor.item/note"

    invoke-virtual {v3, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_7

    const/16 v3, 0x9

    goto :goto_5

    :sswitch_7
    const-string v4, "vnd.android.cursor.item/name"

    invoke-virtual {v3, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_7

    const/4 v3, 0x0

    goto :goto_5

    :sswitch_8
    const-string v4, "vnd.android.cursor.item/contact_event"

    invoke-virtual {v3, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_7

    const/16 v3, 0x8

    goto :goto_5

    :sswitch_9
    const-string v4, "vnd.android.cursor.item/email_v2"

    invoke-virtual {v3, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_7

    const/4 v3, 0x3

    goto :goto_5

    :cond_7
    :goto_4
    const/4 v3, -0x1

    :goto_5
    packed-switch v3, :pswitch_data_0

    goto :goto_6

    .line 230
    :pswitch_0
    invoke-direct {v1, v8, v12}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->getNotes(Landroid/database/Cursor;Lcz/acrobits/ali/Json$Dict;)V

    goto :goto_6

    .line 227
    :pswitch_1
    invoke-direct {v1, v8, v12}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->getBirthday(Landroid/database/Cursor;Lcz/acrobits/ali/Json$Dict;)V

    goto :goto_6

    .line 224
    :pswitch_2
    invoke-direct {v1, v8, v14, v0}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->getAddress(Landroid/database/Cursor;Lcz/acrobits/ali/Json$Array;Landroid/content/res/Resources;)V

    goto :goto_6

    .line 221
    :pswitch_3
    invoke-direct {v1, v8, v12}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->getOrganization(Landroid/database/Cursor;Lcz/acrobits/ali/Json$Dict;)V

    goto :goto_6

    .line 218
    :pswitch_4
    invoke-direct {v1, v13, v8, v7, v0}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->getSipAddress(Lcz/acrobits/ali/Json$Array;Landroid/database/Cursor;Ljava/util/HashSet;Landroid/content/res/Resources;)V

    goto :goto_6

    .line 215
    :pswitch_5
    invoke-direct {v1, v8, v13, v11}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->getUrl(Landroid/database/Cursor;Lcz/acrobits/ali/Json$Array;Ljava/util/HashSet;)V

    goto :goto_6

    .line 212
    :pswitch_6
    invoke-direct {v1, v8, v13, v10}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->getEmail(Landroid/database/Cursor;Lcz/acrobits/ali/Json$Array;Ljava/util/HashSet;)V

    goto :goto_6

    .line 209
    :pswitch_7
    invoke-direct {v1, v8, v13, v15, v0}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->getPhone(Landroid/database/Cursor;Lcz/acrobits/ali/Json$Array;Ljava/util/HashSet;Landroid/content/res/Resources;)V

    goto :goto_6

    .line 206
    :pswitch_8
    invoke-direct {v1, v8, v12}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->getNickName(Landroid/database/Cursor;Lcz/acrobits/ali/Json$Dict;)V

    goto :goto_6

    .line 203
    :pswitch_9
    invoke-direct {v1, v8, v12}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->getName(Landroid/database/Cursor;Lcz/acrobits/ali/Json$Dict;)V
    :try_end_5
    .catch Ljava/lang/IllegalArgumentException; {:try_start_5 .. :try_end_5} :catch_4
    .catchall {:try_start_5 .. :try_end_5} :catchall_0

    .line 236
    :goto_6
    :try_start_6
    invoke-interface {v8}, Landroid/database/Cursor;->moveToNext()Z

    move-result v3
    :try_end_6
    .catch Ljava/lang/Exception; {:try_start_6 .. :try_end_6} :catch_3
    .catch Ljava/lang/IllegalArgumentException; {:try_start_6 .. :try_end_6} :catch_4
    .catchall {:try_start_6 .. :try_end_6} :catchall_0

    if-nez v3, :cond_8

    goto :goto_8

    :cond_8
    :goto_7
    move-object/from16 v16, v10

    move-wide/from16 v3, v23

    move-wide/from16 v26, v17

    move-object/from16 v18, v7

    move-object/from16 v17, v11

    move-wide/from16 v10, v26

    const/4 v7, 0x0

    goto/16 :goto_1

    :catch_3
    move-exception v0

    move-object v3, v0

    .line 241
    :try_start_7
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    invoke-virtual {v0, v3}, Lcz/acrobits/libsoftphone/Preferences;->logException(Ljava/lang/Throwable;)V
    :try_end_7
    .catch Ljava/lang/IllegalArgumentException; {:try_start_7 .. :try_end_7} :catch_4
    .catchall {:try_start_7 .. :try_end_7} :catchall_0

    goto :goto_8

    :catch_4
    move-exception v0

    goto :goto_9

    :cond_9
    move-wide/from16 v23, v3

    .line 252
    :goto_8
    invoke-interface {v8}, Landroid/database/Cursor;->close()V

    goto :goto_a

    :catchall_0
    move-exception v0

    goto :goto_b

    :catch_5
    move-exception v0

    move-wide/from16 v23, v3

    .line 248
    :goto_9
    :try_start_8
    sget-object v3, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->LOG:Lcz/acrobits/ali/Log;

    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "Error while getting contact data : "

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/IllegalArgumentException;->getMessage()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v3, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V
    :try_end_8
    .catchall {:try_start_8 .. :try_end_8} :catchall_0

    goto :goto_8

    .line 255
    :goto_a
    invoke-direct {v1, v12, v13, v14}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->finishContact(Lcz/acrobits/ali/Json$Dict;Lcz/acrobits/ali/Json$Array;Lcz/acrobits/ali/Json$Array;)V

    .line 257
    invoke-virtual {v12, v2}, Lcz/acrobits/ali/Json$Dict;->containsKey(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_a

    .line 259
    invoke-virtual {v1, v12}, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->submitData(Ljava/lang/Object;)V

    add-long v19, v19, v21

    .line 262
    :cond_a
    sget-object v0, Lcz/acrobits/libsoftphone/internal/ContactsIteration;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide v3

    sub-long v3, v3, v23

    invoke-static {v3, v4}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v3

    const/4 v4, 0x0

    aput-object v3, v2, v4

    invoke-static/range {v19 .. v20}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v3

    const/4 v4, 0x1

    aput-object v3, v2, v4

    const-string v3, "Contact iteration took %d ms, got %d contacts"

    invoke-virtual {v0, v3, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return v4

    .line 252
    :goto_b
    invoke-interface {v8}, Landroid/database/Cursor;->close()V

    .line 253
    throw v0

    :sswitch_data_0
    .sparse-switch
        -0x5d8d3afc -> :sswitch_9
        -0x4f32162a -> :sswitch_8
        -0x4053a7f0 -> :sswitch_7
        -0x40537289 -> :sswitch_6
        -0x23d6087c -> :sswitch_5
        0x34586a -> :sswitch_4
        0x1b3458f6 -> :sswitch_3
        0x28c7a9f2 -> :sswitch_2
        0x291e75b8 -> :sswitch_1
        0x794b3b73 -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_9
        :pswitch_8
        :pswitch_7
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method
