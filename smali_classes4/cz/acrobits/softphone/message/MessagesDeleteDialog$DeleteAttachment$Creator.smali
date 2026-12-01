.class public final Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment$Creator;
.super Ljava/lang/Object;
.source "MessagesDeleteDialog.kt"

# interfaces
.implements Landroid/os/Parcelable$Creator;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Creator"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroid/os/Parcelable$Creator<",
        "Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;",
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
.method public final createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;
    .locals 7

    const-string v0, "parcel"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;

    invoke-virtual {p1}, Landroid/os/Parcel;->readLong()J

    move-result-wide v2

    invoke-virtual {p1}, Landroid/os/Parcel;->readLong()J

    move-result-wide v4

    invoke-virtual {p1}, Landroid/os/Parcel;->readInt()I

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    move v6, p1

    move-object v1, v0

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;-><init>(JJZ)V

    return-object v0
.end method

.method public bridge synthetic createFromParcel(Landroid/os/Parcel;)Ljava/lang/Object;
    .locals 0

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment$Creator;->createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;

    move-result-object p1

    return-object p1
.end method

.method public final newArray(I)[Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;
    .locals 0

    new-array p1, p1, [Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;

    return-object p1
.end method

.method public bridge synthetic newArray(I)[Ljava/lang/Object;
    .locals 0

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment$Creator;->newArray(I)[Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;

    move-result-object p1

    return-object p1
.end method
