.class Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;
.super Ljava/lang/Object;
.source "ContactLoader.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/contact/ContactLoader;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "LoaderQueryWrapper"
.end annotation


# instance fields
.field private contactQuery:Lcz/acrobits/libsoftphone/contacts/ContactQuery;

.field private smartIds:[Lcz/acrobits/libsoftphone/contacts/ContactId;


# direct methods
.method static bridge synthetic -$$Nest$fgetcontactQuery(Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;)Lcz/acrobits/libsoftphone/contacts/ContactQuery;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;->contactQuery:Lcz/acrobits/libsoftphone/contacts/ContactQuery;

    return-object p0
.end method

.method private constructor <init>()V
    .locals 0

    .line 586
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static fromContactQuery(Lcz/acrobits/libsoftphone/contacts/ContactQuery;)Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;
    .locals 1

    .line 623
    new-instance v0, Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;

    invoke-direct {v0}, Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;-><init>()V

    .line 624
    iput-object p0, v0, Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;->contactQuery:Lcz/acrobits/libsoftphone/contacts/ContactQuery;

    return-object v0
.end method

.method public static fromSmartContactIds([Lcz/acrobits/libsoftphone/contacts/ContactId;)Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;
    .locals 1

    .line 605
    new-instance v0, Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;

    invoke-direct {v0}, Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;-><init>()V

    .line 606
    iput-object p0, v0, Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;->smartIds:[Lcz/acrobits/libsoftphone/contacts/ContactId;

    return-object v0
.end method


# virtual methods
.method public getContactQuery()Lcz/acrobits/libsoftphone/contacts/ContactQuery;
    .locals 1

    .line 646
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;->contactQuery:Lcz/acrobits/libsoftphone/contacts/ContactQuery;

    return-object v0
.end method

.method public getSmartContactIds()[Lcz/acrobits/libsoftphone/contacts/ContactId;
    .locals 1

    .line 639
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;->smartIds:[Lcz/acrobits/libsoftphone/contacts/ContactId;

    return-object v0
.end method

.method public isSmartContactQuery()Z
    .locals 1

    .line 632
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;->getSmartContactIds()[Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
