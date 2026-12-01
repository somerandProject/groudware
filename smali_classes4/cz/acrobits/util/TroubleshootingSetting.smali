.class public final Lcz/acrobits/util/TroubleshootingSetting;
.super Ljava/lang/Object;
.source "TroubleshootingSetting.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/TroubleshootingSetting$ActionMode;,
        Lcz/acrobits/util/TroubleshootingSetting$ActionWithSelector;,
        Lcz/acrobits/util/TroubleshootingSetting$Action;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0008\t\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0004\u0008\u0086\u0008\u0018\u00002\u00020\u0001:\u0003\u0016\u0017\u0018B\u001b\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u000c\u0010\u0004\u001a\u0008\u0012\u0004\u0012\u00020\u00060\u0005\u00a2\u0006\u0002\u0010\u0007J\t\u0010\u000c\u001a\u00020\u0003H\u00c6\u0003J\u000f\u0010\r\u001a\u0008\u0012\u0004\u0012\u00020\u00060\u0005H\u00c6\u0003J#\u0010\u000e\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u000e\u0008\u0002\u0010\u0004\u001a\u0008\u0012\u0004\u0012\u00020\u00060\u0005H\u00c6\u0001J\u0013\u0010\u000f\u001a\u00020\u00102\u0008\u0010\u0011\u001a\u0004\u0018\u00010\u0001H\u00d6\u0003J\t\u0010\u0012\u001a\u00020\u0013H\u00d6\u0001J\t\u0010\u0014\u001a\u00020\u0015H\u00d6\u0001R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0008\u0010\tR\u0017\u0010\u0004\u001a\u0008\u0012\u0004\u0012\u00020\u00060\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\n\u0010\u000b\u00a8\u0006\u0019"
    }
    d2 = {
        "Lcz/acrobits/util/TroubleshootingSetting;",
        "",
        "defaultAction",
        "Lcz/acrobits/util/TroubleshootingSetting$Action;",
        "otherAllowedActions",
        "",
        "Lcz/acrobits/util/TroubleshootingSetting$ActionWithSelector;",
        "(Lcz/acrobits/util/TroubleshootingSetting$Action;Ljava/util/List;)V",
        "getDefaultAction",
        "()Lcz/acrobits/util/TroubleshootingSetting$Action;",
        "getOtherAllowedActions",
        "()Ljava/util/List;",
        "component1",
        "component2",
        "copy",
        "equals",
        "",
        "other",
        "hashCode",
        "",
        "toString",
        "",
        "Action",
        "ActionMode",
        "ActionWithSelector",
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
.field private final defaultAction:Lcz/acrobits/util/TroubleshootingSetting$Action;

.field private final otherAllowedActions:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/util/TroubleshootingSetting$ActionWithSelector;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lcz/acrobits/util/TroubleshootingSetting$Action;Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/util/TroubleshootingSetting$Action;",
            "Ljava/util/List<",
            "Lcz/acrobits/util/TroubleshootingSetting$ActionWithSelector;",
            ">;)V"
        }
    .end annotation

    const-string v0, "defaultAction"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "otherAllowedActions"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 4
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 5
    iput-object p1, p0, Lcz/acrobits/util/TroubleshootingSetting;->defaultAction:Lcz/acrobits/util/TroubleshootingSetting$Action;

    .line 6
    iput-object p2, p0, Lcz/acrobits/util/TroubleshootingSetting;->otherAllowedActions:Ljava/util/List;

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/util/TroubleshootingSetting;Lcz/acrobits/util/TroubleshootingSetting$Action;Ljava/util/List;ILjava/lang/Object;)Lcz/acrobits/util/TroubleshootingSetting;
    .locals 0

    and-int/lit8 p4, p3, 0x1

    if-eqz p4, :cond_0

    iget-object p1, p0, Lcz/acrobits/util/TroubleshootingSetting;->defaultAction:Lcz/acrobits/util/TroubleshootingSetting$Action;

    :cond_0
    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_1

    iget-object p2, p0, Lcz/acrobits/util/TroubleshootingSetting;->otherAllowedActions:Ljava/util/List;

    :cond_1
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/util/TroubleshootingSetting;->copy(Lcz/acrobits/util/TroubleshootingSetting$Action;Ljava/util/List;)Lcz/acrobits/util/TroubleshootingSetting;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Lcz/acrobits/util/TroubleshootingSetting$Action;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/util/TroubleshootingSetting;->defaultAction:Lcz/acrobits/util/TroubleshootingSetting$Action;

    return-object v0
