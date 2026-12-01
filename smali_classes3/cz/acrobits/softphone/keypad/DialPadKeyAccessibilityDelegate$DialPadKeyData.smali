.class public final Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;
.super Ljava/lang/Object;
.source "DialPadKeyAccessibilityDelegate.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "DialPadKeyData"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u000b\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0002\u0008\u0086\u0008\u0018\u00002\u00020\u0001B#\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u0003\u0012\n\u0008\u0002\u0010\u0005\u001a\u0004\u0018\u00010\u0006\u00a2\u0006\u0002\u0010\u0007J\t\u0010\r\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u000e\u001a\u00020\u0003H\u00c6\u0003J\u000b\u0010\u000f\u001a\u0004\u0018\u00010\u0006H\u00c6\u0003J)\u0010\u0010\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u00032\n\u0008\u0002\u0010\u0005\u001a\u0004\u0018\u00010\u0006H\u00c6\u0001J\u0013\u0010\u0011\u001a\u00020\u00122\u0008\u0010\u0013\u001a\u0004\u0018\u00010\u0001H\u00d6\u0003J\t\u0010\u0014\u001a\u00020\u0015H\u00d6\u0001J\t\u0010\u0016\u001a\u00020\u0003H\u00d6\u0001R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0008\u0010\tR\u0011\u0010\u0004\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\n\u0010\tR\u0013\u0010\u0005\u001a\u0004\u0018\u00010\u0006\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000b\u0010\u000c\u00a8\u0006\u0017"
    }
    d2 = {
        "Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;",
        "",
        "contentDescription",
        "",
        "keyAnnouncement",
        "longClick",
        "Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;",
        "(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;)V",
        "getContentDescription",
        "()Ljava/lang/String;",
        "getKeyAnnouncement",
        "getLongClick",
        "()Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;",
        "component1",
        "component2",
        "component3",
        "copy",
        "equals",
        "",
        "other",
        "hashCode",
        "",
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
.field private final contentDescription:Ljava/lang/String;

.field private final keyAnnouncement:Ljava/lang/String;

.field private final longClick:Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;


# direct methods
.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;)V
    .locals 1

    const-string v0, "contentDescription"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "keyAnnouncement"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 122
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->contentDescription:Ljava/lang/String;

    .line 123
    iput-object p2, p0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->keyAnnouncement:Ljava/lang/String;

    .line 124
    iput-object p3, p0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->longClick:Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;

    return-void
.end method

.method public synthetic constructor <init>(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p5, p4, 0x2

    if-eqz p5, :cond_0

    move-object p2, p1

    :cond_0
    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_1

    const/4 p3, 0x0

    .line 122
    :cond_1
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;-><init>(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;)V

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;ILjava/lang/Object;)Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;
    .locals 0

    and-int/lit8 p5, p4, 0x1

    if-eqz p5, :cond_0

    iget-object p1, p0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->contentDescription:Ljava/lang/String;

    :cond_0
    and-int/lit8 p5, p4, 0x2

    if-eqz p5, :cond_1

    iget-object p2, p0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->keyAnnouncement:Ljava/lang/String;

    :cond_1
    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_2

    iget-object p3, p0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->longClick:Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;

    :cond_2
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->copy(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;)Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->contentDescription:Ljava/lang/String;

    return-object v0
.end method

.method public final component2()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->keyAnnouncement:Ljava/lang/String;

    return-object v0
.end method

.method public final component3()Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->longClick:Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;

    return-object v0
.end method

.method public final copy(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;)Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;
    .locals 1

    const-string v0, "contentDescription"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "keyAnnouncement"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;

    invoke-direct {v0, p1, p2, p3}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;-><init>(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;

    iget-object v1, p0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->contentDescription:Ljava/lang/String;

    iget-object v3, p1, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->contentDescription:Ljava/lang/String;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    return v2

    :cond_2
    iget-object v1, p0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->keyAnnouncement:Ljava/lang/String;

    iget-object v3, p1, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->keyAnnouncement:Ljava/lang/String;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_3

    return v2

    :cond_3
    iget-object v1, p0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->longClick:Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;

    iget-object p1, p1, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->longClick:Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;

    invoke-static {v1, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_4

    return v2

    :cond_4
    return v0
.end method

.method public final getContentDescription()Ljava/lang/String;
    .locals 1

    .line 122
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->contentDescription:Ljava/lang/String;

    return-object v0
.end method

.method public final getKeyAnnouncement()Ljava/lang/String;
    .locals 1

    .line 123
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->keyAnnouncement:Ljava/lang/String;

    return-object v0
.end method

.method public final getLongClick()Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;
    .locals 1

    .line 124
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->longClick:Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;

    return-object v0
.end method

.method public hashCode()I
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->contentDescription:Ljava/lang/String;

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    move-result v0

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->keyAnnouncement:Ljava/lang/String;

    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->longClick:Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;

    if-nez v1, :cond_0

    const/4 v1, 0x0

    goto :goto_0

    :cond_0
    invoke-virtual {v1}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;->hashCode()I

    move-result v1

    :goto_0
    add-int/2addr v0, v1

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 5

    iget-object v0, p0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->contentDescription:Ljava/lang/String;

    iget-object v1, p0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->keyAnnouncement:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->longClick:Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "DialPadKeyData(contentDescription="

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ", keyAnnouncement="

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ", longClick="

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
