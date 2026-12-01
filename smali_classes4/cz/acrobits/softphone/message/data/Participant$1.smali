.class Lcz/acrobits/softphone/message/data/Participant$1;
.super Ljava/lang/Object;
.source "Participant.java"

# interfaces
.implements Landroid/os/Parcelable$Creator;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/data/Participant;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroid/os/Parcelable$Creator<",
        "Lcz/acrobits/softphone/message/data/Participant;",
        ">;"
    }
.end annotation


# direct methods
.method constructor <init>()V
    .locals 0

    .line 43
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/softphone/message/data/Participant;
    .locals 2

    .line 50
    new-instance v0, Lcz/acrobits/softphone/message/data/Participant;

    const/4 v1, 0x0

    invoke-direct {v0, p1, v1}, Lcz/acrobits/softphone/message/data/Participant;-><init>(Landroid/os/Parcel;Lcz/acrobits/softphone/message/data/Participant-IA;)V

    return-object v0
.end method

.method public bridge synthetic createFromParcel(Landroid/os/Parcel;)Ljava/lang/Object;
    .locals 0

    .line 43
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/data/Participant$1;->createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/softphone/message/data/Participant;

    move-result-object p1

    return-object p1
.end method

.method public newArray(I)[Lcz/acrobits/softphone/message/data/Participant;
    .locals 0

    .line 58
    new-array p1, p1, [Lcz/acrobits/softphone/message/data/Participant;

    return-object p1
.end method

.method public bridge synthetic newArray(I)[Ljava/lang/Object;
    .locals 0

    .line 43
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/data/Participant$1;->newArray(I)[Lcz/acrobits/softphone/message/data/Participant;

    move-result-object p1

    return-object p1
.end method
