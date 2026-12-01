.class public Lcz/acrobits/data/dnd/DndRule$DndContactInfo;
.super Ljava/lang/Object;
.source "DndRule.java"

# interfaces
.implements Landroid/os/Parcelable;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/data/dnd/DndRule;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "DndContactInfo"
.end annotation


# static fields
.field public static final CONTACT_INFO:Ljava/lang/String; = "contactInfo"

.field public static final CREATOR:Landroid/os/Parcelable$Creator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/os/Parcelable$Creator<",
            "Lcz/acrobits/data/dnd/DndRule$DndContactInfo;",
            ">;"
        }
    .end annotation
.end field

.field public static final IDENTIFIER:Ljava/lang/String; = "identifier"

.field public static final NAME:Ljava/lang/String; = "name"

.field public static final PHONE:Ljava/lang/String; = "phone"

.field public static final SOURCE:Ljava/lang/String; = "source"


# instance fields
.field public id:Lcz/acrobits/libsoftphone/contacts/ContactId;

.field public isSelected:Z

.field public name:Ljava/lang/String;

.field public phone:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 247
    new-instance v0, Lcz/acrobits/data/dnd/DndRule$DndContactInfo$1;

    invoke-direct {v0}, Lcz/acrobits/data/dnd/DndRule$DndContactInfo$1;-><init>()V

    sput-object v0, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method public constructor <init>(Landroid/os/Parcel;)V
    .locals 1

    .line 223
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 224
    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->name:Ljava/lang/String;

    .line 225
    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->phone:Ljava/lang/String;

    .line 226
    const-class v0, Lcz/acrobits/libsoftphone/contacts/ContactId;

    invoke-virtual {v0}, Ljava/lang/Class;->getClassLoader()Ljava/lang/ClassLoader;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->readParcelable(Ljava/lang/ClassLoader;)Landroid/os/Parcelable;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/contacts/ContactId;

    iput-object p1, p0, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->id:Lcz/acrobits/libsoftphone/contacts/ContactId;

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;)V
    .locals 1

    const/4 v0, 0x0

    .line 181
    invoke-direct {p0, p1, p1, v0}, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;-><init>(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/contacts/ContactId;)V

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    const/4 v0, 0x0

    .line 189
    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;-><init>(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/contacts/ContactId;)V

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/contacts/ContactId;)V
    .locals 0

    .line 197
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 198
    iput-object p1, p0, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->name:Ljava/lang/String;

    .line 199
    iput-object p2, p0, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->phone:Ljava/lang/String;

    .line 200
    iput-object p3, p0, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->id:Lcz/acrobits/libsoftphone/contacts/ContactId;

    return-void
.end method

.method public static createFromXml(Lcz/acrobits/ali/Xml;)Lcz/acrobits/data/dnd/DndRule$DndContactInfo;
    .locals 6

    const-string v0, "source"

    .line 268
    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Xml;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->from(Ljava/lang/String;)Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    .line 269
    new-instance v1, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;

    const-string v2, "name"

    invoke-virtual {p0, v2}, Lcz/acrobits/ali/Xml;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    const-string v3, "phone"

    .line 270
    invoke-virtual {p0, v3}, Lcz/acrobits/ali/Xml;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v3

    if-nez v0, :cond_0

    const/4 p0, 0x0

    goto :goto_0

    .line 271
    :cond_0
    new-instance v4, Lcz/acrobits/libsoftphone/contacts/ContactId;

    const-string v5, "identifier"

    .line 272
    invoke-virtual {p0, v5}, Lcz/acrobits/ali/Xml;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v4, v0, p0}, Lcz/acrobits/libsoftphone/contacts/ContactId;-><init>(Lcz/acrobits/libsoftphone/contacts/ContactSource;Ljava/lang/String;)V

    move-object p0, v4

    :goto_0
    invoke-direct {v1, v2, v3, p0}, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;-><init>(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/contacts/ContactId;)V

    return-object v1
.end method


# virtual methods
.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public toXml()Lcz/acrobits/ali/Xml;
    .locals 3

    .line 207
    new-instance v0, Lcz/acrobits/ali/Xml;

    const-string v1, "contactInfo"

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Xml;-><init>(Ljava/lang/String;)V

    .line 208
    iget-object v1, p0, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->name:Ljava/lang/String;

    const-string v2, "name"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Xml;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    .line 209
    iget-object v1, p0, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->phone:Ljava/lang/String;

    const-string v2, "phone"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Xml;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    .line 211
    iget-object v1, p0, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->id:Lcz/acrobits/libsoftphone/contacts/ContactId;

    if-eqz v1, :cond_0

    iget-object v1, v1, Lcz/acrobits/libsoftphone/contacts/ContactId;->id:Ljava/lang/String;

    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 213
    iget-object v1, p0, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->id:Lcz/acrobits/libsoftphone/contacts/ContactId;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/contacts/ContactId;->source:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/contacts/ContactSource;->value:Ljava/lang/String;

    const-string v2, "source"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Xml;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    .line 214
    iget-object v1, p0, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->id:Lcz/acrobits/libsoftphone/contacts/ContactId;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/contacts/ContactId;->id:Ljava/lang/String;

    const-string v2, "identifier"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Xml;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    :cond_0
    return-object v0
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 1

    .line 242
    iget-object v0, p0, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->name:Ljava/lang/String;

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    .line 243
    iget-object v0, p0, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->phone:Ljava/lang/String;

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    .line 244
    iget-object v0, p0, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->id:Lcz/acrobits/libsoftphone/contacts/ContactId;

    invoke-virtual {p1, v0, p2}, Landroid/os/Parcel;->writeParcelable(Landroid/os/Parcelable;I)V

    return-void
.end method
