.class public Lcz/acrobits/libsoftphone/event/StreamParty;
.super Ljava/lang/Object;
.source "StreamParty.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/event/StreamParty$Attributes;,
        Lcz/acrobits/libsoftphone/event/StreamParty$Rights;,
        Lcz/acrobits/libsoftphone/event/StreamParty$Match;
    }
.end annotation


# static fields
.field public static final BUDDIES:Ljava/lang/String; = "buddies"

.field public static final CONTACTS:Ljava/lang/String; = "contacts"

.field public static final DISPLAY_NAME:Ljava/lang/String; = "displayName"

.field public static final QUICK_DIAL:Ljava/lang/String; = "qd"

.field public static final SMART_CONTACTS:Ljava/lang/String; = "smartContacts"

.field public static final UNDEFINED:Ljava/lang/String; = "undefined"


# instance fields
.field public attributes:Ljava/util/HashMap;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashMap<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public buddyUri:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public cloudUsername:Lcz/acrobits/libsoftphone/contacts/CloudUsername;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public contactLabel:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private currentTransportUri:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public displayName:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public externalId:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public genericUri:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public quickDialRecordId:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 168
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 468
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->genericUri:Ljava/lang/String;

    .line 476
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->currentTransportUri:Ljava/lang/String;

    .line 486
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    .line 496
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->contactLabel:Ljava/lang/String;

    .line 513
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->externalId:Ljava/lang/String;

    .line 521
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->quickDialRecordId:Ljava/lang/String;

    .line 530
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->buddyUri:Ljava/lang/String;

    .line 533
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->cloudUsername:Lcz/acrobits/libsoftphone/contacts/CloudUsername;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/contacts/CloudUsername;)V
    .locals 1

    .line 191
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 468
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->genericUri:Ljava/lang/String;

    .line 476
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->currentTransportUri:Ljava/lang/String;

    .line 486
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    .line 496
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->contactLabel:Ljava/lang/String;

    .line 513
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->externalId:Ljava/lang/String;

    .line 521
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->quickDialRecordId:Ljava/lang/String;

    .line 530
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->buddyUri:Ljava/lang/String;

    .line 533
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->cloudUsername:Lcz/acrobits/libsoftphone/contacts/CloudUsername;

    .line 192
    iput-object p1, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->cloudUsername:Lcz/acrobits/libsoftphone/contacts/CloudUsername;

    if-eqz p1, :cond_0

    .line 193
    iget-object v0, p1, Lcz/acrobits/libsoftphone/contacts/CloudUsername;->cloudUsername:Ljava/lang/String;

    :cond_0
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;)V
    .locals 1

    .line 178
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 468
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->genericUri:Ljava/lang/String;

    .line 476
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->currentTransportUri:Ljava/lang/String;

    .line 486
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    .line 496
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->contactLabel:Ljava/lang/String;

    .line 513
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->externalId:Ljava/lang/String;

    .line 521
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->quickDialRecordId:Ljava/lang/String;

    .line 530
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->buddyUri:Ljava/lang/String;

    .line 533
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->cloudUsername:Lcz/acrobits/libsoftphone/contacts/CloudUsername;

    .line 179
    iput-object p1, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->currentTransportUri:Ljava/lang/String;

    .line 180
    iput-object p1, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    return-void
.end method

