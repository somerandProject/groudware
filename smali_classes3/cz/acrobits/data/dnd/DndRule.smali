.class public Lcz/acrobits/data/dnd/DndRule;
.super Ljava/lang/Object;
.source "DndRule.java"

# interfaces
.implements Landroid/os/Parcelable;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/data/dnd/DndRule$DndContactInfo;,
        Lcz/acrobits/data/dnd/DndRule$DaysOfWeek;
    }
.end annotation


# static fields
.field public static final COMMENT:Ljava/lang/String; = "comment"

.field public static final CONTACTS:Ljava/lang/String; = "contacts"

.field public static final CREATOR:Landroid/os/Parcelable$Creator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/os/Parcelable$Creator<",
            "Lcz/acrobits/data/dnd/DndRule;",
            ">;"
        }
    .end annotation
.end field

.field public static final DND_ENTRY:Ljava/lang/String; = "dndEntry"

.field public static final ENABLED:Ljava/lang/String; = "enabled"

.field public static final FRI:I = 0x4

.field public static final FROM:Ljava/lang/String; = "from"

.field public static final MON:I = 0x0

.field public static final SAT:I = 0x5

.field public static final SUN:I = 0x6

.field public static final THU:I = 0x3

.field public static final TO:Ljava/lang/String; = "to"

.field public static final TUE:I = 0x1

.field public static final UNKNOWN_CONTACT:Ljava/lang/String; = "unknownContact"

.field public static final WED:I = 0x2

.field public static final WEEKDAYS:Ljava/lang/String; = "weekdays"


# instance fields
.field public comment:Ljava/lang/String;

.field public enabled:Z

.field public end:Lcz/acrobits/util/Time;

.field public isSelected:Z

.field private mContacts:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/data/dnd/DndRule$DndContactInfo;",
            ">;"
        }
    .end annotation
.end field

.field public start:Lcz/acrobits/util/Time;

.field public unknownContact:Z

.field public weekDays:I


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 297
    new-instance v0, Lcz/acrobits/data/dnd/DndRule$1;

    invoke-direct {v0}, Lcz/acrobits/data/dnd/DndRule$1;-><init>()V

    sput-object v0, Lcz/acrobits/data/dnd/DndRule;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method public constructor <init>()V
    .locals 3

    .line 66
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 50
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/data/dnd/DndRule;->mContacts:Ljava/util/ArrayList;

    const-string v0, "00:00"

    .line 53
    invoke-static {v0}, Lcz/acrobits/util/Time;->fromString(Ljava/lang/String;)Lcz/acrobits/util/Time;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/data/dnd/DndRule;->start:Lcz/acrobits/util/Time;

    const-string v0, "23:59"

    .line 54
    invoke-static {v0}, Lcz/acrobits/util/Time;->fromString(Ljava/lang/String;)Lcz/acrobits/util/Time;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/data/dnd/DndRule;->end:Lcz/acrobits/util/Time;

    const/4 v0, 0x1

    .line 58
    iput-boolean v0, p0, Lcz/acrobits/data/dnd/DndRule;->enabled:Z

    const/4 v1, 0x0

    :goto_0
    const/4 v2, 0x7

    if-ge v1, v2, :cond_0

    .line 69
    invoke-virtual {p0, v1, v0}, Lcz/acrobits/data/dnd/DndRule;->setDaySelected(IZ)V

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_0
    return-void
.end method

