.class public final Lcz/acrobits/deeplink/entity/TelecomNumber;
.super Ljava/lang/Object;
.source "TelecomNumber.java"

# interfaces
.implements Landroid/os/Parcelable;


# static fields
.field private static final CONTACT_AUTHORITY:Ljava/lang/String; = "com.android.contacts"

.field public static final CREATOR:Landroid/os/Parcelable$Creator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/os/Parcelable$Creator<",
            "Lcz/acrobits/deeplink/entity/TelecomNumber;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private final mContactUri:Landroid/net/Uri;

.field private final mDomain:Ljava/lang/String;

.field private final mNumber:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 57
    new-instance v0, Lcz/acrobits/deeplink/entity/TelecomNumber$1;

    invoke-direct {v0}, Lcz/acrobits/deeplink/entity/TelecomNumber$1;-><init>()V

    sput-object v0, Lcz/acrobits/deeplink/entity/TelecomNumber;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method private constructor <init>(Landroid/os/Parcel;)V
    .locals 1

    .line 33
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 34
    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/deeplink/entity/TelecomNumber;->mNumber:Ljava/lang/String;

    .line 35
    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/deeplink/entity/TelecomNumber;->mDomain:Ljava/lang/String;

    .line 36
    const-class v0, Landroid/net/Uri;

    invoke-virtual {v0}, Ljava/lang/Class;->getClassLoader()Ljava/lang/ClassLoader;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->readParcelable(Ljava/lang/ClassLoader;)Landroid/os/Parcelable;

    move-result-object p1

    check-cast p1, Landroid/net/Uri;

    iput-object p1, p0, Lcz/acrobits/deeplink/entity/TelecomNumber;->mContactUri:Landroid/net/Uri;

    return-void
.end method

.method synthetic constructor <init>(Landroid/os/Parcel;Lcz/acrobits/deeplink/entity/TelecomNumber-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/deeplink/entity/TelecomNumber;-><init>(Landroid/os/Parcel;)V

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;Landroid/net/Uri;)V
    .locals 0

    .line 24
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 25
    iput-object p1, p0, Lcz/acrobits/deeplink/entity/TelecomNumber;->mNumber:Ljava/lang/String;

    .line 26
    iput-object p2, p0, Lcz/acrobits/deeplink/entity/TelecomNumber;->mDomain:Ljava/lang/String;

    .line 27
    iput-object p3, p0, Lcz/acrobits/deeplink/entity/TelecomNumber;->mContactUri:Landroid/net/Uri;

    return-void
.end method

.method public static parse(Landroid/net/Uri;)Lcz/acrobits/deeplink/entity/TelecomNumber;
    .locals 4

    .line 87
    invoke-static {p0}, Lcz/acrobits/util/ParsingUtil;->convertToRFC2396(Landroid/net/Uri;)Landroid/net/Uri;

    move-result-object p0

    .line 89
    invoke-virtual {p0}, Landroid/net/Uri;->getAuthority()Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    .line 93
    :cond_0
    invoke-virtual {p0}, Landroid/net/Uri;->getAuthority()Ljava/lang/String;

    move-result-object v0

    const-string v2, "com.android.contacts"

    invoke-virtual {v2, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    move-object v0, p0

    goto :goto_0

    :cond_1
    move-object v0, v1

    .line 96
    :goto_0
    invoke-virtual {p0}, Landroid/net/Uri;->getUserInfo()Ljava/lang/String;

    move-result-object v2

    .line 97
    invoke-virtual {p0}, Landroid/net/Uri;->getHost()Ljava/lang/String;

    move-result-object v3

    if-nez v2, :cond_2

    .line 99
    new-instance v2, Lcz/acrobits/deeplink/entity/TelecomNumber;

    invoke-virtual {p0}, Landroid/net/Uri;->getAuthority()Ljava/lang/String;

    move-result-object p0

    invoke-direct {v2, p0, v1, v0}, Lcz/acrobits/deeplink/entity/TelecomNumber;-><init>(Ljava/lang/String;Ljava/lang/String;Landroid/net/Uri;)V

    return-object v2

    .line 101
    :cond_2
    new-instance p0, Lcz/acrobits/deeplink/entity/TelecomNumber;

    invoke-direct {p0, v2, v3, v0}, Lcz/acrobits/deeplink/entity/TelecomNumber;-><init>(Ljava/lang/String;Ljava/lang/String;Landroid/net/Uri;)V

    return-object p0
.end method

.method public static parse(Ljava/lang/String;)Lcz/acrobits/deeplink/entity/TelecomNumber;
    .locals 0

    .line 80
    invoke-static {p0}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/deeplink/entity/TelecomNumber;->parse(Landroid/net/Uri;)Lcz/acrobits/deeplink/entity/TelecomNumber;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public getContactUri()Landroid/net/Uri;
    .locals 1

    .line 142
    iget-object v0, p0, Lcz/acrobits/deeplink/entity/TelecomNumber;->mContactUri:Landroid/net/Uri;

    return-object v0
.end method

.method public getDomain()Ljava/lang/String;
    .locals 1

    .line 128
    iget-object v0, p0, Lcz/acrobits/deeplink/entity/TelecomNumber;->mDomain:Ljava/lang/String;

    return-object v0
.end method

.method public getNumber()Ljava/lang/String;
    .locals 1

    .line 121
    iget-object v0, p0, Lcz/acrobits/deeplink/entity/TelecomNumber;->mNumber:Ljava/lang/String;

    return-object v0
.end method

.method public hasDomain()Z
    .locals 1

    .line 157
    iget-object v0, p0, Lcz/acrobits/deeplink/entity/TelecomNumber;->mDomain:Ljava/lang/String;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public hasNumber()Z
    .locals 1

    const/4 v0, 0x1

    return v0
.end method

.method public isFromContacts()Z
    .locals 1

    .line 135
    iget-object v0, p0, Lcz/acrobits/deeplink/entity/TelecomNumber;->mContactUri:Landroid/net/Uri;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 2

    .line 110
    invoke-virtual {p0}, Lcz/acrobits/deeplink/entity/TelecomNumber;->hasNumber()Z

    move-result v0

    if-nez v0, :cond_0

    const-string v0, ""

    return-object v0

    .line 112
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/deeplink/entity/TelecomNumber;->hasDomain()Z

    move-result v0

    if-nez v0, :cond_1

    .line 113
    iget-object v0, p0, Lcz/acrobits/deeplink/entity/TelecomNumber;->mNumber:Ljava/lang/String;

    return-object v0

    .line 114
    :cond_1
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    iget-object v1, p0, Lcz/acrobits/deeplink/entity/TelecomNumber;->mNumber:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, "@"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcz/acrobits/deeplink/entity/TelecomNumber;->mDomain:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 1

    .line 44
    iget-object v0, p0, Lcz/acrobits/deeplink/entity/TelecomNumber;->mNumber:Ljava/lang/String;

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    .line 45
    iget-object v0, p0, Lcz/acrobits/deeplink/entity/TelecomNumber;->mDomain:Ljava/lang/String;

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    .line 46
    iget-object v0, p0, Lcz/acrobits/deeplink/entity/TelecomNumber;->mContactUri:Landroid/net/Uri;

    invoke-virtual {p1, v0, p2}, Landroid/os/Parcel;->writeParcelable(Landroid/os/Parcelable;I)V

    return-void
.end method
