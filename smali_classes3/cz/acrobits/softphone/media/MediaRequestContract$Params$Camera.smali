.class public final Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;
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
    name = "Camera"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\r\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\u0008\u0086\u0008\u0018\u00002\u00020\u0001B#\u0012\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u0003\u0012\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u0003\u0012\u0008\u0008\u0002\u0010\u0005\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u000c\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\r\u001a\u00020\u0003H\u00c6\u0003J\'\u0010\u000e\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0005\u001a\u00020\u0003H\u00c6\u0001J\u0013\u0010\u000f\u001a\u00020\u00032\u0008\u0010\u0010\u001a\u0004\u0018\u00010\u0011H\u00d6\u0003J\t\u0010\u0012\u001a\u00020\u0013H\u00d6\u0001J\u0010\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u0017H\u0016J\t\u0010\u0018\u001a\u00020\u0019H\u00d6\u0001R\u0011\u0010\u0005\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0007\u0010\u0008R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\t\u0010\u0008R\u0011\u0010\u0004\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\n\u0010\u0008\u00a8\u0006\u001a"
    }
    d2 = {
        "Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;",
        "Lcz/acrobits/softphone/media/MediaRequestContract$Params;",
        "enableImage",
        "",
        "enableVideo",
        "cropAfter",
        "(ZZZ)V",
        "getCropAfter",
        "()Z",
        "getEnableImage",
        "getEnableVideo",
        "component1",
        "component2",
        "component3",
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
        "",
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


# direct methods
.method public constructor <init>()V
    .locals 6

    const/4 v1, 0x0

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x7

    const/4 v5, 0x0

    move-object v0, p0

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;-><init>(ZZZILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(ZZZ)V
    .locals 0

    .line 69
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 70
    iput-boolean p1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->enableImage:Z

    .line 71
    iput-boolean p2, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->enableVideo:Z

    .line 72
    iput-boolean p3, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->cropAfter:Z

    return-void
.end method

.method public synthetic constructor <init>(ZZZILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 1

    and-int/lit8 p5, p4, 0x1

    const/4 v0, 0x1

    if-eqz p5, :cond_0

    move p1, v0

    :cond_0
    and-int/lit8 p5, p4, 0x2

    if-eqz p5, :cond_1

    move p2, v0

    :cond_1
    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_2

    const/4 p3, 0x0

    .line 69
    :cond_2
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;-><init>(ZZZ)V

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;ZZZILjava/lang/Object;)Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;
    .locals 0

    and-int/lit8 p5, p4, 0x1

    if-eqz p5, :cond_0

    iget-boolean p1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->enableImage:Z

    :cond_0
    and-int/lit8 p5, p4, 0x2

    if-eqz p5, :cond_1

    iget-boolean p2, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->enableVideo:Z

    :cond_1
    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_2

    iget-boolean p3, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->cropAfter:Z

    :cond_2
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->copy(ZZZ)Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Z
    .locals 1

    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->enableImage:Z

    return v0
.end method

.method public final component2()Z
    .locals 1

    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->enableVideo:Z

    return v0
.end method

.method public final component3()Z
    .locals 1

    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->cropAfter:Z

    return v0
.end method

.method public final copy(ZZZ)Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;

    invoke-direct {v0, p1, p2, p3}, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;-><init>(ZZZ)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;

    iget-boolean v1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->enableImage:Z

    iget-boolean v3, p1, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->enableImage:Z

    if-eq v1, v3, :cond_2

    return v2

    :cond_2
    iget-boolean v1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->enableVideo:Z

    iget-boolean v3, p1, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->enableVideo:Z

    if-eq v1, v3, :cond_3

    return v2

    :cond_3
    iget-boolean v1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->cropAfter:Z

    iget-boolean p1, p1, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->cropAfter:Z

    if-eq v1, p1, :cond_4

    return v2

    :cond_4
    return v0
.end method

.method public final getCropAfter()Z
    .locals 1

    .line 72
    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->cropAfter:Z

    return v0
.end method

.method public final getEnableImage()Z
    .locals 1

    .line 70
    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->enableImage:Z

    return v0
.end method

.method public final getEnableVideo()Z
    .locals 1

    .line 71
    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->enableVideo:Z

    return v0
.end method

.method public hashCode()I
    .locals 3

    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->enableImage:Z

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    move v0, v1

    :cond_0
    mul-int/lit8 v0, v0, 0x1f

    iget-boolean v2, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->enableVideo:Z

    if-eqz v2, :cond_1

    move v2, v1

    :cond_1
    add-int/2addr v0, v2

    mul-int/lit8 v0, v0, 0x1f

    iget-boolean v2, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->cropAfter:Z

    if-eqz v2, :cond_2

    goto :goto_0

    :cond_2
    move v1, v2

    :goto_0
    add-int/2addr v0, v1

    return v0
.end method

.method public setup(Landroid/content/Intent;)V
    .locals 2

    const-string v0, "intent"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "_media_source_type"

    const/4 v1, 0x2

    .line 78
    invoke-virtual {p1, v0, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;I)Landroid/content/Intent;

    .line 79
    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->enableImage:Z

    const-string v1, "_enable_image"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    .line 80
    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->enableVideo:Z

    const-string v1, "_enable_video"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    .line 81
    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->cropAfter:Z

    const-string v1, "_crop_after"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    return-void
.end method

.method public toString()Ljava/lang/String;
    .locals 5

    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->enableImage:Z

    iget-boolean v1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->enableVideo:Z

    iget-boolean v2, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;->cropAfter:Z

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Camera(enableImage="

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v0, ", enableVideo="

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v1}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v0, ", cropAfter="

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
