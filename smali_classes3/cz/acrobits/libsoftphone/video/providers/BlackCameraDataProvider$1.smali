.class Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider$1;
.super Ljava/lang/Object;
.source "BlackCameraDataProvider.java"

# interfaces
.implements Ljava/lang/Runnable;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;


# direct methods
.method constructor <init>(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;)V
    .locals 0

    .line 30
    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider$1;->this$0:Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public run()V
    .locals 5

    .line 36
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider$1;->this$0:Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->-$$Nest$fgetmEncoder(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;)Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    move-result-object v0

    if-nez v0, :cond_0

    .line 38
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider$1;->this$0:Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;

    new-instance v1, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider$1;->this$0:Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;

    invoke-static {v2}, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->-$$Nest$fgetmConfig(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;)Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    move-result-object v2

    iget-object v3, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider$1;->this$0:Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;

    iget-object v3, v3, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mOnDataReadyCallback:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;

    iget-object v4, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider$1;->this$0:Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;

    invoke-static {v4}, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->-$$Nest$fgetmRootContext(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;)Lorg/webrtc/EglBase$Context;

    move-result-object v4

    invoke-direct {v1, v2, v3, v4}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;-><init>(Lcz/acrobits/libsoftphone/video/VideoCallConfig;Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;Lorg/webrtc/EglBase$Context;)V

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->-$$Nest$fputmEncoder(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;)V

    .line 41
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider$1;->this$0:Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->-$$Nest$fgetmEncoder(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;)Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->isStarted()Z

    move-result v0

    if-nez v0, :cond_1

    .line 42
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider$1;->this$0:Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->-$$Nest$fgetmEncoder(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;)Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->start()V

    .line 45
    :cond_1
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider$1;->this$0:Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;

    const/4 v1, 0x1

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->-$$Nest$fputmRunning(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;Z)V

    .line 46
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider$1;->this$0:Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->-$$Nest$mcreateFrame(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 48
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider$1;->this$0:Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->-$$Nest$fgetmHandler(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;)Landroid/os/Handler;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider$1;->this$0:Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->-$$Nest$fgetmOnFrame(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;)Ljava/lang/Runnable;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider$1;->this$0:Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;

    invoke-static {v2}, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->-$$Nest$fgetmInterval(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;)I

    move-result v2

    int-to-long v2, v2

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void

    :catchall_0
    move-exception v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider$1;->this$0:Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->-$$Nest$fgetmHandler(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;)Landroid/os/Handler;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider$1;->this$0:Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;

    invoke-static {v2}, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->-$$Nest$fgetmOnFrame(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;)Ljava/lang/Runnable;

    move-result-object v2

    iget-object v3, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider$1;->this$0:Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;

    invoke-static {v3}, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->-$$Nest$fgetmInterval(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;)I

    move-result v3

    int-to-long v3, v3

    invoke-virtual {v1, v2, v3, v4}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    .line 49
    throw v0
.end method
