.class public final synthetic Lcom/xodee/client/video/VideoSourceAdapter$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcom/xodee/client/video/VideoSourceAdapter;


# direct methods
.method public synthetic constructor <init>(Lcom/xodee/client/video/VideoSourceAdapter;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/xodee/client/video/VideoSourceAdapter$$ExternalSyntheticLambda0;->f$0:Lcom/xodee/client/video/VideoSourceAdapter;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, Lcom/xodee/client/video/VideoSourceAdapter$$ExternalSyntheticLambda0;->f$0:Lcom/xodee/client/video/VideoSourceAdapter;

    invoke-virtual {v0}, Lcom/xodee/client/video/VideoSourceAdapter;->lambda$release$1$com-xodee-client-video-VideoSourceAdapter()V

    return-void
.end method
