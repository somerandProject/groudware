.class public final Lcz/acrobits/softphone/chime/calendar/providers/Office365CalendarProvider;
.super Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;
.source "Office365CalendarProvider.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/calendar/providers/Office365CalendarProvider$Companion;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\u0018\u0000 \u000f2\u00020\u0001:\u0001\u000fB\u0015\u0012\u000e\u0010\u0002\u001a\n\u0012\u0004\u0012\u00020\u0004\u0018\u00010\u0003\u00a2\u0006\u0002\u0010\u0005J\u0012\u0010\u0006\u001a\u0004\u0018\u00010\u00072\u0006\u0010\u0008\u001a\u00020\tH\u0016J\u0012\u0010\n\u001a\u0004\u0018\u00010\u00072\u0006\u0010\u000b\u001a\u00020\u000cH\u0016J\u0008\u0010\r\u001a\u00020\u000eH\u0016\u00a8\u0006\u0010"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/calendar/providers/Office365CalendarProvider;",
        "Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;",
        "calendarsStateInfo",
        "Lcz/acrobits/util/InternalLiveData;",
        "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;",
        "(Lcz/acrobits/util/InternalLiveData;)V",
        "getCalendarIntent",
        "Landroid/content/Intent;",
        "date",
        "Ljava/util/Date;",
        "getEventIntent",
        "event",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
        "hasUI",
        "",
        "Companion",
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


# static fields
.field public static final Companion:Lcz/acrobits/softphone/chime/calendar/providers/Office365CalendarProvider$Companion;

.field private static final UI_SUPPORT_PACKAGE:Ljava/lang/String; = "com.microsoft.office.outlook"


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/calendar/providers/Office365CalendarProvider$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/calendar/providers/Office365CalendarProvider$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/calendar/providers/Office365CalendarProvider;->Companion:Lcz/acrobits/softphone/chime/calendar/providers/Office365CalendarProvider$Companion;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/util/InternalLiveData;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/util/InternalLiveData<",
            "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;",
            ">;)V"
        }
    .end annotation

    .line 15
    sget-object v0, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->OFFICE_365:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;-><init>(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;Lcz/acrobits/util/InternalLiveData;)V

    return-void
.end method


# virtual methods
.method public getCalendarIntent(Ljava/util/Date;)Landroid/content/Intent;
    .locals 3

    const-string v0, "date"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 42
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/calendar/providers/Office365CalendarProvider;->hasUI()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 44
    sget-object v0, Landroid/provider/CalendarContract;->CONTENT_URI:Landroid/net/Uri;

    invoke-virtual {v0}, Landroid/net/Uri;->buildUpon()Landroid/net/Uri$Builder;

    move-result-object v0

    const-string v1, "time"

    invoke-virtual {v0, v1}, Landroid/net/Uri$Builder;->appendPath(Ljava/lang/String;)Landroid/net/Uri$Builder;

    move-result-object v0

    .line 45
    invoke-virtual {p1}, Ljava/util/Date;->getTime()J

    move-result-wide v1

    invoke-static {v0, v1, v2}, Landroid/content/ContentUris;->appendId(Landroid/net/Uri$Builder;J)Landroid/net/Uri$Builder;

    .line 47
    new-instance p1, Landroid/content/Intent;

    invoke-direct {p1}, Landroid/content/Intent;-><init>()V

    .line 48
    invoke-virtual {v0}, Landroid/net/Uri$Builder;->build()Landroid/net/Uri;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/content/Intent;->setData(Landroid/net/Uri;)Landroid/content/Intent;

    const-string v0, "com.microsoft.office.outlook"

    .line 49
    invoke-virtual {p1, v0}, Landroid/content/Intent;->setPackage(Ljava/lang/String;)Landroid/content/Intent;

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method public getEventIntent(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)Landroid/content/Intent;
    .locals 1

    const-string v0, "event"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 27
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/calendar/providers/Office365CalendarProvider;->hasUI()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getId()Ljava/lang/String;

    move-result-object p1

    check-cast p1, Ljava/lang/CharSequence;

    invoke-interface {p1}, Ljava/lang/CharSequence;->length()I

    move-result p1

    if-nez p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    if-eqz p1, :cond_1

    .line 29
    new-instance p1, Landroid/content/Intent;

    invoke-direct {p1}, Landroid/content/Intent;-><init>()V

    const-string v0, "com.microsoft.office.outlook"

    .line 30
    invoke-virtual {p1, v0}, Landroid/content/Intent;->setPackage(Ljava/lang/String;)Landroid/content/Intent;

    .line 31
    sget-object v0, Landroid/provider/CalendarContract$Events;->CONTENT_URI:Landroid/net/Uri;

    invoke-virtual {p1, v0}, Landroid/content/Intent;->setData(Landroid/net/Uri;)Landroid/content/Intent;

    const-string v0, "android.intent.action.INSERT"

    .line 32
    invoke-virtual {p1, v0}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    goto :goto_1

    .line 35
    :cond_1
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object p1

    invoke-virtual {p1}, Ljava/util/Calendar;->getTime()Ljava/util/Date;

    move-result-object p1

    const-string v0, "getInstance().time"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/calendar/providers/Office365CalendarProvider;->getCalendarIntent(Ljava/util/Date;)Landroid/content/Intent;

    move-result-object p1

    :goto_1
    return-object p1
.end method

.method public hasUI()Z
    .locals 3

    .line 60
    new-instance v0, Landroid/content/Intent;

    invoke-direct {v0}, Landroid/content/Intent;-><init>()V

    const-string v1, "com.microsoft.office.outlook"

    invoke-virtual {v0, v1}, Landroid/content/Intent;->setPackage(Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v0

    const-string v1, "Intent().setPackage(UI_SUPPORT_PACKAGE)"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 61
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v1

    const/high16 v2, 0x10000

    invoke-virtual {v1, v0, v2}, Landroid/content/pm/PackageManager;->queryIntentActivities(Landroid/content/Intent;I)Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    if-lez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
