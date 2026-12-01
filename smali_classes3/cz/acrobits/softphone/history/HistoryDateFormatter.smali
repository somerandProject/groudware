.class public Lcz/acrobits/softphone/history/HistoryDateFormatter;
.super Ljava/lang/Object;
.source "HistoryDateFormatter.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 13
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static formatDate(Landroid/content/Context;Ljava/util/Date;)Ljava/lang/String;
    .locals 2

    .line 20
    sget-object v0, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    invoke-virtual {v0}, Lcz/acrobits/util/DateTimeFormatter;->getFormatterContext()Lcz/acrobits/util/DateTimeFormatter$FormatterContext;

    move-result-object v0

    .line 22
    invoke-virtual {v0, p1}, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->isTomorrow(Ljava/util/Date;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 23
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget p1, Lcz/acrobits/gui/softphone/R$string;->day_tomorrow:I

    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 24
    :cond_0
    invoke-virtual {v0, p1}, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->isToday(Ljava/util/Date;)Z

    move-result v1

    if-eqz v1, :cond_1

    .line 25
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object p0

    invoke-static {p0}, Landroid/text/format/DateFormat;->getTimeFormat(Landroid/content/Context;)Ljava/text/DateFormat;

    move-result-object p0

    invoke-virtual {p0, p1}, Ljava/text/DateFormat;->format(Ljava/util/Date;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 26
    :cond_1
    invoke-virtual {v0, p1}, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->isYesterday(Ljava/util/Date;)Z

    move-result v1

    if-eqz v1, :cond_2

    .line 27
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget p1, Lcz/acrobits/gui/softphone/R$string;->yesterday:I

    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 28
    :cond_2
    invoke-virtual {v0}, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->getBoundaries()Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->getWeekAgo()Ljava/util/Date;

    move-result-object v1

    invoke-virtual {p1, v1}, Ljava/util/Date;->after(Ljava/util/Date;)Z

    move-result v1

    if-eqz v1, :cond_3

    invoke-virtual {v0}, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->getBoundaries()Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->getYesterday()Ljava/util/Date;

    move-result-object v1

    invoke-virtual {p1, v1}, Ljava/util/Date;->before(Ljava/util/Date;)Z

    move-result v1

    if-eqz v1, :cond_3

    const-string p0, "EEEE"

    .line 29
    invoke-static {p0, p1}, Landroid/text/format/DateFormat;->format(Ljava/lang/CharSequence;Ljava/util/Date;)Ljava/lang/CharSequence;

    move-result-object p0

    invoke-interface {p0}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 30
    :cond_3
    invoke-virtual {v0, p0, p1}, Lcz/acrobits/util/DateTimeFormatter$FormatterContext;->getFormattedDate(Landroid/content/Context;Ljava/util/Date;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method
