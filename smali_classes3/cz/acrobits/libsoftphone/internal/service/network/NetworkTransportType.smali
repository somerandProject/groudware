.class public final enum Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;
.super Ljava/lang/Enum;
.source "NetworkTransportType.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType$NetworkTransportConstant;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

.field public static final enum Bluetooth:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

.field public static final enum Cellular:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

.field public static final enum Ethernet:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

.field public static final enum LoWPAN:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

.field public static final enum Test:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

.field public static final enum Thread:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

.field public static final enum USB:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

.field public static final enum VPN:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

.field public static final enum WiFi:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

.field public static final enum WifiAware:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;


# instance fields
.field private final mNetworkTransportConstant:I


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;
    .locals 3

    const/16 v0, 0xa

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    .line 16
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->Cellular:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->WiFi:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->Bluetooth:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->Ethernet:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->VPN:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->WifiAware:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->LoWPAN:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->Test:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    const/4 v2, 0x7

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->USB:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    const/16 v2, 0x8

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->Thread:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    const/16 v2, 0x9

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 5

    .line 19
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    const-string v1, "Cellular"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->Cellular:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    .line 20
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    const-string v1, "WiFi"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->WiFi:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    .line 21
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    const-string v1, "Bluetooth"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->Bluetooth:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    .line 22
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    const-string v1, "Ethernet"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->Ethernet:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    .line 23
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    const-string v1, "VPN"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->VPN:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    .line 24
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType$$ExternalSyntheticLambda0;

    const/4 v2, 0x5

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    const/16 v4, 0x1a

    invoke-static {v4, v1, v3}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v3, "WifiAware"

    invoke-direct {v0, v3, v2, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->WifiAware:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    .line 25
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType$$ExternalSyntheticLambda1;

    const/4 v2, 0x6

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    const/16 v4, 0x1b

    invoke-static {v4, v1, v3}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v3, "LoWPAN"

    invoke-direct {v0, v3, v2, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->LoWPAN:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    .line 26
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    const-string v1, "Test"

    const/4 v2, 0x7

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->Test:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    .line 27
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType$$ExternalSyntheticLambda2;

    const/16 v2, 0x8

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    const/16 v4, 0x1f

    invoke-static {v4, v1, v3}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v3, "USB"

    invoke-direct {v0, v3, v2, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->USB:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    .line 28
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType$$ExternalSyntheticLambda3;

    const/16 v2, 0x9

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    const/16 v4, 0x22

    invoke-static {v4, v1, v3}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v3, "Thread"

    invoke-direct {v0, v3, v2, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->Thread:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    .line 16
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->$values()[Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->$VALUES:[Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 54
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 55
    iput p3, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->mNetworkTransportConstant:I

    return-void
.end method

.method public static fromNetworkCapabilities(Landroid/net/NetworkCapabilities;)Ljava/util/EnumSet;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/net/NetworkCapabilities;",
            ")",
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;",
            ">;"
        }
    .end annotation

    .line 83
    const-class v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    invoke-static {v0}, Ljava/util/EnumSet;->noneOf(Ljava/lang/Class;)Ljava/util/EnumSet;

    move-result-object v0

    .line 84
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->values()[Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    move-result-object v1

    array-length v2, v1

    const/4 v3, 0x0

    :goto_0
    if-ge v3, v2, :cond_1

    aget-object v4, v1, v3

    .line 86
    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->toNetworkTransportConstant()I

    move-result v5

    invoke-virtual {p0, v5}, Landroid/net/NetworkCapabilities;->hasTransport(I)Z

    move-result v5

    if-eqz v5, :cond_0

    .line 87
    invoke-virtual {v0, v4}, Ljava/util/EnumSet;->add(Ljava/lang/Object;)Z

    :cond_0
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_1
    return-object v0
.end method

.method public static fromNetworkTransportConstant(I)Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;
    .locals 5

    .line 70
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->values()[Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_1

    aget-object v3, v0, v2

    .line 72
    iget v4, v3, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->mNetworkTransportConstant:I

    if-ne v4, p0, :cond_0

    return-object v3

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_1
    const/4 p0, 0x0

    return-object p0
.end method

.method static synthetic lambda$static$0()Ljava/lang/Integer;
    .locals 1

    const/4 v0, 0x5

    .line 24
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$1()Ljava/lang/Integer;
    .locals 1

    const/4 v0, 0x6

    .line 25
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$2()Ljava/lang/Integer;
    .locals 1

    const/16 v0, 0x8

    .line 27
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$3()Ljava/lang/Integer;
    .locals 1

    const/16 v0, 0x9

    .line 28
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;
    .locals 1

    .line 16
    const-class v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;
    .locals 1

    .line 16
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->$VALUES:[Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    return-object v0
.end method


# virtual methods
.method public toNetworkTransportConstant()I
    .locals 1

    .line 63
    iget v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->mNetworkTransportConstant:I

    return v0
.end method
