.class public final synthetic Lcom/xodee/client/video/VideoFrame$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcom/xodee/client/video/VideoFrameTextureBuffer;


# direct methods
.method public synthetic constructor <init>(Lcom/xodee/client/video/VideoFrameTextureBuffer;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/xodee/client/video/VideoFrame$$ExternalSyntheticLambda1;->f$0:Lcom/xodee/client/video/VideoFrameTextureBuffer;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, Lcom/xodee/client/video/VideoFrame$$ExternalSyntheticLambda1;->f$0:Lcom/xodee/client/video/VideoFrameTextureBuffer;

    invoke-interface {v0}, Lcom/xodee/client/video/VideoFrameBuffer;->release()V

    return-void
.end method
