.class public final Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;
.super Ljava/lang/Object;
.source "CalendarEventsUpdate.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u0011\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0007\u0018\u00002\u00020\u0001B%\u0008\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u000c\u0010\u0004\u001a\u0008\u0012\u0004\u0012\u00020\u00060\u0005\u0012\u0006\u0010\u0007\u001a\u00020\u0008\u00a2\u0006\u0002\u0010\tJ\u0011\u0010\u000b\u001a\u0008\u0012\u0004\u0012\u00020\u00060\u0005\u00a2\u0006\u0002\u0010\u000cJ\u0006\u0010\r\u001a\u00020\u0003J\u0006\u0010\u000e\u001a\u00020\u0008R\u0018\u0010\u0004\u001a\u0008\u0012\u0004\u0012\u00020\u00060\u00058\u0002X\u0083\u0004\u00a2\u0006\u0004\n\u0002\u0010\nR\u0010\u0010\u0007\u001a\u00020\u00088\u0002X\u0083\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0002\u001a\u00020\u00038\u0002X\u0083\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u000f"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;",
        "",
        "totalCount",
        "",
        "recentIds",
        "",
        "",
        "success",
        "",
        "(I[Ljava/lang/String;Z)V",
        "[Ljava/lang/String;",
        "getRecentIds",
        "()[Ljava/lang/String;",
        "getTotalCount",
        "isSuccess",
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
.field private final recentIds:[Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private final success:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private final totalCount:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>(I[Ljava/lang/String;Z)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "recentIds"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 7
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 8
    iput p1, p0, Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;->totalCount:I

    .line 9
    iput-object p2, p0, Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;->recentIds:[Ljava/lang/String;

    .line 10
    iput-boolean p3, p0, Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;->success:Z

    return-void
.end method


# virtual methods
.method public final getRecentIds()[Ljava/lang/String;
    .locals 1

    .line 15
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;->recentIds:[Ljava/lang/String;

    return-object v0
.end method

.method public final getTotalCount()I
    .locals 1

    .line 14
    iget v0, p0, Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;->totalCount:I

    return v0
.end method

.method public final isSuccess()Z
    .locals 1

    .line 13
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;->success:Z

    return v0
.end method
