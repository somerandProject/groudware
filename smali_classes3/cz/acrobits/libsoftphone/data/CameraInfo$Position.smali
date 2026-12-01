.class public final enum Lcz/acrobits/libsoftphone/data/CameraInfo$Position;
.super Ljava/lang/Enum;
.source "CameraInfo.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/CameraInfo;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "Position"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/data/CameraInfo$Position;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

.field public static final enum Back:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

.field public static final enum Front:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

.field public static final enum Unknown:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

.field public static final enum Virtual:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/data/CameraInfo$Position;
    .locals 3

    const/4 v0, 0x4

    new-array v0, v0, [Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    .line 29
    sget-object v1, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Unknown:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Front:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Back:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Virtual:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 33
    new-instance v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    const-string v1, "Unknown"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Unknown:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    .line 34
    new-instance v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    const-string v1, "Front"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Front:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    .line 35
    new-instance v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    const-string v1, "Back"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Back:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    .line 36
    new-instance v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    const-string v1, "Virtual"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Virtual:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    .line 29
    invoke-static {}, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->$values()[Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->$VALUES:[Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 30
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/CameraInfo$Position;
    .locals 1

    .line 29
    const-class v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/data/CameraInfo$Position;
    .locals 1

    .line 29
    sget-object v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->$VALUES:[Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    return-object v0
.end method
