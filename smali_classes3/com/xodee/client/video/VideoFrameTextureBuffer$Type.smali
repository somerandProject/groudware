.class public final enum Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;
.super Ljava/lang/Enum;
.source "VideoFrameTextureBuffer.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/xodee/client/video/VideoFrameTextureBuffer;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "Type"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

.field public static final enum OES:Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

.field public static final enum RGB:Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;


# direct methods
.method static constructor <clinit>()V
    .locals 5

    .line 7
    new-instance v0, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    const-string v1, "OES"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->OES:Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    new-instance v1, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    const-string v3, "RGB"

    const/4 v4, 0x1

    invoke-direct {v1, v3, v4}, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->RGB:Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    const/4 v3, 0x2

    new-array v3, v3, [Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    aput-object v0, v3, v2

    aput-object v1, v3, v4

    sput-object v3, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->$VALUES:[Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 7
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;
    .locals 1

    .line 7
    const-class v0, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    return-object p0
.end method

.method public static values()[Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;
    .locals 1

    .line 7
    sget-object v0, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->$VALUES:[Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    invoke-virtual {v0}, [Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    return-object v0
.end method
