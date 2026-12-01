.class public final Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;
.super Ljava/lang/Object;
.source "MediaRequestContract.kt"

# interfaces
.implements Lcz/acrobits/softphone/media/MediaRequestContract$Params;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/media/MediaRequestContract$Params;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Gallery"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0013\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008\u0086\u0008\u0018\u00002\u00020\u0001B7\u0012\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u0003\u0012\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u0005\u0012\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u0005\u0012\u0008\u0008\u0002\u0010\u0007\u001a\u00020\u0005\u0012\u0008\u0008\u0002\u0010\u0008\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\tJ\t\u0010\u0011\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u0012\u001a\u00020\u0005H\u00c6\u0003J\t\u0010\u0013\u001a\u00020\u0005H\u00c6\u0003J\t\u0010\u0014\u001a\u00020\u0005H\u00c6\u0003J\t\u0010\u0015\u001a\u00020\u0005H\u00c6\u0003J;\u0010\u0016\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u00052\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u00052\u0008\u0008\u0002\u0010\u0007\u001a\u00020\u00052\u0008\u0008\u0002\u0010\u0008\u001a\u00020\u0005H\u00c6\u0001J\u0013\u0010\u0017\u001a\u00020\u00052\u0008\u0010\u0018\u001a\u0004\u0018\u00010\u0019H\u00d6\u0003J\t\u0010\u001a\u001a\u00020\u001bH\u00d6\u0001J\u0010\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fH\u0016J\t\u0010 \u001a\u00020\u0003H\u00d6\u0001R\u0011\u0010\u0008\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\n\u0010\u000bR\u0011\u0010\u0006\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000c\u0010\u000bR\u0011\u0010\u0007\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\r\u0010\u000bR\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000e\u0010\u000bR\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000f\u0010\u0010\u00a8\u0006!"
    }
    d2 = {
        "Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;",
        "Lcz/acrobits/softphone/media/MediaRequestContract$Params;",
        "title",
        "",
        "singleImage",
        "",
        "enableImage",
        "enableVideo",
        "cropAfter",
        "(Ljava/lang/String;ZZZZ)V",
        "getCropAfter",
        "()Z",
        "getEnableImage",
        "getEnableVideo",
        "getSingleImage",
        "getTitle",
        "()Ljava/lang/String;",
        "component1",
        "component2",
        "component3",
        "component4",
        "component5",
        "copy",
        "equals",
        "other",
        "",
        "hashCode",
        "",
        "setup",
        "",
        "intent",
        "Landroid/content/Intent;",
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
.field private final cropAfter:Z

.field private final enableImage:Z

.field private final enableVideo:Z

.field private final singleImage:Z

.field private final title:Ljava/lang/String;


# direct methods
.method public constructor <init>()V
    .locals 8

    const/4 v1, 0x0

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/16 v6, 0x1f

    const/4 v7, 0x0

    move-object v0, p0

    invoke-direct/range {v0 .. v7}, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;-><init>(Ljava/lang/String;ZZZZILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;ZZZZ)V
    .locals 1

    const-string v0, "title"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 41
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 42
    iput-object p1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->title:Ljava/lang/String;

    .line 43
    iput-boolean p2, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->singleImage:Z

    .line 44
    iput-boolean p3, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->enableImage:Z

    .line 45
    iput-boolean p4, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->enableVideo:Z

    .line 46
    iput-boolean p5, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->cropAfter:Z

    return-void
.end method

.method public synthetic constructor <init>(Ljava/lang/String;ZZZZILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 3

    and-int/lit8 p7, p6, 0x1

    if-eqz p7, :cond_0

    const-string p1, ""

    :cond_0
    and-int/lit8 p7, p6, 0x2

    const/4 v0, 0x0

    if-eqz p7, :cond_1

    move p7, v0

    goto :goto_0

    :cond_1
    move p7, p2

    :goto_0
    and-int/lit8 p2, p6, 0x4

    const/4 v1, 0x1

    if-eqz p2, :cond_2

    move v2, v1

    goto :goto_1

    :cond_2
    move v2, p3

    :goto_1
    and-int/lit8 p2, p6, 0x8

    if-eqz p2, :cond_3

    goto :goto_2

    :cond_3
    move v1, p4

    :goto_2
    and-int/lit8 p2, p6, 0x10

    if-eqz p2, :cond_4

    goto :goto_3

    :cond_4
    move v0, p5

    :goto_3
    move-object p2, p0

    move-object p3, p1

    move p4, p7

    move p5, v2

    move p6, v1

    move p7, v0

    .line 41
    invoke-direct/range {p2 .. p7}, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;-><init>(Ljava/lang/String;ZZZZ)V

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;Ljava/lang/String;ZZZZILjava/lang/Object;)Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;
    .locals 3

    and-int/lit8 p7, p6, 0x1

    if-eqz p7, :cond_0

    iget-object p1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->title:Ljava/lang/String;

    :cond_0
    and-int/lit8 p7, p6, 0x2

    if-eqz p7, :cond_1

    iget-boolean p2, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->singleImage:Z

    :cond_1
    move p7, p2

    and-int/lit8 p2, p6, 0x4

    if-eqz p2, :cond_2

    iget-boolean p3, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->enableImage:Z

    :cond_2
    move v0, p3

    and-int/lit8 p2, p6, 0x8

    if-eqz p2, :cond_3

    iget-boolean p4, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->enableVideo:Z

    :cond_3
    move v1, p4

    and-int/lit8 p2, p6, 0x10

    if-eqz p2, :cond_4

    iget-boolean p5, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->cropAfter:Z

    :cond_4
    move v2, p5

    move-object p2, p0

    move-object p3, p1

    move p4, p7

    move p5, v0

    move p6, v1

    move p7, v2

    invoke-virtual/range {p2 .. p7}, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->copy(Ljava/lang/String;ZZZZ)Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->title:Ljava/lang/String;

    return-object v0
.end method

.method public final component2()Z
    .locals 1

    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->singleImage:Z

    return v0
.end method

.method public final component3()Z
    .locals 1

    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->enableImage:Z

    return v0
.end method

.method public final component4()Z
    .locals 1

    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->enableVideo:Z

    return v0
.end method

.method public final component5()Z
    .locals 1

    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->cropAfter:Z

    return v0
.end method

.method public final copy(Ljava/lang/String;ZZZZ)Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;
    .locals 7

    const-string v0, "title"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;

    move-object v1, v0

    move-object v2, p1

    move v3, p2

    move v4, p3

    move v5, p4

    move v6, p5

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;-><init>(Ljava/lang/String;ZZZZ)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;

    iget-object v1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->title:Ljava/lang/String;

    iget-object v3, p1, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->title:Ljava/lang/String;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    return v2

    :cond_2
    iget-boolean v1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->singleImage:Z

    iget-boolean v3, p1, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->singleImage:Z

    if-eq v1, v3, :cond_3

    return v2

    :cond_3
    iget-boolean v1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->enableImage:Z

    iget-boolean v3, p1, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->enableImage:Z

    if-eq v1, v3, :cond_4

    return v2

    :cond_4
    iget-boolean v1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->enableVideo:Z

    iget-boolean v3, p1, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->enableVideo:Z

    if-eq v1, v3, :cond_5

    return v2

    :cond_5
    iget-boolean v1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->cropAfter:Z

    iget-boolean p1, p1, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->cropAfter:Z

    if-eq v1, p1, :cond_6

    return v2

    :cond_6
    return v0
.end method

.method public final getCropAfter()Z
    .locals 1

    .line 46
    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->cropAfter:Z

    return v0
.end method

.method public final getEnableImage()Z
    .locals 1

    .line 44
    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->enableImage:Z

    return v0
.end method

.method public final getEnableVideo()Z
    .locals 1

    .line 45
    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->enableVideo:Z

    return v0
.end method

.method public final getSingleImage()Z
    .locals 1

    .line 43
    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->singleImage:Z

    return v0
.end method

.method public final getTitle()Ljava/lang/String;
    .locals 1

    .line 42
    iget-object v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->title:Ljava/lang/String;

    return-object v0
.end method

.method public hashCode()I
    .locals 3

    iget-object v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->title:Ljava/lang/String;

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    move-result v0

    mul-int/lit8 v0, v0, 0x1f

    iget-boolean v1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->singleImage:Z

    const/4 v2, 0x1

    if-eqz v1, :cond_0

    move v1, v2

    :cond_0
    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-boolean v1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->enableImage:Z

    if-eqz v1, :cond_1

    move v1, v2

    :cond_1
    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-boolean v1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->enableVideo:Z

    if-eqz v1, :cond_2

    move v1, v2

    :cond_2
    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-boolean v1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->cropAfter:Z

    if-eqz v1, :cond_3

    goto :goto_0

    :cond_3
    move v2, v1

    :goto_0
    add-int/2addr v0, v2

    return v0
.end method

.method public setup(Landroid/content/Intent;)V
    .locals 2

    const-string v0, "intent"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "_media_source_type"

    const/4 v1, 0x1

    .line 52
    invoke-virtual {p1, v0, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;I)Landroid/content/Intent;

    .line 53
    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->enableImage:Z

    const-string v1, "_enable_image"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    .line 54
    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->enableVideo:Z

    const-string v1, "_enable_video"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    .line 55
    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->singleImage:Z

    const-string v1, "_single_image"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    .line 56
    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->cropAfter:Z

    const-string v1, "_crop_after"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    .line 57
    iget-object v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->title:Ljava/lang/String;

    const-string v1, "_title"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    return-void
.end method

.method public toString()Ljava/lang/String;
    .locals 7

    iget-object v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->title:Ljava/lang/String;

    iget-boolean v1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->singleImage:Z

    iget-boolean v2, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->enableImage:Z

    iget-boolean v3, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->enableVideo:Z

    iget-boolean v4, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;->cropAfter:Z

    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    const-string v6, "Gallery(title="

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ", singleImage="

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v1}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v0, ", enableImage="

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v2}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v0, ", enableVideo="

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v3}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v0, ", cropAfter="

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v4}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
