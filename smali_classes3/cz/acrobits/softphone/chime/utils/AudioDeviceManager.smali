.class public final Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;
.super Ljava/lang/Object;
.source "AudioDeviceManager.kt"


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nAudioDeviceManager.kt\nKotlin\n*S Kotlin\n*F\n+ 1 AudioDeviceManager.kt\ncz/acrobits/softphone/chime/utils/AudioDeviceManager\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,103:1\n766#2:104\n857#2,2:105\n766#2:107\n857#2,2:108\n766#2:110\n857#2,2:111\n1851#2,2:113\n766#2:115\n857#2,2:116\n1045#2:118\n*S KotlinDebug\n*F\n+ 1 AudioDeviceManager.kt\ncz/acrobits/softphone/chime/utils/AudioDeviceManager\n*L\n41#1:104\n41#1:105,2\n59#1:107\n59#1:108,2\n79#1:110\n79#1:111,2\n91#1:113,2\n100#1:115\n100#1:116,2\n100#1:118\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000<\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010 \n\u0002\u0008\u0008\n\u0002\u0010\u000b\n\u0000\u0018\u00002\u00020\u0001B!\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0012\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00070\u0005\u00a2\u0006\u0002\u0010\u0008J\u0006\u0010\u000f\u001a\u00020\u0010J\u000e\u0010\u0011\u001a\u0008\u0012\u0004\u0012\u00020\n0\u0012H\u0002J\u000c\u0010\u0013\u001a\u0008\u0012\u0004\u0012\u00020\u00060\u0012J\u0006\u0010\u0014\u001a\u00020\u0006J\u0006\u0010\u0015\u001a\u00020\u0007J\u000e\u0010\u0016\u001a\u00020\u00072\u0006\u0010\u0017\u001a\u00020\nJ\u0006\u0010\u0018\u001a\u00020\u0007J\u0018\u0010\u0018\u001a\u00020\u00072\u0006\u0010\u0019\u001a\u00020\n2\u0008\u0008\u0002\u0010\u001a\u001a\u00020\u001bR\u0013\u0010\t\u001a\u0004\u0018\u00010\n8F\u00a2\u0006\u0006\u001a\u0004\u0008\u000b\u0010\u000cR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00070\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010\r\u001a\u0004\u0018\u00010\nX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u000e\u001a\u0004\u0018\u00010\nX\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u001c"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;",
        "",
        "audioVideo",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;",
        "callback",
        "Lkotlin/Function1;",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
        "",
        "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;Lkotlin/jvm/functions/Function1;)V",
        "activeAudioDevice",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
        "getActiveAudioDevice",
        "()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
        "currentActiveAudioDevice",
        "userSelectedDevice",
        "getActiveAudioRouteIndex",
        "",
        "getAudioDevices",
        "",
        "getAudioRoutes",
        "getInactiveAudioRoute",
        "reconfigureActiveAudioDevice",
        "setActiveAudioDevice",
        "mediaDevice",
        "switchAudio",
        "audioDevice",
        "changedByUser",
        "",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private final audioVideo:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

.field private final callback:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field private currentActiveAudioDevice:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

.field private userSelectedDevice:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;Lkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "audioVideo"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "callback"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 12
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->audioVideo:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->callback:Lkotlin/jvm/functions/Function1;

    return-void
.end method

