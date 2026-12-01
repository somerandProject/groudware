.class public final enum Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;
.super Ljava/lang/Enum;
.source "SecurityStatus.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/SecurityStatus;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "KeyExchange"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

.field public static final enum DTLS:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

.field public static final enum None:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

.field public static final enum SDES:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

.field public static final enum ZRTP:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;
    .locals 3

    const/4 v0, 0x4

    new-array v0, v0, [Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    .line 45
    sget-object v1, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->None:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->DTLS:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->SDES:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->ZRTP:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 49
    new-instance v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    const-string v1, "None"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->None:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    .line 52
    new-instance v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    const-string v1, "DTLS"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->DTLS:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    .line 55
    new-instance v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    const-string v1, "SDES"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->SDES:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    .line 62
    new-instance v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    const-string v1, "ZRTP"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->ZRTP:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    .line 45
    invoke-static {}, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->$values()[Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->$VALUES:[Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 45
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;
    .locals 1

    .line 45
    const-class v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;
    .locals 1

    .line 45
    sget-object v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->$VALUES:[Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    return-object v0
.end method
