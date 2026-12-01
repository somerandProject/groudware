.class public final synthetic Lcom/xodee/client/video/VideoSourceAdapter$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcom/xodee/client/video/VideoSourceAdapter;

.field public final synthetic f$1:Landroid/opengl/EGLContext;


# direct methods
.method public synthetic constructor <init>(Lcom/xodee/client/video/VideoSourceAdapter;Landroid/opengl/EGLContext;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/xodee/client/video/VideoSourceAdapter$$ExternalSyntheticLambda1;->f$0:Lcom/xodee/client/video/VideoSourceAdapter;

    iput-object p2, p0, Lcom/xodee/client/video/VideoSourceAdapter$$ExternalSyntheticLambda1;->f$1:Landroid/opengl/EGLContext;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcom/xodee/client/video/VideoSourceAdapter$$ExternalSyntheticLambda1;->f$0:Lcom/xodee/client/video/VideoSourceAdapter;

    iget-object v1, p0, Lcom/xodee/client/video/VideoSourceAdapter$$ExternalSyntheticLambda1;->f$1:Landroid/opengl/EGLContext;

    invoke-virtual {v0, v1}, Lcom/xodee/client/video/VideoSourceAdapter;->lambda$new$0$com-xodee-client-video-VideoSourceAdapter(Landroid/opengl/EGLContext;)V

    return-void
.end method
