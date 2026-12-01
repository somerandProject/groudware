.class Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;
.super Landroid/database/ContentObserver;
.source "AddressBook.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/internal/AddressBook$Observer;-><init>()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field contentResolver:Landroid/content/ContentResolver;

.field isDirty:Z

.field lastChangeTimeStamp:J

.field lastChangeVersion:J

.field lastChangedId:J

.field lastDeleteId:J

.field lastDeleteTimeStamp:J

.field final synthetic this$0:Lcz/acrobits/libsoftphone/internal/AddressBook$Observer;


# direct methods
.method constructor <init>(Lcz/acrobits/libsoftphone/internal/AddressBook$Observer;Landroid/os/Handler;)V
    .locals 0

    .line 238
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;->this$0:Lcz/acrobits/libsoftphone/internal/AddressBook$Observer;

    invoke-direct {p0, p2}, Landroid/database/ContentObserver;-><init>(Landroid/os/Handler;)V

    const-wide/16 p1, -0x1

    .line 239
    iput-wide p1, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;->lastChangedId:J

    .line 240
    iput-wide p1, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;->lastChangeTimeStamp:J

    .line 241
    iput-wide p1, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;->lastChangeVersion:J

    .line 244
    iput-wide p1, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;->lastDeleteId:J

    .line 245
    iput-wide p1, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;->lastDeleteTimeStamp:J

    .line 247
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p1

    invoke-virtual {p1}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;->contentResolver:Landroid/content/ContentResolver;

    return-void
.end method


