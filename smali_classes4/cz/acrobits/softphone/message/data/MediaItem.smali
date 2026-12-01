.class public final Lcz/acrobits/softphone/message/data/MediaItem;
.super Ljava/lang/Object;
.source "MediaItem.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/data/MediaItem$MetaData;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00004\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u000f\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0003\u0008\u0086\u0008\u0018\u00002\u00020\u0001:\u0001\u001eB)\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u0007\u0012\u0008\u0008\u0002\u0010\u0008\u001a\u00020\t\u00a2\u0006\u0002\u0010\nJ\t\u0010\u0013\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u0014\u001a\u00020\u0005H\u00c6\u0003J\t\u0010\u0015\u001a\u00020\u0007H\u00c6\u0003J\t\u0010\u0016\u001a\u00020\tH\u00c6\u0003J1\u0010\u0017\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u00052\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u00072\u0008\u0008\u0002\u0010\u0008\u001a\u00020\tH\u00c6\u0001J\u0013\u0010\u0018\u001a\u00020\u00192\u0008\u0010\u001a\u001a\u0004\u0018\u00010\u0001H\u00d6\u0003J\t\u0010\u001b\u001a\u00020\u001cH\u00d6\u0001J\t\u0010\u001d\u001a\u00020\tH\u00d6\u0001R\u0011\u0010\u0008\u001a\u00020\t\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000b\u0010\u000cR\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\r\u0010\u000eR\u0011\u0010\u0006\u001a\u00020\u0007\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000f\u0010\u0010R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0011\u0010\u0012\u00a8\u0006\u001f"
    }
    d2 = {
        "Lcz/acrobits/softphone/message/data/MediaItem;",
        "",
        "uri",
        "Landroid/net/Uri;",
        "mediaType",
        "Lcz/acrobits/libsoftphone/internal/MediaType;",
        "metaData",
        "Lcz/acrobits/softphone/message/data/MediaItem$MetaData;",
        "id",
        "",
        "(Landroid/net/Uri;Lcz/acrobits/libsoftphone/internal/MediaType;Lcz/acrobits/softphone/message/data/MediaItem$MetaData;Ljava/lang/String;)V",
        "getId",
        "()Ljava/lang/String;",
        "getMediaType",
        "()Lcz/acrobits/libsoftphone/internal/MediaType;",
        "getMetaData",
        "()Lcz/acrobits/softphone/message/data/MediaItem$MetaData;",
        "getUri",
        "()Landroid/net/Uri;",
        "component1",
        "component2",
        "component3",
        "component4",
        "copy",
        "equals",
        "",
        "other",
        "hashCode",
        "",
        "toString",
        "MetaData",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private final id:Ljava/lang/String;

.field private final mediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

.field private final metaData:Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

.field private final uri:Landroid/net/Uri;


# direct methods
.method public constructor <init>(Landroid/net/Uri;Lcz/acrobits/libsoftphone/internal/MediaType;Lcz/acrobits/softphone/message/data/MediaItem$MetaData;Ljava/lang/String;)V
    .locals 1

    const-string v0, "uri"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "mediaType"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "metaData"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "id"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 7
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 8
    iput-object p1, p0, Lcz/acrobits/softphone/message/data/MediaItem;->uri:Landroid/net/Uri;

    .line 9
    iput-object p2, p0, Lcz/acrobits/softphone/message/data/MediaItem;->mediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    .line 10
    iput-object p3, p0, Lcz/acrobits/softphone/message/data/MediaItem;->metaData:Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    .line 11
    iput-object p4, p0, Lcz/acrobits/softphone/message/data/MediaItem;->id:Ljava/lang/String;

    return-void
.end method

.method public synthetic constructor <init>(Landroid/net/Uri;Lcz/acrobits/libsoftphone/internal/MediaType;Lcz/acrobits/softphone/message/data/MediaItem$MetaData;Ljava/lang/String;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 6

    and-int/lit8 p6, p5, 0x4

    if-eqz p6, :cond_0

    .line 10
    new-instance p3, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    const/4 v1, 0x0

    const-wide/16 v2, 0x0

    const/4 v4, 0x3

    const/4 v5, 0x0

    move-object v0, p3

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;-><init>(Ljava/lang/String;JILkotlin/jvm/internal/DefaultConstructorMarker;)V

    :cond_0
    and-int/lit8 p5, p5, 0x8

    if-eqz p5, :cond_1

    .line 11
    invoke-virtual {p1}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object p4

    const-string p5, "uri.toString()"

    invoke-static {p4, p5}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 7
    :cond_1
    invoke-direct {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/message/data/MediaItem;-><init>(Landroid/net/Uri;Lcz/acrobits/libsoftphone/internal/MediaType;Lcz/acrobits/softphone/message/data/MediaItem$MetaData;Ljava/lang/String;)V

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/softphone/message/data/MediaItem;Landroid/net/Uri;Lcz/acrobits/libsoftphone/internal/MediaType;Lcz/acrobits/softphone/message/data/MediaItem$MetaData;Ljava/lang/String;ILjava/lang/Object;)Lcz/acrobits/softphone/message/data/MediaItem;
    .locals 0

    and-int/lit8 p6, p5, 0x1

    if-eqz p6, :cond_0

    iget-object p1, p0, Lcz/acrobits/softphone/message/data/MediaItem;->uri:Landroid/net/Uri;

    :cond_0
    and-int/lit8 p6, p5, 0x2

    if-eqz p6, :cond_1

    iget-object p2, p0, Lcz/acrobits/softphone/message/data/MediaItem;->mediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    :cond_1
    and-int/lit8 p6, p5, 0x4

    if-eqz p6, :cond_2

    iget-object p3, p0, Lcz/acrobits/softphone/message/data/MediaItem;->metaData:Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    :cond_2
    and-int/lit8 p5, p5, 0x8

    if-eqz p5, :cond_3

    iget-object p4, p0, Lcz/acrobits/softphone/message/data/MediaItem;->id:Ljava/lang/String;

    :cond_3
    invoke-virtual {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/message/data/MediaItem;->copy(Landroid/net/Uri;Lcz/acrobits/libsoftphone/internal/MediaType;Lcz/acrobits/softphone/message/data/MediaItem$MetaData;Ljava/lang/String;)Lcz/acrobits/softphone/message/data/MediaItem;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Landroid/net/Uri;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MediaItem;->uri:Landroid/net/Uri;

    return-object v0
.end method

.method public final component2()Lcz/acrobits/libsoftphone/internal/MediaType;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MediaItem;->mediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    return-object v0
.end method

.method public final component3()Lcz/acrobits/softphone/message/data/MediaItem$MetaData;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MediaItem;->metaData:Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    return-object v0
.end method

.method public final component4()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MediaItem;->id:Ljava/lang/String;

    return-object v0
.end method

.method public final copy(Landroid/net/Uri;Lcz/acrobits/libsoftphone/internal/MediaType;Lcz/acrobits/softphone/message/data/MediaItem$MetaData;Ljava/lang/String;)Lcz/acrobits/softphone/message/data/MediaItem;
    .locals 1

    const-string v0, "uri"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "mediaType"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "metaData"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "id"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/softphone/message/data/MediaItem;

    invoke-direct {v0, p1, p2, p3, p4}, Lcz/acrobits/softphone/message/data/MediaItem;-><init>(Landroid/net/Uri;Lcz/acrobits/libsoftphone/internal/MediaType;Lcz/acrobits/softphone/message/data/MediaItem$MetaData;Ljava/lang/String;)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/softphone/message/data/MediaItem;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/softphone/message/data/MediaItem;

    iget-object v1, p0, Lcz/acrobits/softphone/message/data/MediaItem;->uri:Landroid/net/Uri;

    iget-object v3, p1, Lcz/acrobits/softphone/message/data/MediaItem;->uri:Landroid/net/Uri;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    return v2

    :cond_2
    iget-object v1, p0, Lcz/acrobits/softphone/message/data/MediaItem;->mediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    iget-object v3, p1, Lcz/acrobits/softphone/message/data/MediaItem;->mediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-eq v1, v3, :cond_3

    return v2

    :cond_3
    iget-object v1, p0, Lcz/acrobits/softphone/message/data/MediaItem;->metaData:Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    iget-object v3, p1, Lcz/acrobits/softphone/message/data/MediaItem;->metaData:Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_4

    return v2

    :cond_4
    iget-object v1, p0, Lcz/acrobits/softphone/message/data/MediaItem;->id:Ljava/lang/String;

    iget-object p1, p1, Lcz/acrobits/softphone/message/data/MediaItem;->id:Ljava/lang/String;

    invoke-static {v1, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_5

    return v2

    :cond_5
    return v0
.end method

.method public final getId()Ljava/lang/String;
    .locals 1

    .line 11
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MediaItem;->id:Ljava/lang/String;

    return-object v0
.end method

.method public final getMediaType()Lcz/acrobits/libsoftphone/internal/MediaType;
    .locals 1

    .line 9
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MediaItem;->mediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    return-object v0
.end method

.method public final getMetaData()Lcz/acrobits/softphone/message/data/MediaItem$MetaData;
    .locals 1

    .line 10
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MediaItem;->metaData:Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    return-object v0
.end method

.method public final getUri()Landroid/net/Uri;
    .locals 1

    .line 8
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MediaItem;->uri:Landroid/net/Uri;

    return-object v0
.end method

.method public hashCode()I
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MediaItem;->uri:Landroid/net/Uri;

    invoke-virtual {v0}, Landroid/net/Uri;->hashCode()I

    move-result v0

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/softphone/message/data/MediaItem;->mediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/MediaType;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/softphone/message/data/MediaItem;->metaData:Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/softphone/message/data/MediaItem;->id:Ljava/lang/String;

    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 6

    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MediaItem;->uri:Landroid/net/Uri;

    iget-object v1, p0, Lcz/acrobits/softphone/message/data/MediaItem;->mediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    iget-object v2, p0, Lcz/acrobits/softphone/message/data/MediaItem;->metaData:Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    iget-object v3, p0, Lcz/acrobits/softphone/message/data/MediaItem;->id:Ljava/lang/String;

    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "MediaItem(uri="

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", mediaType="

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", metaData="

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", id="

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
