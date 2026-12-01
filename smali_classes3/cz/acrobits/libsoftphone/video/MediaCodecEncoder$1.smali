.class Lcz/acrobits/libsoftphone/video/MediaCodecEncoder$1;
.super Ljava/lang/Thread;
.source "MediaCodecEncoder.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->createOutputThread()Ljava/lang/Thread;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;


# direct methods
.method constructor <init>(Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;)V
    .locals 0

    .line 338
    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder$1;->this$0:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    invoke-direct {p0}, Ljava/lang/Thread;-><init>()V

    return-void
.end method


# virtual methods
.method public run()V
    .locals 1

    .line 344
    :goto_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder$1;->this$0:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->-$$Nest$fgetmRunning(Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;)Ljava/util/concurrent/atomic/AtomicBoolean;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 346
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder$1;->this$0:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->drainEncoder()V

    goto :goto_0

    .line 348
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder$1;->this$0:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->-$$Nest$mreleaseCodecOnOutputThread(Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;)V

    return-void
.end method
