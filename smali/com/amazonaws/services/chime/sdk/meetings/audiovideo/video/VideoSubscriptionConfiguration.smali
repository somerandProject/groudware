.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSubscriptionConfiguration;
.super Ljava/lang/Object;
.source "VideoSubscriptionConfiguration.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\n\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006R\u001a\u0010\u0002\u001a\u00020\u0003X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0007\u0010\u0008\"\u0004\u0008\t\u0010\nR\u001a\u0010\u0004\u001a\u00020\u0005X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u000b\u0010\u000c\"\u0004\u0008\r\u0010\u000e\u00a8\u0006\u000f"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSubscriptionConfiguration;",
        "",
        "priority",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;",
        "targetResolution",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;)V",
        "getPriority",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;",
        "setPriority",
        "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;)V",
        "getTargetResolution",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;",
        "setTargetResolution",
        "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;)V",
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
.field private priority:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

.field private targetResolution:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;)V
    .locals 1

    const-string v0, "priority"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "targetResolution"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 10
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSubscriptionConfiguration;->priority:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSubscriptionConfiguration;->targetResolution:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;

    return-void
.end method


# virtual methods
.method public final getPriority()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;
    .locals 1

    .line 10
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSubscriptionConfiguration;->priority:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

    return-object v0
.end method

.method public final getTargetResolution()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;
    .locals 1

    .line 10
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSubscriptionConfiguration;->targetResolution:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;

    return-object v0
.end method

.method public final setPriority(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;)V
    .locals 1

    const-string v0, "<set-?>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 10
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSubscriptionConfiguration;->priority:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

    return-void
.end method

.method public final setTargetResolution(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;)V
    .locals 1

    const-string v0, "<set-?>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 10
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSubscriptionConfiguration;->targetResolution:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;

    return-void
.end method
