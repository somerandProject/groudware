.class public final Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;
.super Ljava/lang/Object;
.source "ChimeCalendar.kt"

# interfaces
.implements Landroid/os/Parcelable;


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0013\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008\u0087\u0008\u0018\u00002\u00020\u0001B%\u0008\u0007\u0012\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u0003\u0012\u0008\u0010\u0004\u001a\u0004\u0018\u00010\u0003\u0012\u0008\u0010\u0005\u001a\u0004\u0018\u00010\u0003\u00a2\u0006\u0002\u0010\u0006J\t\u0010\u0017\u001a\u00020\u0003H\u00c6\u0003J\u000b\u0010\u0018\u001a\u0004\u0018\u00010\u0003H\u00c6\u0003J\u000b\u0010\u0019\u001a\u0004\u0018\u00010\u0003H\u00c6\u0003J+\u0010\u001a\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\n\u0008\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u00032\n\u0008\u0002\u0010\u0005\u001a\u0004\u0018\u00010\u0003H\u00c6\u0001J\t\u0010\u001b\u001a\u00020\u001cH\u00d6\u0001J\u0013\u0010\u001d\u001a\u00020\u001e2\u0008\u0010\u001f\u001a\u0004\u0018\u00010 H\u00d6\u0003J\t\u0010!\u001a\u00020\u001cH\u00d6\u0001J\t\u0010\"\u001a\u00020\u0003H\u00d6\u0001J\u0019\u0010#\u001a\u00020$2\u0006\u0010%\u001a\u00020&2\u0006\u0010\'\u001a\u00020\u001cH\u00d6\u0001R \u0010\u0007\u001a\u00020\u0008X\u0086\u000e\u00a2\u0006\u0014\n\u0000\u0012\u0004\u0008\t\u0010\n\u001a\u0004\u0008\u000b\u0010\u000c\"\u0004\u0008\r\u0010\u000eR\u001e\u0010\u0002\u001a\u00020\u00038\u0006@\u0006X\u0087\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u000f\u0010\u0010\"\u0004\u0008\u0011\u0010\u0012R \u0010\u0004\u001a\u0004\u0018\u00010\u00038\u0006@\u0006X\u0087\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0013\u0010\u0010\"\u0004\u0008\u0014\u0010\u0012R \u0010\u0005\u001a\u0004\u0018\u00010\u00038\u0006@\u0006X\u0087\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0015\u0010\u0010\"\u0004\u0008\u0016\u0010\u0012\u00a8\u0006("
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
        "Landroid/os/Parcelable;",
        "id",
        "",
        "name",
        "ownerAccount",
        "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V",
        "calendarType",
        "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
        "getCalendarType$annotations",
        "()V",
        "getCalendarType",
        "()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
        "setCalendarType",
        "(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)V",
        "getId",
        "()Ljava/lang/String;",
        "setId",
        "(Ljava/lang/String;)V",
        "getName",
        "setName",
        "getOwnerAccount",
        "setOwnerAccount",
        "component1",
        "component2",
        "component3",
        "copy",
        "describeContents",
        "",
        "equals",
        "",
        "other",
        "",
        "hashCode",
        "toString",
        "writeToParcel",
        "",
        "parcel",
        "Landroid/os/Parcel;",
        "flags",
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
.field public static final CREATOR:Landroid/os/Parcelable$Creator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/os/Parcelable$Creator<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private calendarType:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

.field private id:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private name:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private ownerAccount:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar$Creator;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar$Creator;-><init>()V

    check-cast v0, Landroid/os/Parcelable$Creator;

    sput-object v0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "id"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 9
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 11
    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->id:Ljava/lang/String;

    .line 12
    iput-object p2, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->name:Ljava/lang/String;

    .line 13
    iput-object p3, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->ownerAccount:Ljava/lang/String;

    .line 16
    sget-object p1, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->NONE:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->calendarType:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    return-void
