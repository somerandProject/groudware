.class public Lcz/acrobits/contact/Contact;
.super Ljava/lang/Object;
.source "Contact.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/contact/Contact$Entry;,
        Lcz/acrobits/contact/Contact$AddressEntry;
    }
.end annotation


# static fields
.field public static final INTENT_EXTRA_CONTACT:Ljava/lang/String; = "contact"

.field public static final INTENT_EXTRA_DISPLAY_NAME:Ljava/lang/String; = "displayName"

.field public static final INTENT_EXTRA_URI:Ljava/lang/String; = "uri"

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final SECTION_NAME:Ljava/lang/String; = "sectionName"

.field public static final SORT_KEY:Ljava/lang/String; = "sortKey"


# instance fields
.field private final mAddresses:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/contact/Contact$AddressEntry;",
            ">;"
        }
    .end annotation
.end field

.field private mAppRingtone:Ljava/lang/String;

.field private mAuxiliary:Lcz/acrobits/ali/Json$Dict;

.field private mBirthday:Ljava/lang/String;

.field private mCloudUsername:Lcz/acrobits/libsoftphone/contacts/CloudUsername;

.field private mCompany:Ljava/lang/String;

.field private mContactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

.field private mDepartment:Ljava/lang/String;

.field private mDisplayName:Ljava/lang/String;

.field private final mEmails:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/contact/Contact$Entry;",
            ">;"
        }
    .end annotation
.end field

.field private mFirstName:Ljava/lang/String;

.field private mFirstSortChar:Ljava/lang/String;

.field private mJobTitle:Ljava/lang/String;

.field private mLargePhotoPath:Ljava/io/File;

.field private mLastName:Ljava/lang/String;

.field private mMiddleName:Ljava/lang/String;

.field private mNickName:Ljava/lang/String;

.field private mNotes:Ljava/lang/String;

.field private final mPhones:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/contact/Contact$Entry;",
            ">;"
        }
    .end annotation
.end field

.field private mPhotoPath:Ljava/io/File;

.field private mRingtone:Ljava/lang/String;

.field private final mSipAddresses:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/contact/Contact$Entry;",
            ">;"
        }
    .end annotation
.end field

