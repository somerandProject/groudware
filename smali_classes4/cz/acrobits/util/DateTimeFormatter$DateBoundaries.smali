.class public final Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;
.super Ljava/lang/Object;
.source "DateTimeFormatter.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/DateTimeFormatter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "DateBoundaries"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/DateTimeFormatter$DateBoundaries$Companion;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0012\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0002\u0008\u0086\u0008\u0018\u0000 \u001c2\u00020\u0001:\u0001\u001cB-\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0008J\t\u0010\u000f\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u0010\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u0011\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u0012\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u0013\u001a\u00020\u0003H\u00c6\u0003J;\u0010\u0014\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0005\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0007\u001a\u00020\u0003H\u00c6\u0001J\u0013\u0010\u0015\u001a\u00020\u00162\u0008\u0010\u0017\u001a\u0004\u0018\u00010\u0001H\u00d6\u0003J\t\u0010\u0018\u001a\u00020\u0019H\u00d6\u0001J\t\u0010\u001a\u001a\u00020\u001bH\u00d6\u0001R\u0011\u0010\u0006\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\t\u0010\nR\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000b\u0010\nR\u0011\u0010\u0005\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000c\u0010\nR\u0011\u0010\u0007\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\r\u0010\nR\u0011\u0010\u0004\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000e\u0010\n\u00a8\u0006\u001d"
    }
    d2 = {
        "Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;",
        "",
        "today",
        "Ljava/util/Date;",
        "yesterday",
        "tomorrow",
        "dayAfterTomorrow",
        "weekAgo",
        "(Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;)V",
        "getDayAfterTomorrow",
        "()Ljava/util/Date;",
        "getToday",
        "getTomorrow",
        "getWeekAgo",
        "getYesterday",
        "component1",
        "component2",
        "component3",
        "component4",
        "component5",
        "copy",
        "equals",
        "",
        "other",
        "hashCode",
        "",
        "toString",
        "",
        "Companion",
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


# static fields
.field public static final Companion:Lcz/acrobits/util/DateTimeFormatter$DateBoundaries$Companion;


# instance fields
.field private final dayAfterTomorrow:Ljava/util/Date;

.field private final today:Ljava/util/Date;

.field private final tomorrow:Ljava/util/Date;

.field private final weekAgo:Ljava/util/Date;

.field private final yesterday:Ljava/util/Date;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->Companion:Lcz/acrobits/util/DateTimeFormatter$DateBoundaries$Companion;

    return-void
.end method

.method public constructor <init>(Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;)V
    .locals 1

    const-string v0, "today"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "yesterday"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "tomorrow"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "dayAfterTomorrow"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "weekAgo"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 46
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 47
    iput-object p1, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->today:Ljava/util/Date;

    .line 48
    iput-object p2, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->yesterday:Ljava/util/Date;

    .line 49
    iput-object p3, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->tomorrow:Ljava/util/Date;

    .line 50
    iput-object p4, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->dayAfterTomorrow:Ljava/util/Date;

    .line 51
    iput-object p5, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->weekAgo:Ljava/util/Date;

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;ILjava/lang/Object;)Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;
    .locals 3

    and-int/lit8 p7, p6, 0x1

    if-eqz p7, :cond_0

    iget-object p1, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->today:Ljava/util/Date;

    :cond_0
    and-int/lit8 p7, p6, 0x2

    if-eqz p7, :cond_1

    iget-object p2, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->yesterday:Ljava/util/Date;

    :cond_1
    move-object p7, p2

    and-int/lit8 p2, p6, 0x4

    if-eqz p2, :cond_2

    iget-object p3, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->tomorrow:Ljava/util/Date;

    :cond_2
    move-object v0, p3

    and-int/lit8 p2, p6, 0x8

    if-eqz p2, :cond_3

    iget-object p4, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->dayAfterTomorrow:Ljava/util/Date;

    :cond_3
    move-object v1, p4

    and-int/lit8 p2, p6, 0x10

    if-eqz p2, :cond_4

    iget-object p5, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->weekAgo:Ljava/util/Date;

    :cond_4
    move-object v2, p5

    move-object p2, p0

    move-object p3, p1

    move-object p4, p7

    move-object p5, v0

    move-object p6, v1

    move-object p7, v2

    invoke-virtual/range {p2 .. p7}, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->copy(Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;)Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Ljava/util/Date;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->today:Ljava/util/Date;

    return-object v0
