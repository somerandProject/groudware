.class public final Lcz/acrobits/libsoftphone/data/CameraInfo;
.super Ljava/lang/Object;
.source "CameraInfo.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;,
        Lcz/acrobits/libsoftphone/data/CameraInfo$Position;
    }
.end annotation


# instance fields
.field public hasFlash:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public hasTorch:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public id:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public name:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public orientation:Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public position:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public equals(Ljava/lang/Object;)Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 63
    instance-of v0, p1, Lcz/acrobits/libsoftphone/data/CameraInfo;

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/CameraInfo;->id:Ljava/lang/String;

    check-cast p1, Lcz/acrobits/libsoftphone/data/CameraInfo;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/CameraInfo;->id:Ljava/lang/String;

    invoke-static {v0, p1}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method
