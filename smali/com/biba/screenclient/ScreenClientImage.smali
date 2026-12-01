.class public Lcom/biba/screenclient/ScreenClientImage;
.super Ljava/lang/Object;
.source "ScreenClientImage.java"


# instance fields
.field public buffer:Ljava/nio/ByteBuffer;

.field public height:I

.field public length:J

.field public width:I


# direct methods
.method public constructor <init>(Ljava/nio/ByteBuffer;JII)V
    .locals 0

    .line 13
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 14
    iput-object p1, p0, Lcom/biba/screenclient/ScreenClientImage;->buffer:Ljava/nio/ByteBuffer;

    .line 15
    iput-wide p2, p0, Lcom/biba/screenclient/ScreenClientImage;->length:J

    .line 16
    iput p4, p0, Lcom/biba/screenclient/ScreenClientImage;->width:I

    .line 17
    iput p5, p0, Lcom/biba/screenclient/ScreenClientImage;->height:I

    return-void
.end method
