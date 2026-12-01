.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode$Companion;
.super Ljava/lang/Object;
.source "AudioMode.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nAudioMode.kt\nKotlin\n*S Kotlin\n*F\n+ 1 AudioMode.kt\ncom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode$Companion\n*L\n1#1,33:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u0004\u0018\u00010\u00042\u0006\u0010\u0005\u001a\u00020\u0006J\u0016\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u0004\u00a8\u0006\u0008"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode$Companion;",
        "",
        "()V",
        "from",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;",
        "intValue",
        "",
        "defaultAudioMode",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 28
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    .line 28
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode$Companion;-><init>()V

    return-void
.end method


# virtual methods
.method public final from(I)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;
    .locals 6

    .line 29
    invoke-static {}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;->values()[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    if-ge v3, v1, :cond_2

    aget-object v4, v0, v3

    invoke-virtual {v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;->getValue()I

    move-result v5

    if-ne v5, p1, :cond_0

    const/4 v5, 0x1

    goto :goto_1

    :cond_0
    move v5, v2

    :goto_1
    if-eqz v5, :cond_1

    goto :goto_2

    :cond_1
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_2
    const/4 v4, 0x0

    :goto_2
    return-object v4
.end method

.method public final from(ILcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;
    .locals 1

    const-string v0, "defaultAudioMode"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 30
    move-object v0, p0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode$Companion;

    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode$Companion;->from(I)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    move-result-object p1

    if-eqz p1, :cond_0

    move-object p2, p1

    :cond_0
    return-object p2
.end method