.field private final mUrls:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/contact/Contact$Entry;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 29
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/contact/Contact;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/contact/Contact;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 3

    .line 138
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 58
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mAddresses:Ljava/util/ArrayList;

    .line 59
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mPhones:Ljava/util/ArrayList;

    .line 60
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mSipAddresses:Ljava/util/ArrayList;

    .line 61
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mEmails:Ljava/util/ArrayList;

    .line 62
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mUrls:Ljava/util/ArrayList;

    const-string v0, "displayName"

    .line 139
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    const-string v1, ""

    invoke-static {v0, v1}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/contact/Contact;->getLocaleText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mDisplayName:Ljava/lang/String;

    const-string v0, "fname"

    .line 140
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0, v1}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/contact/Contact;->getLocaleText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mFirstName:Ljava/lang/String;

    const-string v0, "mname"

    .line 141
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0, v1}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/contact/Contact;->getLocaleText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mMiddleName:Ljava/lang/String;

    const-string v0, "lname"

    .line 142
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0, v1}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/contact/Contact;->getLocaleText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mLastName:Ljava/lang/String;

    const-string v0, "nick"

    .line 143
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/contact/Contact;->getLocaleText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mNickName:Ljava/lang/String;

    const-string v0, "company"

    .line 144
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/contact/Contact;->getLocaleText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mCompany:Ljava/lang/String;

    const-string v0, "jobTitle"

    .line 145
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/contact/Contact;->getLocaleText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mJobTitle:Ljava/lang/String;

    const-string v0, "departmentName"

    .line 146
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/contact/Contact;->getLocaleText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mDepartment:Ljava/lang/String;

    const-string v0, "sortKey"

    .line 147
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0, v1}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mFirstSortChar:Ljava/lang/String;

    const-string v0, "birthday"

    .line 148
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/contact/Contact;->getLocaleText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mBirthday:Ljava/lang/String;

    const-string v0, "notes"

    .line 149
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/contact/Contact;->getLocaleText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mNotes:Ljava/lang/String;

    const-string v0, "X-Android-Ringtone"

    .line 150
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/contact/Contact;->mRingtone:Ljava/lang/String;

    const-string v1, "__aux"

    .line 151
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    const/4 v2, 0x0

    if-eqz v1, :cond_0

    .line 152
    invoke-virtual {v1}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object v1

    goto :goto_0

    :cond_0
    move-object v1, v2

    :goto_0
    iput-object v1, p0, Lcz/acrobits/contact/Contact;->mAuxiliary:Lcz/acrobits/ali/Json$Dict;

    if-eqz v1, :cond_1

    .line 153
    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v2

    :cond_1
    iput-object v2, p0, Lcz/acrobits/contact/Contact;->mAppRingtone:Ljava/lang/String;

    .line 155
    invoke-static {p1}, Lcz/acrobits/libsoftphone/contacts/ContactId;->from(Lcz/acrobits/ali/Json$Dict;)Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mContactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    .line 156
    invoke-static {p1}, Lcz/acrobits/libsoftphone/contacts/CloudUsername;->from(Lcz/acrobits/ali/Json$Dict;)Lcz/acrobits/libsoftphone/contacts/CloudUsername;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mCloudUsername:Lcz/acrobits/libsoftphone/contacts/CloudUsername;

    .line 158
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mContactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    if-nez v0, :cond_2

    .line 159
    sget-object v0, Lcz/acrobits/contact/Contact;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Trying to create a Contact with invalid contact id?"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    goto :goto_1

    :cond_2
    const-string v0, "avatar"

    .line 163
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v0

    .line 164
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_3

    .line 165
    iget-object v1, p0, Lcz/acrobits/contact/Contact;->mContactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/contacts/ContactId;->source:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-static {v1, v0}, Lcz/acrobits/libsoftphone/Instance$Contacts;->getAvatarPath(Lcz/acrobits/libsoftphone/contacts/ContactSource;Ljava/lang/String;)Ljava/io/File;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mPhotoPath:Ljava/io/File;

    :cond_3
    const-string v0, "largeAvatar"

    .line 169
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v0

    .line 170
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_4

    .line 171
    iget-object v1, p0, Lcz/acrobits/contact/Contact;->mContactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/contacts/ContactId;->source:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-static {v1, v0}, Lcz/acrobits/libsoftphone/Instance$Contacts;->getAvatarPath(Lcz/acrobits/libsoftphone/contacts/ContactSource;Ljava/lang/String;)Ljava/io/File;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mLargePhotoPath:Ljava/io/File;

    goto :goto_1

    .line 173
    :cond_4
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mPhotoPath:Ljava/io/File;

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mLargePhotoPath:Ljava/io/File;

    .line 177
    :goto_1
    invoke-direct {p0, p1}, Lcz/acrobits/contact/Contact;->parseEntries(Lcz/acrobits/ali/Json$Dict;)V

    .line 178
    invoke-direct {p0, p1}, Lcz/acrobits/contact/Contact;->parseAddresses(Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;)V
    .locals 1

    const/4 v0, 0x0

    .line 216
    invoke-direct {p0, p1, v0}, Lcz/acrobits/contact/Contact;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;)V
    .locals 2

    .line 222
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 58
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mAddresses:Ljava/util/ArrayList;

    .line 59
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/contact/Contact;->mPhones:Ljava/util/ArrayList;

    .line 60
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    iput-object v1, p0, Lcz/acrobits/contact/Contact;->mSipAddresses:Ljava/util/ArrayList;

    .line 61
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    iput-object v1, p0, Lcz/acrobits/contact/Contact;->mEmails:Ljava/util/ArrayList;

    .line 62
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    iput-object v1, p0, Lcz/acrobits/contact/Contact;->mUrls:Ljava/util/ArrayList;

    .line 223
    iput-object p1, p0, Lcz/acrobits/contact/Contact;->mDisplayName:Ljava/lang/String;

    const-string v1, ""

    .line 224
    iput-object v1, p0, Lcz/acrobits/contact/Contact;->mFirstSortChar:Ljava/lang/String;

    if-nez p2, :cond_0

    goto :goto_0

    :cond_0
    move-object p1, p2

    .line 226
    :goto_0
    invoke-direct {p0, p1}, Lcz/acrobits/contact/Contact;->getLocaleText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    .line 227
    new-instance p2, Lcz/acrobits/contact/Contact$Entry;

    const/4 v1, 0x0

    invoke-direct {p2, v1, p1}, Lcz/acrobits/contact/Contact$Entry;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    invoke-virtual {v0, p2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public static create(Lcz/acrobits/libsoftphone/contacts/ContactId;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/contact/Contact;
    .locals 0

    if-nez p0, :cond_1

    .line 326
    new-instance p0, Lcz/acrobits/contact/Contact;

    if-nez p2, :cond_0

    invoke-direct {p0, p1}, Lcz/acrobits/contact/Contact;-><init>(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    invoke-direct {p0, p1, p2}, Lcz/acrobits/contact/Contact;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    :goto_0
    return-object p0

    .line 328
    :cond_1
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Contacts;->get(Lcz/acrobits/libsoftphone/contacts/ContactId;)Lcz/acrobits/ali/Json$Dict;

    move-result-object p0

    if-nez p0, :cond_2

    .line 330
    new-instance p0, Lcz/acrobits/contact/Contact;

    invoke-direct {p0, p1}, Lcz/acrobits/contact/Contact;-><init>(Ljava/lang/String;)V

    return-object p0

    .line 332
    :cond_2
    new-instance p1, Lcz/acrobits/contact/Contact;

    invoke-direct {p1, p0}, Lcz/acrobits/contact/Contact;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    return-object p1
.end method

.method public static create(Ljava/lang/String;)Lcz/acrobits/contact/Contact;
    .locals 2

    .line 314
    new-instance v0, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>(Ljava/lang/String;)V

    .line 315
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/event/StreamParty;->match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 316
    iget-object p0, v0, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    iget-object v1, v0, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/StreamParty;->genericUri:Ljava/lang/String;

    invoke-static {p0, v1, v0}, Lcz/acrobits/contact/Contact;->create(Lcz/acrobits/libsoftphone/contacts/ContactId;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/contact/Contact;

    move-result-object p0

    return-object p0
.end method

.method private getAddress(Lcz/acrobits/ali/Json$Dict;)Ljava/lang/String;
    .locals 6

    const/4 v0, 0x4

    new-array v1, v0, [Ljava/lang/String;

    const-string v2, "street"

    .line 186
    invoke-virtual {p1, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v2

    const/4 v3, 0x0

    aput-object v2, v1, v3

    const-string v2, "city"

    .line 187
    invoke-virtual {p1, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v2

    const/4 v4, 0x1

    aput-object v2, v1, v4

    const-string v2, "state"

    .line 188
    invoke-virtual {p1, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v2

    const/4 v5, 0x2

    aput-object v2, v1, v5

    const-string v2, "country"

    .line 189
    invoke-virtual {p1, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p1

    const/4 v2, 0x3

    aput-object p1, v1, v2

    move p1, v3

    move v2, p1

    :goto_0
    if-ge p1, v0, :cond_1

    .line 193
    aget-object v5, v1, p1

    if-nez v5, :cond_0

    move v5, v3

    goto :goto_1

    :cond_0
    move v5, v4

    :goto_1
    add-int/2addr v2, v5

    add-int/lit8 p1, p1, 0x1

    goto :goto_0

    :cond_1
    if-nez v2, :cond_2

    const/4 p1, 0x0

    return-object p1

    .line 199
    :cond_2
    new-instance p1, Ljava/lang/StringBuilder;

    invoke-direct {p1}, Ljava/lang/StringBuilder;-><init>()V

    :goto_2
    if-ge v3, v0, :cond_5

    .line 200
    aget-object v4, v1, v3

    if-nez v4, :cond_3

    goto :goto_3

    .line 205
    :cond_3
    invoke-virtual {p1, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    add-int/lit8 v2, v2, -0x1

    if-lez v2, :cond_4

    const-string v4, "\n"

    .line 207
    invoke-virtual {p1, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    :cond_4
    :goto_3
    add-int/lit8 v3, v3, 0x1

    goto :goto_2

    .line 209
    :cond_5
    invoke-virtual {p1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method private getLocaleText(Ljava/lang/String;)Ljava/lang/String;
    .locals 2

    .line 234
    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->getDefaultDisplayLocale()Ljava/util/Locale;

    move-result-object v0

    invoke-static {v0}, Landroidx/core/text/BidiFormatter;->getInstance(Ljava/util/Locale;)Landroidx/core/text/BidiFormatter;

    move-result-object v0

    sget-object v1, Landroidx/core/text/TextDirectionHeuristicsCompat;->ANYRTL_LTR:Landroidx/core/text/TextDirectionHeuristicCompat;

    .line 235
    invoke-virtual {v0, p1, v1}, Landroidx/core/text/BidiFormatter;->unicodeWrap(Ljava/lang/String;Landroidx/core/text/TextDirectionHeuristicCompat;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method private parseAddresses(Lcz/acrobits/ali/Json$Dict;)V
    .locals 4

    const-string v0, "contactAddresses"

    .line 254
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->asArray(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json$Array;

    move-result-object p1

    if-nez p1, :cond_0

    return-void

    .line 258
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/ali/Json$Array;->iterator()Lcz/acrobits/ali/Json$Array$Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/ali/Json;

    .line 260
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object v0

    if-nez v0, :cond_1

    goto :goto_0

    :cond_1
    const-string v1, "addressId"

    .line 265
    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v1

    .line 266
    invoke-direct {p0, v0}, Lcz/acrobits/contact/Contact;->getAddress(Lcz/acrobits/ali/Json$Dict;)Ljava/lang/String;

    move-result-object v2

    invoke-direct {p0, v2}, Lcz/acrobits/contact/Contact;->getLocaleText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    const-string v3, "label"

    .line 267
    invoke-virtual {v0, v3}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/contact/Contact;->getLocaleText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 268
    new-instance v3, Lcz/acrobits/contact/Contact$AddressEntry;

    invoke-direct {v3, v1, v2, v0}, Lcz/acrobits/contact/Contact$AddressEntry;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    .line 269
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mAddresses:Ljava/util/ArrayList;

    invoke-virtual {v0, v3}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_2
    return-void
.end method

.method private parseEntries(Lcz/acrobits/ali/Json$Dict;)V
    .locals 6

    const-string v0, "contactEntries"

    .line 277
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->asArray(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json$Array;

    move-result-object p1

    if-nez p1, :cond_0

    return-void

    .line 281
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/ali/Json$Array;->iterator()Lcz/acrobits/ali/Json$Array$Iterator;

    move-result-object p1

    :cond_1
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_7

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/ali/Json;

    .line 283
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object v0

    if-nez v0, :cond_2

    goto :goto_0

    :cond_2
    const-string v1, "entryId"

    .line 289
    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v1

    const-string v2, "uri"

    .line 290
    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v2

    invoke-direct {p0, v2}, Lcz/acrobits/contact/Contact;->getLocaleText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    const-string v3, "type"

    .line 291
    invoke-virtual {v0, v3}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v3

    invoke-static {v3}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v3

    if-eqz v2, :cond_1

    if-nez v3, :cond_3

    goto :goto_0

    :cond_3
    const-string v4, "curi"

    .line 297
    invoke-virtual {v0, v4}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v4

    invoke-static {v4, v2}, Lcz/acrobits/util/Types;->asString(Lcz/acrobits/ali/Json;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v4

    invoke-direct {p0, v4}, Lcz/acrobits/contact/Contact;->getLocaleText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v4

    const-string v5, "label"

    .line 298
    invoke-virtual {v0, v5}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/theme/Strings;->get(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/contact/Contact;->getLocaleText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 299
    new-instance v5, Lcz/acrobits/contact/Contact$Entry;

    invoke-direct {v5, v1, v2, v4, v0}, Lcz/acrobits/contact/Contact$Entry;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    const-string v0, "tel"

    .line 301
    invoke-virtual {v3, v0}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_6

    const-string v0, "sip"

    invoke-virtual {v3, v0}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_4

    goto :goto_1

    :cond_4
    const-string v0, "email"

    .line 303
    invoke-virtual {v3, v0}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_5

    .line 304
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mEmails:Ljava/util/ArrayList;

    invoke-virtual {v0, v5}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_5
    const-string v0, "url"

    .line 305
    invoke-virtual {v3, v0}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 306
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mUrls:Ljava/util/ArrayList;

    invoke-virtual {v0, v5}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto/16 :goto_0

    .line 302
    :cond_6
    :goto_1
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mPhones:Ljava/util/ArrayList;

    invoke-virtual {v0, v5}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto/16 :goto_0

    :cond_7
    return-void
.end method


# virtual methods
.method public getAddress()Ljava/util/ArrayList;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/contact/Contact$AddressEntry;",
            ">;"
        }
    .end annotation

    .line 491
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mAddresses:Ljava/util/ArrayList;

    return-object v0
.end method

.method public getAppRingtone()Ljava/lang/String;
    .locals 1

    .line 363
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mAppRingtone:Ljava/lang/String;

    return-object v0
.end method

.method public getBirthday()Ljava/lang/String;
    .locals 1

    .line 483
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mBirthday:Ljava/lang/String;

    return-object v0
.end method

.method public getCloudUsername()Lcz/acrobits/libsoftphone/contacts/CloudUsername;
    .locals 1

    .line 387
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mCloudUsername:Lcz/acrobits/libsoftphone/contacts/CloudUsername;

    return-object v0
.end method

.method public getCompany()Ljava/lang/String;
    .locals 1

    .line 443
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mCompany:Ljava/lang/String;

    return-object v0
.end method

.method public getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;
    .locals 1

    .line 379
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mContactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    return-object v0
.end method

.method public getDepartment()Ljava/lang/String;
    .locals 1

    .line 459
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mDepartment:Ljava/lang/String;

    return-object v0
.end method

.method public getDisplayName()Ljava/lang/String;
    .locals 1

    .line 403
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mDisplayName:Ljava/lang/String;

    return-object v0
.end method

.method public getEmails()Ljava/util/ArrayList;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/contact/Contact$Entry;",
            ">;"
        }
    .end annotation

    .line 520
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mEmails:Ljava/util/ArrayList;

    return-object v0
.end method

.method public getFirstName()Ljava/lang/String;
    .locals 1

    .line 411
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mFirstName:Ljava/lang/String;

    return-object v0
.end method

.method public getFirstPhone()Lcz/acrobits/contact/Contact$Entry;
    .locals 2

    .line 346
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mPhones:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    goto :goto_0

    :cond_0
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mPhones:Ljava/util/ArrayList;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/contact/Contact$Entry;

    :goto_0
    return-object v0
.end method

.method public getFirstSortChar()Ljava/lang/String;
    .locals 1

    .line 395
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mFirstSortChar:Ljava/lang/String;

    return-object v0
.end method

.method public getJobTitle()Ljava/lang/String;
    .locals 1

    .line 451
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mJobTitle:Ljava/lang/String;

    return-object v0
.end method

.method public getLargePhotoPath()Ljava/io/File;
    .locals 1

    .line 475
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mLargePhotoPath:Ljava/io/File;

    return-object v0
.end method

.method public getLastName()Ljava/lang/String;
    .locals 1

    .line 427
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mLastName:Ljava/lang/String;

    return-object v0
.end method

.method public getMiddleName()Ljava/lang/String;
    .locals 1

    .line 419
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mMiddleName:Ljava/lang/String;

    return-object v0
.end method

.method public getNickName()Ljava/lang/String;
    .locals 1

    .line 435
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mNickName:Ljava/lang/String;

    return-object v0
.end method

.method public getNotes()Ljava/lang/String;
    .locals 1

    .line 499
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mNotes:Ljava/lang/String;

    return-object v0
.end method

.method public getPhoneEntryForId(Ljava/lang/String;)Lcz/acrobits/contact/Contact$Entry;
    .locals 3

    .line 242
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mPhones:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/contact/Contact$Entry;

    .line 244
    iget-object v2, v1, Lcz/acrobits/contact/Contact$Entry;->entryId:Ljava/lang/String;

    invoke-virtual {v2, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_0

    return-object v1

    :cond_1
    const/4 p1, 0x0

    return-object p1
.end method

.method public getPhones()Ljava/util/ArrayList;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/contact/Contact$Entry;",
            ">;"
        }
    .end annotation

    .line 506
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mPhones:Ljava/util/ArrayList;

    return-object v0
.end method

.method public getPhotoPath()Ljava/io/File;
    .locals 1

    .line 467
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mPhotoPath:Ljava/io/File;

    return-object v0
.end method

.method public getRingtone()Ljava/lang/String;
    .locals 1

    .line 371
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mRingtone:Ljava/lang/String;

    return-object v0
.end method

.method public getSipAddresses()Ljava/util/ArrayList;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/contact/Contact$Entry;",
            ">;"
        }
    .end annotation

    .line 513
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mSipAddresses:Ljava/util/ArrayList;

    return-object v0
.end method

.method public getUrls()Ljava/util/ArrayList;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/contact/Contact$Entry;",
            ">;"
        }
    .end annotation

    .line 527
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mUrls:Ljava/util/ArrayList;

    return-object v0
.end method

.method public hashCode()I
    .locals 1

    .line 354
    invoke-virtual {p0}, Lcz/acrobits/contact/Contact;->getFirstPhone()Lcz/acrobits/contact/Contact$Entry;

    move-result-object v0

    if-nez v0, :cond_0

    .line 355
    invoke-virtual {p0}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    :cond_0
    iget-object v0, v0, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    :goto_0
    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    move-result v0

    return v0
.end method

.method public isFake()Z
    .locals 1

    .line 339
    iget-object v0, p0, Lcz/acrobits/contact/Contact;->mContactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
