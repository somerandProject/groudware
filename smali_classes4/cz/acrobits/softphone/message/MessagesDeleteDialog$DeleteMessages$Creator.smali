.class public final Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteMessages$Creator;
.super Ljava/lang/Object;
.source "MessagesDeleteDialog.kt"

# interfaces
.implements Landroid/os/Parcelable$Creator;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteMessages;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Creator"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroid/os/Parcelable$Creator<",
        "Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteMessages;",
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
.method public final createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteMessages;
    .locals 6

    const-string v0, "parcel"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p1}, Landroid/os/Parcel;->readInt()I

    move-result v0

    new-instance v1, Ljava/util/LinkedHashSet;

    invoke-direct {v1, v0}, Ljava/util/LinkedHashSet;-><init>(I)V

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    if-eq v3, v0, :cond_0

    invoke-virtual {p1}, Landroid/os/Parcel;->readLong()J

    move-result-wide v4

    invoke-static {v4, v5}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v4

    invoke-virtual {v1, v4}, Ljava/util/LinkedHashSet;->add(Ljava/lang/Object;)Z

    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_0
    check-cast v1, Ljava/util/Set;

    invoke-virtual {p1}, Landroid/os/Parcel;->readInt()I

    move-result p1

    if-eqz p1, :cond_1

    const/4 v2, 0x1

    :cond_1
    new-instance p1, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteMessages;

    invoke-direct {p1, v1, v2}, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteMessages;-><init>(Ljava/util/Set;Z)V

    return-object p1
.end method

.method public bridge synthetic createFromParcel(Landroid/os/Parcel;)Ljava/lang/Object;
    .locals 0

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteMessages$Creator;->createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteMessages;

    move-result-object p1

    return-object p1
.end method

.method public final newArray(I)[Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteMessages;
    .locals 0

    new-array p1, p1, [Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteMessages;

    return-object p1
.end method

.method public bridge synthetic newArray(I)[Ljava/lang/Object;
    .locals 0

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteMessages$Creator;->newArray(I)[Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteMessages;

    move-result-object p1

    return-object p1
.end method
