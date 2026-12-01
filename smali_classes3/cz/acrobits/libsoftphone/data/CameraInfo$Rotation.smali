.class public final enum Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;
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
    name = "Rotation"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

.field public static final enum Rotate_0:Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

.field public static final enum Rotate_180:Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

.field public static final enum Rotate_270:Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

.field public static final enum Rotate_90:Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

.field public static final enum Unknown:Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;
    .locals 3

    const/4 v0, 0x5

    new-array v0, v0, [Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    .line 40
    sget-object v1, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;->Unknown:Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;->Rotate_0:Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;->Rotate_90:Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;->Rotate_180:Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;->Rotate_270:Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 44
    new-instance v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    const-string v1, "Unknown"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;->Unknown:Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    .line 45
    new-instance v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    const-string v1, "Rotate_0"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;->Rotate_0:Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    .line 46
    new-instance v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    const-string v1, "Rotate_90"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;->Rotate_90:Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    .line 47
    new-instance v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    const-string v1, "Rotate_180"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;->Rotate_180:Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    .line 48
    new-instance v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    const-string v1, "Rotate_270"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;->Rotate_270:Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    .line 40
    invoke-static {}, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;->$values()[Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;->$VALUES:[Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 41
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static native fromDegrees(I)Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;
    .locals 1

    .line 40
    const-class v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;
    .locals 1

    .line 40
    sget-object v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;->$VALUES:[Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    return-object v0
.end method


# virtual methods
.method public native toDegrees()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
