.class public final Lcz/acrobits/libsoftphone/contacts/ContactId;
.super Ljava/lang/Object;
.source "ContactId.java"

# interfaces
.implements Landroid/os/Parcelable;


# static fields
.field public static final CREATOR:Landroid/os/Parcelable$Creator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/os/Parcelable$Creator<",
            "Lcz/acrobits/libsoftphone/contacts/ContactId;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field public id:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public source:Lcz/acrobits/libsoftphone/contacts/ContactSource;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 37
    new-instance v0, Lcz/acrobits/libsoftphone/contacts/ContactId$1;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/contacts/ContactId$1;-><init>()V

    sput-object v0, Lcz/acrobits/libsoftphone/contacts/ContactId;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/contacts/ContactSource;Ljava/lang/String;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 67
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 68
    iput-object p1, p0, Lcz/acrobits/libsoftphone/contacts/ContactId;->source:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    .line 69
    iput-object p2, p0, Lcz/acrobits/libsoftphone/contacts/ContactId;->id:Ljava/lang/String;

    return-void
.end method

.method public static from(Lcz/acrobits/ali/Json$Dict;)Lcz/acrobits/libsoftphone/contacts/ContactId;
    .locals 3

    const/4 v0, 0x0

    if-nez p0, :cond_0

    return-object v0

    :cond_0
    const-string v1, "src"

    .line 79
    invoke-virtual {p0, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    const-string v2, "contactId"

    .line 80
    invoke-virtual {p0, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p0

    if-eqz v1, :cond_3

    if-nez p0, :cond_1

    goto :goto_0

    .line 84
    :cond_1
    invoke-virtual {v1}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->from(Ljava/lang/String;)Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v1

    .line 85
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object p0

    if-eqz v1, :cond_3

    if-nez p0, :cond_2

    goto :goto_0

    .line 88
    :cond_2
    new-instance v0, Lcz/acrobits/libsoftphone/contacts/ContactId;

    invoke-direct {v0, v1, p0}, Lcz/acrobits/libsoftphone/contacts/ContactId;-><init>(Lcz/acrobits/libsoftphone/contacts/ContactSource;Ljava/lang/String;)V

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
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 117
    instance-of v0, p1, Lcz/acrobits/libsoftphone/contacts/ContactId;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 119
    :cond_0
    check-cast p1, Lcz/acrobits/libsoftphone/contacts/ContactId;

    .line 120
    iget-object v0, p0, Lcz/acrobits/libsoftphone/contacts/ContactId;->source:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    iget-object v2, p1, Lcz/acrobits/libsoftphone/contacts/ContactId;->source:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/contacts/ContactId;->id:Ljava/lang/String;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/contacts/ContactId;->id:Ljava/lang/String;

    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_1

    const/4 v1, 0x1

    :cond_1
    return v1
.end method

.method public hashCode()I
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 152
    iget-object v0, p0, Lcz/acrobits/libsoftphone/contacts/ContactId;->source:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->hashCode()I

    move-result v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/contacts/ContactId;->id:Ljava/lang/String;

    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    move-result v1

    xor-int/2addr v0, v1

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/Object;

    .line 102
    iget-object v1, p0, Lcz/acrobits/libsoftphone/contacts/ContactId;->source:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/contacts/ContactId;->id:Ljava/lang/String;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    const-string v1, "[%s:%s]"

    invoke-static {v1, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 0

    .line 137
    iget-object p2, p0, Lcz/acrobits/libsoftphone/contacts/ContactId;->source:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    iget-object p2, p2, Lcz/acrobits/libsoftphone/contacts/ContactSource;->value:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    .line 138
    iget-object p2, p0, Lcz/acrobits/libsoftphone/contacts/ContactId;->id:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    return-void
.end method
