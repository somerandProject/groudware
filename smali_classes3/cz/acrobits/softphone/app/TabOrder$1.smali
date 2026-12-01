.class Lcz/acrobits/softphone/app/TabOrder$1;
.super Ljava/lang/Object;
.source "TabOrder.java"

# interfaces
.implements Landroid/os/Parcelable$Creator;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/app/TabOrder;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroid/os/Parcelable$Creator<",
        "Lcz/acrobits/softphone/app/TabOrder;",
        ">;"
    }
.end annotation


# direct methods
.method constructor <init>()V
    .locals 0

    .line 60
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/softphone/app/TabOrder;
    .locals 3

    .line 67
    new-instance v0, Lcz/acrobits/softphone/app/TabOrder;

    const-class v1, Lcz/acrobits/softphone/app/Tab;

    invoke-virtual {v1}, Ljava/lang/Class;->getClassLoader()Ljava/lang/ClassLoader;

    move-result-object v1

    invoke-virtual {p1, v1}, Landroid/os/Parcel;->readArrayList(Ljava/lang/ClassLoader;)Ljava/util/ArrayList;

    move-result-object v1

    const-class v2, Lcz/acrobits/softphone/app/Tab;

    invoke-virtual {v2}, Ljava/lang/Class;->getClassLoader()Ljava/lang/ClassLoader;

    move-result-object v2

    invoke-virtual {p1, v2}, Landroid/os/Parcel;->readParcelable(Ljava/lang/ClassLoader;)Landroid/os/Parcelable;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/app/Tab;

    invoke-direct {v0, v1, p1}, Lcz/acrobits/softphone/app/TabOrder;-><init>(Ljava/util/List;Lcz/acrobits/softphone/app/Tab;)V

    return-object v0
.end method

.method public bridge synthetic createFromParcel(Landroid/os/Parcel;)Ljava/lang/Object;
    .locals 0

    .line 60
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/TabOrder$1;->createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/softphone/app/TabOrder;

    move-result-object p1

    return-object p1
.end method

.method public newArray(I)[Lcz/acrobits/softphone/app/TabOrder;
    .locals 0

    .line 75
    new-array p1, p1, [Lcz/acrobits/softphone/app/TabOrder;

    return-object p1
.end method

.method public bridge synthetic newArray(I)[Ljava/lang/Object;
    .locals 0

    .line 60
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/TabOrder$1;->newArray(I)[Lcz/acrobits/softphone/app/TabOrder;

    move-result-object p1

    return-object p1
.end method
