.class public final Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream;
.super Ljava/lang/Object;
.source "MessagesDeleteDialog.kt"

# interfaces
.implements Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/MessagesDeleteDialog;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "DeleteStream"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000,\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0006\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008\u0007\u0018\u00002\u00020\u0001B\u0017\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u000cH\u00d6\u0001J\u0019\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u000cH\u00d6\u0001R\u0014\u0010\u0004\u001a\u00020\u0005X\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0007\u0010\u0008R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\t\u0010\n\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream;",
        "Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;",
        "streamKey",
        "",
        "deleteForAllEnabled",
        "",
        "(Ljava/lang/String;Z)V",
        "getDeleteForAllEnabled",
        "()Z",
        "getStreamKey",
        "()Ljava/lang/String;",
        "describeContents",
        "",
        "writeToParcel",
        "",
        "parcel",
        "Landroid/os/Parcel;",
        "flags",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field public static final CREATOR:Landroid/os/Parcelable$Creator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/os/Parcelable$Creator<",
            "Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private final deleteForAllEnabled:Z

.field private final streamKey:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream$Creator;

    invoke-direct {v0}, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream$Creator;-><init>()V

    check-cast v0, Landroid/os/Parcelable$Creator;

    sput-object v0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Z)V
    .locals 1

    const-string v0, "streamKey"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 33
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 34
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream;->streamKey:Ljava/lang/String;

    iput-boolean p2, p0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream;->deleteForAllEnabled:Z

    return-void
.end method

.method public synthetic constructor <init>(Ljava/lang/String;ZILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_0

    const/4 p2, 0x0

    .line 34
    :cond_0
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream;-><init>(Ljava/lang/String;Z)V

    return-void
.end method


# virtual methods
.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public getDeleteForAllEnabled()Z
    .locals 1

    .line 34
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream;->deleteForAllEnabled:Z

    return v0
.end method

.method public final getStreamKey()Ljava/lang/String;
    .locals 1

    .line 34
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream;->streamKey:Ljava/lang/String;

    return-object v0
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 0

    const-string p2, "out"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object p2, p0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream;->streamKey:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    iget-boolean p2, p0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream;->deleteForAllEnabled:Z

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeInt(I)V

    return-void
.end method
