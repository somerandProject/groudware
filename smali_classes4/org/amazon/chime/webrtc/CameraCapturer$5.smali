.class Lorg/amazon/chime/webrtc/CameraCapturer$5;
.super Ljava/lang/Object;
.source "CameraCapturer.java"

# interfaces
.implements Ljava/lang/Runnable;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lorg/amazon/chime/webrtc/CameraCapturer;->createSessionInternal(I)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lorg/amazon/chime/webrtc/CameraCapturer;


# direct methods
.method constructor <init>(Lorg/amazon/chime/webrtc/CameraCapturer;)V
    .locals 0

    .line 269
    iput-object p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer$5;->this$0:Lorg/amazon/chime/webrtc/CameraCapturer;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public run()V
    .locals 9

    .line 272
    iget-object v0, p0, Lorg/amazon/chime/webrtc/CameraCapturer$5;->this$0:Lorg/amazon/chime/webrtc/CameraCapturer;

    invoke-static {v0}, Lorg/amazon/chime/webrtc/CameraCapturer;->access$1900(Lorg/amazon/chime/webrtc/CameraCapturer;)Lorg/amazon/chime/webrtc/CameraSession$CreateSessionCallback;

    move-result-object v1

    iget-object v2, p0, Lorg/amazon/chime/webrtc/CameraCapturer$5;->this$0:Lorg/amazon/chime/webrtc/CameraCapturer;

    invoke-static {v2}, Lorg/amazon/chime/webrtc/CameraCapturer;->access$2000(Lorg/amazon/chime/webrtc/CameraCapturer;)Lorg/amazon/chime/webrtc/CameraSession$Events;

    move-result-object v2

    iget-object v3, p0, Lorg/amazon/chime/webrtc/CameraCapturer$5;->this$0:Lorg/amazon/chime/webrtc/CameraCapturer;

    invoke-static {v3}, Lorg/amazon/chime/webrtc/CameraCapturer;->access$2100(Lorg/amazon/chime/webrtc/CameraCapturer;)Landroid/content/Context;

    move-result-object v3

    iget-object v4, p0, Lorg/amazon/chime/webrtc/CameraCapturer$5;->this$0:Lorg/amazon/chime/webrtc/CameraCapturer;

    .line 273
    invoke-static {v4}, Lorg/amazon/chime/webrtc/CameraCapturer;->access$900(Lorg/amazon/chime/webrtc/CameraCapturer;)Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    move-result-object v4

    iget-object v5, p0, Lorg/amazon/chime/webrtc/CameraCapturer$5;->this$0:Lorg/amazon/chime/webrtc/CameraCapturer;

    invoke-static {v5}, Lorg/amazon/chime/webrtc/CameraCapturer;->access$1300(Lorg/amazon/chime/webrtc/CameraCapturer;)Ljava/lang/String;

    move-result-object v5

    iget-object v6, p0, Lorg/amazon/chime/webrtc/CameraCapturer$5;->this$0:Lorg/amazon/chime/webrtc/CameraCapturer;

    invoke-static {v6}, Lorg/amazon/chime/webrtc/CameraCapturer;->access$2200(Lorg/amazon/chime/webrtc/CameraCapturer;)I

    move-result v6

    iget-object v7, p0, Lorg/amazon/chime/webrtc/CameraCapturer$5;->this$0:Lorg/amazon/chime/webrtc/CameraCapturer;

    invoke-static {v7}, Lorg/amazon/chime/webrtc/CameraCapturer;->access$2300(Lorg/amazon/chime/webrtc/CameraCapturer;)I

    move-result v7

    iget-object v8, p0, Lorg/amazon/chime/webrtc/CameraCapturer$5;->this$0:Lorg/amazon/chime/webrtc/CameraCapturer;

    invoke-static {v8}, Lorg/amazon/chime/webrtc/CameraCapturer;->access$2400(Lorg/amazon/chime/webrtc/CameraCapturer;)I

    move-result v8

    .line 272
    invoke-virtual/range {v0 .. v8}, Lorg/amazon/chime/webrtc/CameraCapturer;->createCameraSession(Lorg/amazon/chime/webrtc/CameraSession$CreateSessionCallback;Lorg/amazon/chime/webrtc/CameraSession$Events;Landroid/content/Context;Lorg/amazon/chime/webrtc/SurfaceTextureHelper;Ljava/lang/String;III)V

    return-void
.end method
