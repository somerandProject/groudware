.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;
.super Ljava/lang/Object;
.source "AudioVideoConfiguration.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000e\n\u0000\u0008\u0086\u0008\u0018\u00002\u00020\u0001B\u0011\u0008\u0007\u0012\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\t\u0010\u0007\u001a\u00020\u0003H\u00c6\u0003J\u0013\u0010\u0008\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u0003H\u00c6\u0001J\u0013\u0010\t\u001a\u00020\n2\u0008\u0010\u000b\u001a\u0004\u0018\u00010\u0001H\u00d6\u0003J\t\u0010\u000c\u001a\u00020\rH\u00d6\u0001J\t\u0010\u000e\u001a\u00020\u000fH\u00d6\u0001R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006\u00a8\u0006\u0010"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;",
        "",
        "audioMode",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;)V",
        "getAudioMode",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;",
        "component1",
        "copy",
        "equals",
        "",
        "other",
        "hashCode",
        "",
        "toString",
        "",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field private final audioMode:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;


# direct methods
.method public constructor <init>()V
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x1

    invoke-direct {p0, v0, v1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;)V
    .locals 1

    const-string v0, "audioMode"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 17
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;->audioMode:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    return-void
.end method

.method public synthetic constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    .line 18
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;->Stereo48K:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    :cond_0
    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;)V

    return-void
.end method

.method public static synthetic copy$default(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;ILjava/lang/Object;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;
    .locals 0

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;->audioMode:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    :cond_0
    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;->copy(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;->audioMode:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    return-object v0
.end method

.method public final copy(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;
    .locals 1

    const-string v0, "audioMode"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;

    invoke-direct {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 1

    if-eq p0, p1, :cond_1

    instance-of v0, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;

    if-eqz v0, :cond_0

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;->audioMode:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    iget-object p1, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;->audioMode:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    invoke-static {v0, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    return p1

    :cond_1
    :goto_0
    const/4 p1, 0x1

    return p1
.end method

.method public final getAudioMode()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;
    .locals 1

    .line 18
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;->audioMode:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    return-object v0
.end method

.method public hashCode()I
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;->audioMode:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Ljava/lang/Object;->hashCode()I

    move-result v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 2

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "AudioVideoConfiguration(audioMode="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;->audioMode:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v1, ")"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