.end method

.method public final component2()Ljava/util/Date;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->yesterday:Ljava/util/Date;

    return-object v0
.end method

.method public final component3()Ljava/util/Date;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->tomorrow:Ljava/util/Date;

    return-object v0
.end method

.method public final component4()Ljava/util/Date;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->dayAfterTomorrow:Ljava/util/Date;

    return-object v0
.end method

.method public final component5()Ljava/util/Date;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->weekAgo:Ljava/util/Date;

    return-object v0
.end method

.method public final copy(Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;)Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;
    .locals 7

    const-string v0, "today"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "yesterday"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "tomorrow"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "dayAfterTomorrow"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "weekAgo"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;

    move-object v1, v0

    move-object v2, p1

    move-object v3, p2

    move-object v4, p3

    move-object v5, p4

    move-object v6, p5

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;-><init>(Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;

    iget-object v1, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->today:Ljava/util/Date;

    iget-object v3, p1, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->today:Ljava/util/Date;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    return v2

    :cond_2
    iget-object v1, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->yesterday:Ljava/util/Date;

    iget-object v3, p1, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->yesterday:Ljava/util/Date;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_3

    return v2

    :cond_3
    iget-object v1, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->tomorrow:Ljava/util/Date;

    iget-object v3, p1, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->tomorrow:Ljava/util/Date;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_4

    return v2

    :cond_4
    iget-object v1, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->dayAfterTomorrow:Ljava/util/Date;

    iget-object v3, p1, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->dayAfterTomorrow:Ljava/util/Date;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_5

    return v2

    :cond_5
    iget-object v1, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->weekAgo:Ljava/util/Date;

    iget-object p1, p1, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->weekAgo:Ljava/util/Date;

    invoke-static {v1, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_6

    return v2

    :cond_6
    return v0
.end method

.method public final getDayAfterTomorrow()Ljava/util/Date;
    .locals 1

    .line 50
    iget-object v0, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->dayAfterTomorrow:Ljava/util/Date;

    return-object v0
.end method

.method public final getToday()Ljava/util/Date;
    .locals 1

    .line 47
    iget-object v0, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->today:Ljava/util/Date;

    return-object v0
.end method

.method public final getTomorrow()Ljava/util/Date;
    .locals 1

    .line 49
    iget-object v0, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->tomorrow:Ljava/util/Date;

    return-object v0
.end method

.method public final getWeekAgo()Ljava/util/Date;
    .locals 1

    .line 51
    iget-object v0, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->weekAgo:Ljava/util/Date;

    return-object v0
.end method

.method public final getYesterday()Ljava/util/Date;
    .locals 1

    .line 48
    iget-object v0, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->yesterday:Ljava/util/Date;

    return-object v0
.end method

.method public hashCode()I
    .locals 2

    iget-object v0, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->today:Ljava/util/Date;

    invoke-virtual {v0}, Ljava/util/Date;->hashCode()I

    move-result v0

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->yesterday:Ljava/util/Date;

    invoke-virtual {v1}, Ljava/util/Date;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->tomorrow:Ljava/util/Date;

    invoke-virtual {v1}, Ljava/util/Date;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->dayAfterTomorrow:Ljava/util/Date;

    invoke-virtual {v1}, Ljava/util/Date;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->weekAgo:Ljava/util/Date;

    invoke-virtual {v1}, Ljava/util/Date;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 7

    iget-object v0, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->today:Ljava/util/Date;

    iget-object v1, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->yesterday:Ljava/util/Date;

    iget-object v2, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->tomorrow:Ljava/util/Date;

    iget-object v3, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->dayAfterTomorrow:Ljava/util/Date;

    iget-object v4, p0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->weekAgo:Ljava/util/Date;

    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    const-string v6, "DateBoundaries(today="

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", yesterday="

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", tomorrow="

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", dayAfterTomorrow="

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", weekAgo="

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