.method public constructor <init>(Landroid/os/Parcel;)V
    .locals 3

    .line 76
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 50
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/data/dnd/DndRule;->mContacts:Ljava/util/ArrayList;

    const-string v0, "00:00"

    .line 53
    invoke-static {v0}, Lcz/acrobits/util/Time;->fromString(Ljava/lang/String;)Lcz/acrobits/util/Time;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/data/dnd/DndRule;->start:Lcz/acrobits/util/Time;

    const-string v0, "23:59"

    .line 54
    invoke-static {v0}, Lcz/acrobits/util/Time;->fromString(Ljava/lang/String;)Lcz/acrobits/util/Time;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/data/dnd/DndRule;->end:Lcz/acrobits/util/Time;

    const/4 v0, 0x1

    .line 58
    iput-boolean v0, p0, Lcz/acrobits/data/dnd/DndRule;->enabled:Z

    .line 77
    invoke-virtual {p0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Class;->getClassLoader()Ljava/lang/ClassLoader;

    move-result-object v1

    invoke-virtual {p1, v1}, Landroid/os/Parcel;->readParcelable(Ljava/lang/ClassLoader;)Landroid/os/Parcelable;

    move-result-object v1

    check-cast v1, Lcz/acrobits/util/Time;

    iput-object v1, p0, Lcz/acrobits/data/dnd/DndRule;->start:Lcz/acrobits/util/Time;

    .line 78
    invoke-virtual {p0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Class;->getClassLoader()Ljava/lang/ClassLoader;

    move-result-object v1

    invoke-virtual {p1, v1}, Landroid/os/Parcel;->readParcelable(Ljava/lang/ClassLoader;)Landroid/os/Parcelable;

    move-result-object v1

    check-cast v1, Lcz/acrobits/util/Time;

    iput-object v1, p0, Lcz/acrobits/data/dnd/DndRule;->end:Lcz/acrobits/util/Time;

    .line 79
    invoke-virtual {p1}, Landroid/os/Parcel;->readInt()I

    move-result v1

    iput v1, p0, Lcz/acrobits/data/dnd/DndRule;->weekDays:I

    .line 80
    sget-object v1, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->CREATOR:Landroid/os/Parcelable$Creator;

    invoke-virtual {p1, v1}, Landroid/os/Parcel;->createTypedArrayList(Landroid/os/Parcelable$Creator;)Ljava/util/ArrayList;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/data/dnd/DndRule;->mContacts:Ljava/util/ArrayList;

    .line 81
    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/data/dnd/DndRule;->comment:Ljava/lang/String;

    .line 82
    invoke-virtual {p1}, Landroid/os/Parcel;->readInt()I

    move-result v1

    const/4 v2, 0x0

    if-ne v1, v0, :cond_0

    move v1, v0

    goto :goto_0

    :cond_0
    move v1, v2

    :goto_0
    iput-boolean v1, p0, Lcz/acrobits/data/dnd/DndRule;->enabled:Z

    .line 83
    invoke-virtual {p1}, Landroid/os/Parcel;->readInt()I

    move-result p1

    if-ne p1, v0, :cond_1

    goto :goto_1

    :cond_1
    move v0, v2

    :goto_1
    iput-boolean v0, p0, Lcz/acrobits/data/dnd/DndRule;->unknownContact:Z

    return-void
.end method

.method public static createFromXml(Lcz/acrobits/ali/Xml;)Lcz/acrobits/data/dnd/DndRule;
    .locals 6

    .line 90
    new-instance v0, Lcz/acrobits/data/dnd/DndRule;

    invoke-direct {v0}, Lcz/acrobits/data/dnd/DndRule;-><init>()V

    const-string v1, "from"

    .line 91
    invoke-virtual {p0, v1}, Lcz/acrobits/ali/Xml;->getChildValue(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/Time;->fromString(Ljava/lang/String;)Lcz/acrobits/util/Time;

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/data/dnd/DndRule;->start:Lcz/acrobits/util/Time;

    const-string v1, "to"

    .line 92
    invoke-virtual {p0, v1}, Lcz/acrobits/ali/Xml;->getChildValue(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/Time;->fromString(Ljava/lang/String;)Lcz/acrobits/util/Time;

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/data/dnd/DndRule;->end:Lcz/acrobits/util/Time;

    const-string v1, "weekdays"

    .line 93
    invoke-virtual {p0, v1}, Lcz/acrobits/ali/Xml;->getChildValue(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    move-result v1

    iput v1, v0, Lcz/acrobits/data/dnd/DndRule;->weekDays:I

    const-string v1, "contacts"

    .line 94
    invoke-virtual {p0, v1}, Lcz/acrobits/ali/Xml;->getChild(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object v1

    if-eqz v1, :cond_0

    .line 97
    invoke-virtual {v1}, Lcz/acrobits/ali/Xml;->getChildren()[Lcz/acrobits/ali/Xml;

    move-result-object v1

    array-length v2, v1

    const/4 v3, 0x0

    :goto_0
    if-ge v3, v2, :cond_0

    aget-object v4, v1, v3

    .line 99
    invoke-static {v4}, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->createFromXml(Lcz/acrobits/ali/Xml;)Lcz/acrobits/data/dnd/DndRule$DndContactInfo;

    move-result-object v4

    .line 100
    iget-object v5, v0, Lcz/acrobits/data/dnd/DndRule;->mContacts:Ljava/util/ArrayList;

    invoke-virtual {v5, v4}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_0
    const-string v1, "comment"

    .line 103
    invoke-virtual {p0, v1}, Lcz/acrobits/ali/Xml;->getChildValue(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/data/dnd/DndRule;->comment:Ljava/lang/String;

    const-string v1, "enabled"

    .line 104
    invoke-virtual {p0, v1}, Lcz/acrobits/ali/Xml;->getChildValue(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    const-string v2, "0"

    invoke-virtual {v2, v1}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v1

    xor-int/lit8 v1, v1, 0x1

    iput-boolean v1, v0, Lcz/acrobits/data/dnd/DndRule;->enabled:Z

    const-string v1, "unknownContact"

    .line 105
    invoke-virtual {p0, v1}, Lcz/acrobits/ali/Xml;->getChildValue(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    const-string v1, "1"

    invoke-virtual {v1, p0}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result p0

    iput-boolean p0, v0, Lcz/acrobits/data/dnd/DndRule;->unknownContact:Z

    return-object v0
.end method


# virtual methods
.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public getContacts()Ljava/util/ArrayList;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/data/dnd/DndRule$DndContactInfo;",
            ">;"
        }
    .end annotation

    .line 122
    iget-object v0, p0, Lcz/acrobits/data/dnd/DndRule;->mContacts:Ljava/util/ArrayList;

    return-object v0
.end method

.method public isDaySelected(I)Z
    .locals 2

    add-int/lit8 p1, p1, 0x5

    .line 145
    rem-int/lit8 p1, p1, 0x7

    .line 146
    iget v0, p0, Lcz/acrobits/data/dnd/DndRule;->weekDays:I

    const/4 v1, 0x1

    shl-int p1, v1, p1

    and-int/2addr p1, v0

    if-eqz p1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    return v1
.end method

.method public setDaySelected(IZ)V
    .locals 1

    add-int/lit8 p1, p1, 0x5

    .line 153
    rem-int/lit8 p1, p1, 0x7

    const/4 v0, 0x1

    if-eqz p2, :cond_0

    .line 155
    iget p2, p0, Lcz/acrobits/data/dnd/DndRule;->weekDays:I

    shl-int p1, v0, p1

    or-int/2addr p1, p2

    iput p1, p0, Lcz/acrobits/data/dnd/DndRule;->weekDays:I

    goto :goto_0

    .line 157
    :cond_0
    iget p2, p0, Lcz/acrobits/data/dnd/DndRule;->weekDays:I

    shl-int p1, v0, p1

    not-int p1, p1

    and-int/2addr p1, p2

    iput p1, p0, Lcz/acrobits/data/dnd/DndRule;->weekDays:I

    :goto_0
    return-void
.end method

.method public toXml()Lcz/acrobits/ali/Xml;
    .locals 5

    .line 280
    new-instance v0, Lcz/acrobits/ali/Xml;

    const-string v1, "dndEntry"

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Xml;-><init>(Ljava/lang/String;)V

    .line 281
    iget-object v1, p0, Lcz/acrobits/data/dnd/DndRule;->start:Lcz/acrobits/util/Time;

    if-eqz v1, :cond_0

    .line 282
    invoke-virtual {v1}, Lcz/acrobits/util/Time;->toString()Ljava/lang/String;

    move-result-object v1

    const-string v2, "from"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Xml;->setChildValue(Ljava/lang/String;Ljava/lang/String;)V

    .line 283
    :cond_0
    iget-object v1, p0, Lcz/acrobits/data/dnd/DndRule;->end:Lcz/acrobits/util/Time;

    if-eqz v1, :cond_1

    .line 284
    invoke-virtual {v1}, Lcz/acrobits/util/Time;->toString()Ljava/lang/String;

    move-result-object v1

    const-string v2, "to"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Xml;->setChildValue(Ljava/lang/String;Ljava/lang/String;)V

    .line 285
    :cond_1
    iget v1, p0, Lcz/acrobits/data/dnd/DndRule;->weekDays:I

    invoke-static {v1}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "weekdays"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Xml;->setChildValue(Ljava/lang/String;Ljava/lang/String;)V

    .line 286
    new-instance v1, Lcz/acrobits/ali/Xml;

    const-string v2, "contacts"

    invoke-direct {v1, v2}, Lcz/acrobits/ali/Xml;-><init>(Ljava/lang/String;)V

    .line 287
    iget-object v2, p0, Lcz/acrobits/data/dnd/DndRule;->mContacts:Ljava/util/ArrayList;

    invoke-virtual {v2}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :goto_0
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_2

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;

    .line 288
    invoke-virtual {v3}, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->toXml()Lcz/acrobits/ali/Xml;

    move-result-object v3

    invoke-virtual {v1, v3}, Lcz/acrobits/ali/Xml;->setChild(Lcz/acrobits/ali/Xml;)Lcz/acrobits/ali/Xml;

    goto :goto_0

    .line 290
    :cond_2
    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Xml;->setChild(Lcz/acrobits/ali/Xml;)Lcz/acrobits/ali/Xml;

    .line 291
    iget-object v1, p0, Lcz/acrobits/data/dnd/DndRule;->comment:Ljava/lang/String;

    const-string v2, "comment"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Xml;->setChildValue(Ljava/lang/String;Ljava/lang/String;)V

    .line 292
    iget-boolean v1, p0, Lcz/acrobits/data/dnd/DndRule;->enabled:Z

    const-string v2, "1"

    const-string v3, "0"

    if-eqz v1, :cond_3

    move-object v1, v2

    goto :goto_1

    :cond_3
    move-object v1, v3

    :goto_1
    const-string v4, "enabled"

    invoke-virtual {v0, v4, v1}, Lcz/acrobits/ali/Xml;->setChildValue(Ljava/lang/String;Ljava/lang/String;)V

    .line 293
    iget-boolean v1, p0, Lcz/acrobits/data/dnd/DndRule;->unknownContact:Z

    if-eqz v1, :cond_4

    goto :goto_2

    :cond_4
    move-object v2, v3

    :goto_2
    const-string v1, "unknownContact"

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/ali/Xml;->setChildValue(Ljava/lang/String;Ljava/lang/String;)V

    return-object v0
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 1

    .line 132
    iget-object v0, p0, Lcz/acrobits/data/dnd/DndRule;->start:Lcz/acrobits/util/Time;

    invoke-virtual {p1, v0, p2}, Landroid/os/Parcel;->writeParcelable(Landroid/os/Parcelable;I)V

    .line 133
    iget-object v0, p0, Lcz/acrobits/data/dnd/DndRule;->end:Lcz/acrobits/util/Time;

    invoke-virtual {p1, v0, p2}, Landroid/os/Parcel;->writeParcelable(Landroid/os/Parcelable;I)V

    .line 134
    iget p2, p0, Lcz/acrobits/data/dnd/DndRule;->weekDays:I

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeInt(I)V

    .line 135
    iget-object p2, p0, Lcz/acrobits/data/dnd/DndRule;->mContacts:Ljava/util/ArrayList;

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeTypedList(Ljava/util/List;)V

    .line 136
    iget-object p2, p0, Lcz/acrobits/data/dnd/DndRule;->comment:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    .line 137
    iget-boolean p2, p0, Lcz/acrobits/data/dnd/DndRule;->enabled:Z

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeInt(I)V

    .line 138
    iget-boolean p2, p0, Lcz/acrobits/data/dnd/DndRule;->unknownContact:Z

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeInt(I)V

    return-void
.end method
