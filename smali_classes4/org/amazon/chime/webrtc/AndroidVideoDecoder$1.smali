.class Lorg/amazon/chime/webrtc/AndroidVideoDecoder$1;
.super Ljava/lang/Thread;
.source "AndroidVideoDecoder.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->createOutputThread()Ljava/lang/Thread;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lorg/amazon/chime/webrtc/AndroidVideoDecoder;


# direct methods
.method constructor <init>(Lorg/amazon/chime/webrtc/AndroidVideoDecoder;Ljava/lang/String;)V
    .locals 0

    .line 385
    iput-object p1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder$1;->this$0:Lorg/amazon/chime/webrtc/AndroidVideoDecoder;

    invoke-direct {p0, p2}, Ljava/lang/Thread;-><init>(Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method public run()V
    .locals 2

    .line 388
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder$1;->this$0:Lorg/amazon/chime/webrtc/AndroidVideoDecoder;

    new-instance v1, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-direct {v1}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;-><init>()V

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->access$002(Lorg/amazon/chime/webrtc/AndroidVideoDecoder;Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;)Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    .line 389
    :goto_0
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder$1;->this$0:Lorg/amazon/chime/webrtc/AndroidVideoDecoder;

    invoke-static {v0}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->access$100(Lorg/amazon/chime/webrtc/AndroidVideoDecoder;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 390
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder$1;->this$0:Lorg/amazon/chime/webrtc/AndroidVideoDecoder;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->deliverDecodedFrame()V

    goto :goto_0

    .line 392
    :cond_0
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder$1;->this$0:Lorg/amazon/chime/webrtc/AndroidVideoDecoder;

    invoke-static {v0}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->access$200(Lorg/amazon/chime/webrtc/AndroidVideoDecoder;)V

    return-void
.end method
