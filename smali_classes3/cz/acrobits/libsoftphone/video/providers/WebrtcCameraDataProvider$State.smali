.class final enum Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;
.super Ljava/lang/Enum;
.source "WebrtcCameraDataProvider.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x401a
    name = "State"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

.field public static final enum IDLE:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

.field public static final enum INITIALIZED:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

.field public static final enum INITIALIZING:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

.field public static final enum RUNNING:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;
    .locals 3

    const/4 v0, 0x4

    new-array v0, v0, [Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    .line 31
    sget-object v1, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->IDLE:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->INITIALIZING:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->INITIALIZED:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->RUNNING:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 34
    new-instance v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    const-string v1, "IDLE"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->IDLE:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    new-instance v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    const-string v1, "INITIALIZING"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->INITIALIZING:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    new-instance v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    const-string v1, "INITIALIZED"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->INITIALIZED:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    new-instance v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    const-string v1, "RUNNING"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->RUNNING:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    .line 31
    invoke-static {}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->$values()[Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->$VALUES:[Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 31
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;
    .locals 1

    .line 31
    const-class v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;
    .locals 1

    .line 31
    sget-object v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->$VALUES:[Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    return-object v0
.end method
