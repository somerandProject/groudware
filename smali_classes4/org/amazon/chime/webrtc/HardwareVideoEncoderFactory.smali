.class public Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;
.super Ljava/lang/Object;
.source "HardwareVideoEncoderFactory.java"

# interfaces
.implements Lorg/amazon/chime/webrtc/VideoEncoderFactory;


# static fields
.field private static final H264_HW_EXCEPTION_MODELS:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private static final QCOM_VP8_KEY_FRAME_INTERVAL_ANDROID_L_MS:I = 0x3a98

.field private static final QCOM_VP8_KEY_FRAME_INTERVAL_ANDROID_M_MS:I = 0x4e20

.field private static final QCOM_VP8_KEY_FRAME_INTERVAL_ANDROID_N_MS:I = 0x3a98

.field private static final TAG:Ljava/lang/String; = "HardwareVideoEncoderFactory"


# instance fields
.field private final codecAllowedPredicate:Lorg/amazon/chime/webrtc/Predicate;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lorg/amazon/chime/webrtc/Predicate<",
            "Landroid/media/MediaCodecInfo;",
            ">;"
        }
    .end annotation
.end field

.field private final enableH264HighProfile:Z

.field private final enableIntelVp8Encoder:Z

.field private final sharedContext:Lorg/amazon/chime/webrtc/EglBase14$Context;


