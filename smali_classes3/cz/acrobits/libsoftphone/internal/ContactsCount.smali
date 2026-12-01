.class Lcz/acrobits/libsoftphone/internal/ContactsCount;
.super Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;
.source "ContactsCount.java"


# static fields
.field public static final COUNT:Ljava/lang/String; = "count"


# direct methods
.method public constructor <init>(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;)V
    .locals 0

    .line 20
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;-><init>(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;)V

    return-void
.end method

.method private count()J
    .locals 11
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/InterruptedException;
        }
    .end annotation

    .line 53
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v0

    const-wide/16 v1, 0x0

    if-nez v0, :cond_0

    return-wide v1

    :cond_0
    const/4 v3, 0x0

    .line 61
    invoke-virtual {p0, v0, v3}, Lcz/acrobits/libsoftphone/internal/ContactsCount;->prepareDataCursor(Landroid/content/ContentResolver;[Ljava/lang/String;)Landroid/database/Cursor;

    move-result-object v0

    if-nez v0, :cond_1

    return-wide v1

    .line 68
    :cond_1
    :try_start_0
    invoke-interface {v0}, Landroid/database/Cursor;->moveToFirst()Z

    move-result v3

    if-nez v3, :cond_2

    .line 69
    invoke-interface {v0}, Landroid/database/Cursor;->close()V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    .line 73
    :catch_0
    invoke-interface {v0}, Landroid/database/Cursor;->close()V

    .line 76
    :cond_2
    :goto_0
    invoke-interface {v0}, Landroid/database/Cursor;->isClosed()Z

    move-result v3

    if-eqz v3, :cond_3

    return-wide v1

    :cond_3
    const-string v3, "contact_id"

    .line 80
    invoke-interface {v0, v3}, Landroid/database/Cursor;->getColumnIndex(Ljava/lang/String;)I

    move-result v3

    .line 83
    invoke-interface {v0, v3}, Landroid/database/Cursor;->getLong(I)J

    move-result-wide v4

    .line 90
    :cond_4
    :goto_1
    :try_start_1
    invoke-interface {v0}, Landroid/database/Cursor;->isClosed()Z

    move-result v6

    const-wide/16 v7, 0x1

    if-nez v6, :cond_6

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/ContactsCount;->ensureActive()Z

    move-result v6

    if-eqz v6, :cond_6

    .line 92
    invoke-interface {v0, v3}, Landroid/database/Cursor;->getLong(I)J

    move-result-wide v9
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    cmp-long v6, v9, v4

    if-eqz v6, :cond_5

    add-long/2addr v1, v7

    move-wide v4, v9

    .line 102
    :cond_5
    :try_start_2
    invoke-interface {v0}, Landroid/database/Cursor;->moveToNext()Z

    move-result v6

    if-nez v6, :cond_4

    .line 103
    invoke-interface {v0}, Landroid/database/Cursor;->close()V
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_1
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    goto :goto_1

    :catch_1
    move-exception v6

    .line 107
    :try_start_3
    sget-object v7, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    invoke-virtual {v7, v6}, Lcz/acrobits/libsoftphone/Preferences;->logException(Ljava/lang/Throwable;)V

    .line 108
    invoke-interface {v0}, Landroid/database/Cursor;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    goto :goto_1

    :cond_6
    add-long/2addr v1, v7

    .line 119
    invoke-interface {v0}, Landroid/database/Cursor;->close()V

    return-wide v1

    :catchall_0
    move-exception v1

    invoke-interface {v0}, Landroid/database/Cursor;->close()V

    .line 120
    throw v1
.end method


# virtual methods
.method public doWork()Z
    .locals 5
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/InterruptedException;
        }
    .end annotation

    const-string v0, "count"

    .line 31
    new-instance v1, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {v1}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    const/4 v2, 0x0

    .line 36
    :try_start_0
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ContactsCount;->count()J

    move-result-wide v3

    invoke-virtual {v1, v0, v3, v4}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;J)Lcz/acrobits/ali/Json;
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    const/4 v2, 0x1

    goto :goto_0

    .line 40
    :catch_0
    invoke-virtual {v1, v0, v2}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;I)Lcz/acrobits/ali/Json;

    .line 44
    :goto_0
    invoke-virtual {p0, v1}, Lcz/acrobits/libsoftphone/internal/ContactsCount;->submitData(Ljava/lang/Object;)V

    return v2
.end method
