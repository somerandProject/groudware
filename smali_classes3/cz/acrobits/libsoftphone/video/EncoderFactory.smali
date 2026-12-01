.class public Lcz/acrobits/libsoftphone/video/EncoderFactory;
.super Ljava/lang/Object;
.source "EncoderFactory.java"


# static fields
.field static final EXYNOS_PREFIX:Ljava/lang/String; = "OMX.Exynos."

.field static final H264_MIME:Ljava/lang/String; = "video/avc"

.field static final INTEL_PREFIX:Ljava/lang/String; = "OMX.Intel."

.field private static final LOG:Lcz/acrobits/ali/Log;

.field static final NVIDIA_PREFIX:Ljava/lang/String; = "OMX.Nvidia."

.field static final QCOM_PREFIX:Ljava/lang/String; = "OMX.qcom."

.field static final SOFTWARE_IMPLEMENTATION_PREFIXES:[Ljava/lang/String;

.field static final VP8_MIME:Ljava/lang/String; = "video/x-vnd.on2.vp8"

.field static final VP9_MIME:Ljava/lang/String; = "video/x-vnd.on2.vp9"


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 17
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/video/EncoderFactory;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/video/EncoderFactory;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "OMX.google."

    const-string v1, "OMX.SEC."

    .line 23
    filled-new-array {v0, v1}, [Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/video/EncoderFactory;->SOFTWARE_IMPLEMENTATION_PREFIXES:[Ljava/lang/String;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private bitsToKiloBytes(I)I
    .locals 0

    .line 164
    div-int/lit8 p1, p1, 0x8

    div-int/lit16 p1, p1, 0x3e8

    return p1
.end method

.method private calculateOptimalBitrateBitsPerSecond(Lcz/acrobits/libsoftphone/video/VideoCallConfig;)I
    .locals 8

    .line 172
    iget v0, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->preferredFps:I

    add-int/lit8 v0, v0, -0xf

    .line 173
    iget-object v1, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/video/VideoSize;->getWidth()I

    move-result v1

    iget-object v2, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/video/VideoSize;->getHeight()I

    move-result v2

    mul-int/2addr v1, v2

    .line 175
    iget-object p1, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    new-instance v2, Lcz/acrobits/libsoftphone/video/VideoSize;

    const/16 v3, 0x780

    const/16 v4, 0x438

    invoke-direct {v2, v3, v4}, Lcz/acrobits/libsoftphone/video/VideoSize;-><init>(II)V

    invoke-virtual {p1, v2}, Lcz/acrobits/libsoftphone/video/VideoSize;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    mul-int/lit16 v0, v0, 0x10e

    add-int/lit16 v0, v0, 0x7d0

    goto :goto_0

    :cond_0
    const-wide v2, 0x3f5fe50d3572a894L    # 0.0019467

    int-to-double v4, v1

    mul-double/2addr v2, v4

    int-to-double v0, v0

    const-wide v6, 0x3f210a137f38c543L    # 1.3E-4

    mul-double/2addr v0, v6

    mul-double/2addr v0, v4

    add-double/2addr v2, v0

    double-to-int v0, v2

    :goto_0
    mul-int/lit16 v0, v0, 0x3e8

    return v0
.end method

.method private createMediaFormat(Lcz/acrobits/libsoftphone/video/VideoCallConfig;Landroid/media/MediaCodecInfo;)Landroid/media/MediaFormat;
    .locals 7

    .line 96
    sget-object v0, Lcz/acrobits/libsoftphone/video/EncoderFactory;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Creating codec for config:\n"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 97
    iget-object v1, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->mimeType:Ljava/lang/String;

    iget-object v2, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    .line 99
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/video/VideoSize;->getWidth()I

    move-result v2

    iget-object v3, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/video/VideoSize;->getHeight()I

    move-result v3

    .line 98
    invoke-static {v1, v2, v3}, Landroid/media/MediaFormat;->createVideoFormat(Ljava/lang/String;II)Landroid/media/MediaFormat;

    move-result-object v1

    .line 103
    iget-object v2, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->mimeType:Ljava/lang/String;

    invoke-direct {p0, v2, p2}, Lcz/acrobits/libsoftphone/video/EncoderFactory;->getColorFormat(Ljava/lang/String;Landroid/media/MediaCodecInfo;)I

    move-result p2

    const/4 v2, -0x1

    if-ne p2, v2, :cond_0

    const-string v2, "Could not find suitable colorFormat for codec!"

    .line 107
    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    .line 110
    :cond_0
    iget v2, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->minBitrate:I

    iget v3, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->maxBitrate:I

    add-int/2addr v2, v3

    const/4 v3, 0x2

    div-int/2addr v2, v3

    .line 112
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/video/EncoderFactory;->calculateOptimalBitrateBitsPerSecond(Lcz/acrobits/libsoftphone/video/VideoCallConfig;)I

    move-result v4

    const-string v5, "color-format"

    .line 114
    invoke-virtual {v1, v5, p2}, Landroid/media/MediaFormat;->setInteger(Ljava/lang/String;I)V

    const/4 p2, 0x3

    new-array p2, p2, [Ljava/lang/Object;

    const/4 v5, 0x0

    .line 115
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v6

    aput-object v6, p2, v5

    const/4 v5, 0x1

    invoke-direct {p0, v2}, Lcz/acrobits/libsoftphone/video/EncoderFactory;->bitsToKiloBytes(I)I

    move-result v6

    invoke-static {v6}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v6

    aput-object v6, p2, v5

    invoke-direct {p0, v4}, Lcz/acrobits/libsoftphone/video/EncoderFactory;->bitsToKiloBytes(I)I

    move-result v4

    invoke-static {v4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v4

    aput-object v4, p2, v3

    const-string v3, "Choosing encoder bitrate %d bits, which is %d kilobytes, optimal would be %d kilobytes"

    invoke-virtual {v0, v3, p2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    const-string p2, "bitrate"

    .line 116
    invoke-virtual {v1, p2, v2}, Landroid/media/MediaFormat;->setInteger(Ljava/lang/String;I)V

    .line 117
    iget p1, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->preferredFps:I

    const-string p2, "frame-rate"

    invoke-virtual {v1, p2, p1}, Landroid/media/MediaFormat;->setInteger(Ljava/lang/String;I)V

    const/4 p1, 0x5

    const-string p2, "i-frame-interval"

    .line 118
    invoke-virtual {v1, p2, p1}, Landroid/media/MediaFormat;->setInteger(Ljava/lang/String;I)V

    return-object v1
.end method

.method public static findHwEncoder(Ljava/lang/String;)Landroid/media/MediaCodecInfo;
    .locals 13

    .line 128
    new-instance v0, Landroid/media/MediaCodecList;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Landroid/media/MediaCodecList;-><init>(I)V

    .line 129
    invoke-virtual {v0}, Landroid/media/MediaCodecList;->getCodecInfos()[Landroid/media/MediaCodecInfo;

    move-result-object v0

    array-length v2, v0

    const/4 v3, 0x0

    move v4, v1

    :goto_0
    if-ge v4, v2, :cond_5

    aget-object v5, v0, v4

    .line 131
    invoke-virtual {v5}, Landroid/media/MediaCodecInfo;->getSupportedTypes()[Ljava/lang/String;

    move-result-object v6

    array-length v7, v6

    move v8, v1

    :goto_1
    if-ge v8, v7, :cond_4

    aget-object v9, v6, v8

    .line 132
    invoke-virtual {p0, v9}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v9

    if-eqz v9, :cond_3

    .line 134
    invoke-virtual {v5}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object v9

    .line 135
    invoke-virtual {v5}, Landroid/media/MediaCodecInfo;->isEncoder()Z

    move-result v10

    if-eqz v10, :cond_3

    .line 137
    invoke-virtual {v5, p0}, Landroid/media/MediaCodecInfo;->getCapabilitiesForType(Ljava/lang/String;)Landroid/media/MediaCodecInfo$CodecCapabilities;

    move-result-object v10

    iget-object v10, v10, Landroid/media/MediaCodecInfo$CodecCapabilities;->colorFormats:[I

    const v11, 0x7f000789

    invoke-static {v10, v11}, Lcz/acrobits/commons/util/CollectionUtil;->contains([II)Z

    move-result v10

    const/4 v11, 0x2

    const/4 v12, 0x1

    if-nez v10, :cond_0

    .line 139
    sget-object v10, Lcz/acrobits/libsoftphone/video/EncoderFactory;->LOG:Lcz/acrobits/ali/Log;

    new-array v11, v11, [Ljava/lang/Object;

    aput-object p0, v11, v1

    aput-object v9, v11, v12

    const-string v9, "Codec \u201c%s, name \u201c%s\u201d does not support COLOR_FormatSurface\u201d:"

    invoke-virtual {v10, v9, v11}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_3

    :cond_0
    const-string v10, "OMX.google"

    .line 143
    invoke-virtual {v9, v10}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v10

    if-nez v10, :cond_2

    const-string v10, ".sw."

    invoke-virtual {v9, v10}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v10

    if-eqz v10, :cond_1

    goto :goto_2

    .line 151
    :cond_1
    sget-object p0, Lcz/acrobits/libsoftphone/video/EncoderFactory;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v12, [Ljava/lang/Object;

    aput-object v9, v0, v1

    const-string v1, "We will use codec \u201c%s\u201d"

    invoke-virtual {p0, v1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return-object v5

    .line 145
    :cond_2
    :goto_2
    sget-object v10, Lcz/acrobits/libsoftphone/video/EncoderFactory;->LOG:Lcz/acrobits/ali/Log;

    new-array v11, v11, [Ljava/lang/Object;

    aput-object p0, v11, v1

    aput-object v9, v11, v12

    const-string v9, "Codec \u201c%s\u201d: SW encoder \u201c%s\u201d ignored"

    invoke-virtual {v10, v9, v11}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    if-nez v3, :cond_3

    move-object v3, v5

    :cond_3
    :goto_3
    add-int/lit8 v8, v8, 0x1

    goto :goto_1

    :cond_4
    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    .line 156
    :cond_5
    sget-object p0, Lcz/acrobits/libsoftphone/video/EncoderFactory;->LOG:Lcz/acrobits/ali/Log;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Could not find any HW encoder. Using fallback SW encoder: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-object v3
.end method

.method private getColorFormat(Ljava/lang/String;Landroid/media/MediaCodecInfo;)I
    .locals 4

    .line 70
    invoke-virtual {p2, p1}, Landroid/media/MediaCodecInfo;->getCapabilitiesForType(Ljava/lang/String;)Landroid/media/MediaCodecInfo$CodecCapabilities;

    move-result-object p1

    .line 71
    iget-object p1, p1, Landroid/media/MediaCodecInfo$CodecCapabilities;->colorFormats:[I

    .line 73
    array-length p2, p1

    const/4 v0, -0x1

    const/4 v1, 0x0

    :goto_0
    if-ge v1, p2, :cond_2

    aget v2, p1, v1

    const v3, 0x7f000789

    if-ne v3, v2, :cond_0

    return v3

    :cond_0
    const v3, 0x7f420888

    if-ne v3, v2, :cond_1

    move v0, v3

    :cond_1
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 85
    :cond_2
    sget-object p1, Lcz/acrobits/libsoftphone/video/EncoderFactory;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "Could not use COLOR_FormatSurface! The app will most likely crash soon because of this!!!"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return v0
.end method


# virtual methods
.method public createCodec(Lcz/acrobits/libsoftphone/video/VideoCallConfig;)Landroid/media/MediaCodec;
    .locals 5

    const/4 v0, 0x0

    .line 36
    :try_start_0
    iget-object v1, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->mimeType:Ljava/lang/String;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/video/CodecSelector;->getEncoder(Ljava/lang/String;)Landroid/media/MediaCodecInfo;

    move-result-object v1

    if-eqz v1, :cond_0

    .line 40
    invoke-virtual {v1}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Landroid/media/MediaCodec;->createByCodecName(Ljava/lang/String;)Landroid/media/MediaCodec;

    move-result-object v2
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    .line 47
    invoke-virtual {v2}, Landroid/media/MediaCodec;->reset()V

    .line 49
    invoke-direct {p0, p1, v1}, Lcz/acrobits/libsoftphone/video/EncoderFactory;->createMediaFormat(Lcz/acrobits/libsoftphone/video/VideoCallConfig;Landroid/media/MediaCodecInfo;)Landroid/media/MediaFormat;

    move-result-object p1

    .line 50
    sget-object v1, Lcz/acrobits/libsoftphone/video/EncoderFactory;->LOG:Lcz/acrobits/ali/Log;

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Creating "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Landroid/media/MediaFormat;->toString()Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v1, v3}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    const/4 v1, 0x1

    .line 51
    invoke-virtual {v2, p1, v0, v0, v1}, Landroid/media/MediaCodec;->configure(Landroid/media/MediaFormat;Landroid/view/Surface;Landroid/media/MediaCrypto;I)V

    return-object v2

    .line 39
    :cond_0
    :try_start_1
    new-instance v1, Ljava/io/IOException;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Could not find hw encoder of type: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->mimeType:Ljava/lang/String;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {v1, p1}, Ljava/io/IOException;-><init>(Ljava/lang/String;)V

    throw v1
    :try_end_1
    .catch Ljava/io/IOException; {:try_start_1 .. :try_end_1} :catch_0

    :catch_0
    move-exception p1

    .line 44
    sget-object v1, Lcz/acrobits/libsoftphone/video/EncoderFactory;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Initialization of video encoder failed because of: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/io/IOException;->getCause()Ljava/lang/Throwable;

    move-result-object p1

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-object v0
.end method
