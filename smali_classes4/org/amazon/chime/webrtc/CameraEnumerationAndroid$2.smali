.class Lorg/amazon/chime/webrtc/CameraEnumerationAndroid$2;
.super Lorg/amazon/chime/webrtc/CameraEnumerationAndroid$ClosestComparator;
.source "CameraEnumerationAndroid.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lorg/amazon/chime/webrtc/CameraEnumerationAndroid;->getClosestSupportedSize(Ljava/util/List;II)Lorg/amazon/chime/webrtc/Size;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lorg/amazon/chime/webrtc/CameraEnumerationAndroid$ClosestComparator<",
        "Lorg/amazon/chime/webrtc/Size;",
        ">;"
    }
.end annotation


# instance fields
.field final synthetic val$requestedHeight:I

.field final synthetic val$requestedWidth:I


# direct methods
.method constructor <init>(II)V
    .locals 0

    .line 198
    iput p1, p0, Lorg/amazon/chime/webrtc/CameraEnumerationAndroid$2;->val$requestedWidth:I

    iput p2, p0, Lorg/amazon/chime/webrtc/CameraEnumerationAndroid$2;->val$requestedHeight:I

    const/4 p1, 0x0

    invoke-direct {p0, p1}, Lorg/amazon/chime/webrtc/CameraEnumerationAndroid$ClosestComparator;-><init>(Lorg/amazon/chime/webrtc/CameraEnumerationAndroid$1;)V

    return-void
.end method


# virtual methods
.method bridge synthetic diff(Ljava/lang/Object;)I
    .locals 0

    .line 198
    check-cast p1, Lorg/amazon/chime/webrtc/Size;

    invoke-virtual {p0, p1}, Lorg/amazon/chime/webrtc/CameraEnumerationAndroid$2;->diff(Lorg/amazon/chime/webrtc/Size;)I

    move-result p1

    return p1
.end method

.method diff(Lorg/amazon/chime/webrtc/Size;)I
    .locals 2

    .line 201
    iget v0, p0, Lorg/amazon/chime/webrtc/CameraEnumerationAndroid$2;->val$requestedWidth:I

    iget v1, p1, Lorg/amazon/chime/webrtc/Size;->width:I

    sub-int/2addr v0, v1

    invoke-static {v0}, Ljava/lang/Math;->abs(I)I

    move-result v0

    iget v1, p0, Lorg/amazon/chime/webrtc/CameraEnumerationAndroid$2;->val$requestedHeight:I

    iget p1, p1, Lorg/amazon/chime/webrtc/Size;->height:I

    sub-int/2addr v1, p1

    invoke-static {v1}, Ljava/lang/Math;->abs(I)I

    move-result p1

    add-int/2addr v0, p1

    return v0
.end method
