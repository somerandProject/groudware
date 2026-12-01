.class public final enum Lcz/acrobits/libsoftphone/internal/process/Privilege;
.super Ljava/lang/Enum;
.source "Privilege.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/process/Privilege;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/process/Privilege;

.field public static final enum Camera:Lcz/acrobits/libsoftphone/internal/process/Privilege;

.field public static final enum ConnectedDevice:Lcz/acrobits/libsoftphone/internal/process/Privilege;

.field public static final enum Location:Lcz/acrobits/libsoftphone/internal/process/Privilege;

.field public static final enum MediaPlayback:Lcz/acrobits/libsoftphone/internal/process/Privilege;

.field public static final enum MediaProjection:Lcz/acrobits/libsoftphone/internal/process/Privilege;

.field public static final enum Microphone:Lcz/acrobits/libsoftphone/internal/process/Privilege;

.field public static final enum PhoneCall:Lcz/acrobits/libsoftphone/internal/process/Privilege;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/process/Privilege;
    .locals 3

    const/4 v0, 0x7

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/process/Privilege;

    .line 9
    sget-object v1, Lcz/acrobits/libsoftphone/internal/process/Privilege;->MediaPlayback:Lcz/acrobits/libsoftphone/internal/process/Privilege;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/process/Privilege;->PhoneCall:Lcz/acrobits/libsoftphone/internal/process/Privilege;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/process/Privilege;->Location:Lcz/acrobits/libsoftphone/internal/process/Privilege;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/process/Privilege;->ConnectedDevice:Lcz/acrobits/libsoftphone/internal/process/Privilege;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/process/Privilege;->MediaProjection:Lcz/acrobits/libsoftphone/internal/process/Privilege;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/process/Privilege;->Camera:Lcz/acrobits/libsoftphone/internal/process/Privilege;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/process/Privilege;->Microphone:Lcz/acrobits/libsoftphone/internal/process/Privilege;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 12
    new-instance v0, Lcz/acrobits/libsoftphone/internal/process/Privilege;

    const-string v1, "MediaPlayback"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/process/Privilege;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/process/Privilege;->MediaPlayback:Lcz/acrobits/libsoftphone/internal/process/Privilege;

    .line 13
    new-instance v0, Lcz/acrobits/libsoftphone/internal/process/Privilege;

    const-string v1, "PhoneCall"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/process/Privilege;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/process/Privilege;->PhoneCall:Lcz/acrobits/libsoftphone/internal/process/Privilege;

    .line 14
    new-instance v0, Lcz/acrobits/libsoftphone/internal/process/Privilege;

    const-string v1, "Location"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/process/Privilege;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/process/Privilege;->Location:Lcz/acrobits/libsoftphone/internal/process/Privilege;

    .line 15
    new-instance v0, Lcz/acrobits/libsoftphone/internal/process/Privilege;

    const-string v1, "ConnectedDevice"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/process/Privilege;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/process/Privilege;->ConnectedDevice:Lcz/acrobits/libsoftphone/internal/process/Privilege;

    .line 16
    new-instance v0, Lcz/acrobits/libsoftphone/internal/process/Privilege;

    const-string v1, "MediaProjection"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/process/Privilege;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/process/Privilege;->MediaProjection:Lcz/acrobits/libsoftphone/internal/process/Privilege;

    .line 17
    new-instance v0, Lcz/acrobits/libsoftphone/internal/process/Privilege;

    const-string v1, "Camera"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/process/Privilege;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/process/Privilege;->Camera:Lcz/acrobits/libsoftphone/internal/process/Privilege;

    .line 18
    new-instance v0, Lcz/acrobits/libsoftphone/internal/process/Privilege;

    const-string v1, "Microphone"

    const/4 v2, 0x6

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/process/Privilege;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/process/Privilege;->Microphone:Lcz/acrobits/libsoftphone/internal/process/Privilege;

    .line 9
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/process/Privilege;->$values()[Lcz/acrobits/libsoftphone/internal/process/Privilege;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/process/Privilege;->$VALUES:[Lcz/acrobits/libsoftphone/internal/process/Privilege;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 9
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/process/Privilege;
    .locals 1

    .line 9
    const-class v0, Lcz/acrobits/libsoftphone/internal/process/Privilege;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/process/Privilege;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/process/Privilege;
    .locals 1

    .line 9
    sget-object v0, Lcz/acrobits/libsoftphone/internal/process/Privilege;->$VALUES:[Lcz/acrobits/libsoftphone/internal/process/Privilege;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/process/Privilege;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/process/Privilege;

    return-object v0
.end method
