.class public final synthetic Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor$$ExternalSyntheticLambda4;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;

.field public final synthetic f$1:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor$$ExternalSyntheticLambda4;->f$0:Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor$$ExternalSyntheticLambda4;->f$1:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor$$ExternalSyntheticLambda4;->f$0:Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor$$ExternalSyntheticLambda4;->f$1:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;

    invoke-static {v0, v1}, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->$r8$lambda$KCMlApaMxT_BrfLGbGks2fVzWaI(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V

    return-void
.end method
