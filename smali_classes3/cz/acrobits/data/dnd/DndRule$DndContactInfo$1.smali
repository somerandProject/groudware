.class Lcz/acrobits/data/dnd/DndRule$DndContactInfo$1;
.super Ljava/lang/Object;
.source "DndRule.java"

# interfaces
.implements Landroid/os/Parcelable$Creator;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/data/dnd/DndRule$DndContactInfo;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroid/os/Parcelable$Creator<",
        "Lcz/acrobits/data/dnd/DndRule$DndContactInfo;",
        ">;"
    }
.end annotation


# direct methods
.method constructor <init>()V
    .locals 0

    .line 248
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/data/dnd/DndRule$DndContactInfo;
    .locals 1

    .line 253
    new-instance v0, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;

    invoke-direct {v0, p1}, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;-><init>(Landroid/os/Parcel;)V

    return-object v0
.end method

.method public bridge synthetic createFromParcel(Landroid/os/Parcel;)Ljava/lang/Object;
    .locals 0

    .line 248
    invoke-virtual {p0, p1}, Lcz/acrobits/data/dnd/DndRule$DndContactInfo$1;->createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/data/dnd/DndRule$DndContactInfo;

    move-result-object p1

    return-object p1
.end method

.method public newArray(I)[Lcz/acrobits/data/dnd/DndRule$DndContactInfo;
    .locals 0

    .line 260
    new-array p1, p1, [Lcz/acrobits/data/dnd/DndRule$DndContactInfo;

    return-object p1
.end method

.method public bridge synthetic newArray(I)[Ljava/lang/Object;
    .locals 0

    .line 248
    invoke-virtual {p0, p1}, Lcz/acrobits/data/dnd/DndRule$DndContactInfo$1;->newArray(I)[Lcz/acrobits/data/dnd/DndRule$DndContactInfo;

    move-result-object p1

    return-object p1
.end method
