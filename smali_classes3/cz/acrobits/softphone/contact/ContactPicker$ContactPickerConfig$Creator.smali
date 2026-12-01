.class public final Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig$Creator;
.super Ljava/lang/Object;
.source "ContactPicker.kt"

# interfaces
.implements Landroid/os/Parcelable$Creator;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Creator"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroid/os/Parcelable$Creator<",
        "Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;
    .locals 10

    const-string v0, "parcel"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p1}, Landroid/os/Parcel;->readInt()I

    move-result v0

    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1, v0}, Ljava/util/ArrayList;-><init>(I)V

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    if-eq v3, v0, :cond_0

    const-class v4, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    invoke-virtual {v4}, Ljava/lang/Class;->getClassLoader()Ljava/lang/ClassLoader;

    move-result-object v4

    invoke-virtual {p1, v4}, Landroid/os/Parcel;->readParcelable(Ljava/lang/ClassLoader;)Landroid/os/Parcelable;

    move-result-object v4

    invoke-virtual {v1, v4}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_0
    move-object v5, v1

    check-cast v5, Ljava/util/List;

    invoke-virtual {p1}, Landroid/os/Parcel;->readInt()I

    move-result v6

    invoke-virtual {p1}, Landroid/os/Parcel;->readInt()I

    move-result v0

    new-instance v1, Ljava/util/LinkedHashSet;

    invoke-direct {v1, v0}, Ljava/util/LinkedHashSet;-><init>(I)V

    move v3, v2

    :goto_1
    if-eq v3, v0, :cond_1

    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object v4

    invoke-static {v4}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v4

    invoke-virtual {v1, v4}, Ljava/util/LinkedHashSet;->add(Ljava/lang/Object;)Z

    add-int/lit8 v3, v3, 0x1

    goto :goto_1

    :cond_1
    move-object v7, v1

    check-cast v7, Ljava/util/Set;

    invoke-virtual {p1}, Landroid/os/Parcel;->readInt()I

    move-result v0

    new-instance v1, Ljava/util/LinkedHashSet;

    invoke-direct {v1, v0}, Ljava/util/LinkedHashSet;-><init>(I)V

    :goto_2
    if-eq v2, v0, :cond_2

    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object v3

    invoke-static {v3}, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    move-result-object v3

    invoke-virtual {v1, v3}, Ljava/util/LinkedHashSet;->add(Ljava/lang/Object;)Z

    add-int/lit8 v2, v2, 0x1

    goto :goto_2

    :cond_2
    move-object v8, v1

    check-cast v8, Ljava/util/Set;

    invoke-virtual {p1}, Landroid/os/Parcel;->readInt()I

    move-result v9

    new-instance p1, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    move-object v4, p1

    invoke-direct/range {v4 .. v9}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;-><init>(Ljava/util/List;ILjava/util/Set;Ljava/util/Set;I)V

    return-object p1
.end method

.method public bridge synthetic createFromParcel(Landroid/os/Parcel;)Ljava/lang/Object;
    .locals 0

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig$Creator;->createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    move-result-object p1

    return-object p1
.end method

.method public final newArray(I)[Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;
    .locals 0

    new-array p1, p1, [Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    return-object p1
.end method

.method public bridge synthetic newArray(I)[Ljava/lang/Object;
    .locals 0

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig$Creator;->newArray(I)[Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    move-result-object p1

    return-object p1
.end method
