.class public final enum Lcz/acrobits/libsoftphone/data/AudioRoute;
.super Ljava/lang/Enum;
.source "AudioRoute.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/data/AudioRoute;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/data/AudioRoute;

.field public static final enum BluetoothA2DP:Lcz/acrobits/libsoftphone/data/AudioRoute;

.field public static final enum BluetoothSCO:Lcz/acrobits/libsoftphone/data/AudioRoute;

.field public static final enum Headset:Lcz/acrobits/libsoftphone/data/AudioRoute;

.field public static final enum Receiver:Lcz/acrobits/libsoftphone/data/AudioRoute;

.field public static final enum Speaker:Lcz/acrobits/libsoftphone/data/AudioRoute;

.field public static final enum Unselected:Lcz/acrobits/libsoftphone/data/AudioRoute;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/data/AudioRoute;
    .locals 3

    const/4 v0, 0x6

    new-array v0, v0, [Lcz/acrobits/libsoftphone/data/AudioRoute;

    .line 21
    sget-object v1, Lcz/acrobits/libsoftphone/data/AudioRoute;->Unselected:Lcz/acrobits/libsoftphone/data/AudioRoute;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/AudioRoute;->Receiver:Lcz/acrobits/libsoftphone/data/AudioRoute;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/AudioRoute;->Speaker:Lcz/acrobits/libsoftphone/data/AudioRoute;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/AudioRoute;->BluetoothSCO:Lcz/acrobits/libsoftphone/data/AudioRoute;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/AudioRoute;->BluetoothA2DP:Lcz/acrobits/libsoftphone/data/AudioRoute;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/AudioRoute;->Headset:Lcz/acrobits/libsoftphone/data/AudioRoute;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 26
    new-instance v0, Lcz/acrobits/libsoftphone/data/AudioRoute;

    const-string v1, "Unselected"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/AudioRoute;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Unselected:Lcz/acrobits/libsoftphone/data/AudioRoute;

    .line 29
    new-instance v0, Lcz/acrobits/libsoftphone/data/AudioRoute;

    const-string v1, "Receiver"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/AudioRoute;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Receiver:Lcz/acrobits/libsoftphone/data/AudioRoute;

    .line 32
    new-instance v0, Lcz/acrobits/libsoftphone/data/AudioRoute;

    const-string v1, "Speaker"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/AudioRoute;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Speaker:Lcz/acrobits/libsoftphone/data/AudioRoute;

    .line 40
    new-instance v0, Lcz/acrobits/libsoftphone/data/AudioRoute;

    const-string v1, "BluetoothSCO"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/AudioRoute;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->BluetoothSCO:Lcz/acrobits/libsoftphone/data/AudioRoute;

    .line 47
    new-instance v0, Lcz/acrobits/libsoftphone/data/AudioRoute;

    const-string v1, "BluetoothA2DP"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/AudioRoute;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->BluetoothA2DP:Lcz/acrobits/libsoftphone/data/AudioRoute;

    .line 50
    new-instance v0, Lcz/acrobits/libsoftphone/data/AudioRoute;

    const-string v1, "Headset"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/AudioRoute;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Headset:Lcz/acrobits/libsoftphone/data/AudioRoute;

    .line 21
    invoke-static {}, Lcz/acrobits/libsoftphone/data/AudioRoute;->$values()[Lcz/acrobits/libsoftphone/data/AudioRoute;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->$VALUES:[Lcz/acrobits/libsoftphone/data/AudioRoute;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 22
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static fromAudioDeviceInfo(Landroid/media/AudioDeviceInfo;)Lcz/acrobits/libsoftphone/data/AudioRoute;
    .locals 1

    .line 105
    invoke-virtual {p0}, Landroid/media/AudioDeviceInfo;->getType()I

    move-result p0

    const/4 v0, 0x1

    if-eq p0, v0, :cond_3

    const/4 v0, 0x2

    if-eq p0, v0, :cond_2

    const/4 v0, 0x3

    if-eq p0, v0, :cond_1

    const/4 v0, 0x4

    if-eq p0, v0, :cond_1

    const/4 v0, 0x7

    if-eq p0, v0, :cond_0

    const/16 v0, 0x16

    if-eq p0, v0, :cond_1

    const/16 v0, 0x18

    if-eq p0, v0, :cond_2

    .line 123
    sget-object p0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Unselected:Lcz/acrobits/libsoftphone/data/AudioRoute;

    return-object p0

    .line 111
    :cond_0
    sget-object p0, Lcz/acrobits/libsoftphone/data/AudioRoute;->BluetoothSCO:Lcz/acrobits/libsoftphone/data/AudioRoute;

    return-object p0

    .line 120
    :cond_1
    sget-object p0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Headset:Lcz/acrobits/libsoftphone/data/AudioRoute;

    return-object p0

    .line 115
    :cond_2
    sget-object p0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Speaker:Lcz/acrobits/libsoftphone/data/AudioRoute;

    return-object p0

    .line 108
    :cond_3
    sget-object p0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Receiver:Lcz/acrobits/libsoftphone/data/AudioRoute;

    return-object p0
.end method

.method public static fromAudioStateValue(I)Lcz/acrobits/libsoftphone/data/AudioRoute;
    .locals 1

    const/4 v0, 0x1

    if-eq p0, v0, :cond_3

    const/4 v0, 0x2

    if-eq p0, v0, :cond_2

    const/4 v0, 0x4

    if-eq p0, v0, :cond_1

    const/16 v0, 0x8

    if-eq p0, v0, :cond_0

    .line 95
    sget-object p0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Unselected:Lcz/acrobits/libsoftphone/data/AudioRoute;

    return-object p0

    .line 86
    :cond_0
    sget-object p0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Speaker:Lcz/acrobits/libsoftphone/data/AudioRoute;

    return-object p0

    .line 89
    :cond_1
    sget-object p0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Headset:Lcz/acrobits/libsoftphone/data/AudioRoute;

    return-object p0

    .line 92
    :cond_2
    sget-object p0, Lcz/acrobits/libsoftphone/data/AudioRoute;->BluetoothSCO:Lcz/acrobits/libsoftphone/data/AudioRoute;

    return-object p0

    .line 83
    :cond_3
    sget-object p0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Receiver:Lcz/acrobits/libsoftphone/data/AudioRoute;

    return-object p0
.end method

.method public static toAudioStateValue(Lcz/acrobits/libsoftphone/data/AudioRoute;)I
    .locals 4

    .line 57
    sget-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute$1;->$SwitchMap$cz$acrobits$libsoftphone$data$AudioRoute:[I

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/AudioRoute;->ordinal()I

    move-result p0

    aget p0, v0, p0

    const/4 v0, 0x1

    if-eq p0, v0, :cond_2

    const/4 v1, 0x4

    const/4 v2, 0x2

    if-eq p0, v2, :cond_1

    const/4 v3, 0x3

    if-eq p0, v3, :cond_0

    if-eq p0, v1, :cond_0

    return v0

    :cond_0
    return v2

    :cond_1
    return v1

    :cond_2
    const/16 p0, 0x8

    return p0
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/AudioRoute;
    .locals 1

    .line 21
    const-class v0, Lcz/acrobits/libsoftphone/data/AudioRoute;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/data/AudioRoute;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/data/AudioRoute;
    .locals 1

    .line 21
    sget-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->$VALUES:[Lcz/acrobits/libsoftphone/data/AudioRoute;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/data/AudioRoute;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/data/AudioRoute;

    return-object v0
.end method
