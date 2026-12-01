.class Lcz/acrobits/libsoftphone/internal/ContactsAvatarFetching;
.super Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;
.source "ContactsAvatarFetching.java"


# instance fields
.field private final mContactId:Ljava/lang/String;


# direct methods
.method public constructor <init>(Ljava/lang/String;Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;)V
    .locals 0

    .line 16
    invoke-direct {p0, p2}, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;-><init>(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;)V

    .line 17
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/ContactsAvatarFetching;->mContactId:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public doWork()Z
    .locals 4
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/InterruptedException;
        }
    .end annotation

    .line 26
    new-instance v0, Lcz/acrobits/libsoftphone/internal/AddressBook$Avatars;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/AddressBook$Avatars;-><init>()V

    .line 28
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/ContactsAvatarFetching;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/ContactsAvatarFetching;->mContactId:Ljava/lang/String;

    invoke-static {v2}, Ljava/lang/Long;->parseLong(Ljava/lang/String;)J

    move-result-wide v2

    invoke-virtual {p0, v1, v2, v3}, Lcz/acrobits/libsoftphone/internal/ContactsAvatarFetching;->getThumbnailPhoto(Landroid/content/ContentResolver;J)[B

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/libsoftphone/internal/AddressBook$Avatars;->mThumbAvatar:[B

    .line 29
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/ContactsAvatarFetching;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/ContactsAvatarFetching;->mContactId:Ljava/lang/String;

    invoke-static {v2}, Ljava/lang/Long;->parseLong(Ljava/lang/String;)J

    move-result-wide v2

    invoke-virtual {p0, v1, v2, v3}, Lcz/acrobits/libsoftphone/internal/ContactsAvatarFetching;->getLargePhoto(Landroid/content/ContentResolver;J)[B

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/libsoftphone/internal/AddressBook$Avatars;->mLargeAvatar:[B

    .line 31
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/internal/ContactsAvatarFetching;->submitData(Ljava/lang/Object;)V

    const/4 v0, 0x1

    return v0
.end method
