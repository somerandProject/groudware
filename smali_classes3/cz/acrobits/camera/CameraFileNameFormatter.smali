.class public final Lcz/acrobits/camera/CameraFileNameFormatter;
.super Ljava/lang/Object;
.source "CameraFileNameFormatter.java"


# static fields
.field private static final CAPTURED_IMAGE_TEMPLATE:Ljava/lang/String; = "IMG_%s"

.field private static final CAPTURED_RECORDING_TEMPLATE:Ljava/lang/String; = "REC_%s"

.field private static final CAPTURED_VIDEO_TEMPLATE:Ljava/lang/String; = "VID_%s"

.field private static final DATETIME_FORMAT:Lj$/time/format/DateTimeFormatter;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    const-string v0, "yyyyMMdd_HHmmss"

    .line 31
    invoke-static {v0}, Lj$/time/format/DateTimeFormatter;->ofPattern(Ljava/lang/String;)Lj$/time/format/DateTimeFormatter;

    move-result-object v0

    sget-object v1, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    .line 32
    invoke-virtual {v0, v1}, Lj$/time/format/DateTimeFormatter;->withLocale(Ljava/util/Locale;)Lj$/time/format/DateTimeFormatter;

    move-result-object v0

    .line 33
    invoke-static {}, Lj$/time/ZoneId;->systemDefault()Lj$/time/ZoneId;

    move-result-object v1

    invoke-virtual {v0, v1}, Lj$/time/format/DateTimeFormatter;->withZone(Lj$/time/ZoneId;)Lj$/time/format/DateTimeFormatter;

    move-result-object v0

    sput-object v0, Lcz/acrobits/camera/CameraFileNameFormatter;->DATETIME_FORMAT:Lj$/time/format/DateTimeFormatter;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 27
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static formatTemporal(Lj$/time/temporal/TemporalAccessor;)Ljava/lang/String;
    .locals 1

    .line 43
    invoke-static {p0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    .line 45
    sget-object v0, Lcz/acrobits/camera/CameraFileNameFormatter;->DATETIME_FORMAT:Lj$/time/format/DateTimeFormatter;

    invoke-virtual {v0, p0}, Lj$/time/format/DateTimeFormatter;->format(Lj$/time/temporal/TemporalAccessor;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getCapturedImageName(Lj$/time/temporal/TemporalAccessor;)Ljava/lang/String;
    .locals 2

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/Object;

    .line 53
    invoke-static {p0}, Lcz/acrobits/camera/CameraFileNameFormatter;->formatTemporal(Lj$/time/temporal/TemporalAccessor;)Ljava/lang/String;

    move-result-object p0

    const/4 v1, 0x0

    aput-object p0, v0, v1

    const-string p0, "IMG_%s"

    invoke-static {p0, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getCapturedRecordingName(Lj$/time/temporal/TemporalAccessor;)Ljava/lang/String;
    .locals 2

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/Object;

    .line 67
    invoke-static {p0}, Lcz/acrobits/camera/CameraFileNameFormatter;->formatTemporal(Lj$/time/temporal/TemporalAccessor;)Ljava/lang/String;

    move-result-object p0

    const/4 v1, 0x0

    aput-object p0, v0, v1

    const-string p0, "REC_%s"

    invoke-static {p0, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getCapturedVideoName(Lj$/time/temporal/TemporalAccessor;)Ljava/lang/String;
    .locals 2

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/Object;

    .line 60
    invoke-static {p0}, Lcz/acrobits/camera/CameraFileNameFormatter;->formatTemporal(Lj$/time/temporal/TemporalAccessor;)Ljava/lang/String;

    move-result-object p0

    const/4 v1, 0x0

    aput-object p0, v0, v1

    const-string p0, "VID_%s"

    invoke-static {p0, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method
