.class public final Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Events$Companion;
.super Ljava/lang/Object;
.source "ChimeCalendarContract.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Events;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0007\n\u0002\u0010$\n\u0002\u0008\u0003\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u000e\u0010\r\u001a\u00020\u00042\u0006\u0010\u000e\u001a\u00020\u0004R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0086T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0086T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0086T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\u0004X\u0086T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0004X\u0086T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0004X\u0086T\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u000b\u001a\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00040\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u000f"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Events$Companion;",
        "",
        "()V",
        "CALENDAR_ID",
        "",
        "DESCRIPTION",
        "DTEND",
        "DTSTART",
        "ID",
        "OWNER_ACCOUNT",
        "TITLE",
        "nativeContractMapping",
        "",
        "convertSelectionToNative",
        "chimeSelectionString",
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


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 19
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Events$Companion;-><init>()V

    return-void
.end method


# virtual methods
.method public final convertSelectionToNative(Ljava/lang/String;)Ljava/lang/String;
    .locals 2

    const-string v0, "chimeSelectionString"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 39
    sget-object v0, Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract;->Companion:Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Companion;

    invoke-static {}, Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Events;->access$getNativeContractMapping$cp()Ljava/util/Map;

    move-result-object v1

    invoke-static {v0, v1, p1}, Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Companion;->access$convertSelection(Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Companion;Ljava/util/Map;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method
