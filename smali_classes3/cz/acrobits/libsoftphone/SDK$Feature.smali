.class public final enum Lcz/acrobits/libsoftphone/SDK$Feature;
.super Ljava/lang/Enum;
.source "SDK.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/SDK;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "Feature"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/SDK$Feature;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/SDK$Feature;

.field public static final enum Addons:Lcz/acrobits/libsoftphone/SDK$Feature;

.field public static final enum Balance:Lcz/acrobits/libsoftphone/SDK$Feature;

.field public static final enum CallThrough:Lcz/acrobits/libsoftphone/SDK$Feature;

.field public static final enum Conferences:Lcz/acrobits/libsoftphone/SDK$Feature;

.field public static final enum Messaging:Lcz/acrobits/libsoftphone/SDK$Feature;

.field public static final enum MultipleAccounts:Lcz/acrobits/libsoftphone/SDK$Feature;

.field public static final enum NumberRewriting:Lcz/acrobits/libsoftphone/SDK$Feature;

.field public static final enum Provisioning:Lcz/acrobits/libsoftphone/SDK$Feature;

.field public static final enum Push:Lcz/acrobits/libsoftphone/SDK$Feature;

.field public static final enum Record:Lcz/acrobits/libsoftphone/SDK$Feature;

.field public static final enum Security:Lcz/acrobits/libsoftphone/SDK$Feature;

.field public static final enum Security_ZRTP:Lcz/acrobits/libsoftphone/SDK$Feature;

.field public static final enum SmartContacts:Lcz/acrobits/libsoftphone/SDK$Feature;

.field public static final enum Video:Lcz/acrobits/libsoftphone/SDK$Feature;

.field public static final enum Voicemail:Lcz/acrobits/libsoftphone/SDK$Feature;

