.class public Lcz/acrobits/libsoftphone/video/VideoSize;
.super Ljava/lang/Object;
.source "VideoSize.java"


# instance fields
.field private mHeight:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private mWidth:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 9
    iput v0, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mWidth:I

    iput v0, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mHeight:I

    return-void
.end method

.method public constructor <init>(II)V
    .locals 1

    .line 21
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 9
    iput v0, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mWidth:I

    iput v0, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mHeight:I

    .line 22
    iput p1, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mWidth:I

    .line 23
    iput p2, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mHeight:I

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/video/VideoSize;)V
    .locals 1

    .line 29
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 9
    iput v0, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mWidth:I

    iput v0, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mHeight:I

    .line 30
    iget v0, p1, Lcz/acrobits/libsoftphone/video/VideoSize;->mWidth:I

    iput v0, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mWidth:I

    .line 31
    iget p1, p1, Lcz/acrobits/libsoftphone/video/VideoSize;->mHeight:I

    iput p1, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mHeight:I

    return-void
.end method


# virtual methods
.method public equals(Ljava/lang/Object;)Z
    .locals 4
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    const/4 v1, 0x0

    if-eqz p1, :cond_4

    .line 87
    invoke-virtual {p0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v2

    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v3

    if-eq v2, v3, :cond_1

    goto :goto_1

    .line 89
    :cond_1
    check-cast p1, Lcz/acrobits/libsoftphone/video/VideoSize;

    .line 91
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/video/VideoSize;->getActualWidth()I

    move-result v2

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/video/VideoSize;->getActualWidth()I

    move-result v3

    if-eq v2, v3, :cond_2

    return v1

    .line 92
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/video/VideoSize;->getActualHeight()I

    move-result v2

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/video/VideoSize;->getActualHeight()I

    move-result p1

    if-ne v2, p1, :cond_3

    goto :goto_0

    :cond_3
    move v0, v1

    :goto_0
    return v0

    :cond_4
    :goto_1
    return v1
.end method

.method public fixToActual()V
    .locals 2

    .line 113
    iget v0, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mWidth:I

    iget v1, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mHeight:I

    if-le v0, v1, :cond_0

    .line 116
    iput v0, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mHeight:I

    .line 117
    iput v1, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mWidth:I

    :cond_0
    return-void
.end method

.method public getActualHeight()I
    .locals 2

    .line 77
    iget v0, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mWidth:I

    iget v1, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mHeight:I

    invoke-static {v0, v1}, Ljava/lang/Math;->max(II)I

    move-result v0

    return v0
.end method

.method public getActualWidth()I
    .locals 2

    .line 65
    iget v0, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mWidth:I

    iget v1, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mHeight:I

    invoke-static {v0, v1}, Ljava/lang/Math;->min(II)I

    move-result v0

    return v0
.end method

.method public getHeight()I
    .locals 1

    .line 45
    iget v0, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mHeight:I

    return v0
.end method

.method public getWidth()I
    .locals 1

    .line 38
    iget v0, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mWidth:I

    return v0
.end method

.method public hashCode()I
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 101
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/video/VideoSize;->getWidth()I

    move-result v0

    mul-int/lit8 v0, v0, 0x1f

    .line 102
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/video/VideoSize;->getHeight()I

    move-result v1

    add-int/2addr v0, v1

    return v0
.end method

.method public set(II)V
    .locals 0

    .line 52
    iput p1, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mWidth:I

    .line 53
    iput p2, p0, Lcz/acrobits/libsoftphone/video/VideoSize;->mHeight:I

    return-void
.end method
