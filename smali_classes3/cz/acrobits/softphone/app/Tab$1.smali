.class Lcz/acrobits/softphone/app/Tab$1;
.super Ljava/lang/Object;
.source "Tab.java"

# interfaces
.implements Landroid/os/Parcelable$Creator;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/app/Tab;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroid/os/Parcelable$Creator<",
        "Lcz/acrobits/softphone/app/Tab;",
        ">;"
    }
.end annotation


# direct methods
.method constructor <init>()V
    .locals 0

    .line 55
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/softphone/app/Tab;
    .locals 0

    .line 61
    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/softphone/app/Tab;->from(Ljava/lang/String;)Lcz/acrobits/softphone/app/Tab;

    move-result-object p1

    return-object p1
.end method

.method public bridge synthetic createFromParcel(Landroid/os/Parcel;)Ljava/lang/Object;
    .locals 0

    .line 55
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/Tab$1;->createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/softphone/app/Tab;

    move-result-object p1

    return-object p1
.end method

.method public newArray(I)[Lcz/acrobits/softphone/app/Tab;
    .locals 0

    .line 69
    new-array p1, p1, [Lcz/acrobits/softphone/app/Tab;

    return-object p1
.end method

.method public bridge synthetic newArray(I)[Ljava/lang/Object;
    .locals 0

    .line 55
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/Tab$1;->newArray(I)[Lcz/acrobits/softphone/app/Tab;

    move-result-object p1

    return-object p1
.end method
