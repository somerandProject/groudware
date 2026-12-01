.class Lorg/amazon/chime/webrtc/TextureBufferImpl$2;
.super Ljava/lang/Object;
.source "TextureBufferImpl.java"

# interfaces
.implements Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lorg/amazon/chime/webrtc/TextureBufferImpl;->applyTransformMatrix(Landroid/graphics/Matrix;IIII)Lorg/amazon/chime/webrtc/TextureBufferImpl;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lorg/amazon/chime/webrtc/TextureBufferImpl;


# direct methods
.method constructor <init>(Lorg/amazon/chime/webrtc/TextureBufferImpl;)V
    .locals 0

    .line 185
    iput-object p1, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl$2;->this$0:Lorg/amazon/chime/webrtc/TextureBufferImpl;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onDestroy(Lorg/amazon/chime/webrtc/TextureBufferImpl;)V
    .locals 0

    .line 198
    iget-object p1, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl$2;->this$0:Lorg/amazon/chime/webrtc/TextureBufferImpl;

    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/TextureBufferImpl;->release()V

    return-void
.end method

.method public onRelease(Lorg/amazon/chime/webrtc/TextureBufferImpl;)V
    .locals 1

    .line 193
    iget-object p1, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl$2;->this$0:Lorg/amazon/chime/webrtc/TextureBufferImpl;

    invoke-static {p1}, Lorg/amazon/chime/webrtc/TextureBufferImpl;->access$000(Lorg/amazon/chime/webrtc/TextureBufferImpl;)Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;

    move-result-object p1

    iget-object v0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl$2;->this$0:Lorg/amazon/chime/webrtc/TextureBufferImpl;

    invoke-interface {p1, v0}, Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;->onRelease(Lorg/amazon/chime/webrtc/TextureBufferImpl;)V

    return-void
.end method

.method public onRetain(Lorg/amazon/chime/webrtc/TextureBufferImpl;)V
    .locals 1

    .line 188
    iget-object p1, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl$2;->this$0:Lorg/amazon/chime/webrtc/TextureBufferImpl;

    invoke-static {p1}, Lorg/amazon/chime/webrtc/TextureBufferImpl;->access$000(Lorg/amazon/chime/webrtc/TextureBufferImpl;)Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;

    move-result-object p1

    iget-object v0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl$2;->this$0:Lorg/amazon/chime/webrtc/TextureBufferImpl;

    invoke-interface {p1, v0}, Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;->onRetain(Lorg/amazon/chime/webrtc/TextureBufferImpl;)V

    return-void
.end method
