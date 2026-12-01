.class public final enum Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;
.super Ljava/lang/Enum;
.source "AudioClient.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/xodee/client/audio/audioclient/AudioClient;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "AudioModeInternal"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

.field public static final enum MONO_16K:Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

.field public static final enum MONO_48K:Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

.field public static final enum NO_AUDIO:Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

.field public static final enum STEREO_48K:Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;


# direct methods
.method static constructor <clinit>()V
    .locals 9

    .line 71
    new-instance v0, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    const-string v1, "NO_AUDIO"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;->NO_AUDIO:Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    .line 72
    new-instance v1, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    const-string v3, "MONO_16K"

    const/4 v4, 0x1

    invoke-direct {v1, v3, v4}, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;->MONO_16K:Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    .line 73
    new-instance v3, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    const-string v5, "MONO_48K"

    const/4 v6, 0x2

    invoke-direct {v3, v5, v6}, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;-><init>(Ljava/lang/String;I)V

    sput-object v3, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;->MONO_48K:Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    .line 74
    new-instance v5, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    const-string v7, "STEREO_48K"

    const/4 v8, 0x3

    invoke-direct {v5, v7, v8}, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;-><init>(Ljava/lang/String;I)V

    sput-object v5, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;->STEREO_48K:Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    const/4 v7, 0x4

    new-array v7, v7, [Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    aput-object v0, v7, v2

    aput-object v1, v7, v4

    aput-object v3, v7, v6

    aput-object v5, v7, v8

    .line 70
    sput-object v7, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;->$VALUES:[Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 70
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;
    .locals 1

    .line 70
    const-class v0, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    return-object p0
.end method

.method public static values()[Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;
    .locals 1

    .line 70
    sget-object v0, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;->$VALUES:[Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    invoke-virtual {v0}, [Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    return-object v0
.end method
