.class Lcz/acrobits/libsoftphone/contacts/ContactId$1;
.super Ljava/lang/Object;
.source "ContactId.java"

# interfaces
.implements Landroid/os/Parcelable$Creator;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/contacts/ContactId;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroid/os/Parcelable$Creator<",
        "Lcz/acrobits/libsoftphone/contacts/ContactId;",
        ">;"
    }
.end annotation


# static fields
.field static final synthetic $assertionsDisabled:Z


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 38
    const-class v0, Lcz/acrobits/libsoftphone/contacts/ContactId;

    return-void
.end method

.method constructor <init>()V
    .locals 0

    .line 38
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/libsoftphone/contacts/ContactId;
    .locals 2

    .line 44
    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->from(Ljava/lang/String;)Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    .line 46
    new-instance v1, Lcz/acrobits/libsoftphone/contacts/ContactId;

    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {v1, v0, p1}, Lcz/acrobits/libsoftphone/contacts/ContactId;-><init>(Lcz/acrobits/libsoftphone/contacts/ContactSource;Ljava/lang/String;)V

    return-object v1
.end method

.method public bridge synthetic createFromParcel(Landroid/os/Parcel;)Ljava/lang/Object;
    .locals 0

    .line 38
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/contacts/ContactId$1;->createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object p1

    return-object p1
.end method

.method public newArray(I)[Lcz/acrobits/libsoftphone/contacts/ContactId;
    .locals 0

    .line 54
    new-array p1, p1, [Lcz/acrobits/libsoftphone/contacts/ContactId;

    return-object p1
.end method

.method public bridge synthetic newArray(I)[Ljava/lang/Object;
    .locals 0

    .line 38
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/contacts/ContactId$1;->newArray(I)[Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object p1

    return-object p1
.end method
