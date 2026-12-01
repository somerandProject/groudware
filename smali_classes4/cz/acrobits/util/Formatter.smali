.class public interface abstract Lcz/acrobits/util/Formatter;
.super Ljava/lang/Object;
.source "DateTimeFormatter.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u000b\u0008f\u0018\u00002\u00020\u0001J\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H&J\u0018\u0010\u0008\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H&J \u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u00072\u0006\u0010\u000c\u001a\u00020\u00072\u0006\u0010\r\u001a\u00020\u0007H&J\u0018\u0010\u000e\u001a\u00020\n2\u0006\u0010\u000f\u001a\u00020\u00072\u0006\u0010\u0010\u001a\u00020\u0007H&J\u0018\u0010\u0011\u001a\u00020\n2\u0006\u0010\u000f\u001a\u00020\u00072\u0006\u0010\u0010\u001a\u00020\u0007H&J\u0010\u0010\u0012\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u0007H&J\u0010\u0010\u0013\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u0007H&J\u0010\u0010\u0014\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u0007H&\u00a8\u0006\u0015"
    }
    d2 = {
        "Lcz/acrobits/util/Formatter;",
        "",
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


# virtual methods
.method public abstract getFormattedDate(Landroid/content/Context;Ljava/util/Date;)Ljava/lang/String;
.end method

.method public abstract getShortenedFormattedDate(Landroid/content/Context;Ljava/util/Date;)Ljava/lang/String;
.end method

.method public abstract isBetween(Ljava/util/Date;Ljava/util/Date;Ljava/util/Date;)Z
.end method

.method public abstract isSameDay(Ljava/util/Date;Ljava/util/Date;)Z
.end method

.method public abstract isSameYear(Ljava/util/Date;Ljava/util/Date;)Z
.end method

.method public abstract isToday(Ljava/util/Date;)Z
.end method

.method public abstract isTomorrow(Ljava/util/Date;)Z
.end method

.method public abstract isYesterday(Ljava/util/Date;)Z
.end method
