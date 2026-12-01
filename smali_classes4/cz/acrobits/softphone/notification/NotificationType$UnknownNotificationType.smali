.class final Lcz/acrobits/softphone/notification/NotificationType$UnknownNotificationType;
.super Ljava/lang/Object;
.source "NotificationType.java"

# interfaces
.implements Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/notification/NotificationType;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1a
    name = "UnknownNotificationType"
.end annotation


# static fields
.field public static final CREATOR:Landroid/os/Parcelable$Creator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/os/Parcelable$Creator<",
            "Lcz/acrobits/softphone/notification/NotificationType$UnknownNotificationType;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private final mId:I


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 211
    new-instance v0, Lcz/acrobits/softphone/notification/NotificationType$UnknownNotificationType$1;

    invoke-direct {v0}, Lcz/acrobits/softphone/notification/NotificationType$UnknownNotificationType$1;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/notification/NotificationType$UnknownNotificationType;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method private constructor <init>(I)V
    .locals 0

    .line 184
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 185
    iput p1, p0, Lcz/acrobits/softphone/notification/NotificationType$UnknownNotificationType;->mId:I

    return-void
.end method

.method synthetic constructor <init>(ILcz/acrobits/softphone/notification/NotificationType$UnknownNotificationType-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/notification/NotificationType$UnknownNotificationType;-><init>(I)V

    return-void
.end method

.method private constructor <init>(Landroid/os/Parcel;)V
    .locals 0

    .line 191
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 192
    invoke-virtual {p1}, Landroid/os/Parcel;->readInt()I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/notification/NotificationType$UnknownNotificationType;->mId:I

    return-void
.end method

.method synthetic constructor <init>(Landroid/os/Parcel;Lcz/acrobits/softphone/notification/NotificationType$UnknownNotificationType-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/notification/NotificationType$UnknownNotificationType;-><init>(Landroid/os/Parcel;)V

    return-void
.end method


# virtual methods
.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public getId()I
    .locals 1

    .line 235
    iget v0, p0, Lcz/acrobits/softphone/notification/NotificationType$UnknownNotificationType;->mId:I

    return v0
.end method

.method public getName()Ljava/lang/String;
    .locals 2

    .line 243
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Unknown["

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v1, p0, Lcz/acrobits/softphone/notification/NotificationType$UnknownNotificationType;->mId:I

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v1, "]"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 0

    .line 200
    iget p2, p0, Lcz/acrobits/softphone/notification/NotificationType$UnknownNotificationType;->mId:I

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeInt(I)V

    return-void
.end method
