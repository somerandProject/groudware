.class public final enum Lcz/acrobits/ali/PeerAddress$Type;
.super Ljava/lang/Enum;
.source "PeerAddress.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/ali/PeerAddress;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "Type"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/ali/PeerAddress$Type;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/ali/PeerAddress$Type;

.field public static final enum Empty:Lcz/acrobits/ali/PeerAddress$Type;

.field public static final enum Number:Lcz/acrobits/ali/PeerAddress$Type;

.field public static final enum Uri:Lcz/acrobits/ali/PeerAddress$Type;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/ali/PeerAddress$Type;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/ali/PeerAddress$Type;

    .line 37
    sget-object v1, Lcz/acrobits/ali/PeerAddress$Type;->Empty:Lcz/acrobits/ali/PeerAddress$Type;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/ali/PeerAddress$Type;->Number:Lcz/acrobits/ali/PeerAddress$Type;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/ali/PeerAddress$Type;->Uri:Lcz/acrobits/ali/PeerAddress$Type;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 42
    new-instance v0, Lcz/acrobits/ali/PeerAddress$Type;

    const-string v1, "Empty"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/ali/PeerAddress$Type;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/ali/PeerAddress$Type;->Empty:Lcz/acrobits/ali/PeerAddress$Type;

    .line 45
    new-instance v0, Lcz/acrobits/ali/PeerAddress$Type;

    const-string v1, "Number"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/ali/PeerAddress$Type;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/ali/PeerAddress$Type;->Number:Lcz/acrobits/ali/PeerAddress$Type;

    .line 48
    new-instance v0, Lcz/acrobits/ali/PeerAddress$Type;

    const-string v1, "Uri"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/ali/PeerAddress$Type;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/ali/PeerAddress$Type;->Uri:Lcz/acrobits/ali/PeerAddress$Type;

    .line 37
    invoke-static {}, Lcz/acrobits/ali/PeerAddress$Type;->$values()[Lcz/acrobits/ali/PeerAddress$Type;

    move-result-object v0

    sput-object v0, Lcz/acrobits/ali/PeerAddress$Type;->$VALUES:[Lcz/acrobits/ali/PeerAddress$Type;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 38
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/ali/PeerAddress$Type;
    .locals 1

    .line 37
    const-class v0, Lcz/acrobits/ali/PeerAddress$Type;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/ali/PeerAddress$Type;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/ali/PeerAddress$Type;
    .locals 1

    .line 37
    sget-object v0, Lcz/acrobits/ali/PeerAddress$Type;->$VALUES:[Lcz/acrobits/ali/PeerAddress$Type;

    invoke-virtual {v0}, [Lcz/acrobits/ali/PeerAddress$Type;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/ali/PeerAddress$Type;

    return-object v0
.end method
