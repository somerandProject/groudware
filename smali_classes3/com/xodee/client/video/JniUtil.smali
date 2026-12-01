.class public Lcom/xodee/client/video/JniUtil;
.super Ljava/lang/Object;
.source "JniUtil.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 8
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static nativeAllocateByteBuffer(I)Ljava/nio/ByteBuffer;
    .locals 0

    .line 10
    invoke-static {p0}, Lorg/amazon/chime/webrtc/JniCommon;->nativeAllocateByteBuffer(I)Ljava/nio/ByteBuffer;

    move-result-object p0

    return-object p0
.end method

.method public static nativeFreeByteBuffer(Ljava/nio/ByteBuffer;)V
    .locals 0

    .line 14
    invoke-static {p0}, Lorg/amazon/chime/webrtc/JniCommon;->nativeFreeByteBuffer(Ljava/nio/ByteBuffer;)V

    return-void
.end method
