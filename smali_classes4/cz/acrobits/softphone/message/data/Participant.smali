.class public Lcz/acrobits/softphone/message/data/Participant;
.super Ljava/lang/Object;
.source "Participant.java"

# interfaces
.implements Landroid/os/Parcelable;


# static fields
.field public static final CREATOR:Landroid/os/Parcelable$Creator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/os/Parcelable$Creator<",
            "Lcz/acrobits/softphone/message/data/Participant;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private final mContact:Lcz/acrobits/contact/Contact;

.field private final mNumberPosition:I


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 42
    new-instance v0, Lcz/acrobits/softphone/message/data/Participant$1;

    invoke-direct {v0}, Lcz/acrobits/softphone/message/data/Participant$1;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/message/data/Participant;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method private constructor <init>(Landroid/os/Parcel;)V
    .locals 2

    .line 31
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 32
    const-class v0, Lcz/acrobits/libsoftphone/contacts/ContactId;

    invoke-virtual {v0}, Ljava/lang/Class;->getClassLoader()Ljava/lang/ClassLoader;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->readParcelable(Ljava/lang/ClassLoader;)Landroid/os/Parcelable;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/contacts/ContactId;

    .line 33
    invoke-virtual {p1}, Landroid/os/Parcel;->readInt()I

    move-result v1

    iput v1, p0, Lcz/acrobits/softphone/message/data/Participant;->mNumberPosition:I

    if-eqz v0, :cond_0

    .line 35
    new-instance p1, Lcz/acrobits/contact/Contact;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Contacts;->get(Lcz/acrobits/libsoftphone/contacts/ContactId;)Lcz/acrobits/ali/Json$Dict;

    move-result-object v0

    invoke-direct {p1, v0}, Lcz/acrobits/contact/Contact;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    iput-object p1, p0, Lcz/acrobits/softphone/message/data/Participant;->mContact:Lcz/acrobits/contact/Contact;

    goto :goto_0

    .line 38
    :cond_0
    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/contact/Contact;->create(Ljava/lang/String;)Lcz/acrobits/contact/Contact;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/data/Participant;->mContact:Lcz/acrobits/contact/Contact;

    :goto_0
    return-void
.end method

.method synthetic constructor <init>(Landroid/os/Parcel;Lcz/acrobits/softphone/message/data/Participant-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/data/Participant;-><init>(Landroid/os/Parcel;)V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/contact/Contact;I)V
    .locals 0

    .line 22
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 23
    iput-object p1, p0, Lcz/acrobits/softphone/message/data/Participant;->mContact:Lcz/acrobits/contact/Contact;

    .line 24
    iput p2, p0, Lcz/acrobits/softphone/message/data/Participant;->mNumberPosition:I

    return-void
.end method


# virtual methods
.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public getContact()Lcz/acrobits/contact/Contact;
    .locals 1

    .line 86
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/Participant;->mContact:Lcz/acrobits/contact/Contact;

    return-object v0
.end method

.method public getNumberPosition()I
    .locals 1

    .line 93
    iget v0, p0, Lcz/acrobits/softphone/message/data/Participant;->mNumberPosition:I

    return v0
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 1

    .line 76
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/Participant;->mContact:Lcz/acrobits/contact/Contact;

    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v0

    invoke-virtual {p1, v0, p2}, Landroid/os/Parcel;->writeParcelable(Landroid/os/Parcelable;I)V

    .line 77
    iget p2, p0, Lcz/acrobits/softphone/message/data/Participant;->mNumberPosition:I

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeInt(I)V

    .line 78
    iget-object p2, p0, Lcz/acrobits/softphone/message/data/Participant;->mContact:Lcz/acrobits/contact/Contact;

    invoke-virtual {p2}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object p2

    if-nez p2, :cond_0

    .line 79
    iget-object p2, p0, Lcz/acrobits/softphone/message/data/Participant;->mContact:Lcz/acrobits/contact/Contact;

    invoke-virtual {p2}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    :cond_0
    return-void
.end method
