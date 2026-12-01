.class public final Lcz/acrobits/libsoftphone/internal/AddressBook$Observer;
.super Lcz/acrobits/ali/Pointer;
.source "AddressBook.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/AddressBook;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Observer"
.end annotation


# instance fields
.field mContentObserver:Landroid/database/ContentObserver;


# direct methods
.method static bridge synthetic -$$Nest$monChange(Lcz/acrobits/libsoftphone/internal/AddressBook$Observer;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer;->onChange()V

    return-void
.end method

.method public constructor <init>()V
    .locals 4
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 236
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    .line 237
    new-instance v0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;

    sget-object v1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;-><init>(Lcz/acrobits/libsoftphone/internal/AddressBook$Observer;Landroid/os/Handler;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer;->mContentObserver:Landroid/database/ContentObserver;

    .line 332
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v0

    sget-object v1, Landroid/provider/ContactsContract$Data;->CONTENT_URI:Landroid/net/Uri;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer;->mContentObserver:Landroid/database/ContentObserver;

    const/4 v3, 0x1

    .line 333
    invoke-virtual {v0, v1, v3, v2}, Landroid/content/ContentResolver;->registerContentObserver(Landroid/net/Uri;ZLandroid/database/ContentObserver;)V

    return-void
.end method

.method private native onChange()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private onDestroy()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 345
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer;->mContentObserver:Landroid/database/ContentObserver;

    if-eqz v0, :cond_0

    .line 346
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer;->mContentObserver:Landroid/database/ContentObserver;

    invoke-virtual {v0, v1}, Landroid/content/ContentResolver;->unregisterContentObserver(Landroid/database/ContentObserver;)V

    :cond_0
    const/4 v0, 0x0

    .line 347
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer;->mContentObserver:Landroid/database/ContentObserver;

    return-void
.end method
