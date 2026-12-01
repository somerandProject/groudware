.class public final Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Events;
.super Ljava/lang/Object;
.source "ChimeCalendarContract.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Events"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Events$Companion;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000c\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0003\u0018\u0000 \u00032\u00020\u0001:\u0001\u0003B\u0005\u00a2\u0006\u0002\u0010\u0002\u00a8\u0006\u0004"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Events;",
        "",
        "()V",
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
.field public static final CALENDAR_ID:Ljava/lang/String; = "calendarId"

.field public static final Companion:Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Events$Companion;

.field public static final DESCRIPTION:Ljava/lang/String; = "description"

.field public static final DTEND:Ljava/lang/String; = "eventEndDate"

.field public static final DTSTART:Ljava/lang/String; = "eventStartDate"

.field public static final ID:Ljava/lang/String; = "id"

.field public static final OWNER_ACCOUNT:Ljava/lang/String; = "ownerAccount"

.field public static final TITLE:Ljava/lang/String; = "title"

.field private static final nativeContractMapping:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 4

    new-instance v0, Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Events$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Events$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Events;->Companion:Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Events$Companion;

    const/4 v0, 0x7

    new-array v0, v0, [Lkotlin/Pair;

    .line 30
    new-instance v1, Lkotlin/Pair;

    const-string v2, "id"

    const-string v3, "_id"

    invoke-direct {v1, v2, v3}, Lkotlin/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    const/4 v2, 0x0

    aput-object v1, v0, v2

    .line 31
    new-instance v1, Lkotlin/Pair;

    const-string v2, "calendarId"

    const-string v3, "calendar_id"

    invoke-direct {v1, v2, v3}, Lkotlin/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    const/4 v2, 0x1

    aput-object v1, v0, v2

    .line 32
    new-instance v1, Lkotlin/Pair;

    const-string v2, "ownerAccount"

    invoke-direct {v1, v2, v2}, Lkotlin/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    const/4 v2, 0x2

    aput-object v1, v0, v2

    .line 33
    new-instance v1, Lkotlin/Pair;

    const-string v2, "title"

    invoke-direct {v1, v2, v2}, Lkotlin/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    const/4 v2, 0x3

    aput-object v1, v0, v2

    .line 34
    new-instance v1, Lkotlin/Pair;

    const-string v2, "description"

    invoke-direct {v1, v2, v2}, Lkotlin/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    const/4 v2, 0x4

    aput-object v1, v0, v2

    .line 35
    new-instance v1, Lkotlin/Pair;

    const-string v2, "eventStartDate"

    const-string v3, "dtstart"

    invoke-direct {v1, v2, v3}, Lkotlin/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    const/4 v2, 0x5

    aput-object v1, v0, v2

    .line 36
    new-instance v1, Lkotlin/Pair;

    const-string v2, "eventEndDate"

    const-string v3, "dtend"

    invoke-direct {v1, v2, v3}, Lkotlin/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    const/4 v2, 0x6

    aput-object v1, v0, v2

    .line 29
    invoke-static {v0}, Lkotlin/collections/MapsKt;->mapOf([Lkotlin/Pair;)Ljava/util/Map;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Events;->nativeContractMapping:Ljava/util/Map;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static final synthetic access$getNativeContractMapping$cp()Ljava/util/Map;
    .locals 1

    .line 16
    sget-object v0, Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Events;->nativeContractMapping:Ljava/util/Map;

    return-object v0
.end method
