.class public Lcom/xodee/client/video/VideoResolutionInternal;
.super Ljava/lang/Object;
.source "VideoResolutionInternal.java"


# instance fields
.field private height:I

.field private targetBitrate:I

.field private width:I


# direct methods
.method public constructor <init>(II)V
    .locals 2

    .line 8
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 9
    iput p1, p0, Lcom/xodee/client/video/VideoResolutionInternal;->width:I

    .line 10
    iput p2, p0, Lcom/xodee/client/video/VideoResolutionInternal;->height:I

    mul-int/2addr p2, p1

    mul-int/lit8 p2, p2, 0xf

    int-to-double p1, p2

    const-wide v0, 0x3fb999999999999aL    # 0.1

    mul-double/2addr p1, v0

    const-wide/high16 v0, 0x3ff8000000000000L    # 1.5

    mul-double/2addr p1, v0

    const-wide v0, 0x408f400000000000L    # 1000.0

    div-double/2addr p1, v0

    .line 11
    invoke-static {p1, p2}, Ljava/lang/Math;->round(D)J

    move-result-wide p1

    long-to-int p1, p1

    iput p1, p0, Lcom/xodee/client/video/VideoResolutionInternal;->targetBitrate:I

    return-void
.end method


# virtual methods
.method public getHeight()I
    .locals 1

    .line 19
    iget v0, p0, Lcom/xodee/client/video/VideoResolutionInternal;->height:I

    return v0
.end method

.method public getTargetBitrate()I
    .locals 1

    .line 23
    iget v0, p0, Lcom/xodee/client/video/VideoResolutionInternal;->targetBitrate:I

    return v0
.end method

.method public getWidth()I
    .locals 1

    .line 15
    iget v0, p0, Lcom/xodee/client/video/VideoResolutionInternal;->width:I

    return v0
.end method
