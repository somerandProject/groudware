.class Lcz/acrobits/softphone/notification/NotificationType$1;
.super Ljava/lang/Object;
.source "NotificationType.java"

# interfaces
.implements Landroid/os/Parcelable$Creator;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/notification/NotificationType;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroid/os/Parcelable$Creator<",
        "Lcz/acrobits/softphone/notification/NotificationType;",
        ">;"
    }
.end annotation


# direct methods
.method constructor <init>()V
    .locals 0

    .line 65
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method static synthetic lambda$createFromParcel$0(I)Ljava/lang/IllegalArgumentException;
    .locals 3

    .line 73
    new-instance v0, Ljava/lang/IllegalArgumentException;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Failed to create NotificationType from parcel with id "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    return-object v0
.end method


# virtual methods
.method public createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/softphone/notification/NotificationType;
    .locals 2

    .line 71
    invoke-virtual {p1}, Landroid/os/Parcel;->readInt()I

    move-result p1

    .line 72
    invoke-static {p1}, Lcz/acrobits/softphone/notification/NotificationType;->-$$Nest$smtryCreateFromId(I)Lj$/util/Optional;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/notification/NotificationType$1$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/notification/NotificationType$1$$ExternalSyntheticLambda0;-><init>(I)V

    .line 73
    invoke-virtual {v0, v1}, Lj$/util/Optional;->orElseThrow(Lj$/util/function/Supplier;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/notification/NotificationType;

    return-object p1
.end method

.method public bridge synthetic createFromParcel(Landroid/os/Parcel;)Ljava/lang/Object;
    .locals 0

    .line 65
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/notification/NotificationType$1;->createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/softphone/notification/NotificationType;

    move-result-object p1

    return-object p1
.end method

.method public newArray(I)[Lcz/acrobits/softphone/notification/NotificationType;
    .locals 0

    .line 81
    new-array p1, p1, [Lcz/acrobits/softphone/notification/NotificationType;

    return-object p1
.end method

.method public bridge synthetic newArray(I)[Ljava/lang/Object;
    .locals 0

    .line 65
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/notification/NotificationType$1;->newArray(I)[Lcz/acrobits/softphone/notification/NotificationType;

    move-result-object p1

    return-object p1
.end method