.end method

.method public synthetic constructor <init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p4, p4, 0x1

    if-eqz p4, :cond_0

    const-string p1, ""

    .line 10
    :cond_0
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ILjava/lang/Object;)Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;
    .locals 0

    and-int/lit8 p5, p4, 0x1

    if-eqz p5, :cond_0

    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->id:Ljava/lang/String;

    :cond_0
    and-int/lit8 p5, p4, 0x2

    if-eqz p5, :cond_1

    iget-object p2, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->name:Ljava/lang/String;

    :cond_1
    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_2

    iget-object p3, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->ownerAccount:Ljava/lang/String;

    :cond_2
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->copy(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    move-result-object p0

    return-object p0
.end method

.method public static synthetic getCalendarType$annotations()V
    .locals 0

    return-void
.end method


# virtual methods
.method public final component1()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->id:Ljava/lang/String;

    return-object v0
.end method

.method public final component2()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->name:Ljava/lang/String;

    return-object v0
.end method

.method public final component3()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->ownerAccount:Ljava/lang/String;

    return-object v0
.end method

.method public final copy(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;
    .locals 1

    const-string v0, "id"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    invoke-direct {v0, p1, p2, p3}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-object v0
.end method

.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->id:Ljava/lang/String;

    iget-object v3, p1, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->id:Ljava/lang/String;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    return v2

    :cond_2
    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->name:Ljava/lang/String;

    iget-object v3, p1, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->name:Ljava/lang/String;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_3

    return v2

    :cond_3
    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->ownerAccount:Ljava/lang/String;

    iget-object p1, p1, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->ownerAccount:Ljava/lang/String;

    invoke-static {v1, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_4

    return v2

    :cond_4
    return v0
.end method

.method public final getCalendarType()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;
    .locals 1

    .line 16
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->calendarType:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    return-object v0
.end method

.method public final getId()Ljava/lang/String;
    .locals 1

    .line 11
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->id:Ljava/lang/String;

    return-object v0
.end method

.method public final getName()Ljava/lang/String;
    .locals 1

    .line 12
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->name:Ljava/lang/String;

    return-object v0
.end method

.method public final getOwnerAccount()Ljava/lang/String;
    .locals 1

    .line 13
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->ownerAccount:Ljava/lang/String;

    return-object v0
.end method

.method public hashCode()I
    .locals 3

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->id:Ljava/lang/String;

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    move-result v0

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->name:Ljava/lang/String;

    const/4 v2, 0x0

    if-nez v1, :cond_0

    move v1, v2

    goto :goto_0

    :cond_0
    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    move-result v1

    :goto_0
    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->ownerAccount:Ljava/lang/String;

    if-nez v1, :cond_1

    goto :goto_1

    :cond_1
    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    move-result v2

    :goto_1
    add-int/2addr v0, v2

    return v0
.end method

.method public final setCalendarType(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)V
    .locals 1

    const-string v0, "<set-?>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 16
    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->calendarType:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    return-void
.end method

.method public final setId(Ljava/lang/String;)V
    .locals 1

    const-string v0, "<set-?>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 11
    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->id:Ljava/lang/String;

    return-void
.end method

.method public final setName(Ljava/lang/String;)V
    .locals 0

    .line 12
    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->name:Ljava/lang/String;

    return-void
.end method

.method public final setOwnerAccount(Ljava/lang/String;)V
    .locals 0

    .line 13
    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->ownerAccount:Ljava/lang/String;

    return-void
.end method

.method public toString()Ljava/lang/String;
    .locals 5

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->id:Ljava/lang/String;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->name:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->ownerAccount:Ljava/lang/String;

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "ChimeCalendar(id="

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ", name="

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ", ownerAccount="

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 0

    const-string p2, "out"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object p2, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->id:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    iget-object p2, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->name:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    iget-object p2, p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->ownerAccount:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    return-void
.end method
