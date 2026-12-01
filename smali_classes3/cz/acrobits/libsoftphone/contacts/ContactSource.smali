.class public final enum Lcz/acrobits/libsoftphone/contacts/ContactSource;
.super Ljava/lang/Enum;
.source "ContactSource.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/contacts/ContactSource;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/contacts/ContactSource;

.field public static final enum ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

.field public static final enum BROADSOFT:Lcz/acrobits/libsoftphone/contacts/ContactSource;

.field public static final enum DAV:Lcz/acrobits/libsoftphone/contacts/ContactSource;

.field public static final enum GOOGLE:Lcz/acrobits/libsoftphone/contacts/ContactSource;

.field public static final enum MOCKUP:Lcz/acrobits/libsoftphone/contacts/ContactSource;

.field public static final enum OFFICE365:Lcz/acrobits/libsoftphone/contacts/ContactSource;

.field public static final enum WEB_SERVICE:Lcz/acrobits/libsoftphone/contacts/ContactSource;


# instance fields
.field public final value:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/contacts/ContactSource;
    .locals 3

    const/4 v0, 0x7

    new-array v0, v0, [Lcz/acrobits/libsoftphone/contacts/ContactSource;

    .line 17
    sget-object v1, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/contacts/ContactSource;->BROADSOFT:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/contacts/ContactSource;->DAV:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/contacts/ContactSource;->WEB_SERVICE:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/contacts/ContactSource;->OFFICE365:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/contacts/ContactSource;->GOOGLE:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/contacts/ContactSource;->MOCKUP:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 4

    .line 22
    new-instance v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;

    const-string v1, "ADDRESS_BOOK"

    const/4 v2, 0x0

    const-string v3, "ab"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/contacts/ContactSource;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    .line 23
    new-instance v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;

    const-string v1, "BROADSOFT"

    const/4 v2, 0x1

    const-string v3, "broadsoft"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/contacts/ContactSource;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->BROADSOFT:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    .line 24
    new-instance v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;

    const-string v1, "DAV"

    const/4 v2, 0x2

    const-string v3, "dav"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/contacts/ContactSource;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->DAV:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    .line 25
    new-instance v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;

    const-string v1, "WEB_SERVICE"

    const/4 v2, 0x3

    const-string v3, "ws"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/contacts/ContactSource;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->WEB_SERVICE:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    .line 26
    new-instance v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;

    const-string v1, "OFFICE365"

    const/4 v2, 0x4

    const-string v3, "office365"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/contacts/ContactSource;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->OFFICE365:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    .line 27
    new-instance v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;

    const-string v1, "GOOGLE"

    const/4 v2, 0x5

    const-string v3, "google"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/contacts/ContactSource;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->GOOGLE:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    .line 28
    new-instance v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;

    const-string v1, "MOCKUP"

    const/4 v2, 0x6

    const-string v3, "mockup"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/contacts/ContactSource;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->MOCKUP:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    .line 17
    invoke-static {}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->$values()[Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->$VALUES:[Lcz/acrobits/libsoftphone/contacts/ContactSource;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;ILjava/lang/String;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")V"
        }
    .end annotation

    .line 36
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 37
    iput-object p3, p0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->value:Ljava/lang/String;

    return-void
.end method

.method public static from(Ljava/lang/String;)Lcz/acrobits/libsoftphone/contacts/ContactSource;
    .locals 6
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const/4 v0, 0x0

    if-nez p0, :cond_0

    return-object v0

    .line 48
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->values()[Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v1

    array-length v2, v1

    const/4 v3, 0x0

    :goto_0
    if-ge v3, v2, :cond_2

    aget-object v4, v1, v3

    .line 49
    iget-object v5, v4, Lcz/acrobits/libsoftphone/contacts/ContactSource;->value:Ljava/lang/String;

    invoke-virtual {v5, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v5

    if-eqz v5, :cond_1

    return-object v4

    :cond_1
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_2
    return-object v0
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/contacts/ContactSource;
    .locals 1

    .line 17
    const-class v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/contacts/ContactSource;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/contacts/ContactSource;
    .locals 1

    .line 17
    sget-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->$VALUES:[Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/contacts/ContactSource;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/contacts/ContactSource;

    return-object v0
.end method


# virtual methods
.method public getLabel()Ljava/lang/String;
    .locals 2

    .line 67
    sget-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource$1;->$SwitchMap$cz$acrobits$libsoftphone$contacts$ContactSource:[I

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ordinal()I

    move-result v1

    aget v0, v0, v1

    packed-switch v0, :pswitch_data_0

    const/4 v0, 0x0

    return-object v0

    :pswitch_0
    const-string v0, "acrobits_contact_source_google"

    .line 82
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_1
    const-string v0, "acrobits_contact_source_office365"

    .line 80
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_2
    const-string v0, "acrobits_contact_source_mockup"

    .line 78
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_3
    const-string v0, "acrobits_contact_source_webservice"

    .line 76
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_4
    const-string v0, "acrobits_contact_source_card_dav"

    .line 74
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_5
    const-string v0, "acrobits_contact_source_bsft"

    .line 72
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_6
    const-string v0, "acrobits_contact_source_ab"

    .line 70
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public toString()Ljava/lang/String;
    .locals 1

    .line 60
    iget-object v0, p0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->value:Ljava/lang/String;

    return-object v0
.end method
