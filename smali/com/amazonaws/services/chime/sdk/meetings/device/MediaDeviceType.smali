.class public final enum Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;
.super Ljava/lang/Enum;
.source "MediaDevice.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u000b\u0008\u0086\u0001\u0018\u0000 \u000e2\u0008\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u000eB\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u0008\u0010\u0003\u001a\u00020\u0004H\u0016j\u0002\u0008\u0005j\u0002\u0008\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\tj\u0002\u0008\nj\u0002\u0008\u000bj\u0002\u0008\u000cj\u0002\u0008\r\u00a8\u0006\u000f"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
        "",
        "(Ljava/lang/String;I)V",
        "toString",
        "",
        "AUDIO_BLUETOOTH",
        "AUDIO_WIRED_HEADSET",
        "AUDIO_USB_HEADSET",
        "AUDIO_BUILTIN_SPEAKER",
        "AUDIO_HANDSET",
        "VIDEO_FRONT_CAMERA",
        "VIDEO_BACK_CAMERA",
        "VIDEO_EXTERNAL_CAMERA",
        "OTHER",
        "Companion",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

.field public static final enum AUDIO_BLUETOOTH:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

.field public static final enum AUDIO_BUILTIN_SPEAKER:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

.field public static final enum AUDIO_HANDSET:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

.field public static final enum AUDIO_USB_HEADSET:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

.field public static final enum AUDIO_WIRED_HEADSET:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

.field public static final Companion:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType$Companion;

.field public static final enum OTHER:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

.field public static final enum VIDEO_BACK_CAMERA:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

.field public static final enum VIDEO_EXTERNAL_CAMERA:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

.field public static final enum VIDEO_FRONT_CAMERA:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;


# direct methods
.method static constructor <clinit>()V
    .locals 4

    const/16 v0, 0x9

    new-array v0, v0, [Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    const-string v2, "AUDIO_BLUETOOTH"

    const/4 v3, 0x0

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->AUDIO_BLUETOOTH:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    const-string v2, "AUDIO_WIRED_HEADSET"

    const/4 v3, 0x1

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->AUDIO_WIRED_HEADSET:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    const-string v2, "AUDIO_USB_HEADSET"

    const/4 v3, 0x2

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->AUDIO_USB_HEADSET:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    const-string v2, "AUDIO_BUILTIN_SPEAKER"

    const/4 v3, 0x3

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->AUDIO_BUILTIN_SPEAKER:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    const-string v2, "AUDIO_HANDSET"

    const/4 v3, 0x4

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->AUDIO_HANDSET:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    const-string v2, "VIDEO_FRONT_CAMERA"

    const/4 v3, 0x5

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->VIDEO_FRONT_CAMERA:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    const-string v2, "VIDEO_BACK_CAMERA"

    const/4 v3, 0x6

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->VIDEO_BACK_CAMERA:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    const-string v2, "VIDEO_EXTERNAL_CAMERA"

    const/4 v3, 0x7

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->VIDEO_EXTERNAL_CAMERA:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    const-string v2, "OTHER"

    const/16 v3, 0x8

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->OTHER:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    aput-object v1, v0, v3

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType$Companion;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 102
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;
    .locals 1

    const-class v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    return-object p0
.end method

.method public static values()[Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;
    .locals 1

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    invoke-virtual {v0}, [Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    return-object v0
.end method


# virtual methods
.method public toString()Ljava/lang/String;
    .locals 2

    .line 114
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->ordinal()I

    move-result v1

    aget v0, v0, v1

    packed-switch v0, :pswitch_data_0

    .line 123
    new-instance v0, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {v0}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw v0

    :pswitch_0
    const-string v0, "Other"

    goto :goto_0

    :pswitch_1
    const-string v0, "External Camera"

    goto :goto_0

    :pswitch_2
    const-string v0, "Back Camera"

    goto :goto_0

    :pswitch_3
    const-string v0, "Front Camera"

    goto :goto_0

    :pswitch_4
    const-string v0, "Handset"

    goto :goto_0

    :pswitch_5
    const-string v0, "Builtin Speaker"

    goto :goto_0

    :pswitch_6
    const-string v0, "USB Headset"

    goto :goto_0

    :pswitch_7
    const-string v0, "Wired Headset"

    goto :goto_0

    :pswitch_8
    const-string v0, "Bluetooth"

    :goto_0
    return-object v0

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_8
        :pswitch_7
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method
