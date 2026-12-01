.class public Lcom/xodee/client/video/VideoSubscriptionConfigurationInternal;
.super Ljava/lang/Object;
.source "VideoSubscriptionConfigurationInternal.java"


# instance fields
.field private priority:Lcom/xodee/client/video/VideoPriorityInternal;

.field private targetResolution:Lcom/xodee/client/video/VideoResolutionInternal;


# direct methods
.method public constructor <init>(Lcom/xodee/client/video/VideoPriorityInternal;Lcom/xodee/client/video/VideoResolutionInternal;)V
    .locals 0

    .line 7
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 8
    iput-object p1, p0, Lcom/xodee/client/video/VideoSubscriptionConfigurationInternal;->priority:Lcom/xodee/client/video/VideoPriorityInternal;

    .line 9
    iput-object p2, p0, Lcom/xodee/client/video/VideoSubscriptionConfigurationInternal;->targetResolution:Lcom/xodee/client/video/VideoResolutionInternal;

    return-void
.end method


# virtual methods
.method public getPriority()Lcom/xodee/client/video/VideoPriorityInternal;
    .locals 1

    .line 13
    iget-object v0, p0, Lcom/xodee/client/video/VideoSubscriptionConfigurationInternal;->priority:Lcom/xodee/client/video/VideoPriorityInternal;

    return-object v0
.end method

.method public getTargetResolution()Lcom/xodee/client/video/VideoResolutionInternal;
    .locals 1

    .line 17
    iget-object v0, p0, Lcom/xodee/client/video/VideoSubscriptionConfigurationInternal;->targetResolution:Lcom/xodee/client/video/VideoResolutionInternal;

    return-object v0
.end method
