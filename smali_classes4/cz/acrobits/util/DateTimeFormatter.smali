.class public final Lcz/acrobits/util/DateTimeFormatter;
.super Ljava/lang/Object;
.source "DateTimeFormatter.kt"

# interfaces
.implements Lcz/acrobits/util/Formatter;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/DateTimeFormatter$FormatType;,
        Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;,
        Lcz/acrobits/util/DateTimeFormatter$FormatterContext;,
        Lcz/acrobits/util/DateTimeFormatter$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDateTimeFormatter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DateTimeFormatter.kt\ncz/acrobits/util/DateTimeFormatter\n+ 2 Strings.kt\nkotlin/text/StringsKt__StringsKt\n*L\n1#1,245:1\n107#2:246\n79#2,22:247\n*S KotlinDebug\n*F\n+ 1 DateTimeFormatter.kt\ncz/acrobits/util/DateTimeFormatter\n*L\n232#1:246\n232#1:247,22\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000N\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0015\n\u0002\u0010\u000b\n\u0002\u0008\u000e\u0008\u00c6\u0002\u0018\u00002\u00020\u0001:\u0003:;<B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\"\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u00142\u0008\u0008\u0002\u0010\u0015\u001a\u00020\u0016H\u0007J(\u0010\u0017\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u00192\u0006\u0010\u001b\u001a\u00020\u0019H\u0002JF\u0010\u001c\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u001d\u001a\u00020\u00192\u0006\u0010\u001e\u001a\u00020\u00192\u0006\u0010\u001f\u001a\u00020\u00192\u0008\u0008\u0001\u0010 \u001a\u00020\u00192\u0008\u0008\u0001\u0010!\u001a\u00020\u00192\u0008\u0008\u0001\u0010\"\u001a\u00020\u0019H\u0002J4\u0010#\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010$\u001a\u00020\u00192\u0006\u0010%\u001a\u00020\u00192\u0008\u0008\u0001\u0010&\u001a\u00020\u00192\u0008\u0008\u0001\u0010\'\u001a\u00020\u0019H\u0002J\"\u0010(\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010)\u001a\u00020\u00192\u0008\u0008\u0001\u0010*\u001a\u00020\u0019H\u0002J\u0018\u0010+\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010,\u001a\u00020\u0004H\u0016J\u0018\u0010-\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010,\u001a\u00020\u0004H\u0016J \u0010.\u001a\u00020/2\u0006\u00100\u001a\u00020\u00042\u0006\u00101\u001a\u00020\u00042\u0006\u00102\u001a\u00020\u0004H\u0016J\u0018\u00103\u001a\u00020/2\u0006\u00104\u001a\u00020\u00042\u0006\u00105\u001a\u00020\u0004H\u0016J\u0018\u00106\u001a\u00020/2\u0006\u00104\u001a\u00020\u00042\u0006\u00105\u001a\u00020\u0004H\u0016J\u0010\u00107\u001a\u00020/2\u0006\u00100\u001a\u00020\u0004H\u0016J\u0010\u00108\u001a\u00020/2\u0006\u00100\u001a\u00020\u0004H\u0016J\u0010\u00109\u001a\u00020/2\u0006\u00100\u001a\u00020\u0004H\u0016R\u0011\u0010\u0003\u001a\u00020\u00048F\u00a2\u0006\u0006\u001a\u0004\u0008\u0005\u0010\u0006R\u0011\u0010\u0007\u001a\u00020\u00088F\u00a2\u0006\u0006\u001a\u0004\u0008\t\u0010\nR\u0011\u0010\u000b\u001a\u00020\u000c8F\u00a2\u0006\u0006\u001a\u0004\u0008\r\u0010\u000e\u00a8\u0006="
    }
    d2 = {
        "Lcz/acrobits/util/DateTimeFormatter;",
        "Lcz/acrobits/util/Formatter;",
        "()V",
        "currentTime",
        "Ljava/util/Date;",
        "getCurrentTime",
        "()Ljava/util/Date;",
        "dateBoundaries",
        "Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;",
        "getDateBoundaries",
        "()Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;",
        "formatterContext",
        "Lcz/acrobits/util/DateTimeFormatter$FormatterContext;",
        "getFormatterContext",
        "()Lcz/acrobits/util/DateTimeFormatter$FormatterContext;",
        "formatDuration",
        "",
        "context",
        "Landroid/content/Context;",
        "elapsedSeconds",
        "",
        "type",
        "Lcz/acrobits/util/DateTimeFormatter$FormatType;",
        "formatDurationToNumber",
        "hours",
        "",
        "minutes",
        "seconds",
        "formatDurationToText",
        "hour",
        "min",
        "sec",
        "resHour",
        "resMin",
        "resSec",
        "getDuration",
        "unit1",
        "unit2",
        "res1",
        "res2",
        "getDurationUnit",
        "unit",
        "res",
        "getFormattedDate",
        "date",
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
        "DateBoundaries",
        "FormatType",
        "FormatterContext",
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
.field public static final INSTANCE:Lcz/acrobits/util/DateTimeFormatter;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/util/DateTimeFormatter;

    invoke-direct {v0}, Lcz/acrobits/util/DateTimeFormatter;-><init>()V

    sput-object v0, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 29
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static final formatDuration(Landroid/content/Context;J)Ljava/lang/String;
    .locals 7
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    const-string v0, "context"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v4, 0x0

    const/4 v5, 0x4

    const/4 v6, 0x0

    move-object v1, p0

    move-wide v2, p1

    invoke-static/range {v1 .. v6}, Lcz/acrobits/util/DateTimeFormatter;->formatDuration$default(Landroid/content/Context;JLcz/acrobits/util/DateTimeFormatter$FormatType;ILjava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static final formatDuration(Landroid/content/Context;JLcz/acrobits/util/DateTimeFormatter$FormatType;)Ljava/lang/String;
    .locals 10
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    const-string v0, "context"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "type"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-wide/16 v0, 0x3c

    cmp-long v0, p1, v0

    const/4 v1, 0x0

    const/16 v2, 0x3c

    if-ltz v0, :cond_0

    long-to-int v0, p1

    .line 178
    div-int/2addr v0, v2

    int-to-long v3, v2

    .line 179
    rem-long/2addr p1, v3

    goto :goto_0

    :cond_0
    move v0, v1

    :goto_0
    if-lt v0, v2, :cond_1

    .line 183
    div-int/lit8 v1, v0, 0x3c

    .line 184
    rem-int/lit8 v0, v0, 0x3c

    :cond_1
    move v5, v0

    move v4, v1

    long-to-int v6, p1

    .line 187
    sget-object p1, Lcz/acrobits/util/DateTimeFormatter$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p3}, Lcz/acrobits/util/DateTimeFormatter$FormatType;->ordinal()I

    move-result p2

    aget p1, p1, p2

    const/4 p2, 0x1

    if-eq p1, p2, :cond_3

    const/4 p2, 0x2

    if-eq p1, p2, :cond_2

    .line 191
    sget-object p1, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    invoke-direct {p1, p0, v4, v5, v6}, Lcz/acrobits/util/DateTimeFormatter;->formatDurationToNumber(Landroid/content/Context;III)Ljava/lang/String;

    move-result-object p0

    goto :goto_1

    .line 190
    :cond_2
    sget-object v2, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    sget v7, Lcz/acrobits/gui/R$plurals;->hours_tb:I

    sget v8, Lcz/acrobits/gui/R$plurals;->minutes_tb:I

    sget v9, Lcz/acrobits/gui/R$plurals;->seconds_tb:I

    move-object v3, p0

    invoke-direct/range {v2 .. v9}, Lcz/acrobits/util/DateTimeFormatter;->formatDurationToText(Landroid/content/Context;IIIIII)Ljava/lang/String;

    move-result-object p0

    goto :goto_1

    .line 189
    :cond_3
    sget-object v2, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    sget v7, Lcz/acrobits/gui/R$plurals;->hours:I

    sget v8, Lcz/acrobits/gui/R$plurals;->minutes:I

    sget v9, Lcz/acrobits/gui/R$plurals;->seconds:I

    move-object v3, p0

    invoke-direct/range {v2 .. v9}, Lcz/acrobits/util/DateTimeFormatter;->formatDurationToText(Landroid/content/Context;IIIIII)Ljava/lang/String;

    move-result-object p0

    :goto_1
    return-object p0
.end method

.method public static synthetic formatDuration$default(Landroid/content/Context;JLcz/acrobits/util/DateTimeFormatter$FormatType;ILjava/lang/Object;)Ljava/lang/String;
    .locals 0

    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_0

    .line 171
    sget-object p3, Lcz/acrobits/util/DateTimeFormatter$FormatType;->Number:Lcz/acrobits/util/DateTimeFormatter$FormatType;

    :cond_0
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/util/DateTimeFormatter;->formatDuration(Landroid/content/Context;JLcz/acrobits/util/DateTimeFormatter$FormatType;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method private final formatDurationToNumber(Landroid/content/Context;III)Ljava/lang/String;
    .locals 5

    const/4 v0, 0x1

    const/4 v1, 0x0

    const/4 v2, 0x2

    if-lez p2, :cond_0

    .line 202
    invoke-virtual {p1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v3, Lcz/acrobits/gui/R$string;->lbl_duration_hms:I

    const/4 v4, 0x3

    new-array v4, v4, [Ljava/lang/Object;

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    aput-object p2, v4, v1

    invoke-static {p3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    aput-object p2, v4, v0

    invoke-static {p4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    aput-object p2, v4, v2

    invoke-virtual {p1, v3, v4}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    .line 203
    :cond_0
    invoke-virtual {p1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/R$string;->lbl_duration_ms:I

    new-array v2, v2, [Ljava/lang/Object;

    invoke-static {p3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p3

    aput-object p3, v2, v1

    invoke-static {p4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p3

    aput-object p3, v2, v0

    invoke-virtual {p1, p2, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    :goto_0
    const-string p2, "when\n    {\n        hours\u2026, minutes, seconds)\n    }"

    .line 200
    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p1
.end method

.method private final formatDurationToText(Landroid/content/Context;IIIIII)Ljava/lang/String;
    .locals 6

    if-lez p2, :cond_0

    move-object v0, p0

    move-object v1, p1

    move v2, p2

    move v3, p3

    move v4, p5

    move v5, p6

    .line 216
    invoke-direct/range {v0 .. v5}, Lcz/acrobits/util/DateTimeFormatter;->getDuration(Landroid/content/Context;IIII)Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    :cond_0
    if-lez p3, :cond_1

    move-object v0, p0

    move-object v1, p1

    move v2, p3

    move v3, p4

    move v4, p6

    move v5, p7

    .line 217
    invoke-direct/range {v0 .. v5}, Lcz/acrobits/util/DateTimeFormatter;->getDuration(Landroid/content/Context;IIII)Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    .line 218
    :cond_1
    invoke-virtual {p1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    const/4 p2, 0x1

    new-array p2, p2, [Ljava/lang/Object;

    const/4 p3, 0x0

    invoke-static {p4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p5

    aput-object p5, p2, p3

    invoke-virtual {p1, p7, p4, p2}, Landroid/content/res/Resources;->getQuantityString(II[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    const-string p2, "context.resources.getQua\u2026yString(resSec, sec, sec)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    :goto_0
    return-object p1
.end method

.method private final getDuration(Landroid/content/Context;IIII)Ljava/lang/String;
    .locals 3

    .line 228
    invoke-virtual {p1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    .line 229
    sget v1, Lcz/acrobits/gui/R$string;->lbl_duration:I

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    .line 230
    invoke-direct {p0, p1, p2, p4}, Lcz/acrobits/util/DateTimeFormatter;->getDurationUnit(Landroid/content/Context;II)Ljava/lang/String;

    move-result-object p2

    const/4 p4, 0x0

    aput-object p2, v2, p4

    .line 231
    invoke-direct {p0, p1, p3, p5}, Lcz/acrobits/util/DateTimeFormatter;->getDurationUnit(Landroid/content/Context;II)Ljava/lang/String;

    move-result-object p1

    const/4 p2, 0x1

    aput-object p1, v2, p2

    .line 228
    invoke-virtual {v0, v1, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    const-string p3, "context.resources.getStr\u2026t, unit2, res2)\n        )"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 246
    check-cast p1, Ljava/lang/CharSequence;

    .line 248
    invoke-interface {p1}, Ljava/lang/CharSequence;->length()I

    move-result p3

    sub-int/2addr p3, p2

    move p5, p4

    move v0, p5

    :goto_0
    if-gt p5, p3, :cond_5

    if-nez v0, :cond_0

    move v1, p5

    goto :goto_1

    :cond_0
    move v1, p3

    .line 253
    :goto_1
    invoke-interface {p1, v1}, Ljava/lang/CharSequence;->charAt(I)C

    move-result v1

    const/16 v2, 0x20

    .line 232
    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->compare(II)I

    move-result v1

    if-gtz v1, :cond_1

    move v1, p2

    goto :goto_2

    :cond_1
    move v1, p4

    :goto_2
    if-nez v0, :cond_3

    if-nez v1, :cond_2

    move v0, p2

    goto :goto_0

    :cond_2
    add-int/lit8 p5, p5, 0x1

    goto :goto_0

    :cond_3
    if-nez v1, :cond_4

    goto :goto_3

    :cond_4
    add-int/lit8 p3, p3, -0x1

    goto :goto_0

    :cond_5
    :goto_3
    add-int/2addr p3, p2

    .line 268
    invoke-interface {p1, p5, p3}, Ljava/lang/CharSequence;->subSequence(II)Ljava/lang/CharSequence;

    move-result-object p1

    .line 246
    invoke-virtual {p1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method private final getDurationUnit(Landroid/content/Context;II)Ljava/lang/String;
    .locals 3

    if-lez p2, :cond_0

    .line 241
    invoke-virtual {p1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/Object;

    const/4 v1, 0x0

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    aput-object v2, v0, v1

    invoke-virtual {p1, p3, p2, v0}, Landroid/content/res/Resources;->getQuantityString(II[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    :cond_0
    const-string p1, ""

    :goto_0
    const-string p2, "when\n    {\n        unit \u2026\n        else -> \"\"\n    }"

    .line 239
    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p1
.end method


# virtual methods
.method public final getCurrentTime()Ljava/util/Date;
    .locals 3

    .line 98
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v0

    .line 99
    new-instance v1, Ljava/util/Date;

    invoke-direct {v1}, Ljava/util/Date;-><init>()V

    invoke-virtual {v0, v1}, Ljava/util/Calendar;->setTime(Ljava/util/Date;)V

    const/16 v1, 0xa

    const/4 v2, 0x0

    .line 102
    invoke-virtual {v0, v1, v2}, Ljava/util/Calendar;->set(II)V

    const/16 v1, 0xc

    .line 103
    invoke-virtual {v0, v1, v2}, Ljava/util/Calendar;->set(II)V

    const/16 v1, 0xd

    .line 104
    invoke-virtual {v0, v1, v2}, Ljava/util/Calendar;->set(II)V

    const/16 v1, 0xe

    .line 105
    invoke-virtual {v0, v1, v2}, Ljava/util/Calendar;->set(II)V

    const/16 v1, 0xb

    .line 106
    invoke-virtual {v0, v1, v2}, Ljava/util/Calendar;->set(II)V

    .line 107
    invoke-virtual {v0}, Ljava/util/Calendar;->getTime()Ljava/util/Date;

    move-result-object v0

    const-string v1, "cal.time"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object v0
.end method

.method public final getDateBoundaries()Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;
    .locals 1

    .line 90
    sget-object v0, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->Companion:Lcz/acrobits/util/DateTimeFormatter$DateBoundaries$Companion;

    invoke-virtual {v0}, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries$Companion;->now()Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;

    move-result-object v0

    return-object v0
.end method

.method public getFormattedDate(Landroid/content/Context;Ljava/util/Date;)Ljava/lang/String;
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "date"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 147
    invoke-virtual {p0}, Lcz/acrobits/util/DateTimeFormatter;->getFormatterContext()Lcz/acrobits/util/DateTimeFormatter$FormatterContext;

    move-result-object v0

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->getFormattedDate(Landroid/content/Context;Ljava/util/Date;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public final getFormatterContext()Lcz/acrobits/util/DateTimeFormatter$FormatterContext;
    .locals 2

    .line 93
    new-instance v0, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;

    invoke-virtual {p0}, Lcz/acrobits/util/DateTimeFormatter;->getDateBoundaries()Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;

    move-result-object v1

    invoke-direct {v0, v1}, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;-><init>(Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;)V

    return-object v0
.end method

.method public getShortenedFormattedDate(Landroid/content/Context;Ljava/util/Date;)Ljava/lang/String;
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "date"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 149
    invoke-virtual {p0}, Lcz/acrobits/util/DateTimeFormatter;->getFormatterContext()Lcz/acrobits/util/DateTimeFormatter$FormatterContext;

    move-result-object v0

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->getShortenedFormattedDate(Landroid/content/Context;Ljava/util/Date;)Ljava/lang/String;

    move-result-object p1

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

    .line 139
    invoke-virtual {p0}, Lcz/acrobits/util/DateTimeFormatter;->getFormatterContext()Lcz/acrobits/util/DateTimeFormatter$FormatterContext;

    move-result-object v0

    invoke-virtual {v0, p1, p2, p3}, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->isBetween(Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;)Z

    move-result p1

    return p1
.end method

.method public isSameDay(Ljava/util/Date;Ljava/util/Date;)Z
    .locals 3

    const-string v0, "currentEventDate"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "previousEventDate"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 162
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v0

    .line 163
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v1

    .line 164
    invoke-virtual {v0, p1}, Ljava/util/Calendar;->setTime(Ljava/util/Date;)V

    .line 165
    invoke-virtual {v1, p2}, Ljava/util/Calendar;->setTime(Ljava/util/Date;)V

    const/4 p1, 0x5

    .line 166
    invoke-virtual {v0, p1}, Ljava/util/Calendar;->get(I)I

    move-result p2

    invoke-virtual {v1, p1}, Ljava/util/Calendar;->get(I)I

    move-result p1

    const/4 v2, 0x1

    if-ne p2, p1, :cond_0

    const/4 p1, 0x2

    invoke-virtual {v0, p1}, Ljava/util/Calendar;->get(I)I

    move-result p2

    invoke-virtual {v1, p1}, Ljava/util/Calendar;->get(I)I

    move-result p1

    if-ne p2, p1, :cond_0

    invoke-virtual {v0, v2}, Ljava/util/Calendar;->get(I)I

    move-result p1

    invoke-virtual {v1, v2}, Ljava/util/Calendar;->get(I)I

    move-result p2

    if-ne p1, p2, :cond_0

    goto :goto_0

    :cond_0
    const/4 v2, 0x0

    :goto_0
    return v2
.end method

.method public isSameYear(Ljava/util/Date;Ljava/util/Date;)Z
    .locals 2

    const-string v0, "currentEventDate"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "previousEventDate"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 153
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v0

    .line 154
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v1

    .line 155
    invoke-virtual {v0, p1}, Ljava/util/Calendar;->setTime(Ljava/util/Date;)V

    .line 156
    invoke-virtual {v1, p2}, Ljava/util/Calendar;->setTime(Ljava/util/Date;)V

    const/4 p1, 0x1

    .line 157
    invoke-virtual {v0, p1}, Ljava/util/Calendar;->get(I)I

    move-result p2

    invoke-virtual {v1, p1}, Ljava/util/Calendar;->get(I)I

    move-result v0

    if-ne p2, v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public isToday(Ljava/util/Date;)Z
    .locals 1

    const-string v0, "value"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 141
    invoke-virtual {p0}, Lcz/acrobits/util/DateTimeFormatter;->getFormatterContext()Lcz/acrobits/util/DateTimeFormatter$FormatterContext;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->isToday(Ljava/util/Date;)Z

    move-result p1

    return p1
.end method

.method public isTomorrow(Ljava/util/Date;)Z
    .locals 1

    const-string v0, "value"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 143
    invoke-virtual {p0}, Lcz/acrobits/util/DateTimeFormatter;->getFormatterContext()Lcz/acrobits/util/DateTimeFormatter$FormatterContext;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->isTomorrow(Ljava/util/Date;)Z

    move-result p1

    return p1
.end method

.method public isYesterday(Ljava/util/Date;)Z
    .locals 1

    const-string v0, "value"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 145
    invoke-virtual {p0}, Lcz/acrobits/util/DateTimeFormatter;->getFormatterContext()Lcz/acrobits/util/DateTimeFormatter$FormatterContext;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->isYesterday(Ljava/util/Date;)Z

    move-result p1

    return p1
.end method
