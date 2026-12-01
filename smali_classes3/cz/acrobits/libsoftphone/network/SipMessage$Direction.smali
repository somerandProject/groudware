.class public final enum Lcz/acrobits/libsoftphone/network/SipMessage$Direction;
.super Ljava/lang/Enum;
.source "SipMessage.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/network/SipMessage;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "Direction"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/network/SipMessage$Direction;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/network/SipMessage$Direction;

.field public static final enum Incoming:Lcz/acrobits/libsoftphone/network/SipMessage$Direction;

.field public static final enum Outgoing:Lcz/acrobits/libsoftphone/network/SipMessage$Direction;

.field public static final enum Unspecified:Lcz/acrobits/libsoftphone/network/SipMessage$Direction;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/network/SipMessage$Direction;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/libsoftphone/network/SipMessage$Direction;

    .line 13
    sget-object v1, Lcz/acrobits/libsoftphone/network/SipMessage$Direction;->Unspecified:Lcz/acrobits/libsoftphone/network/SipMessage$Direction;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/network/SipMessage$Direction;->Outgoing:Lcz/acrobits/libsoftphone/network/SipMessage$Direction;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/network/SipMessage$Direction;->Incoming:Lcz/acrobits/libsoftphone/network/SipMessage$Direction;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 17
    new-instance v0, Lcz/acrobits/libsoftphone/network/SipMessage$Direction;

    const-string v1, "Unspecified"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/network/SipMessage$Direction;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/network/SipMessage$Direction;->Unspecified:Lcz/acrobits/libsoftphone/network/SipMessage$Direction;

    .line 20
    new-instance v0, Lcz/acrobits/libsoftphone/network/SipMessage$Direction;

    const-string v1, "Outgoing"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/network/SipMessage$Direction;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/network/SipMessage$Direction;->Outgoing:Lcz/acrobits/libsoftphone/network/SipMessage$Direction;

    .line 23
    new-instance v0, Lcz/acrobits/libsoftphone/network/SipMessage$Direction;

    const-string v1, "Incoming"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/network/SipMessage$Direction;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/network/SipMessage$Direction;->Incoming:Lcz/acrobits/libsoftphone/network/SipMessage$Direction;

    .line 13
    invoke-static {}, Lcz/acrobits/libsoftphone/network/SipMessage$Direction;->$values()[Lcz/acrobits/libsoftphone/network/SipMessage$Direction;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/network/SipMessage$Direction;->$VALUES:[Lcz/acrobits/libsoftphone/network/SipMessage$Direction;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 14
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/network/SipMessage$Direction;
    .locals 1

    .line 13
    const-class v0, Lcz/acrobits/libsoftphone/network/SipMessage$Direction;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/network/SipMessage$Direction;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/network/SipMessage$Direction;
    .locals 1

    .line 13
    sget-object v0, Lcz/acrobits/libsoftphone/network/SipMessage$Direction;->$VALUES:[Lcz/acrobits/libsoftphone/network/SipMessage$Direction;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/network/SipMessage$Direction;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/network/SipMessage$Direction;

    return-object v0
.end method
