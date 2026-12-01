.class Lcz/acrobits/libsoftphone/contacts/CloudUsername$1;
.super Ljava/lang/Object;
.source "CloudUsername.java"

# interfaces
.implements Landroid/os/Parcelable$Creator;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/contacts/CloudUsername;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroid/os/Parcelable$Creator<",
        "Lcz/acrobits/libsoftphone/contacts/CloudUsername;",
        ">;"
    }
.end annotation


# direct methods
.method constructor <init>()V
    .locals 0

    .line 21
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/libsoftphone/contacts/CloudUsername;
    .locals 3

    .line 27
    new-instance v0, Lcz/acrobits/libsoftphone/contacts/CloudUsername;

    .line 28
    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v2, v1

    check-cast v2, Ljava/lang/String;

    .line 29
    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v2, p1

    check-cast v2, Ljava/lang/String;

    invoke-direct {v0, v1, p1}, Lcz/acrobits/libsoftphone/contacts/CloudUsername;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    return-object v0
.end method

.method public bridge synthetic createFromParcel(Landroid/os/Parcel;)Ljava/lang/Object;
    .locals 0

    .line 21
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/contacts/CloudUsername$1;->createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/libsoftphone/contacts/CloudUsername;

    move-result-object p1

    return-object p1
.end method

.method public newArray(I)[Lcz/acrobits/libsoftphone/contacts/CloudUsername;
    .locals 0

    .line 37
    new-array p1, p1, [Lcz/acrobits/libsoftphone/contacts/CloudUsername;

    return-object p1
.end method

.method public bridge synthetic newArray(I)[Ljava/lang/Object;
    .locals 0

    .line 21
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/contacts/CloudUsername$1;->newArray(I)[Lcz/acrobits/libsoftphone/contacts/CloudUsername;

    move-result-object p1

    return-object p1
.end method
