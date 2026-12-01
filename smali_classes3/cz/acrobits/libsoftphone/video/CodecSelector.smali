.class Lcz/acrobits/libsoftphone/video/CodecSelector;
.super Ljava/lang/Object;
.source "CodecSelector.java"


# static fields
.field private static final CODEC_BLACKLIST:[Ljava/lang/String;

.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 15
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/video/CodecSelector;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/video/CodecSelector;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "OMX.IMG.MSVDX.Decoder.VP8"

    .line 17
    filled-new-array {v0}, [Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/video/CodecSelector;->CODEC_BLACKLIST:[Ljava/lang/String;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 25
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private static filterCorrectColorFormats(Ljava/util/ArrayList;Ljava/lang/String;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/ArrayList<",
            "Landroid/media/MediaCodecInfo;",
            ">;",
            "Ljava/lang/String;",
            ")V"
        }
    .end annotation

    .line 102
    invoke-virtual {p0}, Ljava/util/ArrayList;->size()I

    move-result v0

    add-int/lit8 v0, v0, -0x1

    :goto_0
    if-ltz v0, :cond_1

    .line 104
    invoke-virtual {p0, v0}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/media/MediaCodecInfo;

    invoke-virtual {v1, p1}, Landroid/media/MediaCodecInfo;->getCapabilitiesForType(Ljava/lang/String;)Landroid/media/MediaCodecInfo$CodecCapabilities;

    move-result-object v1

    iget-object v1, v1, Landroid/media/MediaCodecInfo$CodecCapabilities;->colorFormats:[I

    const v2, 0x7f000789

    invoke-static {v1, v2}, Lcz/acrobits/commons/util/CollectionUtil;->contains([II)Z

    move-result v1

    if-nez v1, :cond_0

    .line 106
    invoke-virtual {p0, v0}, Ljava/util/ArrayList;->remove(I)Ljava/lang/Object;

    :cond_0
    add-int/lit8 v0, v0, -0x1

    goto :goto_0

    :cond_1
    return-void
.end method

.method private static getByMime(Ljava/lang/String;Z)Ljava/util/ArrayList;
    .locals 10
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Z)",
            "Ljava/util/ArrayList<",
            "Landroid/media/MediaCodecInfo;",
            ">;"
        }
    .end annotation

    .line 78
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 80
    new-instance v1, Landroid/media/MediaCodecList;

    const/4 v2, 0x0

    invoke-direct {v1, v2}, Landroid/media/MediaCodecList;-><init>(I)V

    .line 81
    invoke-virtual {v1}, Landroid/media/MediaCodecList;->getCodecInfos()[Landroid/media/MediaCodecInfo;

    move-result-object v1

    array-length v3, v1

    move v4, v2

    :goto_0
    if-ge v4, v3, :cond_3

    aget-object v5, v1, v4

    .line 83
    invoke-virtual {v5}, Landroid/media/MediaCodecInfo;->isEncoder()Z

    move-result v6

    if-eq v6, p1, :cond_0

    goto :goto_3

    .line 86
    :cond_0
    invoke-virtual {v5}, Landroid/media/MediaCodecInfo;->getSupportedTypes()[Ljava/lang/String;

    move-result-object v6

    array-length v7, v6

    move v8, v2

    :goto_1
    if-ge v8, v7, :cond_2

    aget-object v9, v6, v8

    .line 88
    invoke-virtual {p0, v9}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v9

    if-nez v9, :cond_1

    goto :goto_2

    .line 91
    :cond_1
    invoke-virtual {v0, v5}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    :goto_2
    add-int/lit8 v8, v8, 0x1

    goto :goto_1

    :cond_2
    :goto_3
    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    :cond_3
    return-object v0
.end method

.method private static getCodec(Ljava/lang/String;Z)Landroid/media/MediaCodecInfo;
    .locals 3

    .line 46
    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/video/CodecSelector;->getByMime(Ljava/lang/String;Z)Ljava/util/ArrayList;

    move-result-object v0

    if-eqz p1, :cond_0

    .line 49
    invoke-static {v0, p0}, Lcz/acrobits/libsoftphone/video/CodecSelector;->filterCorrectColorFormats(Ljava/util/ArrayList;Ljava/lang/String;)V

    .line 51
    :cond_0
    new-instance p0, Ljava/util/ArrayList;

    invoke-direct {p0}, Ljava/util/ArrayList;-><init>()V

    .line 52
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    .line 53
    invoke-static {v0, p0, v1}, Lcz/acrobits/libsoftphone/video/CodecSelector;->sortCandidates(Ljava/util/ArrayList;Ljava/util/ArrayList;Ljava/util/ArrayList;)V

    .line 55
    invoke-static {p0}, Lcz/acrobits/libsoftphone/video/CodecSelector;->getViableCandidate(Ljava/util/ArrayList;)Landroid/media/MediaCodecInfo;

    move-result-object p0

    if-nez p0, :cond_3

    .line 59
    sget-object p0, Lcz/acrobits/libsoftphone/video/CodecSelector;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "There are no viable hw codec candidates -> using sw candidate"

    invoke-virtual {p0, v2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 61
    invoke-static {v1}, Lcz/acrobits/libsoftphone/video/CodecSelector;->getViableCandidate(Ljava/util/ArrayList;)Landroid/media/MediaCodecInfo;

    move-result-object v1

    if-nez v1, :cond_2

    const-string v1, "There are no viable codec candidates whatsoever!"

    .line 64
    invoke-virtual {p0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 65
    invoke-virtual {v0}, Ljava/util/ArrayList;->isEmpty()Z

    move-result p0

    if-nez p0, :cond_1

    const/4 p0, 0x0

    invoke-virtual {v0, p0}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Landroid/media/MediaCodecInfo;

    goto :goto_0

    :cond_1
    const/4 p0, 0x0

    goto :goto_0

    :cond_2
    move-object p0, v1

    .line 69
    :cond_3
    :goto_0
    sget-object v0, Lcz/acrobits/libsoftphone/video/CodecSelector;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Selected "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    if-eqz p1, :cond_4

    const-string p1, "encoder"

    goto :goto_1

    :cond_4
    const-string p1, "decoder"

    :goto_1
    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, " codec: "

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    if-eqz p0, :cond_5

    invoke-virtual {p0}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object p1

    goto :goto_2

    :cond_5
    const-string p1, "null"

    :goto_2
    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-object p0
.end method

.method static getDecoder(Ljava/lang/String;)Landroid/media/MediaCodecInfo;
    .locals 1

    const/4 v0, 0x0

    .line 39
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/video/CodecSelector;->getCodec(Ljava/lang/String;Z)Landroid/media/MediaCodecInfo;

    move-result-object p0

    return-object p0
.end method

.method static getEncoder(Ljava/lang/String;)Landroid/media/MediaCodecInfo;
    .locals 1

    const/4 v0, 0x1

    .line 32
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/video/CodecSelector;->getCodec(Ljava/lang/String;Z)Landroid/media/MediaCodecInfo;

    move-result-object p0

    return-object p0
.end method

.method private static getViableCandidate(Ljava/util/ArrayList;)Landroid/media/MediaCodecInfo;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/ArrayList<",
            "Landroid/media/MediaCodecInfo;",
            ">;)",
            "Landroid/media/MediaCodecInfo;"
        }
    .end annotation

    .line 146
    invoke-virtual {p0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/media/MediaCodecInfo;

    .line 148
    invoke-static {v0}, Lcz/acrobits/libsoftphone/video/CodecSelector;->isBlacklisted(Landroid/media/MediaCodecInfo;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 150
    sget-object v1, Lcz/acrobits/libsoftphone/video/CodecSelector;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Skipping codec: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, " because it is blacklisted!"

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    goto :goto_0

    :cond_0
    return-object v0

    :cond_1
    const/4 p0, 0x0

    return-object p0
.end method

.method private static isBlacklisted(Landroid/media/MediaCodecInfo;)Z
    .locals 1

    .line 136
    sget-object v0, Lcz/acrobits/libsoftphone/video/CodecSelector;->CODEC_BLACKLIST:[Ljava/lang/String;

    invoke-virtual {p0}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object p0

    invoke-static {v0, p0}, Lcz/acrobits/commons/util/CollectionUtil;->contains([Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p0

    if-eqz p0, :cond_0

    const/4 p0, 0x1

    return p0

    :cond_0
    const/4 p0, 0x0

    return p0
.end method

.method private static isSoftware(Landroid/media/MediaCodecInfo;)Z
    .locals 2

    .line 114
    invoke-virtual {p0}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object v0

    const-string v1, "OMX.google"

    invoke-virtual {v0, v1}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_1

    invoke-virtual {p0}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object p0

    const-string v0, ".sw."

    invoke-virtual {p0, v0}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result p0

    if-eqz p0, :cond_0

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 p0, 0x1

    :goto_1
    return p0
.end method

.method private static sortCandidates(Ljava/util/ArrayList;Ljava/util/ArrayList;Ljava/util/ArrayList;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/ArrayList<",
            "Landroid/media/MediaCodecInfo;",
            ">;",
            "Ljava/util/ArrayList<",
            "Landroid/media/MediaCodecInfo;",
            ">;",
            "Ljava/util/ArrayList<",
            "Landroid/media/MediaCodecInfo;",
            ">;)V"
        }
    .end annotation

    .line 123
    invoke-virtual {p0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/media/MediaCodecInfo;

    .line 125
    invoke-static {v0}, Lcz/acrobits/libsoftphone/video/CodecSelector;->isSoftware(Landroid/media/MediaCodecInfo;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 126
    invoke-virtual {p2, v0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 128
    :cond_0
    invoke-virtual {p1, v0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_1
    return-void
.end method
