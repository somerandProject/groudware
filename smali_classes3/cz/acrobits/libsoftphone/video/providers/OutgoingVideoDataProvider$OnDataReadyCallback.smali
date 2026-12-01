.class public interface abstract Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;
.super Ljava/lang/Object;
.source "OutgoingVideoDataProvider.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "OnDataReadyCallback"
.end annotation


# virtual methods
.method public abstract gotEncodedBuffer(Ljava/nio/ByteBuffer;Landroid/media/MediaCodec$BufferInfo;)V
.end method

.method public abstract onFrame(Lorg/webrtc/VideoFrame;)V
.end method

.method public abstract outputFormatChanged(Landroid/media/MediaFormat;)V
.end method