.method private static native getMatchOrder()[Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private getMatchResult(Ljava/lang/String;)Ljava/lang/Object;
    .locals 2

    .line 307
    invoke-virtual {p1}, Ljava/lang/String;->hashCode()I

    invoke-virtual {p1}, Ljava/lang/String;->hashCode()I

    move-result v0

    const/4 v1, -0x1

    sparse-switch v0, :sswitch_data_0

    goto :goto_0

    :sswitch_0
    const-string v0, "displayName"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x4

    goto :goto_0

    :sswitch_1
    const-string v0, "buddies"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_1

    goto :goto_0

    :cond_1
    const/4 v1, 0x3

    goto :goto_0

    :sswitch_2
    const-string v0, "qd"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_2

    goto :goto_0

    :cond_2
    const/4 v1, 0x2

    goto :goto_0

    :sswitch_3
    const-string v0, "contacts"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_3

    goto :goto_0

    :cond_3
    const/4 v1, 0x1

    goto :goto_0

    :sswitch_4
    const-string v0, "smartContacts"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_4

    goto :goto_0

    :cond_4
    const/4 v1, 0x0

    :goto_0
    const/4 p1, 0x0

    packed-switch v1, :pswitch_data_0

    return-object p1

    .line 313
    :pswitch_0
    iget-object p1, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    return-object p1

    .line 311
    :pswitch_1
    iget-object p1, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->buddyUri:Ljava/lang/String;

    return-object p1

    .line 312
    :pswitch_2
    iget-object p1, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->quickDialRecordId:Ljava/lang/String;

    return-object p1

    .line 309
    :pswitch_3
    iget-object p1, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    return-object p1

    .line 310
    :pswitch_4
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_5

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->find(Ljava/lang/String;)Lcz/acrobits/ali/Json$Dict;

    move-result-object v0

    if-eqz v0, :cond_5

    iget-object p1, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    :cond_5
    return-object p1

    :sswitch_data_0
    .sparse-switch
        -0x501a7ec4 -> :sswitch_4
        -0x21d29fad -> :sswitch_3
        0xe13 -> :sswitch_2
        0xd79e9e4 -> :sswitch_1
        0x662bd66d -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method private resolveMatchPriority(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;
    .locals 6

    const-string v0, "undefined"

    .line 266
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-virtual {p2, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    return-object v0

    .line 269
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/event/StreamParty;->getMatchOrder()[Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x0

    const/4 v3, 0x0

    move-object v4, v3

    .line 273
    :goto_0
    array-length v5, v1

    if-ge v2, v5, :cond_3

    if-nez v3, :cond_1

    .line 275
    aget-object v5, v1, v2

    invoke-virtual {p1, v5}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v5

    if-eqz v5, :cond_1

    .line 276
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    :cond_1
    if-nez v4, :cond_2

    .line 278
    aget-object v5, v1, v2

    invoke-virtual {p2, v5}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v5

    if-eqz v5, :cond_2

    .line 279
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v4

    :cond_2
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 282
    :cond_3
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->getMatchResult(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v1

    .line 283
    invoke-direct {p0, p2}, Lcz/acrobits/libsoftphone/event/StreamParty;->getMatchResult(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v2

    if-nez v3, :cond_4

    if-eqz v4, :cond_5

    :cond_4
    if-nez v1, :cond_6

    if-nez v2, :cond_6

    :cond_5
    return-object v0

    :cond_6
    if-nez v3, :cond_7

    return-object p2

    :cond_7
    if-nez v1, :cond_8

    return-object p2

    :cond_8
    if-nez v4, :cond_9

    return-object p1

    :cond_9
    if-nez v2, :cond_a

    return-object p1

    .line 300
    :cond_a
    invoke-virtual {v3}, Ljava/lang/Integer;->intValue()I

    move-result v0

    invoke-virtual {v4}, Ljava/lang/Integer;->intValue()I

    move-result v1

    if-ge v0, v1, :cond_b

    goto :goto_1

    :cond_b
    move-object p1, p2

    :goto_1
    return-object p1
.end method


# virtual methods
.method public equals(Ljava/lang/Object;)Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 361
    instance-of v0, p1, Lcz/acrobits/libsoftphone/event/StreamParty;

    if-eqz v0, :cond_0

    check-cast p1, Lcz/acrobits/libsoftphone/event/StreamParty;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->genericUri:Ljava/lang/String;

    iget-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->genericUri:Ljava/lang/String;

    invoke-static {p1, v0}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public getAttribute(Ljava/lang/String;)Ljava/lang/String;
    .locals 1

    .line 414
    iget-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->attributes:Ljava/util/HashMap;

    if-nez v0, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 416
    :cond_0
    invoke-virtual {v0, p1}, Ljava/util/HashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    return-object p1
.end method

.method public getCurrentOriginalTransportUri()Ljava/lang/String;
    .locals 1

    .line 395
    iget-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->currentTransportUri:Ljava/lang/String;

    return-object v0
.end method

.method public native getCurrentTransportUri()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public getRights()Lcz/acrobits/libsoftphone/event/StreamParty$Rights;
    .locals 2

    const-string v0, "rights"

    .line 443
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/StreamParty;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return-object v0

    .line 446
    :cond_0
    new-instance v1, Lcz/acrobits/libsoftphone/event/StreamParty$Rights;

    invoke-static {v0}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    move-result v0

    invoke-direct {v1, v0}, Lcz/acrobits/libsoftphone/event/StreamParty$Rights;-><init>(I)V

    return-object v1
.end method

.method public hasAttribute(Ljava/lang/String;)Z
    .locals 0

    .line 423
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public hashCode()I
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 375
    iget-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->genericUri:Ljava/lang/String;

    if-nez v0, :cond_0

    const/4 v0, 0x0

    goto :goto_0

    :cond_0
    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    move-result v0

    :goto_0
    return v0
.end method

.method public native match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public resolveContactPriority(Ljava/lang/String;)Ljava/lang/String;
    .locals 3

    .line 328
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    const-string p1, "contacts"

    const-string v0, "smartContacts"

    const-string v1, "qd"

    .line 333
    filled-new-array {p1, v0, v1}, [Ljava/lang/String;

    move-result-object p1

    const-string v0, "undefined"

    const/4 v1, 0x0

    :goto_0
    const/4 v2, 0x3

    if-ge v1, v2, :cond_0

    .line 335
    aget-object v2, p1, v1

    .line 336
    invoke-direct {p0, v0, v2}, Lcz/acrobits/libsoftphone/event/StreamParty;->resolveMatchPriority(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_0
    return-object v0
.end method

.method public setAttribute(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    .line 430
    iget-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->attributes:Ljava/util/HashMap;

    if-nez v0, :cond_0

    .line 431
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->attributes:Ljava/util/HashMap;

    .line 432
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->attributes:Ljava/util/HashMap;

    invoke-virtual {v0, p1, p2}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method public setCurrentTransportUri(Ljava/lang/String;)V
    .locals 0

    .line 407
    iput-object p1, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->currentTransportUri:Ljava/lang/String;

    return-void
.end method

.method public setRights(Lcz/acrobits/libsoftphone/event/StreamParty$Rights;)V
    .locals 1

    .line 458
    invoke-static {p1}, Lcz/acrobits/libsoftphone/event/StreamParty$Rights;->-$$Nest$fgetmFlags(Lcz/acrobits/libsoftphone/event/StreamParty$Rights;)I

    move-result p1

    invoke-static {p1}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object p1

    const-string v0, "rights"

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public native toRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
