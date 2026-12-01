.class Lcz/acrobits/libsoftphone/data/DialAction$1;
.super Ljava/lang/Object;
.source "DialAction.java"

# interfaces
.implements Landroid/os/Parcelable$Creator;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/DialAction;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroid/os/Parcelable$Creator<",
        "Lcz/acrobits/libsoftphone/data/DialAction;",
        ">;"
    }
.end annotation


# direct methods
.method constructor <init>()V
    .locals 0

    .line 175
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/libsoftphone/data/DialAction;
    .locals 1

    .line 180
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-direct {v0, p1}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Landroid/os/Parcel;)V

    return-object v0
.end method

.method public bridge synthetic createFromParcel(Landroid/os/Parcel;)Ljava/lang/Object;
    .locals 0

    .line 175
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/data/DialAction$1;->createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/libsoftphone/data/DialAction;

    move-result-object p1

    return-object p1
.end method

.method public newArray(I)[Lcz/acrobits/libsoftphone/data/DialAction;
    .locals 0

    .line 187
    new-array p1, p1, [Lcz/acrobits/libsoftphone/data/DialAction;

    return-object p1
.end method

.method public bridge synthetic newArray(I)[Ljava/lang/Object;
    .locals 0

    .line 175
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/data/DialAction$1;->newArray(I)[Lcz/acrobits/libsoftphone/data/DialAction;

    move-result-object p1

    return-object p1
.end method