.end method

.method public final component2()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/util/TroubleshootingSetting$ActionWithSelector;",
            ">;"
        }
    .end annotation

    iget-object v0, p0, Lcz/acrobits/util/TroubleshootingSetting;->otherAllowedActions:Ljava/util/List;

    return-object v0
.end method

.method public final copy(Lcz/acrobits/util/TroubleshootingSetting$Action;Ljava/util/List;)Lcz/acrobits/util/TroubleshootingSetting;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/util/TroubleshootingSetting$Action;",
            "Ljava/util/List<",
            "Lcz/acrobits/util/TroubleshootingSetting$ActionWithSelector;",
            ">;)",
            "Lcz/acrobits/util/TroubleshootingSetting;"
        }
    .end annotation

    const-string v0, "defaultAction"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "otherAllowedActions"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/util/TroubleshootingSetting;

    invoke-direct {v0, p1, p2}, Lcz/acrobits/util/TroubleshootingSetting;-><init>(Lcz/acrobits/util/TroubleshootingSetting$Action;Ljava/util/List;)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/util/TroubleshootingSetting;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/util/TroubleshootingSetting;

    iget-object v1, p0, Lcz/acrobits/util/TroubleshootingSetting;->defaultAction:Lcz/acrobits/util/TroubleshootingSetting$Action;

    iget-object v3, p1, Lcz/acrobits/util/TroubleshootingSetting;->defaultAction:Lcz/acrobits/util/TroubleshootingSetting$Action;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    return v2

    :cond_2
    iget-object v1, p0, Lcz/acrobits/util/TroubleshootingSetting;->otherAllowedActions:Ljava/util/List;

    iget-object p1, p1, Lcz/acrobits/util/TroubleshootingSetting;->otherAllowedActions:Ljava/util/List;

    invoke-static {v1, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_3

    return v2

    :cond_3
    return v0
.end method

.method public final getDefaultAction()Lcz/acrobits/util/TroubleshootingSetting$Action;
    .locals 1

    .line 5
    iget-object v0, p0, Lcz/acrobits/util/TroubleshootingSetting;->defaultAction:Lcz/acrobits/util/TroubleshootingSetting$Action;

    return-object v0
.end method

.method public final getOtherAllowedActions()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/util/TroubleshootingSetting$ActionWithSelector;",
            ">;"
        }
    .end annotation

    .line 6
    iget-object v0, p0, Lcz/acrobits/util/TroubleshootingSetting;->otherAllowedActions:Ljava/util/List;

    return-object v0
.end method

.method public hashCode()I
    .locals 2

    iget-object v0, p0, Lcz/acrobits/util/TroubleshootingSetting;->defaultAction:Lcz/acrobits/util/TroubleshootingSetting$Action;

    invoke-virtual {v0}, Lcz/acrobits/util/TroubleshootingSetting$Action;->hashCode()I

    move-result v0

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/util/TroubleshootingSetting;->otherAllowedActions:Ljava/util/List;

    invoke-virtual {v1}, Ljava/lang/Object;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 4

    iget-object v0, p0, Lcz/acrobits/util/TroubleshootingSetting;->defaultAction:Lcz/acrobits/util/TroubleshootingSetting$Action;

    iget-object v1, p0, Lcz/acrobits/util/TroubleshootingSetting;->otherAllowedActions:Ljava/util/List;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "TroubleshootingSetting(defaultAction="

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", otherAllowedActions="

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