# virtual methods
.method public onChange(Z)V
    .locals 13

    const-string p1, "dirty"

    const-string v0, "contact_last_updated_timestamp"

    const-string v1, "contact_deleted_timestamp"

    const-string v2, "version"

    const-string v3, "contact_id"

    .line 257
    :try_start_0
    iget-object v4, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;->contentResolver:Landroid/content/ContentResolver;

    filled-new-array {v3, v1}, [Ljava/lang/String;

    move-result-object v5

    invoke-static {v4, v5}, Lcz/acrobits/libsoftphone/internal/AddressBook;->-$$Nest$smgetLastDeleteCursor(Landroid/content/ContentResolver;[Ljava/lang/String;)Landroid/database/Cursor;

    move-result-object v4
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    .line 263
    :try_start_1
    invoke-interface {v4}, Landroid/database/Cursor;->moveToFirst()Z

    move-result v5

    if-eqz v5, :cond_1

    .line 265
    invoke-interface {v4, v3}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v5

    invoke-interface {v4, v5}, Landroid/database/Cursor;->getLong(I)J

    move-result-wide v5

    .line 266
    invoke-interface {v4, v1}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v1

    invoke-interface {v4, v1}, Landroid/database/Cursor;->getLong(I)J

    move-result-wide v7

    .line 267
    new-instance v1, Lcz/acrobits/libsoftphone/contacts/ContactId;

    sget-object v9, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-static {v5, v6}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object v10

    invoke-direct {v1, v9, v10}, Lcz/acrobits/libsoftphone/contacts/ContactId;-><init>(Lcz/acrobits/libsoftphone/contacts/ContactSource;Ljava/lang/String;)V

    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Contacts;->get(Lcz/acrobits/libsoftphone/contacts/ContactId;)Lcz/acrobits/ali/Json$Dict;

    move-result-object v1

    if-eqz v1, :cond_1

    .line 269
    iget-wide v9, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;->lastDeleteId:J

    cmp-long v1, v9, v5

    if-eqz v1, :cond_1

    .line 272
    iput-wide v5, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;->lastDeleteId:J

    .line 273
    iput-wide v7, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;->lastDeleteTimeStamp:J

    .line 274
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;->this$0:Lcz/acrobits/libsoftphone/internal/AddressBook$Observer;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer;->-$$Nest$monChange(Lcz/acrobits/libsoftphone/internal/AddressBook$Observer;)V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    if-eqz v4, :cond_0

    .line 278
    :try_start_2
    invoke-interface {v4}, Landroid/database/Cursor;->close()V

    :cond_0
    return-void

    :cond_1
    if-eqz v4, :cond_3

    invoke-interface {v4}, Landroid/database/Cursor;->close()V
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_0

    goto :goto_1

    :catchall_0
    move-exception v1

    if-eqz v4, :cond_2

    .line 257
    :try_start_3
    invoke-interface {v4}, Landroid/database/Cursor;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_0

    :catchall_1
    move-exception v4

    :try_start_4
    invoke-virtual {v1, v4}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_2
    :goto_0
    throw v1
    :try_end_4
    .catch Ljava/lang/Exception; {:try_start_4 .. :try_end_4} :catch_0

    :catch_0
    move-exception v1

    .line 281
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/AddressBook;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v4

    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    const-string v6, "Error while checking last deleted contact with message : "

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v5, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v4, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 285
    :cond_3
    :goto_1
    :try_start_5
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;->contentResolver:Landroid/content/ContentResolver;

    filled-new-array {v3, v0, p1, v2}, [Ljava/lang/String;

    move-result-object v4

    invoke-static {v1, v4}, Lcz/acrobits/libsoftphone/internal/AddressBook;->-$$Nest$smgetLastUpdateCursor(Landroid/content/ContentResolver;[Ljava/lang/String;)Landroid/database/Cursor;

    move-result-object v1
    :try_end_5
    .catch Ljava/lang/Exception; {:try_start_5 .. :try_end_5} :catch_1

    .line 293
    :try_start_6
    invoke-interface {v1}, Landroid/database/Cursor;->moveToFirst()Z

    move-result v4

    if-eqz v4, :cond_c

    .line 295
    invoke-interface {v1, v3}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v3

    invoke-interface {v1, v3}, Landroid/database/Cursor;->getLong(I)J

    move-result-wide v3

    .line 296
    invoke-interface {v1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {v1, v0}, Landroid/database/Cursor;->getLong(I)J

    move-result-wide v5

    .line 297
    invoke-interface {v1, v2}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {v1, v0}, Landroid/database/Cursor;->getLong(I)J

    move-result-wide v7

    .line 298
    invoke-interface {v1, p1}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result p1

    invoke-interface {v1, p1}, Landroid/database/Cursor;->getInt(I)I

    move-result p1

    if-lez p1, :cond_4

    const/4 p1, 0x1

    goto :goto_2

    :cond_4
    const/4 p1, 0x0

    :goto_2
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;->isDirty:Z
    :try_end_6
    .catchall {:try_start_6 .. :try_end_6} :catchall_2

    if-nez p1, :cond_6

    if-eqz v1, :cond_5

    .line 323
    :try_start_7
    invoke-interface {v1}, Landroid/database/Cursor;->close()V
    :try_end_7
    .catch Ljava/lang/Exception; {:try_start_7 .. :try_end_7} :catch_1

    :cond_5
    return-void

    .line 305
    :cond_6
    :try_start_8
    iget-wide v9, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;->lastChangedId:J

    cmp-long p1, v3, v9

    if-nez p1, :cond_9

    iget-wide v9, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;->lastChangeVersion:J

    cmp-long p1, v7, v9

    if-eqz p1, :cond_7

    iget-wide v9, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;->lastChangeTimeStamp:J
    :try_end_8
    .catchall {:try_start_8 .. :try_end_8} :catchall_2

    sub-long v9, v5, v9

    const-wide/16 v11, 0x1f4

    cmp-long p1, v9, v11

    if-gez p1, :cond_9

    :cond_7
    if-eqz v1, :cond_8

    .line 323
    :try_start_9
    invoke-interface {v1}, Landroid/database/Cursor;->close()V
    :try_end_9
    .catch Ljava/lang/Exception; {:try_start_9 .. :try_end_9} :catch_1

    :cond_8
    return-void

    .line 309
    :cond_9
    :try_start_a
    new-instance p1, Lcz/acrobits/libsoftphone/contacts/ContactId;

    sget-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-static {v3, v4}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object v9

    invoke-direct {p1, v0, v9}, Lcz/acrobits/libsoftphone/contacts/ContactId;-><init>(Lcz/acrobits/libsoftphone/contacts/ContactSource;Ljava/lang/String;)V

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Contacts;->get(Lcz/acrobits/libsoftphone/contacts/ContactId;)Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    if-eqz p1, :cond_b

    .line 312
    invoke-virtual {p1, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    if-eqz p1, :cond_b

    .line 313
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->getLong()J

    move-result-wide v9
    :try_end_a
    .catchall {:try_start_a .. :try_end_a} :catchall_2

    cmp-long p1, v9, v7

    if-ltz p1, :cond_b

    if-eqz v1, :cond_a

    .line 323
    :try_start_b
    invoke-interface {v1}, Landroid/database/Cursor;->close()V
    :try_end_b
    .catch Ljava/lang/Exception; {:try_start_b .. :try_end_b} :catch_1

    :cond_a
    return-void

    .line 318
    :cond_b
    :try_start_c
    iput-wide v3, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;->lastChangedId:J

    .line 319
    iput-wide v7, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;->lastChangeVersion:J

    .line 320
    iput-wide v5, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;->lastChangeTimeStamp:J

    .line 321
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer$1;->this$0:Lcz/acrobits/libsoftphone/internal/AddressBook$Observer;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/AddressBook$Observer;->-$$Nest$monChange(Lcz/acrobits/libsoftphone/internal/AddressBook$Observer;)V
    :try_end_c
    .catchall {:try_start_c .. :try_end_c} :catchall_2

    :cond_c
    if-eqz v1, :cond_e

    .line 323
    :try_start_d
    invoke-interface {v1}, Landroid/database/Cursor;->close()V
    :try_end_d
    .catch Ljava/lang/Exception; {:try_start_d .. :try_end_d} :catch_1

    goto :goto_4

    :catchall_2
    move-exception p1

    if-eqz v1, :cond_d

    .line 285
    :try_start_e
    invoke-interface {v1}, Landroid/database/Cursor;->close()V
    :try_end_e
    .catchall {:try_start_e .. :try_end_e} :catchall_3

    goto :goto_3

    :catchall_3
    move-exception v0

    :try_start_f
    invoke-virtual {p1, v0}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_d
    :goto_3
    throw p1
    :try_end_f
    .catch Ljava/lang/Exception; {:try_start_f .. :try_end_f} :catch_1

    :catch_1
    move-exception p1

    .line 326
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/AddressBook;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Error while checking last updated contact with message : "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :cond_e
    :goto_4
    return-void
.end method
