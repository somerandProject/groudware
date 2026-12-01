.class public final synthetic Lorg/amazon/chime/webrtc/EglRenderer$$ExternalSyntheticLambda7;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lorg/amazon/chime/webrtc/EglRenderer;

.field public final synthetic f$1:Lorg/amazon/chime/webrtc/RendererCommon$GlDrawer;

.field public final synthetic f$2:Lorg/amazon/chime/webrtc/EglRenderer$FrameListener;

.field public final synthetic f$3:F

.field public final synthetic f$4:Z


# direct methods
.method public synthetic constructor <init>(Lorg/amazon/chime/webrtc/EglRenderer;Lorg/amazon/chime/webrtc/RendererCommon$GlDrawer;Lorg/amazon/chime/webrtc/EglRenderer$FrameListener;FZ)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lorg/amazon/chime/webrtc/EglRenderer$$ExternalSyntheticLambda7;->f$0:Lorg/amazon/chime/webrtc/EglRenderer;

    iput-object p2, p0, Lorg/amazon/chime/webrtc/EglRenderer$$ExternalSyntheticLambda7;->f$1:Lorg/amazon/chime/webrtc/RendererCommon$GlDrawer;

    iput-object p3, p0, Lorg/amazon/chime/webrtc/EglRenderer$$ExternalSyntheticLambda7;->f$2:Lorg/amazon/chime/webrtc/EglRenderer$FrameListener;

    iput p4, p0, Lorg/amazon/chime/webrtc/EglRenderer$$ExternalSyntheticLambda7;->f$3:F

    iput-boolean p5, p0, Lorg/amazon/chime/webrtc/EglRenderer$$ExternalSyntheticLambda7;->f$4:Z

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 5

    iget-object v0, p0, Lorg/amazon/chime/webrtc/EglRenderer$$ExternalSyntheticLambda7;->f$0:Lorg/amazon/chime/webrtc/EglRenderer;

    iget-object v1, p0, Lorg/amazon/chime/webrtc/EglRenderer$$ExternalSyntheticLambda7;->f$1:Lorg/amazon/chime/webrtc/RendererCommon$GlDrawer;

    iget-object v2, p0, Lorg/amazon/chime/webrtc/EglRenderer$$ExternalSyntheticLambda7;->f$2:Lorg/amazon/chime/webrtc/EglRenderer$FrameListener;

    iget v3, p0, Lorg/amazon/chime/webrtc/EglRenderer$$ExternalSyntheticLambda7;->f$3:F

    iget-boolean v4, p0, Lorg/amazon/chime/webrtc/EglRenderer$$ExternalSyntheticLambda7;->f$4:Z

    invoke-virtual {v0, v1, v2, v3, v4}, Lorg/amazon/chime/webrtc/EglRenderer;->lambda$addFrameListener$3$org-amazon-chime-webrtc-EglRenderer(Lorg/amazon/chime/webrtc/RendererCommon$GlDrawer;Lorg/amazon/chime/webrtc/EglRenderer$FrameListener;FZ)V

    return-void
.end method
