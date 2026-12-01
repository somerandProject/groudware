.class public final Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;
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
    name = "DeleteAttachment"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u0007\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008\u0007\u0018\u00002\u00020\u0001B\u001f\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0008\u0008\u0002\u0010\u0005\u001a\u00020\u0006\u00a2\u0006\u0002\u0010\u0007J\t\u0010\r\u001a\u00020\u000eH\u00d6\u0001J\u0019\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u000eH\u00d6\u0001R\u0011\u0010\u0004\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0008\u0010\tR\u0014\u0010\u0005\u001a\u00020\u0006X\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\n\u0010\u000bR\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000c\u0010\t\u00a8\u0006\u0014"
    }
    d2 = {
        "Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;",
        "Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;",
        "messageId",
        "",
        "attachmentId",
        "deleteForAllEnabled",
        "",
        "(JJZ)V",
        "getAttachmentId",
        "()J",
        "getDeleteForAllEnabled",
        "()Z",
        "getMessageId",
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
            "Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private final attachmentId:J

.field private final deleteForAllEnabled:Z

.field private final messageId:J


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment$Creator;

    invoke-direct {v0}, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment$Creator;-><init>()V

    check-cast v0, Landroid/os/Parcelable$Creator;

    sput-object v0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method public constructor <init>(JJZ)V
    .locals 0

    .line 31
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 32
    iput-wide p1, p0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;->messageId:J

    iput-wide p3, p0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;->attachmentId:J

    iput-boolean p5, p0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;->deleteForAllEnabled:Z

    return-void
.end method

.method public synthetic constructor <init>(JJZILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 6

    and-int/lit8 p6, p6, 0x4

    if-eqz p6, :cond_0

    const/4 p5, 0x0

    :cond_0
    move v5, p5

    move-object v0, p0

    move-wide v1, p1

    move-wide v3, p3

    .line 32
    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;-><init>(JJZ)V

    return-void
.end method


# virtual methods
.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public final getAttachmentId()J
    .locals 2

    .line 32
    iget-wide v0, p0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;->attachmentId:J

    return-wide v0
.end method

.method public getDeleteForAllEnabled()Z
    .locals 1

    .line 32
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;->deleteForAllEnabled:Z

    return v0
.end method

.method public final getMessageId()J
    .locals 2

    .line 32
    iget-wide v0, p0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;->messageId:J

    return-wide v0
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 2

    const-string p2, "out"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    iget-wide v0, p0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;->messageId:J

    invoke-virtual {p1, v0, v1}, Landroid/os/Parcel;->writeLong(J)V

    iget-wide v0, p0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;->attachmentId:J

    invoke-virtual {p1, v0, v1}, Landroid/os/Parcel;->writeLong(J)V

    iget-boolean p2, p0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;->deleteForAllEnabled:Z

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeInt(I)V

    return-void
.end method
