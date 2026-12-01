.class final Lcz/acrobits/softphone/notification/NotificationType$DynamicNotificationType;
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
    name = "DynamicNotificationType"
.end annotation


# static fields
.field public static final CREATOR:Landroid/os/Parcelable$Creator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/os/Parcelable$Creator<",
            "Lcz/acrobits/softphone/notification/NotificationType$DynamicNotificationType;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private final mId:I

.field private final mName:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 139
    new-instance v0, Lcz/acrobits/softphone/notification/NotificationType$DynamicNotificationType$1;

    invoke-direct {v0}, Lcz/acrobits/softphone/notification/NotificationType$DynamicNotificationType$1;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/notification/NotificationType$DynamicNotificationType;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method private constructor <init>(Landroid/os/Parcel;)V
    .locals 0

    .line 120
    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/notification/NotificationType$DynamicNotificationType;-><init>(Ljava/lang/String;)V

    return-void
.end method

.method synthetic constructor <init>(Landroid/os/Parcel;Lcz/acrobits/softphone/notification/NotificationType$DynamicNotificationType-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/notification/NotificationType$DynamicNotificationType;-><init>(Landroid/os/Parcel;)V

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;)V
    .locals 1

    .line 111
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 112
    invoke-static {p1}, Lcz/acrobits/util/DigestKt;->digestSHA1ToInt(Ljava/lang/String;)I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/notification/NotificationType$DynamicNotificationType;->mId:I

    .line 113
    iput-object p1, p0, Lcz/acrobits/softphone/notification/NotificationType$DynamicNotificationType;->mName:Ljava/lang/String;

    return-void
.end method

.method synthetic constructor <init>(Ljava/lang/String;Lcz/acrobits/softphone/notification/NotificationType$DynamicNotificationType-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/notification/NotificationType$DynamicNotificationType;-><init>(Ljava/lang/String;)V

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

    .line 163
    iget v0, p0, Lcz/acrobits/softphone/notification/NotificationType$DynamicNotificationType;->mId:I

    return v0
.end method

.method public getName()Ljava/lang/String;
    .locals 2

    .line 171
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Dynamic["

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcz/acrobits/softphone/notification/NotificationType$DynamicNotificationType;->mName:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, "]"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 0

    .line 128
    iget-object p2, p0, Lcz/acrobits/softphone/notification/NotificationType$DynamicNotificationType;->mName:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    return-void
.end method
