.class public Lcz/acrobits/libsoftphone/video/VideoCallConfig;
.super Ljava/lang/Object;
.source "VideoCallConfig.java"


# instance fields
.field public cameraId:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public maxBitrate:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public mimeType:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public minBitrate:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public preferredFps:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public size:Lcz/acrobits/libsoftphone/video/VideoSize;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 42
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 13
    new-instance v0, Lcz/acrobits/libsoftphone/video/VideoSize;

    const/16 v1, 0x280

    const/16 v2, 0x1e0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/video/VideoSize;-><init>(II)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    const/16 v0, 0xf

    .line 15
    iput v0, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->preferredFps:I

    const/4 v0, 0x0

    .line 17
    iput v0, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->minBitrate:I

    const/high16 v0, 0x100000

    .line 19
    iput v0, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->maxBitrate:I

    const-string v0, ""

    .line 29
    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->cameraId:Ljava/lang/String;

    const-string v0, "video/avc"

    .line 35
    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->mimeType:Ljava/lang/String;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/video/VideoCallConfig;)V
    .locals 3

    .line 50
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 13
    new-instance v0, Lcz/acrobits/libsoftphone/video/VideoSize;

    const/16 v1, 0x280

    const/16 v2, 0x1e0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/video/VideoSize;-><init>(II)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    const/16 v0, 0xf

    .line 15
    iput v0, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->preferredFps:I

    const/4 v0, 0x0

    .line 17
    iput v0, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->minBitrate:I

    const/high16 v0, 0x100000

    .line 19
    iput v0, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->maxBitrate:I

    const-string v0, ""

    .line 29
    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->cameraId:Ljava/lang/String;

    const-string v0, "video/avc"

    .line 35
    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->mimeType:Ljava/lang/String;

    .line 51
    new-instance v0, Lcz/acrobits/libsoftphone/video/VideoSize;

    iget-object v1, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/video/VideoSize;-><init>(Lcz/acrobits/libsoftphone/video/VideoSize;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    .line 52
    iget v0, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->preferredFps:I

    iput v0, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->preferredFps:I

    .line 53
    iget v0, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->maxBitrate:I

    iput v0, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->maxBitrate:I

    .line 54
    iget-object v0, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->cameraId:Ljava/lang/String;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->cameraId:Ljava/lang/String;

    .line 55
    iget-object p1, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->mimeType:Ljava/lang/String;

    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->mimeType:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public equals(Ljava/lang/Object;)Z
    .locals 4
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    const/4 v1, 0x0

    if-eqz p1, :cond_8

    .line 65
    invoke-virtual {p0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v2

    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v3

    if-eq v2, v3, :cond_1

    goto :goto_0

    .line 67
    :cond_1
    check-cast p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    .line 69
    iget v2, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->preferredFps:I

    iget v3, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->preferredFps:I

    if-eq v2, v3, :cond_2

    return v1

    .line 70
    :cond_2
    iget v2, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->minBitrate:I

    iget v3, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->minBitrate:I

    if-eq v2, v3, :cond_3

    return v1

    .line 71
    :cond_3
    iget v2, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->maxBitrate:I

    iget v3, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->maxBitrate:I

    if-eq v2, v3, :cond_4

    return v1

    .line 72
    :cond_4
    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    iget-object v3, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    invoke-virtual {v2, v3}, Lcz/acrobits/libsoftphone/video/VideoSize;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_5

    return v1

    .line 73
    :cond_5
    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->cameraId:Ljava/lang/String;

    iget-object v3, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->cameraId:Ljava/lang/String;

    invoke-virtual {v2, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_6

    return v1

    .line 74
    :cond_6
    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->mimeType:Ljava/lang/String;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->mimeType:Ljava/lang/String;

    invoke-virtual {v2, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_7

    return v1

    :cond_7
    return v0

    :cond_8
    :goto_0
    return v1
.end method

.method public getHeight()I
    .locals 1

    .line 104
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/video/VideoSize;->getActualHeight()I

    move-result v0

    return v0
.end method

.method public getWidth()I
    .locals 1

    .line 97
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/video/VideoSize;->getActualWidth()I

    move-result v0

    return v0
.end method

.method public hashCode()I
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 84
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/video/VideoSize;->hashCode()I

    move-result v0

    mul-int/lit8 v0, v0, 0x1f

    .line 85
    iget v1, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->preferredFps:I

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    .line 86
    iget v1, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->minBitrate:I

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    .line 87
    iget v1, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->maxBitrate:I

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    .line 88
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->cameraId:Ljava/lang/String;

    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    .line 89
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->mimeType:Ljava/lang/String;

    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 114
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "VideoCallConfig{preferredWidth="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    .line 115
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/video/VideoSize;->getActualWidth()I

    move-result v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v1, ", preferredHeight="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    .line 116
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/video/VideoSize;->getActualHeight()I

    move-result v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v1, ", preferredFps="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v1, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->preferredFps:I

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v1, ", minBitrate="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v1, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->minBitrate:I

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v1, ", maxBitrate="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v1, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->maxBitrate:I

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v1, ", cameraId=\'"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->cameraId:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const/16 v1, 0x27

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    const-string v2, ", mimeType=\'"

    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->mimeType:Ljava/lang/String;

    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    const/16 v1, 0x7d

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
