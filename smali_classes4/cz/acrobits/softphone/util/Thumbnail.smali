.class public Lcz/acrobits/softphone/util/Thumbnail;
.super Ljava/lang/Object;
.source "Thumbnail.java"


# instance fields
.field private mLocalThumbnail:Landroid/graphics/Bitmap;

.field private mNetWorkThumbnail:Landroid/graphics/Bitmap;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 8
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    .line 48
    :cond_0
    instance-of v1, p1, Lcz/acrobits/softphone/util/Thumbnail;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    .line 49
    :cond_1
    check-cast p1, Lcz/acrobits/softphone/util/Thumbnail;

    .line 50
    invoke-virtual {p0}, Lcz/acrobits/softphone/util/Thumbnail;->getLocalThumbnail()Landroid/graphics/Bitmap;

    move-result-object v1

    invoke-virtual {p1}, Lcz/acrobits/softphone/util/Thumbnail;->getLocalThumbnail()Landroid/graphics/Bitmap;

    move-result-object v3

    invoke-virtual {v1, v3}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_2

    .line 51
    invoke-virtual {p0}, Lcz/acrobits/softphone/util/Thumbnail;->getNetWorkThumbnail()Landroid/graphics/Bitmap;

    move-result-object v1

    invoke-virtual {p1}, Lcz/acrobits/softphone/util/Thumbnail;->getNetWorkThumbnail()Landroid/graphics/Bitmap;

    move-result-object p1

    invoke-virtual {v1, p1}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_2

    goto :goto_0

    :cond_2
    move v0, v2

    :goto_0
    return v0
.end method

.method public getLocalThumbnail()Landroid/graphics/Bitmap;
    .locals 1

    .line 18
    iget-object v0, p0, Lcz/acrobits/softphone/util/Thumbnail;->mLocalThumbnail:Landroid/graphics/Bitmap;

    return-object v0
.end method

.method public getNetWorkThumbnail()Landroid/graphics/Bitmap;
    .locals 1

    .line 32
    iget-object v0, p0, Lcz/acrobits/softphone/util/Thumbnail;->mNetWorkThumbnail:Landroid/graphics/Bitmap;

    return-object v0
.end method

.method public hashCode()I
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/Object;

    .line 59
    invoke-virtual {p0}, Lcz/acrobits/softphone/util/Thumbnail;->getLocalThumbnail()Landroid/graphics/Bitmap;

    move-result-object v1

    const/4 v2, 0x0

    aput-object v1, v0, v2

    invoke-virtual {p0}, Lcz/acrobits/softphone/util/Thumbnail;->getNetWorkThumbnail()Landroid/graphics/Bitmap;

    move-result-object v1

    const/4 v2, 0x1

    aput-object v1, v0, v2

    invoke-static {v0}, Ljava/util/Objects;->hash([Ljava/lang/Object;)I

    move-result v0

    return v0
.end method

.method public declared-synchronized setLocalThumbnail(Landroid/graphics/Bitmap;)V
    .locals 0

    monitor-enter p0

    .line 25
    :try_start_0
    iput-object p1, p0, Lcz/acrobits/softphone/util/Thumbnail;->mLocalThumbnail:Landroid/graphics/Bitmap;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 26
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public declared-synchronized setNetWorkThumbnail(Landroid/graphics/Bitmap;)V
    .locals 0

    monitor-enter p0

    .line 39
    :try_start_0
    iput-object p1, p0, Lcz/acrobits/softphone/util/Thumbnail;->mNetWorkThumbnail:Landroid/graphics/Bitmap;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 40
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method
