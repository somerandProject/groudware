.class public Lcz/acrobits/libsoftphone/contacts/CloudUsername;
.super Ljava/lang/Object;
.source "CloudUsername.java"

# interfaces
.implements Landroid/os/Parcelable;


# static fields
.field public static final CREATOR:Landroid/os/Parcelable$Creator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/os/Parcelable$Creator<",
            "Lcz/acrobits/libsoftphone/contacts/CloudUsername;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field public cloudUsername:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public networkId:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 20
    new-instance v0, Lcz/acrobits/libsoftphone/contacts/CloudUsername$1;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/contacts/CloudUsername$1;-><init>()V

    sput-object v0, Lcz/acrobits/libsoftphone/contacts/CloudUsername;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 45
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 46
    iput-object p1, p0, Lcz/acrobits/libsoftphone/contacts/CloudUsername;->cloudUsername:Ljava/lang/String;

    .line 47
    iput-object p2, p0, Lcz/acrobits/libsoftphone/contacts/CloudUsername;->networkId:Ljava/lang/String;

    return-void
.end method

.method public static from(Lcz/acrobits/ali/Json$Dict;)Lcz/acrobits/libsoftphone/contacts/CloudUsername;
    .locals 3

    const/4 v0, 0x0

    if-nez p0, :cond_0

    return-object v0

    :cond_0
    const-string v1, "cloudUsername"

    .line 107
    invoke-virtual {p0, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    const-string v2, "networkId"

    .line 108
    invoke-virtual {p0, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p0

    if-eqz v1, :cond_3

    if-nez p0, :cond_1

    goto :goto_0

    .line 112
    :cond_1
    invoke-virtual {v1}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v1

    .line 113
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object p0

    if-eqz v1, :cond_3

    if-nez p0, :cond_2

    goto :goto_0

    .line 118
    :cond_2
    new-instance v0, Lcz/acrobits/libsoftphone/contacts/CloudUsername;

    invoke-direct {v0, v1, p0}, Lcz/acrobits/libsoftphone/contacts/CloudUsername;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    :cond_3
    :goto_0
    return-object v0
.end method


# virtual methods
.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    .line 85
    :cond_0
    instance-of v1, p1, Lcz/acrobits/libsoftphone/contacts/CloudUsername;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    .line 87
    :cond_1
    check-cast p1, Lcz/acrobits/libsoftphone/contacts/CloudUsername;

    .line 88
    iget-object v1, p0, Lcz/acrobits/libsoftphone/contacts/CloudUsername;->cloudUsername:Ljava/lang/String;

    iget-object v3, p1, Lcz/acrobits/libsoftphone/contacts/CloudUsername;->cloudUsername:Ljava/lang/String;

    invoke-virtual {v1, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/contacts/CloudUsername;->networkId:Ljava/lang/String;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/contacts/CloudUsername;->networkId:Ljava/lang/String;

    invoke-virtual {v1, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_2

    goto :goto_0

    :cond_2
    move v0, v2

    :goto_0
    return v0
.end method

.method public hashCode()I
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/Object;

    .line 97
    iget-object v1, p0, Lcz/acrobits/libsoftphone/contacts/CloudUsername;->cloudUsername:Ljava/lang/String;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/contacts/CloudUsername;->networkId:Ljava/lang/String;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    invoke-static {v0}, Ljava/util/Objects;->hash([Ljava/lang/Object;)I

    move-result v0

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/Object;

    .line 56
    iget-object v1, p0, Lcz/acrobits/libsoftphone/contacts/CloudUsername;->cloudUsername:Ljava/lang/String;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/contacts/CloudUsername;->networkId:Ljava/lang/String;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    const-string v1, "[%s:%s]"

    invoke-static {v1, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 0

    .line 73
    iget-object p2, p0, Lcz/acrobits/libsoftphone/contacts/CloudUsername;->cloudUsername:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    .line 74
    iget-object p2, p0, Lcz/acrobits/libsoftphone/contacts/CloudUsername;->networkId:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    return-void
.end method
