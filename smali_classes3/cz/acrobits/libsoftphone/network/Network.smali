.class public final enum Lcz/acrobits/libsoftphone/network/Network;
.super Ljava/lang/Enum;
.source "Network.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/network/Network;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/network/Network;

.field public static final enum Cellular:Lcz/acrobits/libsoftphone/network/Network;

.field public static final enum None:Lcz/acrobits/libsoftphone/network/Network;

.field public static final enum Wifi:Lcz/acrobits/libsoftphone/network/Network;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/network/Network;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/libsoftphone/network/Network;

    .line 9
    sget-object v1, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/network/Network;->Cellular:Lcz/acrobits/libsoftphone/network/Network;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/network/Network;->Wifi:Lcz/acrobits/libsoftphone/network/Network;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 14
    new-instance v0, Lcz/acrobits/libsoftphone/network/Network;

    const-string v1, "None"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/network/Network;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    .line 17
    new-instance v0, Lcz/acrobits/libsoftphone/network/Network;

    const-string v1, "Cellular"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/network/Network;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/network/Network;->Cellular:Lcz/acrobits/libsoftphone/network/Network;

    .line 20
    new-instance v0, Lcz/acrobits/libsoftphone/network/Network;

    const-string v1, "Wifi"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/network/Network;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/network/Network;->Wifi:Lcz/acrobits/libsoftphone/network/Network;

    .line 9
    invoke-static {}, Lcz/acrobits/libsoftphone/network/Network;->$values()[Lcz/acrobits/libsoftphone/network/Network;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/network/Network;->$VALUES:[Lcz/acrobits/libsoftphone/network/Network;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 10
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/network/Network;
    .locals 1

    .line 9
    const-class v0, Lcz/acrobits/libsoftphone/network/Network;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/network/Network;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/network/Network;
    .locals 1

    .line 9
    sget-object v0, Lcz/acrobits/libsoftphone/network/Network;->$VALUES:[Lcz/acrobits/libsoftphone/network/Network;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/network/Network;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/network/Network;

    return-object v0
.end method
