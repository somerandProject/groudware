.class public interface abstract Lcom/xodee/client/video/VideoFrameI420Buffer;
.super Ljava/lang/Object;
.source "VideoFrameI420Buffer.java"

# interfaces
.implements Lcom/xodee/client/video/VideoFrameBuffer;


# virtual methods
.method public abstract getDataU()Ljava/nio/ByteBuffer;
.end method

.method public abstract getDataV()Ljava/nio/ByteBuffer;
.end method

.method public abstract getDataY()Ljava/nio/ByteBuffer;
.end method

.method public abstract getStrideU()I
.end method

.method public abstract getStrideV()I
.end method

.method public abstract getStrideY()I
.end method
