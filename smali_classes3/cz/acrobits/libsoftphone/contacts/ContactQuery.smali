.class public Lcz/acrobits/libsoftphone/contacts/ContactQuery;
.super Ljava/lang/Object;
.source "ContactQuery.java"


# instance fields
.field public ids:[Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public onlyWithCloudUsernames:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public onlyWithPhoneNumbers:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 18
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 62
    iput-object v0, p0, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->ids:[Ljava/lang/String;

    const/4 v0, 0x0

    .line 68
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->onlyWithPhoneNumbers:Z

    .line 74
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->onlyWithCloudUsernames:Z

    return-void
.end method

.method public constructor <init>(Ljava/util/Set;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    const/4 v0, 0x0

    .line 32
    invoke-direct {p0, p1, v0, v0}, Lcz/acrobits/libsoftphone/contacts/ContactQuery;-><init>(Ljava/util/Set;ZZ)V

    return-void
.end method

.method public constructor <init>(Ljava/util/Set;ZZ)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;ZZ)V"
        }
    .end annotation

    .line 51
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 62
    iput-object v0, p0, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->ids:[Ljava/lang/String;

    const/4 v0, 0x0

    .line 68
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->onlyWithPhoneNumbers:Z

    .line 74
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->onlyWithCloudUsernames:Z

    .line 52
    invoke-interface {p1}, Ljava/util/Set;->size()I

    move-result v0

    new-array v0, v0, [Ljava/lang/String;

    invoke-interface {p1, v0}, Ljava/util/Set;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object p1

    check-cast p1, [Ljava/lang/String;

    iput-object p1, p0, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->ids:[Ljava/lang/String;

    .line 53
    iput-boolean p2, p0, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->onlyWithPhoneNumbers:Z

    .line 54
    iput-boolean p3, p0, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->onlyWithCloudUsernames:Z

    return-void
.end method

.method public constructor <init>([Ljava/lang/String;)V
    .locals 1

    const/4 v0, 0x0

    .line 25
    invoke-direct {p0, p1, v0, v0}, Lcz/acrobits/libsoftphone/contacts/ContactQuery;-><init>([Ljava/lang/String;ZZ)V

    return-void
.end method

.method public constructor <init>([Ljava/lang/String;ZZ)V
    .locals 1

    .line 40
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 62
    iput-object v0, p0, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->ids:[Ljava/lang/String;

    const/4 v0, 0x0

    .line 68
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->onlyWithPhoneNumbers:Z

    .line 74
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->onlyWithCloudUsernames:Z

    .line 41
    iput-object p1, p0, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->ids:[Ljava/lang/String;

    .line 42
    iput-boolean p2, p0, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->onlyWithPhoneNumbers:Z

    .line 43
    iput-boolean p3, p0, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->onlyWithCloudUsernames:Z

    return-void
.end method
