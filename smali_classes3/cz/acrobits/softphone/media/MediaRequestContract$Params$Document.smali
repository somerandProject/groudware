.class public final Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;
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
    name = "Document"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\n\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008\u0086\u0008\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u000c\u001a\u00020\u0005H\u00c6\u0003J\u001d\u0010\r\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u0005H\u00c6\u0001J\u0013\u0010\u000e\u001a\u00020\u00052\u0008\u0010\u000f\u001a\u0004\u0018\u00010\u0010H\u00d6\u0003J\t\u0010\u0011\u001a\u00020\u0012H\u00d6\u0001J\u0010\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u0016H\u0016J\t\u0010\u0017\u001a\u00020\u0003H\u00d6\u0001R\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0007\u0010\u0008R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\t\u0010\n\u00a8\u0006\u0018"
    }
    d2 = {
        "Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;",
        "Lcz/acrobits/softphone/media/MediaRequestContract$Params;",
        "title",
        "",
        "enableAudio",
        "",
        "(Ljava/lang/String;Z)V",
        "getEnableAudio",
        "()Z",
        "getTitle",
        "()Ljava/lang/String;",
        "component1",
        "component2",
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
.field private final enableAudio:Z

.field private final title:Ljava/lang/String;


# direct methods
.method public constructor <init>(Ljava/lang/String;Z)V
    .locals 1

    const-string v0, "title"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 87
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 88
    iput-object p1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;->title:Ljava/lang/String;

    .line 89
    iput-boolean p2, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;->enableAudio:Z

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;Ljava/lang/String;ZILjava/lang/Object;)Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;
    .locals 0

    and-int/lit8 p4, p3, 0x1

    if-eqz p4, :cond_0

    iget-object p1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;->title:Ljava/lang/String;

    :cond_0
    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_1

    iget-boolean p2, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;->enableAudio:Z

    :cond_1
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;->copy(Ljava/lang/String;Z)Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;->title:Ljava/lang/String;

    return-object v0
.end method

.method public final component2()Z
    .locals 1

    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;->enableAudio:Z

    return v0
.end method

.method public final copy(Ljava/lang/String;Z)Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;
    .locals 1

    const-string v0, "title"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;

    invoke-direct {v0, p1, p2}, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;-><init>(Ljava/lang/String;Z)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;

    iget-object v1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;->title:Ljava/lang/String;

    iget-object v3, p1, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;->title:Ljava/lang/String;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    return v2

    :cond_2
    iget-boolean v1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;->enableAudio:Z

    iget-boolean p1, p1, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;->enableAudio:Z

    if-eq v1, p1, :cond_3

    return v2

    :cond_3
    return v0
.end method

.method public final getEnableAudio()Z
    .locals 1

    .line 89
    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;->enableAudio:Z

    return v0
.end method

.method public final getTitle()Ljava/lang/String;
    .locals 1

    .line 88
    iget-object v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;->title:Ljava/lang/String;

    return-object v0
.end method

.method public hashCode()I
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;->title:Ljava/lang/String;

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    move-result v0

    mul-int/lit8 v0, v0, 0x1f

    iget-boolean v1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;->enableAudio:Z

    if-eqz v1, :cond_0

    const/4 v1, 0x1

    :cond_0
    add-int/2addr v0, v1

    return v0
.end method

.method public setup(Landroid/content/Intent;)V
    .locals 2

    const-string v0, "intent"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "_media_source_type"

    const/4 v1, 0x0

    .line 96
    invoke-virtual {p1, v0, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;I)Landroid/content/Intent;

    .line 97
    iget-boolean v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;->enableAudio:Z

    const-string v1, "_enable_audio"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    .line 98
    iget-object v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;->title:Ljava/lang/String;

    const-string v1, "_title"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    return-void
.end method

.method public toString()Ljava/lang/String;
    .locals 4

    iget-object v0, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;->title:Ljava/lang/String;

    iget-boolean v1, p0, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Document;->enableAudio:Z

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Document(title="

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ", enableAudio="

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
