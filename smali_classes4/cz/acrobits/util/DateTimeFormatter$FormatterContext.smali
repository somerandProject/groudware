.class public final Lcz/acrobits/util/DateTimeFormatter$FormatterContext;
.super Ljava/lang/Object;
.source "DateTimeFormatter.kt"

# interfaces
.implements Lcz/acrobits/util/Formatter;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/DateTimeFormatter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "FormatterContext"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u000b\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\u0018\u0010\u0007\u001a\u00020\u00082\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u000cH\u0016J\u0018\u0010\r\u001a\u00020\u00082\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u000cH\u0016J \u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u000c2\u0006\u0010\u0011\u001a\u00020\u000c2\u0006\u0010\u0012\u001a\u00020\u000cH\u0016J\u0018\u0010\u0013\u001a\u00020\u000f2\u0006\u0010\u0014\u001a\u00020\u000c2\u0006\u0010\u0015\u001a\u00020\u000cH\u0016J\u0018\u0010\u0016\u001a\u00020\u000f2\u0006\u0010\u0014\u001a\u00020\u000c2\u0006\u0010\u0015\u001a\u00020\u000cH\u0016J\u0010\u0010\u0017\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u000cH\u0016J\u0010\u0010\u0018\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u000cH\u0016J\u0010\u0010\u0019\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u000cH\u0016R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006\u00a8\u0006\u001a"
    }
    d2 = {
        "Lcz/acrobits/util/DateTimeFormatter$FormatterContext;",
        "Lcz/acrobits/util/Formatter;",
        "boundaries",
        "Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;",
        "(Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;)V",
        "getBoundaries",
        "()Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;",
        "getFormattedDate",
        "",
        "context",
        "Landroid/content/Context;",
        "date",
        "Ljava/util/Date;",
        "getShortenedFormattedDate",
        "isBetween",
        "",
        "value",
        "start",
        "stop",
        "isSameDay",
        "currentEventDate",
        "previousEventDate",
        "isSameYear",
        "isToday",
        "isTomorrow",
        "isYesterday",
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
.field private final boundaries:Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;


# direct methods
.method public constructor <init>(Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;)V
    .locals 1

    const-string v0, "boundaries"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 110
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->boundaries:Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;

    return-void
.end method


# virtual methods
.method public final getBoundaries()Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;
    .locals 1

    .line 110
    iget-object v0, p0, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->boundaries:Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;

    return-object v0
.end method

.method public getFormattedDate(Landroid/content/Context;Ljava/util/Date;)Ljava/lang/String;
    .locals 3

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "date"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 122
    iget-object v0, p0, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->boundaries:Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;

    invoke-virtual {v0}, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->getToday()Ljava/util/Date;

    move-result-object v0

    invoke-virtual {p0, v0, p2}, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->isSameYear(Ljava/util/Date;Ljava/util/Date;)Z

    move-result v0

    .line 123
    invoke-virtual {p2}, Ljava/util/Date;->getTime()J

    move-result-wide v1

    if-eqz v0, :cond_0

    const/16 p2, 0x8

    goto :goto_0

    :cond_0
    const/4 p2, 0x4

    :goto_0
    invoke-static {p1, v1, v2, p2}, Landroid/text/format/DateUtils;->formatDateTime(Landroid/content/Context;JI)Ljava/lang/String;

    move-result-object p1

    const-string p2, "formatDateTime(context, \u2026teUtils.FORMAT_SHOW_YEAR)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p1
.end method

.method public getShortenedFormattedDate(Landroid/content/Context;Ljava/util/Date;)Ljava/lang/String;
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "date"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 128
    sget-object v0, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    invoke-virtual {v0, p2}, Lcz/acrobits/util/DateTimeFormatter;->isTomorrow(Ljava/util/Date;)Z

    move-result v0

    if-eqz v0, :cond_0

    sget p2, Lcz/acrobits/gui/R$string;->day_tomorrow:I

    invoke-virtual {p1, p2}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    .line 129
    :cond_0
    sget-object v0, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    invoke-virtual {v0, p2}, Lcz/acrobits/util/DateTimeFormatter;->isToday(Ljava/util/Date;)Z

    move-result v0

    if-eqz v0, :cond_1

    sget p2, Lcz/acrobits/gui/R$string;->today:I

    invoke-virtual {p1, p2}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    .line 130
    :cond_1
    sget-object v0, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    invoke-virtual {v0, p2}, Lcz/acrobits/util/DateTimeFormatter;->isYesterday(Ljava/util/Date;)Z

    move-result v0

    if-eqz v0, :cond_2

    sget p2, Lcz/acrobits/gui/R$string;->yesterday:I

    invoke-virtual {p1, p2}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    .line 131
    :cond_2
    sget-object v0, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/util/DateTimeFormatter;->getFormattedDate(Landroid/content/Context;Ljava/util/Date;)Ljava/lang/String;

    move-result-object p1

    :goto_0
    const-string p2, "when\n        {\n         \u2026(context, date)\n        }"

    .line 126
    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p1
.end method

.method public isBetween(Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;)Z
    .locals 1

    const-string v0, "value"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "start"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "stop"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 112
    invoke-virtual {p1, p2}, Ljava/util/Date;->after(Ljava/util/Date;)Z

    move-result v0

    if-nez v0, :cond_0

    invoke-static {p2, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p2

    if-eqz p2, :cond_1

    :cond_0
    invoke-virtual {p1, p3}, Ljava/util/Date;->before(Ljava/util/Date;)Z

    move-result p2

    if-nez p2, :cond_2

    invoke-static {p3, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_1

    goto :goto_0

    :cond_1
    const/4 p1, 0x0

    goto :goto_1

    :cond_2
    :goto_0
    const/4 p1, 0x1

    :goto_1
    return p1
.end method

.method public isSameDay(Ljava/util/Date;Ljava/util/Date;)Z
    .locals 1

    const-string v0, "currentEventDate"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "previousEventDate"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 136
    sget-object v0, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/util/DateTimeFormatter;->isSameDay(Ljava/util/Date;Ljava/util/Date;)Z

    move-result p1

    return p1
.end method

.method public isSameYear(Ljava/util/Date;Ljava/util/Date;)Z
    .locals 1

    const-string v0, "currentEventDate"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "previousEventDate"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 134
    sget-object v0, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/util/DateTimeFormatter;->isSameYear(Ljava/util/Date;Ljava/util/Date;)Z

    move-result p1

    return p1
.end method

.method public isToday(Ljava/util/Date;)Z
    .locals 2

    const-string v0, "value"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 114
    iget-object v0, p0, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->boundaries:Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;

    invoke-virtual {v0}, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->getToday()Ljava/util/Date;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->boundaries:Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;

    invoke-virtual {v1}, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->getTomorrow()Ljava/util/Date;

    move-result-object v1

    invoke-virtual {p0, p1, v0, v1}, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->isBetween(Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;)Z

    move-result p1

    return p1
.end method

.method public isTomorrow(Ljava/util/Date;)Z
    .locals 2

    const-string v0, "value"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 116
    iget-object v0, p0, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->boundaries:Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;

    invoke-virtual {v0}, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->getTomorrow()Ljava/util/Date;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->boundaries:Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;

    invoke-virtual {v1}, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->getDayAfterTomorrow()Ljava/util/Date;

    move-result-object v1

    invoke-virtual {p0, p1, v0, v1}, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->isBetween(Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;)Z

    move-result p1

    return p1
.end method

.method public isYesterday(Ljava/util/Date;)Z
    .locals 2

    const-string v0, "value"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 118
    iget-object v0, p0, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->boundaries:Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;

    invoke-virtual {v0}, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->getYesterday()Ljava/util/Date;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->boundaries:Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;

    invoke-virtual {v1}, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->getToday()Ljava/util/Date;

    move-result-object v1

    invoke-virtual {p0, p1, v0, v1}, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->isBetween(Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;)Z

    move-result p1

    return p1
.end method
