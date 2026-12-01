.class Lorg/amazon/chime/webrtc/VideoFileRenderer$1;
.super Ljava/lang/Object;
.source "VideoFileRenderer.java"

# interfaces
.implements Ljava/lang/Runnable;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lorg/amazon/chime/webrtc/VideoFileRenderer;-><init>(Ljava/lang/String;IILorg/amazon/chime/webrtc/EglBase$Context;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lorg/amazon/chime/webrtc/VideoFileRenderer;

.field final synthetic val$sharedContext:Lorg/amazon/chime/webrtc/EglBase$Context;


# direct methods
.method constructor <init>(Lorg/amazon/chime/webrtc/VideoFileRenderer;Lorg/amazon/chime/webrtc/EglBase$Context;)V
    .locals 0

    .line 67
    iput-object p1, p0, Lorg/amazon/chime/webrtc/VideoFileRenderer$1;->this$0:Lorg/amazon/chime/webrtc/VideoFileRenderer;

    iput-object p2, p0, Lorg/amazon/chime/webrtc/VideoFileRenderer$1;->val$sharedContext:Lorg/amazon/chime/webrtc/EglBase$Context;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public run()V
    .locals 3

    .line 70
    iget-object v0, p0, Lorg/amazon/chime/webrtc/VideoFileRenderer$1;->this$0:Lorg/amazon/chime/webrtc/VideoFileRenderer;

    iget-object v1, p0, Lorg/amazon/chime/webrtc/VideoFileRenderer$1;->val$sharedContext:Lorg/amazon/chime/webrtc/EglBase$Context;

    sget-object v2, Lorg/amazon/chime/webrtc/EglBase;->CONFIG_PIXEL_BUFFER:[I

    invoke-static {v1, v2}, Lorg/amazon/chime/webrtc/EglBase$-CC;->create(Lorg/amazon/chime/webrtc/EglBase$Context;[I)Lorg/amazon/chime/webrtc/EglBase;

    move-result-object v1

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/VideoFileRenderer;->access$002(Lorg/amazon/chime/webrtc/VideoFileRenderer;Lorg/amazon/chime/webrtc/EglBase;)Lorg/amazon/chime/webrtc/EglBase;

    .line 71
    iget-object v0, p0, Lorg/amazon/chime/webrtc/VideoFileRenderer$1;->this$0:Lorg/amazon/chime/webrtc/VideoFileRenderer;

    invoke-static {v0}, Lorg/amazon/chime/webrtc/VideoFileRenderer;->access$000(Lorg/amazon/chime/webrtc/VideoFileRenderer;)Lorg/amazon/chime/webrtc/EglBase;

    move-result-object v0

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/EglBase;->createDummyPbufferSurface()V

    .line 72
    iget-object v0, p0, Lorg/amazon/chime/webrtc/VideoFileRenderer$1;->this$0:Lorg/amazon/chime/webrtc/VideoFileRenderer;

    invoke-static {v0}, Lorg/amazon/chime/webrtc/VideoFileRenderer;->access$000(Lorg/amazon/chime/webrtc/VideoFileRenderer;)Lorg/amazon/chime/webrtc/EglBase;

    move-result-object v0

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/EglBase;->makeCurrent()V

    .line 73
    iget-object v0, p0, Lorg/amazon/chime/webrtc/VideoFileRenderer$1;->this$0:Lorg/amazon/chime/webrtc/VideoFileRenderer;

    new-instance v1, Lorg/amazon/chime/webrtc/YuvConverter;

    invoke-direct {v1}, Lorg/amazon/chime/webrtc/YuvConverter;-><init>()V

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/VideoFileRenderer;->access$102(Lorg/amazon/chime/webrtc/VideoFileRenderer;Lorg/amazon/chime/webrtc/YuvConverter;)Lorg/amazon/chime/webrtc/YuvConverter;

    return-void
.end method
