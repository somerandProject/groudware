.class public abstract Lcz/acrobits/ali/Incident;
.super Lcz/acrobits/ali/Pointer;
.source "Incident.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/ali/Incident$Factory;,
        Lcz/acrobits/ali/Incident$Code;,
        Lcz/acrobits/ali/Incident$General;,
        Lcz/acrobits/ali/Incident$Severity;,
        Lcz/acrobits/ali/Incident$Domain;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static sFactory:Lcz/acrobits/ali/Incident$Factory;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method static bridge synthetic -$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;
    .locals 1

    sget-object v0, Lcz/acrobits/ali/Incident;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 84
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/ali/Incident;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/ali/Incident;->LOG:Lcz/acrobits/ali/Log;

    .line 321
    new-instance v0, Lcz/acrobits/ali/internal/EarlyIncident$Factory;

    invoke-direct {v0}, Lcz/acrobits/ali/internal/EarlyIncident$Factory;-><init>()V

    sput-object v0, Lcz/acrobits/ali/Incident;->sFactory:Lcz/acrobits/ali/Incident$Factory;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 79
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    return-void
.end method

.method public static bug(Lcz/acrobits/ali/Location;)Lcz/acrobits/ali/Incident;
    .locals 1

    .line 520
    invoke-virtual {p0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p0

    sget-object v0, Lcz/acrobits/ali/Incident$General;->Message:Lcz/acrobits/ali/Incident$General;

    invoke-static {p0, v0}, Lcz/acrobits/ali/Incident;->bug(Lcz/acrobits/ali/Location;Lcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;

    move-result-object p0

    return-object p0
.end method

.method public static bug(Lcz/acrobits/ali/Location;Lcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;
    .locals 1

    .line 506
    invoke-virtual {p0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p0

    const/4 v0, 0x5

    invoke-static {p0, v0, p1}, Lcz/acrobits/ali/Incident;->generic(Lcz/acrobits/ali/Location;ILcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;

    move-result-object p0

    return-object p0
.end method

.method public static debug(Lcz/acrobits/ali/Location;)Lcz/acrobits/ali/Incident;
    .locals 1

    .line 400
    invoke-virtual {p0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p0

    sget-object v0, Lcz/acrobits/ali/Incident$General;->Message:Lcz/acrobits/ali/Incident$General;

    invoke-static {p0, v0}, Lcz/acrobits/ali/Incident;->debug(Lcz/acrobits/ali/Location;Lcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;

    move-result-object p0

    return-object p0
.end method

.method public static debug(Lcz/acrobits/ali/Location;Lcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;
    .locals 1

    .line 386
    invoke-virtual {p0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p0

    const/4 v0, 0x1

    invoke-static {p0, v0, p1}, Lcz/acrobits/ali/Incident;->generic(Lcz/acrobits/ali/Location;ILcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;

    move-result-object p0

    return-object p0
.end method

.method public static error(Lcz/acrobits/ali/Location;)Lcz/acrobits/ali/Incident;
    .locals 1

    .line 490
    invoke-virtual {p0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p0

    sget-object v0, Lcz/acrobits/ali/Incident$General;->Message:Lcz/acrobits/ali/Incident$General;

    invoke-static {p0, v0}, Lcz/acrobits/ali/Incident;->error(Lcz/acrobits/ali/Location;Lcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;

    move-result-object p0

    return-object p0
.end method

.method public static error(Lcz/acrobits/ali/Location;Lcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;
    .locals 1

    .line 476
    invoke-virtual {p0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p0

    const/4 v0, 0x4

    invoke-static {p0, v0, p1}, Lcz/acrobits/ali/Incident;->generic(Lcz/acrobits/ali/Location;ILcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;

    move-result-object p0

    return-object p0
.end method

.method public static generic(Lcz/acrobits/ali/Location;I)Lcz/acrobits/ali/Incident;
    .locals 1

    .line 370
    invoke-virtual {p0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p0

    sget-object v0, Lcz/acrobits/ali/Incident$General;->Message:Lcz/acrobits/ali/Incident$General;

    invoke-static {p0, p1, v0}, Lcz/acrobits/ali/Incident;->generic(Lcz/acrobits/ali/Location;ILcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;

    move-result-object p0

    return-object p0
.end method

.method public static generic(Lcz/acrobits/ali/Location;ILcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;
    .locals 1

    .line 354
    sget-object v0, Lcz/acrobits/ali/Incident;->sFactory:Lcz/acrobits/ali/Incident$Factory;

    invoke-virtual {p0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p0

    invoke-interface {v0, p0, p1, p2}, Lcz/acrobits/ali/Incident$Factory;->create(Lcz/acrobits/ali/Location;ILcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;

    move-result-object p0

    return-object p0
.end method

.method public static info(Lcz/acrobits/ali/Location;)Lcz/acrobits/ali/Incident;
    .locals 1

    .line 430
    invoke-virtual {p0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p0

    sget-object v0, Lcz/acrobits/ali/Incident$General;->Message:Lcz/acrobits/ali/Incident$General;

    invoke-static {p0, v0}, Lcz/acrobits/ali/Incident;->info(Lcz/acrobits/ali/Location;Lcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;

    move-result-object p0

    return-object p0
.end method

.method public static info(Lcz/acrobits/ali/Location;Lcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;
    .locals 1

    .line 416
    invoke-virtual {p0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p0

    const/4 v0, 0x2

    invoke-static {p0, v0, p1}, Lcz/acrobits/ali/Incident;->generic(Lcz/acrobits/ali/Location;ILcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;

    move-result-object p0

    return-object p0
.end method

.method public static isLoggable(ILcz/acrobits/ali/Incident$Code;)Z
    .locals 1

    .line 336
    sget-object v0, Lcz/acrobits/ali/Incident;->sFactory:Lcz/acrobits/ali/Incident$Factory;

    invoke-interface {v0, p0, p1}, Lcz/acrobits/ali/Incident$Factory;->isLoggable(ILcz/acrobits/ali/Incident$Code;)Z

    move-result p0

    return p0
.end method

.method public static warning(Lcz/acrobits/ali/Location;)Lcz/acrobits/ali/Incident;
    .locals 1

    .line 460
    invoke-virtual {p0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p0

    sget-object v0, Lcz/acrobits/ali/Incident$General;->Message:Lcz/acrobits/ali/Incident$General;

    invoke-static {p0, v0}, Lcz/acrobits/ali/Incident;->warning(Lcz/acrobits/ali/Location;Lcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;

    move-result-object p0

    return-object p0
.end method

.method public static warning(Lcz/acrobits/ali/Location;Lcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;
    .locals 1

    .line 446
    invoke-virtual {p0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p0

    const/4 v0, 0x3

    invoke-static {p0, v0, p1}, Lcz/acrobits/ali/Incident;->generic(Lcz/acrobits/ali/Location;ILcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public abstract detail(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Incident;
.end method

.method public varargs detail(Ljava/lang/String;Ljava/lang/String;[Ljava/lang/Object;)Lcz/acrobits/ali/Incident;
    .locals 1

    .line 570
    sget-object v0, Ljava/util/Locale;->US:Ljava/util/Locale;

    invoke-static {v0, p2, p3}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/ali/Incident;->detail(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Incident;

    move-result-object p1

    return-object p1
.end method

.method public abstract message(Ljava/lang/String;)Lcz/acrobits/ali/Incident;
.end method

.method public varargs message(Ljava/lang/String;[Ljava/lang/Object;)Lcz/acrobits/ali/Incident;
    .locals 1

    .line 543
    sget-object v0, Ljava/util/Locale;->US:Ljava/util/Locale;

    invoke-static {v0, p1, p2}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Incident;->message(Ljava/lang/String;)Lcz/acrobits/ali/Incident;

    move-result-object p1

    return-object p1
.end method
