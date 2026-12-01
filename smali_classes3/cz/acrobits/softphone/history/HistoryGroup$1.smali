.class Lcz/acrobits/softphone/history/HistoryGroup$1;
.super Ljava/lang/Object;
.source "HistoryGroup.java"

# interfaces
.implements Landroid/os/Parcelable$Creator;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/history/HistoryGroup;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroid/os/Parcelable$Creator<",
        "Lcz/acrobits/softphone/history/HistoryGroup;",
        ">;"
    }
.end annotation


# direct methods
.method constructor <init>()V
    .locals 0

    .line 32
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/softphone/history/HistoryGroup;
    .locals 4

    .line 39
    new-instance v0, Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-direct {v0}, Lcz/acrobits/softphone/history/HistoryGroup;-><init>()V

    .line 40
    invoke-virtual {p1}, Landroid/os/Parcel;->readInt()I

    move-result v1

    new-array v1, v1, [J

    .line 41
    invoke-virtual {p1, v1}, Landroid/os/Parcel;->readLongArray([J)V

    .line 42
    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Events;->load([J)[Lcz/acrobits/libsoftphone/event/Event;

    move-result-object p1

    .line 43
    array-length v1, p1

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_0

    aget-object v3, p1, v2

    .line 44
    check-cast v3, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/history/HistoryGroup;->add(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_0
    return-object v0
.end method

.method public bridge synthetic createFromParcel(Landroid/os/Parcel;)Ljava/lang/Object;
    .locals 0

    .line 32
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/history/HistoryGroup$1;->createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/softphone/history/HistoryGroup;

    move-result-object p1

    return-object p1
.end method

.method public newArray(I)[Lcz/acrobits/softphone/history/HistoryGroup;
    .locals 0

    .line 53
    new-array p1, p1, [Lcz/acrobits/softphone/history/HistoryGroup;

    return-object p1
.end method

.method public bridge synthetic newArray(I)[Ljava/lang/Object;
    .locals 0

    .line 32
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/history/HistoryGroup$1;->newArray(I)[Lcz/acrobits/softphone/history/HistoryGroup;

    move-result-object p1

    return-object p1
.end method