.field public static final enum WebCallback:Lcz/acrobits/libsoftphone/SDK$Feature;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/SDK$Feature;
    .locals 3

    const/16 v0, 0x10

    new-array v0, v0, [Lcz/acrobits/libsoftphone/SDK$Feature;

    .line 76
    sget-object v1, Lcz/acrobits/libsoftphone/SDK$Feature;->Addons:Lcz/acrobits/libsoftphone/SDK$Feature;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/SDK$Feature;->Balance:Lcz/acrobits/libsoftphone/SDK$Feature;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/SDK$Feature;->Conferences:Lcz/acrobits/libsoftphone/SDK$Feature;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/SDK$Feature;->CallThrough:Lcz/acrobits/libsoftphone/SDK$Feature;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/SDK$Feature;->Messaging:Lcz/acrobits/libsoftphone/SDK$Feature;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/SDK$Feature;->MultipleAccounts:Lcz/acrobits/libsoftphone/SDK$Feature;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/SDK$Feature;->NumberRewriting:Lcz/acrobits/libsoftphone/SDK$Feature;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/SDK$Feature;->Provisioning:Lcz/acrobits/libsoftphone/SDK$Feature;

    const/4 v2, 0x7

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/SDK$Feature;->Push:Lcz/acrobits/libsoftphone/SDK$Feature;

    const/16 v2, 0x8

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/SDK$Feature;->Record:Lcz/acrobits/libsoftphone/SDK$Feature;

    const/16 v2, 0x9

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/SDK$Feature;->Security:Lcz/acrobits/libsoftphone/SDK$Feature;

    const/16 v2, 0xa

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/SDK$Feature;->Security_ZRTP:Lcz/acrobits/libsoftphone/SDK$Feature;

    const/16 v2, 0xb

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/SDK$Feature;->SmartContacts:Lcz/acrobits/libsoftphone/SDK$Feature;

    const/16 v2, 0xc

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/SDK$Feature;->Video:Lcz/acrobits/libsoftphone/SDK$Feature;

    const/16 v2, 0xd

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/SDK$Feature;->Voicemail:Lcz/acrobits/libsoftphone/SDK$Feature;

    const/16 v2, 0xe

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/SDK$Feature;->WebCallback:Lcz/acrobits/libsoftphone/SDK$Feature;

    const/16 v2, 0xf

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 81
    new-instance v0, Lcz/acrobits/libsoftphone/SDK$Feature;

    const-string v1, "Addons"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/SDK$Feature;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/SDK$Feature;->Addons:Lcz/acrobits/libsoftphone/SDK$Feature;

    .line 84
    new-instance v0, Lcz/acrobits/libsoftphone/SDK$Feature;

    const-string v1, "Balance"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/SDK$Feature;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/SDK$Feature;->Balance:Lcz/acrobits/libsoftphone/SDK$Feature;

    .line 87
    new-instance v0, Lcz/acrobits/libsoftphone/SDK$Feature;

    const-string v1, "Conferences"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/SDK$Feature;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/SDK$Feature;->Conferences:Lcz/acrobits/libsoftphone/SDK$Feature;

    .line 90
    new-instance v0, Lcz/acrobits/libsoftphone/SDK$Feature;

    const-string v1, "CallThrough"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/SDK$Feature;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/SDK$Feature;->CallThrough:Lcz/acrobits/libsoftphone/SDK$Feature;

    .line 93
    new-instance v0, Lcz/acrobits/libsoftphone/SDK$Feature;

    const-string v1, "Messaging"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/SDK$Feature;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/SDK$Feature;->Messaging:Lcz/acrobits/libsoftphone/SDK$Feature;

    .line 96
    new-instance v0, Lcz/acrobits/libsoftphone/SDK$Feature;

    const-string v1, "MultipleAccounts"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/SDK$Feature;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/SDK$Feature;->MultipleAccounts:Lcz/acrobits/libsoftphone/SDK$Feature;

    .line 99
    new-instance v0, Lcz/acrobits/libsoftphone/SDK$Feature;

    const-string v1, "NumberRewriting"

    const/4 v2, 0x6

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/SDK$Feature;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/SDK$Feature;->NumberRewriting:Lcz/acrobits/libsoftphone/SDK$Feature;

    .line 102
    new-instance v0, Lcz/acrobits/libsoftphone/SDK$Feature;

    const-string v1, "Provisioning"

    const/4 v2, 0x7

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/SDK$Feature;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/SDK$Feature;->Provisioning:Lcz/acrobits/libsoftphone/SDK$Feature;

    .line 105
    new-instance v0, Lcz/acrobits/libsoftphone/SDK$Feature;

    const-string v1, "Push"

    const/16 v2, 0x8

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/SDK$Feature;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/SDK$Feature;->Push:Lcz/acrobits/libsoftphone/SDK$Feature;

    .line 108
    new-instance v0, Lcz/acrobits/libsoftphone/SDK$Feature;

    const-string v1, "Record"

    const/16 v2, 0x9

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/SDK$Feature;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/SDK$Feature;->Record:Lcz/acrobits/libsoftphone/SDK$Feature;

    .line 111
    new-instance v0, Lcz/acrobits/libsoftphone/SDK$Feature;

    const-string v1, "Security"

    const/16 v2, 0xa

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/SDK$Feature;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/SDK$Feature;->Security:Lcz/acrobits/libsoftphone/SDK$Feature;

    .line 114
    new-instance v0, Lcz/acrobits/libsoftphone/SDK$Feature;

    const-string v1, "Security_ZRTP"

    const/16 v2, 0xb

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/SDK$Feature;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/SDK$Feature;->Security_ZRTP:Lcz/acrobits/libsoftphone/SDK$Feature;

    .line 117
    new-instance v0, Lcz/acrobits/libsoftphone/SDK$Feature;

    const-string v1, "SmartContacts"

    const/16 v2, 0xc

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/SDK$Feature;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/SDK$Feature;->SmartContacts:Lcz/acrobits/libsoftphone/SDK$Feature;

    .line 120
    new-instance v0, Lcz/acrobits/libsoftphone/SDK$Feature;

    const-string v1, "Video"

    const/16 v2, 0xd

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/SDK$Feature;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/SDK$Feature;->Video:Lcz/acrobits/libsoftphone/SDK$Feature;

    .line 123
    new-instance v0, Lcz/acrobits/libsoftphone/SDK$Feature;

    const-string v1, "Voicemail"

    const/16 v2, 0xe

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/SDK$Feature;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/SDK$Feature;->Voicemail:Lcz/acrobits/libsoftphone/SDK$Feature;

    .line 126
    new-instance v0, Lcz/acrobits/libsoftphone/SDK$Feature;

    const-string v1, "WebCallback"

    const/16 v2, 0xf

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/SDK$Feature;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/SDK$Feature;->WebCallback:Lcz/acrobits/libsoftphone/SDK$Feature;

    .line 76
    invoke-static {}, Lcz/acrobits/libsoftphone/SDK$Feature;->$values()[Lcz/acrobits/libsoftphone/SDK$Feature;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/SDK$Feature;->$VALUES:[Lcz/acrobits/libsoftphone/SDK$Feature;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 77
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/SDK$Feature;
    .locals 1

    .line 76
    const-class v0, Lcz/acrobits/libsoftphone/SDK$Feature;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/SDK$Feature;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/SDK$Feature;
    .locals 1

    .line 76
    sget-object v0, Lcz/acrobits/libsoftphone/SDK$Feature;->$VALUES:[Lcz/acrobits/libsoftphone/SDK$Feature;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/SDK$Feature;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/SDK$Feature;

    return-object v0
.end method
