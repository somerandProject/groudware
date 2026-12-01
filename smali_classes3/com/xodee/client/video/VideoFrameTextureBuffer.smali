.class public interface abstract Lcom/xodee/client/video/VideoFrameTextureBuffer;
.super Ljava/lang/Object;
.source "VideoFrameTextureBuffer.java"

# interfaces
.implements Lcom/xodee/client/video/VideoFrameBuffer;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;
    }
.end annotation


# virtual methods
.method public abstract getTextureId()I
.end method

.method public abstract getTransformMatrix()Landroid/graphics/Matrix;
.end method

.method public abstract getType()Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;
.end method
