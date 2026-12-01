.class Lcz/acrobits/forms/FormTree$1;
.super Ljava/lang/Object;
.source "FormTree.java"

# interfaces
.implements Landroid/os/Parcelable$Creator;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/FormTree;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroid/os/Parcelable$Creator<",
        "Lcz/acrobits/forms/FormTree;",
        ">;"
    }
.end annotation


# direct methods
.method constructor <init>()V
    .locals 0

    .line 266
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/forms/FormTree;
    .locals 2

    .line 272
    new-instance v0, Lcz/acrobits/forms/FormTree;

    const/4 v1, 0x0

    invoke-direct {v0, p1, v1}, Lcz/acrobits/forms/FormTree;-><init>(Landroid/os/Parcel;Lcz/acrobits/forms/FormTree-IA;)V

    return-object v0
.end method

.method public bridge synthetic createFromParcel(Landroid/os/Parcel;)Ljava/lang/Object;
    .locals 0

    .line 266
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/FormTree$1;->createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/forms/FormTree;

    move-result-object p1

    return-object p1
.end method

.method public newArray(I)[Lcz/acrobits/forms/FormTree;
    .locals 0

    .line 280
    new-array p1, p1, [Lcz/acrobits/forms/FormTree;

    return-object p1
.end method

.method public bridge synthetic newArray(I)[Ljava/lang/Object;
    .locals 0

    .line 266
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/FormTree$1;->newArray(I)[Lcz/acrobits/forms/FormTree;

    move-result-object p1

    return-object p1
.end method
