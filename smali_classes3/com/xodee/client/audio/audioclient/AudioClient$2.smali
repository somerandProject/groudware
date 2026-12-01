.class Lcom/xodee/client/audio/audioclient/AudioClient$2;
.super Ljava/lang/Object;
.source "AudioClient.java"

# interfaces
.implements Lcom/xodee/client/audio/audioclient/AudioClientVolumeStateChangeListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/xodee/client/audio/audioclient/AudioClient;-><init>()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# direct methods
.method constructor <init>()V
    .locals 0

    .line 207
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onVolumeStateChange([Lcom/xodee/client/audio/audioclient/AttendeeUpdate;)V
    .locals 6

    .line 210
    array-length v0, p1

    const/4 v1, 0x0

    move v2, v1

    :goto_0
    if-ge v2, v0, :cond_0

    aget-object v3, p1, v2

    const/4 v4, 0x2

    new-array v4, v4, [Ljava/lang/Object;

    .line 213
    invoke-virtual {v3}, Lcom/xodee/client/audio/audioclient/AttendeeUpdate;->getProfileId()Ljava/lang/String;

    move-result-object v5

    aput-object v5, v4, v1

    .line 214
    invoke-virtual {v3}, Lcom/xodee/client/audio/audioclient/AttendeeUpdate;->getData()I

    move-result v3

    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    const/4 v5, 0x1

    aput-object v3, v4, v5

    const-string v3, "Profile id: %s, volume level: %s"

    .line 211
    invoke-static {v3, v4}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v3

    const-string v4, "AudioClient"

    invoke-static {v4, v3}, Landroid/util/Log;->d(Ljava/lang/String;Ljava/lang/String;)I

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_0
    return-void
.end method