.method private final getAudioDevices()Ljava/util/List;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
            ">;"
        }
    .end annotation

    .line 100
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->audioVideo:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->listAudioDevices()Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 115
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    .line 116
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    move-object v3, v2

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 100
    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v3

    sget-object v4, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->OTHER:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    if-eq v3, v4, :cond_1

    const/4 v3, 0x1

    goto :goto_1

    :cond_1
    const/4 v3, 0x0

    :goto_1
    if-eqz v3, :cond_0

    .line 116
    invoke-interface {v1, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 117
    :cond_2
    check-cast v1, Ljava/util/List;

    .line 115
    check-cast v1, Ljava/lang/Iterable;

    .line 118
    new-instance v0, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager$getAudioDevices$$inlined$sortedBy$1;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager$getAudioDevices$$inlined$sortedBy$1;-><init>()V

    check-cast v0, Ljava/util/Comparator;

    invoke-static {v1, v0}, Lkotlin/collections/CollectionsKt;->sortedWith(Ljava/lang/Iterable;Ljava/util/Comparator;)Ljava/util/List;

    move-result-object v0

    return-object v0
.end method

.method public static synthetic switchAudio$default(Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;ZILjava/lang/Object;)V
    .locals 0

    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_0

    const/4 p2, 0x0

    .line 65
    :cond_0
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->switchAudio(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;Z)V

    return-void
.end method


# virtual methods
.method public final getActiveAudioDevice()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;
    .locals 2

    .line 20
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x18

    if-lt v0, v1, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->audioVideo:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->getActiveAudioDevice()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    move-result-object v0

    if-nez v0, :cond_1

    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->currentActiveAudioDevice:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    :cond_1
    return-object v0
.end method

.method public final getActiveAudioRouteIndex()I
    .locals 2

    .line 96
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->getAudioDevices()Ljava/util/List;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->getActiveAudioDevice()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    move-result-object v1

    invoke-static {v0, v1}, Lkotlin/collections/CollectionsKt;->indexOf(Ljava/util/List;Ljava/lang/Object;)I

    move-result v0

    return v0
.end method

.method public final getAudioRoutes()Ljava/util/List;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
            ">;"
        }
    .end annotation

    .line 90
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    .line 91
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->getAudioDevices()Ljava/util/List;

    move-result-object v1

    check-cast v1, Ljava/lang/Iterable;

    .line 113
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 91
    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v2

    invoke-interface {v0, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_0
    return-object v0
.end method

.method public final getInactiveAudioRoute()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;
    .locals 6

    .line 79
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->getAudioDevices()Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 110
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    .line 111
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    const/4 v3, 0x1

    if-eqz v2, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    move-object v4, v2

    check-cast v4, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 79
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->getActiveAudioDevice()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    move-result-object v5

    invoke-static {v4, v5}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v4

    xor-int/2addr v3, v4

    if-eqz v3, :cond_0

    .line 111
    invoke-interface {v1, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 112
    :cond_1
    check-cast v1, Ljava/util/List;

    .line 80
    move-object v0, v1

    check-cast v0, Ljava/util/Collection;

    invoke-interface {v0}, Ljava/util/Collection;->isEmpty()Z

    move-result v0

    xor-int/2addr v0, v3

    if-eqz v0, :cond_2

    invoke-interface {v1}, Ljava/util/List;->size()I

    move-result v0

    if-ne v0, v3, :cond_2

    const/4 v0, 0x0

    .line 81
    invoke-interface {v1, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v0

    goto :goto_1

    .line 83
    :cond_2
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->OTHER:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    :goto_1
    return-object v0
.end method

.method public final reconfigureActiveAudioDevice()V
    .locals 9

    .line 40
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->getAudioDevices()Ljava/util/List;

    move-result-object v0

    .line 41
    move-object v1, v0

    check-cast v1, Ljava/lang/Iterable;

    .line 104
    new-instance v2, Ljava/util/ArrayList;

    invoke-direct {v2}, Ljava/util/ArrayList;-><init>()V

    check-cast v2, Ljava/util/Collection;

    .line 105
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_0
    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    const/4 v4, 0x1

    const/4 v5, 0x0

    const/4 v6, 0x0

    if-eqz v3, :cond_3

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    move-object v7, v3

    check-cast v7, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 41
    invoke-virtual {v7}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v7

    iget-object v8, p0, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->userSelectedDevice:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    if-eqz v8, :cond_1

    invoke-virtual {v8}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v5

    :cond_1
    if-ne v7, v5, :cond_2

    goto :goto_1

    :cond_2
    move v4, v6

    :goto_1
    if-eqz v4, :cond_0

    .line 105
    invoke-interface {v2, v3}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 106
    :cond_3
    check-cast v2, Ljava/util/List;

    .line 42
    move-object v1, v2

    check-cast v1, Ljava/util/Collection;

    invoke-interface {v1}, Ljava/util/Collection;->isEmpty()Z

    move-result v1

    xor-int/2addr v1, v4

    if-eqz v1, :cond_4

    invoke-interface {v2, v6}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->getActiveAudioDevice()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    move-result-object v2

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_4

    .line 44
    iget-object v1, p0, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->callback:Lkotlin/jvm/functions/Function1;

    invoke-interface {v0, v6}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v0

    invoke-interface {v1, v0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void

    .line 47
    :cond_4
    iput-object v5, p0, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->userSelectedDevice:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 48
    move-object v1, v0

    check-cast v1, Ljava/util/Collection;

    invoke-interface {v1}, Ljava/util/Collection;->isEmpty()Z

    move-result v1

    xor-int/2addr v1, v4

    if-eqz v1, :cond_6

    .line 50
    invoke-interface {v0, v6}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->getActiveAudioDevice()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    move-result-object v2

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_5

    return-void

    :cond_5
    iget-object v1, p0, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->callback:Lkotlin/jvm/functions/Function1;

    invoke-interface {v0, v6}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v2

    invoke-interface {v1, v2}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    .line 51
    invoke-interface {v0, v6}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    const/4 v1, 0x2

    invoke-static {p0, v0, v6, v1, v5}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->switchAudio$default(Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;ZILjava/lang/Object;)V

    :cond_6
    return-void
.end method

.method public final setActiveAudioDevice(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;)V
    .locals 1

    const-string v0, "mediaDevice"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 29
    iput-object p1, p0, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->currentActiveAudioDevice:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    return-void
.end method

.method public final switchAudio()V
    .locals 6

    .line 59
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->getAudioDevices()Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 107
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    .line 108
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    const/4 v3, 0x1

    if-eqz v2, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    move-object v4, v2

    check-cast v4, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 59
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->getActiveAudioDevice()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    move-result-object v5

    invoke-static {v4, v5}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v4

    xor-int/2addr v3, v4

    if-eqz v3, :cond_0

    .line 108
    invoke-interface {v1, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 109
    :cond_1
    check-cast v1, Ljava/util/List;

    .line 60
    move-object v0, v1

    check-cast v0, Ljava/util/Collection;

    invoke-interface {v0}, Ljava/util/Collection;->isEmpty()Z

    move-result v0

    xor-int/2addr v0, v3

    if-eqz v0, :cond_2

    const/4 v0, 0x0

    invoke-interface {v1, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v2

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->getActiveAudioDevice()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    move-result-object v4

    invoke-static {v2, v4}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_2

    .line 61
    invoke-interface {v1, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    invoke-virtual {p0, v0, v3}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->switchAudio(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;Z)V

    :cond_2
    return-void
.end method

.method public final switchAudio(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;Z)V
    .locals 1

    const-string v0, "audioDevice"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    if-eqz p2, :cond_0

    .line 68
    iput-object p1, p0, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->userSelectedDevice:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 70
    :cond_0
    iget-object p2, p0, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->audioVideo:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    invoke-interface {p2, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->chooseAudioDevice(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;)V

    .line 71
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->setActiveAudioDevice(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;)V

    .line 72
    iget-object p2, p0, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->callback:Lkotlin/jvm/functions/Function1;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object p1

    invoke-interface {p2, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method
