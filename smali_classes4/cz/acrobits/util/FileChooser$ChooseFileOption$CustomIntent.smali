.class public final Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;
.super Ljava/lang/Object;
.source "FileChooser.kt"

# interfaces
.implements Lcz/acrobits/util/FileChooser$ChooseFileOption;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/FileChooser$ChooseFileOption;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "CustomIntent"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000*\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000e\n\u0000\u0008\u0086\u0008\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\t\u0010\u0007\u001a\u00020\u0003H\u00c6\u0003J\u0013\u0010\u0008\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u0003H\u00c6\u0001J\u0013\u0010\t\u001a\u00020\n2\u0008\u0010\u000b\u001a\u0004\u0018\u00010\u000cH\u00d6\u0003J\t\u0010\r\u001a\u00020\u000eH\u00d6\u0001J\t\u0010\u000f\u001a\u00020\u0010H\u00d6\u0001R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006\u00a8\u0006\u0011"
    }
    d2 = {
        "Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;",
        "Lcz/acrobits/util/FileChooser$ChooseFileOption;",
        "intent",
        "Landroid/content/Intent;",
        "(Landroid/content/Intent;)V",
        "getIntent",
        "()Landroid/content/Intent;",
        "component1",
        "copy",
        "equals",
        "",
        "other",
        "",
        "hashCode",
        "",
        "toString",
        "",
        "GUI_release"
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
.field private final intent:Landroid/content/Intent;


# direct methods
.method public constructor <init>(Landroid/content/Intent;)V
    .locals 1

    const-string v0, "intent"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 49
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;->intent:Landroid/content/Intent;

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;Landroid/content/Intent;ILjava/lang/Object;)Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;
    .locals 0

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    iget-object p1, p0, Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;->intent:Landroid/content/Intent;

    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;->copy(Landroid/content/Intent;)Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Landroid/content/Intent;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;->intent:Landroid/content/Intent;

    return-object v0
.end method

.method public final copy(Landroid/content/Intent;)Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;
    .locals 1

    const-string v0, "intent"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;

    invoke-direct {v0, p1}, Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;-><init>(Landroid/content/Intent;)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 3

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;

    iget-object v1, p0, Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;->intent:Landroid/content/Intent;

    iget-object p1, p1, Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;->intent:Landroid/content/Intent;

    invoke-static {v1, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_2

    return v2

    :cond_2
    return v0
.end method

.method public final getIntent()Landroid/content/Intent;
    .locals 1

    .line 49
    iget-object v0, p0, Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;->intent:Landroid/content/Intent;

    return-object v0
.end method

.method public hashCode()I
    .locals 1

    iget-object v0, p0, Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;->intent:Landroid/content/Intent;

    invoke-virtual {v0}, Landroid/content/Intent;->hashCode()I

    move-result v0

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 3

    iget-object v0, p0, Lcz/acrobits/util/FileChooser$ChooseFileOption$CustomIntent;->intent:Landroid/content/Intent;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "CustomIntent(intent="

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
