.class public final Lcz/acrobits/softphone/message/data/MediaItem$MetaData;
.super Ljava/lang/Object;
.source "MediaItem.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/data/MediaItem;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "MetaData"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\t\n\u0002\u0008\u000b\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0003\u0008\u0086\u0008\u0018\u00002\u00020\u0001B\u0019\u0012\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u0003\u0012\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006J\t\u0010\r\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u000e\u001a\u00020\u0005H\u00c6\u0003J\u001d\u0010\u000f\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u0005H\u00c6\u0001J\u0013\u0010\u0010\u001a\u00020\u00112\u0008\u0010\u0012\u001a\u0004\u0018\u00010\u0001H\u00d6\u0003J\t\u0010\u0013\u001a\u00020\u0014H\u00d6\u0001J\u0006\u0010\u0015\u001a\u00020\u0011J\t\u0010\u0016\u001a\u00020\u0003H\u00d6\u0001R\u0011\u0010\u0007\u001a\u00020\u00038F\u00a2\u0006\u0006\u001a\u0004\u0008\u0008\u0010\tR\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\n\u0010\tR\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000b\u0010\u000c\u00a8\u0006\u0017"
    }
    d2 = {
        "Lcz/acrobits/softphone/message/data/MediaItem$MetaData;",
        "",
        "fileName",
        "",
        "fileSize",
        "",
        "(Ljava/lang/String;J)V",
        "fileExtension",
        "getFileExtension",
        "()Ljava/lang/String;",
        "getFileName",
        "getFileSize",
        "()J",
        "component1",
        "component2",
        "copy",
        "equals",
        "",
        "other",
        "hashCode",
        "",
        "isEmpty",
        "toString",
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
.field private final fileName:Ljava/lang/String;

.field private final fileSize:J


# direct methods
.method public constructor <init>()V
    .locals 6

    const/4 v1, 0x0

    const-wide/16 v2, 0x0

    const/4 v4, 0x3

    const/4 v5, 0x0

    move-object v0, p0

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;-><init>(Ljava/lang/String;JILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;J)V
    .locals 1

    const-string v0, "fileName"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 15
    iput-object p1, p0, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->fileName:Ljava/lang/String;

    .line 16
    iput-wide p2, p0, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->fileSize:J

    return-void
.end method

.method public synthetic constructor <init>(Ljava/lang/String;JILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p5, p4, 0x1

    if-eqz p5, :cond_0

    const-string p1, ""

    :cond_0
    and-int/lit8 p4, p4, 0x2

    if-eqz p4, :cond_1

    const-wide/16 p2, -0x1

    .line 14
    :cond_1
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;-><init>(Ljava/lang/String;J)V

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/softphone/message/data/MediaItem$MetaData;Ljava/lang/String;JILjava/lang/Object;)Lcz/acrobits/softphone/message/data/MediaItem$MetaData;
    .locals 0

    and-int/lit8 p5, p4, 0x1

    if-eqz p5, :cond_0

    iget-object p1, p0, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->fileName:Ljava/lang/String;

    :cond_0
    and-int/lit8 p4, p4, 0x2

    if-eqz p4, :cond_1

    iget-wide p2, p0, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->fileSize:J

    :cond_1
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->copy(Ljava/lang/String;J)Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->fileName:Ljava/lang/String;

    return-object v0
.end method

.method public final component2()J
    .locals 2

    iget-wide v0, p0, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->fileSize:J

    return-wide v0
.end method

.method public final copy(Ljava/lang/String;J)Lcz/acrobits/softphone/message/data/MediaItem$MetaData;
    .locals 1

    const-string v0, "fileName"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    invoke-direct {v0, p1, p2, p3}, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;-><init>(Ljava/lang/String;J)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 7

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    iget-object v1, p0, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->fileName:Ljava/lang/String;

    iget-object v3, p1, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->fileName:Ljava/lang/String;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    return v2

    :cond_2
    iget-wide v3, p0, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->fileSize:J

    iget-wide v5, p1, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->fileSize:J

    cmp-long p1, v3, v5

    if-eqz p1, :cond_3

    return v2

    :cond_3
    return v0
.end method

.method public final getFileExtension()Ljava/lang/String;
    .locals 2

    .line 19
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->fileName:Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getFileExtension(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const-string v1, "getFileExtension(fileName)"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object v0
.end method

.method public final getFileName()Ljava/lang/String;
    .locals 1

    .line 15
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->fileName:Ljava/lang/String;

    return-object v0
.end method

.method public final getFileSize()J
    .locals 2

    .line 16
    iget-wide v0, p0, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->fileSize:J

    return-wide v0
.end method

.method public hashCode()I
    .locals 3

    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->fileName:Ljava/lang/String;

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    move-result v0

    mul-int/lit8 v0, v0, 0x1f

    iget-wide v1, p0, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->fileSize:J

    invoke-static {v1, v2}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom$$ExternalSyntheticBackport0;->m(J)I

    move-result v1

    add-int/2addr v0, v1

    return v0
.end method

.method public final isEmpty()Z
    .locals 7

    .line 21
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->fileName:Ljava/lang/String;

    check-cast v0, Ljava/lang/CharSequence;

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-nez v0, :cond_0

    move v0, v1

    goto :goto_0

    :cond_0
    move v0, v2

    :goto_0
    if-nez v0, :cond_2

    iget-wide v3, p0, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->fileSize:J

    const-wide/16 v5, -0x1

    cmp-long v0, v3, v5

    if-nez v0, :cond_1

    goto :goto_1

    :cond_1
    move v1, v2

    :cond_2
    :goto_1
    return v1
.end method

.method public toString()Ljava/lang/String;
    .locals 5

    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->fileName:Ljava/lang/String;

    iget-wide v1, p0, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->fileSize:J

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "MetaData(fileName="

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ", fileSize="

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v1, v2}, Ljava/lang/StringBuilder;->append(J)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
