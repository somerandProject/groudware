.class public final enum Lcz/acrobits/ali/net/NativeTransport;
.super Ljava/lang/Enum;
.source "NativeTransport.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/ali/net/NativeTransport;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/ali/net/NativeTransport;

.field public static final enum AccessPoint:Lcz/acrobits/ali/net/NativeTransport;

.field public static final enum Cable:Lcz/acrobits/ali/net/NativeTransport;

.field public static final enum Cellular:Lcz/acrobits/ali/net/NativeTransport;

.field public static final enum Loopback:Lcz/acrobits/ali/net/NativeTransport;

.field public static final enum Tunnel:Lcz/acrobits/ali/net/NativeTransport;

.field public static final enum Unspecified:Lcz/acrobits/ali/net/NativeTransport;

.field public static final enum VPN:Lcz/acrobits/ali/net/NativeTransport;

.field public static final enum WiFi:Lcz/acrobits/ali/net/NativeTransport;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/ali/net/NativeTransport;
    .locals 3

    const/16 v0, 0x8

    new-array v0, v0, [Lcz/acrobits/ali/net/NativeTransport;

    .line 6
    sget-object v1, Lcz/acrobits/ali/net/NativeTransport;->Unspecified:Lcz/acrobits/ali/net/NativeTransport;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/ali/net/NativeTransport;->Loopback:Lcz/acrobits/ali/net/NativeTransport;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/ali/net/NativeTransport;->WiFi:Lcz/acrobits/ali/net/NativeTransport;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/ali/net/NativeTransport;->AccessPoint:Lcz/acrobits/ali/net/NativeTransport;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/ali/net/NativeTransport;->Cellular:Lcz/acrobits/ali/net/NativeTransport;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/ali/net/NativeTransport;->Cable:Lcz/acrobits/ali/net/NativeTransport;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/ali/net/NativeTransport;->VPN:Lcz/acrobits/ali/net/NativeTransport;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/ali/net/NativeTransport;->Tunnel:Lcz/acrobits/ali/net/NativeTransport;

    const/4 v2, 0x7

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 11
    new-instance v0, Lcz/acrobits/ali/net/NativeTransport;

    const-string v1, "Unspecified"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/ali/net/NativeTransport;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/ali/net/NativeTransport;->Unspecified:Lcz/acrobits/ali/net/NativeTransport;

    .line 12
    new-instance v0, Lcz/acrobits/ali/net/NativeTransport;

    const-string v1, "Loopback"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/ali/net/NativeTransport;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/ali/net/NativeTransport;->Loopback:Lcz/acrobits/ali/net/NativeTransport;

    .line 13
    new-instance v0, Lcz/acrobits/ali/net/NativeTransport;

    const-string v1, "WiFi"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/ali/net/NativeTransport;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/ali/net/NativeTransport;->WiFi:Lcz/acrobits/ali/net/NativeTransport;

    .line 14
    new-instance v0, Lcz/acrobits/ali/net/NativeTransport;

    const-string v1, "AccessPoint"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/ali/net/NativeTransport;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/ali/net/NativeTransport;->AccessPoint:Lcz/acrobits/ali/net/NativeTransport;

    .line 15
    new-instance v0, Lcz/acrobits/ali/net/NativeTransport;

    const-string v1, "Cellular"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/ali/net/NativeTransport;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/ali/net/NativeTransport;->Cellular:Lcz/acrobits/ali/net/NativeTransport;

    .line 16
    new-instance v0, Lcz/acrobits/ali/net/NativeTransport;

    const-string v1, "Cable"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/ali/net/NativeTransport;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/ali/net/NativeTransport;->Cable:Lcz/acrobits/ali/net/NativeTransport;

    .line 17
    new-instance v0, Lcz/acrobits/ali/net/NativeTransport;

    const-string v1, "VPN"

    const/4 v2, 0x6

    invoke-direct {v0, v1, v2}, Lcz/acrobits/ali/net/NativeTransport;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/ali/net/NativeTransport;->VPN:Lcz/acrobits/ali/net/NativeTransport;

    .line 18
    new-instance v0, Lcz/acrobits/ali/net/NativeTransport;

    const-string v1, "Tunnel"

    const/4 v2, 0x7

    invoke-direct {v0, v1, v2}, Lcz/acrobits/ali/net/NativeTransport;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/ali/net/NativeTransport;->Tunnel:Lcz/acrobits/ali/net/NativeTransport;

    .line 6
    invoke-static {}, Lcz/acrobits/ali/net/NativeTransport;->$values()[Lcz/acrobits/ali/net/NativeTransport;

    move-result-object v0

    sput-object v0, Lcz/acrobits/ali/net/NativeTransport;->$VALUES:[Lcz/acrobits/ali/net/NativeTransport;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 8
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/ali/net/NativeTransport;
    .locals 1

    .line 6
    const-class v0, Lcz/acrobits/ali/net/NativeTransport;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/ali/net/NativeTransport;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/ali/net/NativeTransport;
    .locals 1

    .line 6
    sget-object v0, Lcz/acrobits/ali/net/NativeTransport;->$VALUES:[Lcz/acrobits/ali/net/NativeTransport;

    invoke-virtual {v0}, [Lcz/acrobits/ali/net/NativeTransport;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/ali/net/NativeTransport;

    return-object v0
.end method