# direct methods
.method static constructor <clinit>()V
    .locals 3

    const-string v0, "SAMSUNG-SGH-I337"

    const-string v1, "Nexus 7"

    const-string v2, "Nexus 4"

    .line 41
    filled-new-array {v0, v1, v2}, [Ljava/lang/String;

    move-result-object v0

    .line 42
    invoke-static {v0}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v0

    sput-object v0, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->H264_HW_EXCEPTION_MODELS:Ljava/util/List;

    return-void
.end method

.method public constructor <init>(Lorg/amazon/chime/webrtc/EglBase$Context;ZZ)V
    .locals 1

    const/4 v0, 0x0

    .line 59
    invoke-direct {p0, p1, p2, p3, v0}, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;-><init>(Lorg/amazon/chime/webrtc/EglBase$Context;ZZLorg/amazon/chime/webrtc/Predicate;)V

    return-void
.end method

.method public constructor <init>(Lorg/amazon/chime/webrtc/EglBase$Context;ZZLorg/amazon/chime/webrtc/Predicate;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lorg/amazon/chime/webrtc/EglBase$Context;",
            "ZZ",
            "Lorg/amazon/chime/webrtc/Predicate<",
            "Landroid/media/MediaCodecInfo;",
            ">;)V"
        }
    .end annotation

    .line 74
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 76
    instance-of v0, p1, Lorg/amazon/chime/webrtc/EglBase14$Context;

    if-eqz v0, :cond_0

    .line 77
    check-cast p1, Lorg/amazon/chime/webrtc/EglBase14$Context;

    iput-object p1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->sharedContext:Lorg/amazon/chime/webrtc/EglBase14$Context;

    goto :goto_0

    :cond_0
    const-string p1, "HardwareVideoEncoderFactory"

    const-string v0, "No shared EglBase.Context.  Encoders will not use texture mode."

    .line 79
    invoke-static {p1, v0}, Lorg/amazon/chime/webrtc/Logging;->w(Ljava/lang/String;Ljava/lang/String;)V

    const/4 p1, 0x0

    .line 80
    iput-object p1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->sharedContext:Lorg/amazon/chime/webrtc/EglBase14$Context;

    .line 82
    :goto_0
    iput-boolean p2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->enableIntelVp8Encoder:Z

    .line 83
    iput-boolean p3, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->enableH264HighProfile:Z

    .line 84
    iput-object p4, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->codecAllowedPredicate:Lorg/amazon/chime/webrtc/Predicate;

    return-void
.end method

.method public constructor <init>(ZZ)V
    .locals 1
    .annotation runtime Ljava/lang/Deprecated;
    .end annotation

    const/4 v0, 0x0

    .line 89
    invoke-direct {p0, v0, p1, p2}, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;-><init>(Lorg/amazon/chime/webrtc/EglBase$Context;ZZ)V

    return-void
.end method

.method private createBitrateAdjuster(Lorg/amazon/chime/webrtc/VideoCodecMimeType;Ljava/lang/String;)Lorg/amazon/chime/webrtc/BitrateAdjuster;
    .locals 1

    const-string v0, "OMX.Exynos."

    .line 278
    invoke-virtual {p2, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result p2

    if-eqz p2, :cond_1

    .line 279
    sget-object p2, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->VP8:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    if-ne p1, p2, :cond_0

    .line 281
    new-instance p1, Lorg/amazon/chime/webrtc/DynamicBitrateAdjuster;

    invoke-direct {p1}, Lorg/amazon/chime/webrtc/DynamicBitrateAdjuster;-><init>()V

    return-object p1

    .line 284
    :cond_0
    new-instance p1, Lorg/amazon/chime/webrtc/FramerateBitrateAdjuster;

    invoke-direct {p1}, Lorg/amazon/chime/webrtc/FramerateBitrateAdjuster;-><init>()V

    return-object p1

    .line 288
    :cond_1
    new-instance p1, Lorg/amazon/chime/webrtc/BaseBitrateAdjuster;

    invoke-direct {p1}, Lorg/amazon/chime/webrtc/BaseBitrateAdjuster;-><init>()V

    return-object p1
.end method

.method private findCodecForType(Lorg/amazon/chime/webrtc/VideoCodecMimeType;)Landroid/media/MediaCodecInfo;
    .locals 5

    const/4 v0, 0x0

    .line 165
    :goto_0
    invoke-static {}, Landroid/media/MediaCodecList;->getCodecCount()I

    move-result v1

    const/4 v2, 0x0

    if-ge v0, v1, :cond_2

    .line 168
    :try_start_0
    invoke-static {v0}, Landroid/media/MediaCodecList;->getCodecInfoAt(I)Landroid/media/MediaCodecInfo;

    move-result-object v2
    :try_end_0
    .catch Ljava/lang/IllegalArgumentException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_1

    :catch_0
    move-exception v1

    const-string v3, "HardwareVideoEncoderFactory"

    const-string v4, "Cannot retrieve encoder codec info"

    .line 170
    invoke-static {v3, v4, v1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    :goto_1
    if-eqz v2, :cond_1

    .line 173
    invoke-virtual {v2}, Landroid/media/MediaCodecInfo;->isEncoder()Z

    move-result v1

    if-nez v1, :cond_0

    goto :goto_2

    .line 177
    :cond_0
    invoke-direct {p0, v2, p1}, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->isSupportedCodec(Landroid/media/MediaCodecInfo;Lorg/amazon/chime/webrtc/VideoCodecMimeType;)Z

    move-result v1

    if-eqz v1, :cond_1

    return-object v2

    :cond_1
    :goto_2
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_2
    return-object v2
.end method

.method private getForcedKeyFrameIntervalMs(Lorg/amazon/chime/webrtc/VideoCodecMimeType;Ljava/lang/String;)I
    .locals 1

    .line 263
    sget-object v0, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->VP8:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    if-ne p1, v0, :cond_3

    const-string p1, "OMX.qcom."

    invoke-virtual {p2, p1}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_3

    .line 264
    sget p1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 p2, 0x15

    const/16 v0, 0x3a98

    if-eq p1, p2, :cond_2

    sget p1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 p2, 0x16

    if-ne p1, p2, :cond_0

    goto :goto_0

    .line 267
    :cond_0
    sget p1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 p2, 0x17

    if-ne p1, p2, :cond_1

    const/16 p1, 0x4e20

    return p1

    .line 269
    :cond_1
    sget p1, Landroid/os/Build$VERSION;->SDK_INT:I

    if-le p1, p2, :cond_3

    :cond_2
    :goto_0
    return v0

    :cond_3
    const/4 p1, 0x0

    return p1
.end method

.method private getKeyFrameIntervalSec(Lorg/amazon/chime/webrtc/VideoCodecMimeType;)I
    .locals 3

    .line 252
    sget-object v0, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory$1;->$SwitchMap$org$webrtc$VideoCodecMimeType:[I

    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->ordinal()I

    move-result v1

    aget v0, v0, v1

    const/4 v1, 0x1

    if-eq v0, v1, :cond_1

    const/4 v1, 0x2

    if-eq v0, v1, :cond_1

    const/4 v1, 0x3

    if-ne v0, v1, :cond_0

    const/16 p1, 0x14

    return p1

    .line 259
    :cond_0
    new-instance v0, Ljava/lang/IllegalArgumentException;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Unsupported VideoCodecMimeType "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {v0, p1}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw v0

    :cond_1
    const/16 p1, 0x64

    return p1
.end method

.method private isH264HighProfileSupported(Landroid/media/MediaCodecInfo;)Z
    .locals 2

    .line 292
    iget-boolean v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->enableH264HighProfile:Z

    if-eqz v0, :cond_0

    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x17

    if-le v0, v1, :cond_0

    .line 293
    invoke-virtual {p1}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object p1

    const-string v0, "OMX.Exynos."

    invoke-virtual {p1, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method private isHardwareSupportedInCurrentSdk(Landroid/media/MediaCodecInfo;Lorg/amazon/chime/webrtc/VideoCodecMimeType;)Z
    .locals 1

    .line 201
    sget-object v0, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory$1;->$SwitchMap$org$webrtc$VideoCodecMimeType:[I

    invoke-virtual {p2}, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->ordinal()I

    move-result p2

    aget p2, v0, p2

    const/4 v0, 0x1

    if-eq p2, v0, :cond_2

    const/4 v0, 0x2

    if-eq p2, v0, :cond_1

    const/4 v0, 0x3

    if-eq p2, v0, :cond_0

    const/4 p1, 0x0

    return p1

    .line 207
    :cond_0
    invoke-direct {p0, p1}, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->isHardwareSupportedInCurrentSdkH264(Landroid/media/MediaCodecInfo;)Z

    move-result p1

    return p1

    .line 205
    :cond_1
    invoke-direct {p0, p1}, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->isHardwareSupportedInCurrentSdkVp9(Landroid/media/MediaCodecInfo;)Z

    move-result p1

    return p1

    .line 203
    :cond_2
    invoke-direct {p0, p1}, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->isHardwareSupportedInCurrentSdkVp8(Landroid/media/MediaCodecInfo;)Z

    move-result p1

    return p1
.end method

.method private isHardwareSupportedInCurrentSdkH264(Landroid/media/MediaCodecInfo;)Z
    .locals 3

    .line 232
    sget-object v0, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->H264_HW_EXCEPTION_MODELS:Ljava/util/List;

    sget-object v1, Landroid/os/Build;->MODEL:Ljava/lang/String;

    invoke-interface {v0, v1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    return v1

    .line 235
    :cond_0
    invoke-virtual {p1}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object p1

    const-string v0, "OMX.qcom."

    .line 238
    invoke-virtual {p1, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_1

    const-string v0, "OMX.MTK"

    invoke-virtual {p1, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_1

    const-string v0, "OMX.mtk"

    invoke-virtual {p1, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_2

    :cond_1
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x13

    if-ge v0, v2, :cond_3

    :cond_2
    const-string v0, "OMX.Exynos."

    .line 240
    invoke-virtual {p1, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_4

    sget p1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v0, 0x15

    if-lt p1, v0, :cond_4

    :cond_3
    const/4 v1, 0x1

    :cond_4
    return v1
.end method

.method private isHardwareSupportedInCurrentSdkVp8(Landroid/media/MediaCodecInfo;)Z
    .locals 2

    .line 213
    invoke-virtual {p1}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object p1

    const-string v0, "OMX.qcom."

    .line 215
    invoke-virtual {p1, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x13

    if-ge v0, v1, :cond_2

    :cond_0
    const-string v0, "OMX.Exynos."

    .line 217
    invoke-virtual {p1, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_1

    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x17

    if-ge v0, v1, :cond_2

    :cond_1
    const-string v0, "OMX.Intel."

    .line 219
    invoke-virtual {p1, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_3

    sget p1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v0, 0x15

    if-lt p1, v0, :cond_3

    iget-boolean p1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->enableIntelVp8Encoder:Z

    if-eqz p1, :cond_3

    :cond_2
    const/4 p1, 0x1

    goto :goto_0

    :cond_3
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method private isHardwareSupportedInCurrentSdkVp9(Landroid/media/MediaCodecInfo;)Z
    .locals 1

    .line 224
    invoke-virtual {p1}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object p1

    const-string v0, "OMX.qcom."

    .line 225
    invoke-virtual {p1, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_0

    const-string v0, "OMX.Exynos."

    invoke-virtual {p1, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_1

    :cond_0
    sget p1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v0, 0x18

    if-lt p1, v0, :cond_1

    const/4 p1, 0x1

    goto :goto_0

    :cond_1
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method private isMediaCodecAllowed(Landroid/media/MediaCodecInfo;)Z
    .locals 1

    .line 245
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->codecAllowedPredicate:Lorg/amazon/chime/webrtc/Predicate;

    if-nez v0, :cond_0

    const/4 p1, 0x1

    return p1

    .line 248
    :cond_0
    invoke-interface {v0, p1}, Lorg/amazon/chime/webrtc/Predicate;->test(Ljava/lang/Object;)Z

    move-result p1

    return p1
.end method

.method private isSupportedCodec(Landroid/media/MediaCodecInfo;Lorg/amazon/chime/webrtc/VideoCodecMimeType;)Z
    .locals 3

    .line 186
    invoke-static {p1, p2}, Lorg/amazon/chime/webrtc/MediaCodecUtils;->codecSupportsType(Landroid/media/MediaCodecInfo;Lorg/amazon/chime/webrtc/VideoCodecMimeType;)Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 190
    :cond_0
    sget-object v0, Lorg/amazon/chime/webrtc/MediaCodecUtils;->ENCODER_COLOR_FORMATS:[I

    .line 191
    invoke-virtual {p2}, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->mimeType()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {p1, v2}, Landroid/media/MediaCodecInfo;->getCapabilitiesForType(Ljava/lang/String;)Landroid/media/MediaCodecInfo$CodecCapabilities;

    move-result-object v2

    .line 190
    invoke-static {v0, v2}, Lorg/amazon/chime/webrtc/MediaCodecUtils;->selectColorFormat([ILandroid/media/MediaCodecInfo$CodecCapabilities;)Ljava/lang/Integer;

    move-result-object v0

    if-nez v0, :cond_1

    return v1

    .line 195
    :cond_1
    invoke-direct {p0, p1, p2}, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->isHardwareSupportedInCurrentSdk(Landroid/media/MediaCodecInfo;Lorg/amazon/chime/webrtc/VideoCodecMimeType;)Z

    move-result p2

    if-eqz p2, :cond_2

    invoke-direct {p0, p1}, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->isMediaCodecAllowed(Landroid/media/MediaCodecInfo;)Z

    move-result p1

    if-eqz p1, :cond_2

    const/4 v1, 0x1

    :cond_2
    return v1
.end method


# virtual methods
.method public createEncoder(Lorg/amazon/chime/webrtc/VideoCodecInfo;)Lorg/amazon/chime/webrtc/VideoEncoder;
    .locals 13

    .line 96
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/4 v1, 0x0

    const/16 v2, 0x13

    if-ge v0, v2, :cond_0

    return-object v1

    .line 100
    :cond_0
    iget-object v0, p1, Lorg/amazon/chime/webrtc/VideoCodecInfo;->name:Ljava/lang/String;

    invoke-static {v0}, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->valueOf(Ljava/lang/String;)Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    move-result-object v5

    .line 101
    invoke-direct {p0, v5}, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->findCodecForType(Lorg/amazon/chime/webrtc/VideoCodecMimeType;)Landroid/media/MediaCodecInfo;

    move-result-object v0

    if-nez v0, :cond_1

    return-object v1

    .line 107
    :cond_1
    invoke-virtual {v0}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object v4

    .line 108
    invoke-virtual {v5}, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->mimeType()Ljava/lang/String;

    move-result-object v2

    .line 109
    sget-object v3, Lorg/amazon/chime/webrtc/MediaCodecUtils;->TEXTURE_COLOR_FORMATS:[I

    .line 110
    invoke-virtual {v0, v2}, Landroid/media/MediaCodecInfo;->getCapabilitiesForType(Ljava/lang/String;)Landroid/media/MediaCodecInfo$CodecCapabilities;

    move-result-object v6

    .line 109
    invoke-static {v3, v6}, Lorg/amazon/chime/webrtc/MediaCodecUtils;->selectColorFormat([ILandroid/media/MediaCodecInfo$CodecCapabilities;)Ljava/lang/Integer;

    move-result-object v6

    .line 111
    sget-object v3, Lorg/amazon/chime/webrtc/MediaCodecUtils;->ENCODER_COLOR_FORMATS:[I

    .line 112
    invoke-virtual {v0, v2}, Landroid/media/MediaCodecInfo;->getCapabilitiesForType(Ljava/lang/String;)Landroid/media/MediaCodecInfo$CodecCapabilities;

    move-result-object v2

    .line 111
    invoke-static {v3, v2}, Lorg/amazon/chime/webrtc/MediaCodecUtils;->selectColorFormat([ILandroid/media/MediaCodecInfo$CodecCapabilities;)Ljava/lang/Integer;

    move-result-object v7

    .line 114
    sget-object v2, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->H264:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    if-ne v5, v2, :cond_3

    .line 115
    iget-object v2, p1, Lorg/amazon/chime/webrtc/VideoCodecInfo;->params:Ljava/util/Map;

    const/4 v3, 0x1

    .line 116
    invoke-static {v5, v3}, Lorg/amazon/chime/webrtc/MediaCodecUtils;->getCodecProperties(Lorg/amazon/chime/webrtc/VideoCodecMimeType;Z)Ljava/util/Map;

    move-result-object v3

    .line 115
    invoke-static {v2, v3}, Lorg/amazon/chime/webrtc/H264Utils;->isSameH264Profile(Ljava/util/Map;Ljava/util/Map;)Z

    move-result v2

    .line 117
    iget-object v3, p1, Lorg/amazon/chime/webrtc/VideoCodecInfo;->params:Ljava/util/Map;

    const/4 v8, 0x0

    .line 118
    invoke-static {v5, v8}, Lorg/amazon/chime/webrtc/MediaCodecUtils;->getCodecProperties(Lorg/amazon/chime/webrtc/VideoCodecMimeType;Z)Ljava/util/Map;

    move-result-object v8

    .line 117
    invoke-static {v3, v8}, Lorg/amazon/chime/webrtc/H264Utils;->isSameH264Profile(Ljava/util/Map;Ljava/util/Map;)Z

    move-result v3

    if-nez v2, :cond_2

    if-nez v3, :cond_2

    return-object v1

    :cond_2
    if-eqz v2, :cond_3

    .line 123
    invoke-direct {p0, v0}, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->isH264HighProfileSupported(Landroid/media/MediaCodecInfo;)Z

    move-result v0

    if-nez v0, :cond_3

    return-object v1

    .line 128
    :cond_3
    new-instance v0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;

    new-instance v3, Lorg/amazon/chime/webrtc/MediaCodecWrapperFactoryImpl;

    invoke-direct {v3}, Lorg/amazon/chime/webrtc/MediaCodecWrapperFactoryImpl;-><init>()V

    iget-object v8, p1, Lorg/amazon/chime/webrtc/VideoCodecInfo;->params:Ljava/util/Map;

    .line 129
    invoke-direct {p0, v5}, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->getKeyFrameIntervalSec(Lorg/amazon/chime/webrtc/VideoCodecMimeType;)I

    move-result v9

    .line 130
    invoke-direct {p0, v5, v4}, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->getForcedKeyFrameIntervalMs(Lorg/amazon/chime/webrtc/VideoCodecMimeType;Ljava/lang/String;)I

    move-result v10

    invoke-direct {p0, v5, v4}, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->createBitrateAdjuster(Lorg/amazon/chime/webrtc/VideoCodecMimeType;Ljava/lang/String;)Lorg/amazon/chime/webrtc/BitrateAdjuster;

    move-result-object v11

    iget-object v12, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->sharedContext:Lorg/amazon/chime/webrtc/EglBase14$Context;

    move-object v2, v0

    invoke-direct/range {v2 .. v12}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;-><init>(Lorg/amazon/chime/webrtc/MediaCodecWrapperFactory;Ljava/lang/String;Lorg/amazon/chime/webrtc/VideoCodecMimeType;Ljava/lang/Integer;Ljava/lang/Integer;Ljava/util/Map;IILorg/amazon/chime/webrtc/BitrateAdjuster;Lorg/amazon/chime/webrtc/EglBase14$Context;)V

    return-object v0
.end method

.method public synthetic getEncoderSelector()Lorg/amazon/chime/webrtc/VideoEncoderFactory$VideoEncoderSelector;
    .locals 1

    invoke-static {p0}, Lorg/amazon/chime/webrtc/VideoEncoderFactory$-CC;->$default$getEncoderSelector(Lorg/amazon/chime/webrtc/VideoEncoderFactory;)Lorg/amazon/chime/webrtc/VideoEncoderFactory$VideoEncoderSelector;

    move-result-object v0

    return-object v0
.end method

.method public synthetic getImplementations()[Lorg/amazon/chime/webrtc/VideoCodecInfo;
    .locals 1

    invoke-static {p0}, Lorg/amazon/chime/webrtc/VideoEncoderFactory$-CC;->$default$getImplementations(Lorg/amazon/chime/webrtc/VideoEncoderFactory;)[Lorg/amazon/chime/webrtc/VideoCodecInfo;

    move-result-object v0

    return-object v0
.end method

.method public getSupportedCodecs()[Lorg/amazon/chime/webrtc/VideoCodecInfo;
    .locals 10

    .line 137
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/4 v1, 0x0

    const/16 v2, 0x13

    if-ge v0, v2, :cond_0

    new-array v0, v1, [Lorg/amazon/chime/webrtc/VideoCodecInfo;

    return-object v0

    .line 141
    :cond_0
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    const/4 v2, 0x3

    new-array v3, v2, [Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    .line 144
    sget-object v4, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->VP8:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    aput-object v4, v3, v1

    sget-object v4, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->VP9:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    const/4 v5, 0x1

    aput-object v4, v3, v5

    const/4 v4, 0x2

    sget-object v6, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->H264:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    aput-object v6, v3, v4

    move v4, v1

    :goto_0
    if-ge v4, v2, :cond_3

    aget-object v6, v3, v4

    .line 146
    invoke-direct {p0, v6}, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->findCodecForType(Lorg/amazon/chime/webrtc/VideoCodecMimeType;)Landroid/media/MediaCodecInfo;

    move-result-object v7

    if-eqz v7, :cond_2

    .line 148
    invoke-virtual {v6}, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->name()Ljava/lang/String;

    move-result-object v8

    .line 151
    sget-object v9, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->H264:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    if-ne v6, v9, :cond_1

    invoke-direct {p0, v7}, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->isH264HighProfileSupported(Landroid/media/MediaCodecInfo;)Z

    move-result v7

    if-eqz v7, :cond_1

    .line 152
    new-instance v7, Lorg/amazon/chime/webrtc/VideoCodecInfo;

    .line 153
    invoke-static {v6, v5}, Lorg/amazon/chime/webrtc/MediaCodecUtils;->getCodecProperties(Lorg/amazon/chime/webrtc/VideoCodecMimeType;Z)Ljava/util/Map;

    move-result-object v9

    invoke-direct {v7, v8, v9}, Lorg/amazon/chime/webrtc/VideoCodecInfo;-><init>(Ljava/lang/String;Ljava/util/Map;)V

    .line 152
    invoke-interface {v0, v7}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 156
    :cond_1
    new-instance v7, Lorg/amazon/chime/webrtc/VideoCodecInfo;

    .line 157
    invoke-static {v6, v1}, Lorg/amazon/chime/webrtc/MediaCodecUtils;->getCodecProperties(Lorg/amazon/chime/webrtc/VideoCodecMimeType;Z)Ljava/util/Map;

    move-result-object v6

    invoke-direct {v7, v8, v6}, Lorg/amazon/chime/webrtc/VideoCodecInfo;-><init>(Ljava/lang/String;Ljava/util/Map;)V

    .line 156
    invoke-interface {v0, v7}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_2
    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    .line 161
    :cond_3
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v1

    new-array v1, v1, [Lorg/amazon/chime/webrtc/VideoCodecInfo;

    invoke-interface {v0, v1}, Ljava/util/List;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lorg/amazon/chime/webrtc/VideoCodecInfo;

    return-object v0
.end method
