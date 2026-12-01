.class public final enum Lcz/acrobits/libsoftphone/data/Microphone;
.super Ljava/lang/Enum;
.source "Microphone.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/data/Microphone;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/data/Microphone;

.field public static final enum Physical:Lcz/acrobits/libsoftphone/data/Microphone;

.field public static final enum Simulated:Lcz/acrobits/libsoftphone/data/Microphone;

.field public static final enum Unknown:Lcz/acrobits/libsoftphone/data/Microphone;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/data/Microphone;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/libsoftphone/data/Microphone;

    .line 17
    sget-object v1, Lcz/acrobits/libsoftphone/data/Microphone;->Unknown:Lcz/acrobits/libsoftphone/data/Microphone;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Microphone;->Physical:Lcz/acrobits/libsoftphone/data/Microphone;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Microphone;->Simulated:Lcz/acrobits/libsoftphone/data/Microphone;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 22
    new-instance v0, Lcz/acrobits/libsoftphone/data/Microphone;

    const-string v1, "Unknown"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/Microphone;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/Microphone;->Unknown:Lcz/acrobits/libsoftphone/data/Microphone;

    .line 29
    new-instance v0, Lcz/acrobits/libsoftphone/data/Microphone;

    const-string v1, "Physical"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/Microphone;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/Microphone;->Physical:Lcz/acrobits/libsoftphone/data/Microphone;

    .line 37
    new-instance v0, Lcz/acrobits/libsoftphone/data/Microphone;

    const-string v1, "Simulated"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/Microphone;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/Microphone;->Simulated:Lcz/acrobits/libsoftphone/data/Microphone;

    .line 17
    invoke-static {}, Lcz/acrobits/libsoftphone/data/Microphone;->$values()[Lcz/acrobits/libsoftphone/data/Microphone;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/data/Microphone;->$VALUES:[Lcz/acrobits/libsoftphone/data/Microphone;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 18
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/Microphone;
    .locals 1

    .line 17
    const-class v0, Lcz/acrobits/libsoftphone/data/Microphone;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/data/Microphone;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/data/Microphone;
    .locals 1

    .line 17
    sget-object v0, Lcz/acrobits/libsoftphone/data/Microphone;->$VALUES:[Lcz/acrobits/libsoftphone/data/Microphone;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/data/Microphone;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/data/Microphone;

    return-object v0
.end method
