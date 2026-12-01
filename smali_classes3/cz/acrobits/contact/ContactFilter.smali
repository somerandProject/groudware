.class public final enum Lcz/acrobits/contact/ContactFilter;
.super Ljava/lang/Enum;
.source "ContactFilter.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/contact/ContactFilter;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/contact/ContactFilter;

.field public static final enum ADDRESS_BOOK:Lcz/acrobits/contact/ContactFilter;

.field public static final enum BROADSOFT:Lcz/acrobits/contact/ContactFilter;

.field public static final enum DAV:Lcz/acrobits/contact/ContactFilter;

.field public static final enum GOOGLE:Lcz/acrobits/contact/ContactFilter;

.field public static final enum MOCKUP:Lcz/acrobits/contact/ContactFilter;

.field public static final enum OFFICE365:Lcz/acrobits/contact/ContactFilter;

.field public static final enum SMART_CONTACT:Lcz/acrobits/contact/ContactFilter;

.field public static final enum WEB_SERVICE:Lcz/acrobits/contact/ContactFilter;


# instance fields
.field public final value:Ljava/lang/String;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/contact/ContactFilter;
    .locals 3

    const/16 v0, 0x8

    new-array v0, v0, [Lcz/acrobits/contact/ContactFilter;

    .line 14
    sget-object v1, Lcz/acrobits/contact/ContactFilter;->ADDRESS_BOOK:Lcz/acrobits/contact/ContactFilter;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/contact/ContactFilter;->BROADSOFT:Lcz/acrobits/contact/ContactFilter;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/contact/ContactFilter;->DAV:Lcz/acrobits/contact/ContactFilter;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/contact/ContactFilter;->WEB_SERVICE:Lcz/acrobits/contact/ContactFilter;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/contact/ContactFilter;->OFFICE365:Lcz/acrobits/contact/ContactFilter;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/contact/ContactFilter;->GOOGLE:Lcz/acrobits/contact/ContactFilter;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/contact/ContactFilter;->MOCKUP:Lcz/acrobits/contact/ContactFilter;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/contact/ContactFilter;->SMART_CONTACT:Lcz/acrobits/contact/ContactFilter;

    const/4 v2, 0x7

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 4

    .line 17
    new-instance v0, Lcz/acrobits/contact/ContactFilter;

    const-string v1, "ADDRESS_BOOK"

    const/4 v2, 0x0

    const-string v3, "ab"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/contact/ContactFilter;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/contact/ContactFilter;->ADDRESS_BOOK:Lcz/acrobits/contact/ContactFilter;

    .line 18
    new-instance v0, Lcz/acrobits/contact/ContactFilter;

    const-string v1, "BROADSOFT"

    const/4 v2, 0x1

    const-string v3, "broadsoft"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/contact/ContactFilter;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/contact/ContactFilter;->BROADSOFT:Lcz/acrobits/contact/ContactFilter;

    .line 19
    new-instance v0, Lcz/acrobits/contact/ContactFilter;

    const-string v1, "DAV"

    const/4 v2, 0x2

    const-string v3, "dav"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/contact/ContactFilter;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/contact/ContactFilter;->DAV:Lcz/acrobits/contact/ContactFilter;

    .line 20
    new-instance v0, Lcz/acrobits/contact/ContactFilter;

    const-string v1, "WEB_SERVICE"

    const/4 v2, 0x3

    const-string v3, "ws"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/contact/ContactFilter;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/contact/ContactFilter;->WEB_SERVICE:Lcz/acrobits/contact/ContactFilter;

    .line 21
    new-instance v0, Lcz/acrobits/contact/ContactFilter;

    const-string v1, "OFFICE365"

    const/4 v2, 0x4

    const-string v3, "office365"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/contact/ContactFilter;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/contact/ContactFilter;->OFFICE365:Lcz/acrobits/contact/ContactFilter;

    .line 22
    new-instance v0, Lcz/acrobits/contact/ContactFilter;

    const-string v1, "GOOGLE"

    const/4 v2, 0x5

    const-string v3, "google"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/contact/ContactFilter;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/contact/ContactFilter;->GOOGLE:Lcz/acrobits/contact/ContactFilter;

    .line 23
    new-instance v0, Lcz/acrobits/contact/ContactFilter;

    const-string v1, "MOCKUP"

    const/4 v2, 0x6

    const-string v3, "mockup"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/contact/ContactFilter;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/contact/ContactFilter;->MOCKUP:Lcz/acrobits/contact/ContactFilter;

    .line 24
    new-instance v0, Lcz/acrobits/contact/ContactFilter;

    const-string v1, "SMART_CONTACT"

    const/4 v2, 0x7

    const-string v3, "smart_contact"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/contact/ContactFilter;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/contact/ContactFilter;->SMART_CONTACT:Lcz/acrobits/contact/ContactFilter;

    .line 14
    invoke-static {}, Lcz/acrobits/contact/ContactFilter;->$values()[Lcz/acrobits/contact/ContactFilter;

    move-result-object v0

    sput-object v0, Lcz/acrobits/contact/ContactFilter;->$VALUES:[Lcz/acrobits/contact/ContactFilter;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;ILjava/lang/String;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")V"
        }
    .end annotation

    .line 31
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 32
    iput-object p3, p0, Lcz/acrobits/contact/ContactFilter;->value:Ljava/lang/String;

    return-void
.end method

.method public static from(Ljava/lang/String;)Lcz/acrobits/contact/ContactFilter;
    .locals 6

    .line 40
    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    return-object v1

    .line 43
    :cond_0
    invoke-static {}, Lcz/acrobits/contact/ContactFilter;->values()[Lcz/acrobits/contact/ContactFilter;

    move-result-object v0

    array-length v2, v0

    const/4 v3, 0x0

    :goto_0
    if-ge v3, v2, :cond_2

    aget-object v4, v0, v3

    .line 44
    iget-object v5, v4, Lcz/acrobits/contact/ContactFilter;->value:Ljava/lang/String;

    invoke-virtual {v5, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v5

    if-eqz v5, :cond_1

    return-object v4

    :cond_1
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_2
    return-object v1
.end method

.method public static getSmartContactsLabel()Ljava/lang/String;
    .locals 3

    .line 88
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->contact_source_smart:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 89
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccount()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v1

    if-eqz v1, :cond_0

    const-string v2, "smartContactsTitle"

    .line 92
    invoke-virtual {v1, v2}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    .line 93
    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-nez v2, :cond_0

    move-object v0, v1

    :cond_0
    return-object v0
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/contact/ContactFilter;
    .locals 1

    .line 14
    const-class v0, Lcz/acrobits/contact/ContactFilter;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/contact/ContactFilter;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/contact/ContactFilter;
    .locals 1

    .line 14
    sget-object v0, Lcz/acrobits/contact/ContactFilter;->$VALUES:[Lcz/acrobits/contact/ContactFilter;

    invoke-virtual {v0}, [Lcz/acrobits/contact/ContactFilter;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/contact/ContactFilter;

    return-object v0
.end method


# virtual methods
.method public getLabel()Ljava/lang/String;
    .locals 1

    .line 103
    invoke-virtual {p0}, Lcz/acrobits/contact/ContactFilter;->isSmartContactFilter()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 104
    invoke-static {}, Lcz/acrobits/contact/ContactFilter;->getSmartContactsLabel()Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    .line 105
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/contact/ContactFilter;->getUnderlyingContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->getLabel()Ljava/lang/String;

    move-result-object v0

    :goto_0
    return-object v0
.end method

.method public getUnderlyingContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;
    .locals 2

    .line 61
    sget-object v0, Lcz/acrobits/contact/ContactFilter$1;->$SwitchMap$cz$acrobits$contact$ContactFilter:[I

    invoke-virtual {p0}, Lcz/acrobits/contact/ContactFilter;->ordinal()I

    move-result v1

    aget v0, v0, v1

    packed-switch v0, :pswitch_data_0

    const/4 v0, 0x0

    return-object v0

    .line 76
    :pswitch_0
    sget-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->MOCKUP:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    return-object v0

    .line 74
    :pswitch_1
    sget-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->GOOGLE:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    return-object v0

    .line 72
    :pswitch_2
    sget-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->OFFICE365:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    return-object v0

    .line 70
    :pswitch_3
    sget-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->WEB_SERVICE:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    return-object v0

    .line 68
    :pswitch_4
    sget-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->DAV:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    return-object v0

    .line 66
    :pswitch_5
    sget-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->BROADSOFT:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    return-object v0

    .line 64
    :pswitch_6
    sget-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    return-object v0

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public isSmartContactFilter()Z
    .locals 1

    .line 54
    sget-object v0, Lcz/acrobits/contact/ContactFilter;->SMART_CONTACT:Lcz/acrobits/contact/ContactFilter;

    if-ne p0, v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
