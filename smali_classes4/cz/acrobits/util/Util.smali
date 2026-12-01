.class public Lcz/acrobits/util/Util;
.super Lcz/acrobits/ali/AndroidUtil;
.source "Util.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/Util$ShareFileRequest;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final MIN_DPI:I = 0x96


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 75
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/util/Util;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/util/Util;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 70
    invoke-direct {p0}, Lcz/acrobits/ali/AndroidUtil;-><init>()V

    return-void
.end method

.method public static areNoncesEqual([BLjava/lang/String;)Z
    .locals 1

    const/4 v0, 0x0

    .line 555
    invoke-static {p1, v0}, Landroid/util/Base64;->decode(Ljava/lang/String;I)[B

    move-result-object p1

    invoke-static {p0, p1}, Ljava/util/Arrays;->equals([B[B)Z

    move-result p0

    return p0
.end method

.method public static checkSystemFeature(Ljava/lang/String;)Z
    .locals 1

    .line 198
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v0

    invoke-virtual {v0, p0}, Landroid/content/pm/PackageManager;->hasSystemFeature(Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method public static createCallThroughContact(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .locals 18

    move-object/from16 v0, p0

    move-object/from16 v1, p1

    move-object/from16 v2, p2

    const-string v3, "data2"

    const-string v4, "mimetype"

    const-string v5, "raw_contact_id"

    const-string v6, "vnd.android.cursor.item/name"

    const-string v7, "contact_id"

    .line 225
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v8

    invoke-virtual {v8}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v8

    .line 227
    :try_start_0
    sget-object v10, Landroid/provider/ContactsContract$Data;->CONTENT_URI:Landroid/net/Uri;

    filled-new-array {v7}, [Ljava/lang/String;

    move-result-object v11

    const-string v12, "mimetype = ? AND display_name = ?"

    const/4 v15, 0x2

    new-array v13, v15, [Ljava/lang/String;

    const/4 v14, 0x0

    aput-object v6, v13, v14

    const/16 v16, 0x1

    aput-object v0, v13, v16

    const/16 v17, 0x0

    move-object v9, v8

    move-object/from16 v14, v17

    invoke-virtual/range {v9 .. v14}, Landroid/content/ContentResolver;->query(Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Ljava/lang/String;)Landroid/database/Cursor;

    move-result-object v9
    :try_end_0
    .catch Landroid/os/RemoteException; {:try_start_0 .. :try_end_0} :catch_1
    .catch Landroid/content/OperationApplicationException; {:try_start_0 .. :try_end_0} :catch_0

    .line 234
    :try_start_1
    new-instance v10, Ljava/util/ArrayList;

    invoke-direct {v10}, Ljava/util/ArrayList;-><init>()V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    const-string v11, "data3"

    const-string v12, "vnd.android.cursor.item/phone_v2"

    const-string v13, "data1"

    if-eqz v9, :cond_1

    .line 236
    :try_start_2
    invoke-interface {v9}, Landroid/database/Cursor;->moveToFirst()Z

    move-result v14

    if-eqz v14, :cond_1

    .line 239
    invoke-interface {v9, v7}, Landroid/database/Cursor;->getColumnIndex(Ljava/lang/String;)I

    move-result v0

    if-ltz v0, :cond_0

    .line 242
    invoke-interface {v9, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 244
    sget-object v3, Landroid/provider/ContactsContract$Data;->CONTENT_URI:Landroid/net/Uri;

    .line 245
    invoke-static {v3}, Landroid/content/ContentProviderOperation;->newUpdate(Landroid/net/Uri;)Landroid/content/ContentProviderOperation$Builder;

    move-result-object v3

    const-string v4, "contact_id = ? AND mimetype = ? AND data2 = 0"

    new-array v5, v15, [Ljava/lang/String;

    const/4 v7, 0x0

    aput-object v0, v5, v7

    aput-object v12, v5, v16

    .line 246
    invoke-virtual {v3, v4, v5}, Landroid/content/ContentProviderOperation$Builder;->withSelection(Ljava/lang/String;[Ljava/lang/String;)Landroid/content/ContentProviderOperation$Builder;

    move-result-object v0

    .line 252
    invoke-virtual {v0, v13, v2}, Landroid/content/ContentProviderOperation$Builder;->withValue(Ljava/lang/String;Ljava/lang/Object;)Landroid/content/ContentProviderOperation$Builder;

    move-result-object v0

    .line 254
    invoke-virtual {v0, v11, v1}, Landroid/content/ContentProviderOperation$Builder;->withValue(Ljava/lang/String;Ljava/lang/Object;)Landroid/content/ContentProviderOperation$Builder;

    move-result-object v0

    .line 255
    invoke-virtual {v0}, Landroid/content/ContentProviderOperation$Builder;->build()Landroid/content/ContentProviderOperation;

    move-result-object v0

    .line 244
    invoke-virtual {v10, v0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 241
    :cond_0
    new-instance v0, Ljava/lang/RuntimeException;

    const-string v1, "Contact id column not found!"

    invoke-direct {v0, v1}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw v0

    :cond_1
    const/4 v7, 0x0

    .line 260
    sget-object v14, Landroid/provider/ContactsContract$RawContacts;->CONTENT_URI:Landroid/net/Uri;

    .line 261
    invoke-static {v14}, Landroid/content/ContentProviderOperation;->newInsert(Landroid/net/Uri;)Landroid/content/ContentProviderOperation$Builder;

    move-result-object v14

    const-string v15, "account_type"

    const/4 v7, 0x0

    .line 262
    invoke-virtual {v14, v15, v7}, Landroid/content/ContentProviderOperation$Builder;->withValue(Ljava/lang/String;Ljava/lang/Object;)Landroid/content/ContentProviderOperation$Builder;

    move-result-object v14

    const-string v15, "account_name"

    .line 263
    invoke-virtual {v14, v15, v7}, Landroid/content/ContentProviderOperation$Builder;->withValue(Ljava/lang/String;Ljava/lang/Object;)Landroid/content/ContentProviderOperation$Builder;

    move-result-object v7

    .line 264
    invoke-virtual {v7}, Landroid/content/ContentProviderOperation$Builder;->build()Landroid/content/ContentProviderOperation;

    move-result-object v7

    .line 260
    invoke-virtual {v10, v7}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 266
    sget-object v7, Landroid/provider/ContactsContract$Data;->CONTENT_URI:Landroid/net/Uri;

    .line 267
    invoke-static {v7}, Landroid/content/ContentProviderOperation;->newInsert(Landroid/net/Uri;)Landroid/content/ContentProviderOperation$Builder;

    move-result-object v7

    const/4 v14, 0x0

    .line 268
    invoke-virtual {v7, v5, v14}, Landroid/content/ContentProviderOperation$Builder;->withValueBackReference(Ljava/lang/String;I)Landroid/content/ContentProviderOperation$Builder;

    move-result-object v7

    .line 270
    invoke-virtual {v7, v4, v6}, Landroid/content/ContentProviderOperation$Builder;->withValue(Ljava/lang/String;Ljava/lang/Object;)Landroid/content/ContentProviderOperation$Builder;

    move-result-object v6

    .line 272
    invoke-virtual {v6, v13, v0}, Landroid/content/ContentProviderOperation$Builder;->withValue(Ljava/lang/String;Ljava/lang/Object;)Landroid/content/ContentProviderOperation$Builder;

    move-result-object v6

    .line 274
    invoke-virtual {v6, v3, v0}, Landroid/content/ContentProviderOperation$Builder;->withValue(Ljava/lang/String;Ljava/lang/Object;)Landroid/content/ContentProviderOperation$Builder;

    move-result-object v0

    .line 276
    invoke-virtual {v0}, Landroid/content/ContentProviderOperation$Builder;->build()Landroid/content/ContentProviderOperation;

    move-result-object v0

    .line 266
    invoke-virtual {v10, v0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 278
    sget-object v0, Landroid/provider/ContactsContract$Data;->CONTENT_URI:Landroid/net/Uri;

    .line 279
    invoke-static {v0}, Landroid/content/ContentProviderOperation;->newInsert(Landroid/net/Uri;)Landroid/content/ContentProviderOperation$Builder;

    move-result-object v0

    const/4 v6, 0x0

    .line 280
    invoke-virtual {v0, v5, v6}, Landroid/content/ContentProviderOperation$Builder;->withValueBackReference(Ljava/lang/String;I)Landroid/content/ContentProviderOperation$Builder;

    move-result-object v0

    .line 282
    invoke-virtual {v0, v4, v12}, Landroid/content/ContentProviderOperation$Builder;->withValue(Ljava/lang/String;Ljava/lang/Object;)Landroid/content/ContentProviderOperation$Builder;

    move-result-object v0

    .line 285
    invoke-static {v6}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v4

    .line 284
    invoke-virtual {v0, v3, v4}, Landroid/content/ContentProviderOperation$Builder;->withValue(Ljava/lang/String;Ljava/lang/Object;)Landroid/content/ContentProviderOperation$Builder;

    move-result-object v0

    .line 286
    invoke-virtual {v0, v11, v1}, Landroid/content/ContentProviderOperation$Builder;->withValue(Ljava/lang/String;Ljava/lang/Object;)Landroid/content/ContentProviderOperation$Builder;

    move-result-object v0

    .line 288
    invoke-virtual {v0, v13, v2}, Landroid/content/ContentProviderOperation$Builder;->withValue(Ljava/lang/String;Ljava/lang/Object;)Landroid/content/ContentProviderOperation$Builder;

    move-result-object v0

    .line 290
    invoke-virtual {v0}, Landroid/content/ContentProviderOperation$Builder;->build()Landroid/content/ContentProviderOperation;

    move-result-object v0

    .line 278
    invoke-virtual {v10, v0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    :goto_0
    const-string v0, "com.android.contacts"

    .line 293
    invoke-virtual {v8, v0, v10}, Landroid/content/ContentResolver;->applyBatch(Ljava/lang/String;Ljava/util/ArrayList;)[Landroid/content/ContentProviderResult;

    .line 294
    invoke-virtual {v10}, Ljava/util/ArrayList;->clear()V
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    if-eqz v9, :cond_3

    .line 295
    :try_start_3
    invoke-interface {v9}, Landroid/database/Cursor;->close()V
    :try_end_3
    .catch Landroid/os/RemoteException; {:try_start_3 .. :try_end_3} :catch_1
    .catch Landroid/content/OperationApplicationException; {:try_start_3 .. :try_end_3} :catch_0

    goto :goto_3

    :catchall_0
    move-exception v0

    move-object v1, v0

    if-eqz v9, :cond_2

    .line 227
    :try_start_4
    invoke-interface {v9}, Landroid/database/Cursor;->close()V
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_1

    goto :goto_1

    :catchall_1
    move-exception v0

    move-object v2, v0

    :try_start_5
    invoke-virtual {v1, v2}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_2
    :goto_1
    throw v1
    :try_end_5
    .catch Landroid/os/RemoteException; {:try_start_5 .. :try_end_5} :catch_1
    .catch Landroid/content/OperationApplicationException; {:try_start_5 .. :try_end_5} :catch_0

    :catch_0
    move-exception v0

    goto :goto_2

    :catch_1
    move-exception v0

    .line 298
    :goto_2
    sget-object v1, Lcz/acrobits/util/Util;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :cond_3
    :goto_3
    return-void
.end method

.method public static createDialogTitle(Landroid/content/Context;Ljava/lang/String;)Landroid/widget/TextView;
    .locals 2

    .line 86
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    sget v1, Lcz/acrobits/gui/R$attr;->settingsTitleTextStyle:I

    invoke-virtual {v0, p0, v1}, Lcz/acrobits/util/ViewUtil$Api23;->createTextView(Landroid/content/Context;I)Landroid/widget/TextView;

    move-result-object p0

    .line 87
    sget v0, Lcz/acrobits/gui/R$color;->actionbar_background_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    invoke-virtual {p0, v0}, Landroid/widget/TextView;->setBackgroundColor(I)V

    const/4 v0, 0x2

    const/high16 v1, 0x41900000    # 18.0f

    .line 88
    invoke-virtual {p0, v0, v1}, Landroid/widget/TextView;->setTextSize(IF)V

    const/4 v1, -0x1

    .line 89
    invoke-virtual {p0, v1}, Landroid/widget/TextView;->setTextColor(I)V

    .line 90
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result v1

    mul-int/2addr v1, v0

    div-int/lit8 v1, v1, 0x3

    invoke-virtual {p0, v1}, Landroid/widget/TextView;->setMinimumWidth(I)V

    .line 91
    invoke-virtual {p0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    const/high16 p1, 0x41a00000    # 20.0f

    .line 92
    invoke-static {p1}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p1

    .line 93
    invoke-virtual {p0}, Landroid/widget/TextView;->getPaddingLeft()I

    move-result v0

    .line 94
    invoke-virtual {p0}, Landroid/widget/TextView;->getPaddingRight()I

    move-result v1

    .line 93
    invoke-virtual {p0, v0, p1, v1, p1}, Landroid/widget/TextView;->setPadding(IIII)V

    return-object p0
.end method

.method public static decodeJws(Ljava/lang/String;)Ljava/lang/String;
    .locals 3

    const/4 v0, 0x0

    if-nez p0, :cond_0

    return-object v0

    :cond_0
    const-string v1, "\\."

    .line 544
    invoke-virtual {p0, v1}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object p0

    .line 545
    array-length v1, p0

    const/4 v2, 0x3

    if-ne v1, v2, :cond_1

    .line 546
    new-instance v0, Ljava/lang/String;

    const/4 v1, 0x1

    aget-object p0, p0, v1

    const/4 v1, 0x0

    invoke-static {p0, v1}, Landroid/util/Base64;->decode(Ljava/lang/String;I)[B

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/String;-><init>([B)V

    :cond_1
    return-object v0
.end method

.method public static enableAddonsInList(Ljava/util/List;)V
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    if-nez p0, :cond_0

    return-void

    .line 178
    :cond_0
    invoke-interface {p0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :cond_1
    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_4

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    .line 179
    invoke-static {}, Lcz/acrobits/libsoftphone/data/Addon;->values()[Lcz/acrobits/libsoftphone/data/Addon;

    move-result-object v1

    array-length v2, v1

    const/4 v3, 0x0

    :goto_1
    if-ge v3, v2, :cond_1

    aget-object v4, v1, v3

    .line 181
    invoke-static {v4}, Lcz/acrobits/libsoftphone/Instance$Settings;->isAddonEnabled(Lcz/acrobits/libsoftphone/data/Addon;)Z

    move-result v5

    if-eqz v5, :cond_2

    goto :goto_2

    .line 184
    :cond_2
    invoke-static {v4}, Lcz/acrobits/libsoftphone/Instance$Settings;->getAddonId(Lcz/acrobits/libsoftphone/data/Addon;)Ljava/lang/String;

    move-result-object v5

    .line 186
    invoke-virtual {v0, v5}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v5

    if-eqz v5, :cond_3

    const/4 v0, 0x1

    .line 188
    invoke-static {v4, v0}, Lcz/acrobits/libsoftphone/Instance$Settings;->setAddonEnabled(Lcz/acrobits/libsoftphone/data/Addon;Z)V

    goto :goto_0

    :cond_3
    :goto_2
    add-int/lit8 v3, v3, 0x1

    goto :goto_1

    :cond_4
    return-void
.end method

.method public static enableComponent(Landroid/content/ComponentName;Z)V
    .locals 2

    .line 472
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    .line 473
    invoke-virtual {v0}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v0

    const/4 v1, 0x1

    if-eqz p1, :cond_0

    move p1, v1

    goto :goto_0

    :cond_0
    const/4 p1, 0x2

    .line 476
    :goto_0
    invoke-virtual {v0, p0, p1, v1}, Landroid/content/pm/PackageManager;->setComponentEnabledSetting(Landroid/content/ComponentName;II)V

    return-void
.end method

.method public static enableComponent(Ljava/lang/Class;Z)V
    .locals 2

    .line 465
    new-instance v0, Landroid/content/ComponentName;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {v0, v1, p0}, Landroid/content/ComponentName;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    invoke-static {v0, p1}, Lcz/acrobits/util/Util;->enableComponent(Landroid/content/ComponentName;Z)V

    return-void
.end method

.method public static enableComponent(Ljava/lang/String;Z)V
    .locals 2

    .line 458
    new-instance v0, Landroid/content/ComponentName;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {v0, v1, p0}, Landroid/content/ComponentName;-><init>(Landroid/content/Context;Ljava/lang/String;)V

    invoke-static {v0, p1}, Lcz/acrobits/util/Util;->enableComponent(Landroid/content/ComponentName;Z)V

    return-void
.end method

.method public static generateNonce()[B
    .locals 2

    const/16 v0, 0x10

    new-array v0, v0, [B

    .line 533
    new-instance v1, Ljava/security/SecureRandom;

    invoke-direct {v1}, Ljava/security/SecureRandom;-><init>()V

    invoke-virtual {v1, v0}, Ljava/security/SecureRandom;->nextBytes([B)V

    return-object v0
.end method

.method public static getApplicationVersionCode(Landroid/content/Context;)I
    .locals 4

    .line 862
    sget-object v0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/WhitelabelSchema;->versionCodeOffset:Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$IntegerDescriptor;

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-static {p0, v0, v2}, Lcz/acrobits/util/WhitelabelUtil;->getResValue(Landroid/content/Context;Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v2, v0

    check-cast v2, Ljava/lang/Integer;

    .line 866
    :try_start_0
    invoke-virtual {p0}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v2

    invoke-virtual {p0}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {v2, p0, v1}, Landroid/content/pm/PackageManager;->getPackageInfo(Ljava/lang/String;I)Landroid/content/pm/PackageInfo;

    move-result-object p0

    iget p0, p0, Landroid/content/pm/PackageInfo;->versionCode:I

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0
    :try_end_0
    .catch Landroid/content/pm/PackageManager$NameNotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    add-int/2addr p0, v0

    return p0

    :catch_0
    move-exception p0

    .line 870
    sget-object v0, Lcz/acrobits/util/Util;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Lcz/acrobits/ali/Location;

    invoke-direct {v2}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v2}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v2

    const/4 v3, 0x1

    new-array v3, v3, [Ljava/lang/Object;

    aput-object p0, v3, v1

    const-string p0, "Can\'t find my own package: %s"

    invoke-virtual {v0, v2, p0, v3}, Lcz/acrobits/ali/Log;->fail(Lcz/acrobits/ali/Location;Ljava/lang/String;[Ljava/lang/Object;)V

    return v1
.end method

.method public static getAudioRouteName(Lcz/acrobits/libsoftphone/data/AudioRoute;)Ljava/lang/String;
    .locals 2

    .line 395
    sget-object v0, Lcz/acrobits/util/Util$1;->$SwitchMap$cz$acrobits$libsoftphone$data$AudioRoute:[I

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/AudioRoute;->ordinal()I

    move-result p0

    aget p0, v0, p0

    const/4 v0, 0x1

    if-eq p0, v0, :cond_3

    const/4 v0, 0x2

    if-eq p0, v0, :cond_2

    const/4 v0, 0x3

    if-eq p0, v0, :cond_1

    const/4 v0, 0x4

    if-eq p0, v0, :cond_0

    const/4 v0, 0x5

    if-eq p0, v0, :cond_0

    .line 413
    sget p0, Lcz/acrobits/gui/R$string;->unknown:I

    .line 414
    sget-object v0, Lcz/acrobits/util/Util;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Unknown AudioRoute"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    goto :goto_0

    .line 410
    :cond_0
    sget p0, Lcz/acrobits/gui/R$string;->bluetooth:I

    goto :goto_0

    .line 404
    :cond_1
    sget p0, Lcz/acrobits/gui/R$string;->receiver:I

    goto :goto_0

    .line 401
    :cond_2
    sget p0, Lcz/acrobits/gui/R$string;->speaker:I

    goto :goto_0

    .line 398
    :cond_3
    sget p0, Lcz/acrobits/gui/R$string;->headset:I

    .line 417
    :goto_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, p0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getDomainFromUri(Ljava/lang/String;)Ljava/lang/String;
    .locals 2

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 350
    :cond_0
    invoke-static {p0}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v0

    .line 351
    invoke-virtual {v0}, Landroid/net/Uri;->getAuthority()Ljava/lang/String;

    move-result-object v0

    .line 352
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_1

    return-object p0

    :cond_1
    const-string p0, "www."

    .line 355
    invoke-virtual {v0, p0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result p0

    if-eqz p0, :cond_2

    const/4 p0, 0x4

    .line 356
    invoke-virtual {v0, p0}, Ljava/lang/String;->substring(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    :cond_2
    return-object v0
.end method

.method public static getEulaFromTheme()Ljava/lang/String;
    .locals 5

    .line 365
    invoke-static {}, Lcz/acrobits/theme/Theme;->instance()Lcz/acrobits/theme/Theme;

    move-result-object v0

    const-string v1, "eula"

    const-string v2, "html"

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/theme/Theme;->open(Ljava/lang/String;Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    .line 369
    :cond_0
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    .line 370
    :try_start_0
    new-instance v3, Ljava/io/BufferedReader;

    new-instance v4, Ljava/io/InputStreamReader;

    invoke-direct {v4, v0}, Ljava/io/InputStreamReader;-><init>(Ljava/io/InputStream;)V

    invoke-direct {v3, v4}, Ljava/io/BufferedReader;-><init>(Ljava/io/Reader;)V
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    .line 372
    :try_start_1
    invoke-virtual {v3}, Ljava/io/BufferedReader;->readLine()Ljava/lang/String;

    move-result-object v0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    if-nez v0, :cond_1

    .line 382
    :try_start_2
    invoke-virtual {v3}, Ljava/io/BufferedReader;->close()V
    :try_end_2
    .catch Ljava/io/IOException; {:try_start_2 .. :try_end_2} :catch_0

    return-object v1

    .line 375
    :cond_1
    :try_start_3
    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 376
    :goto_0
    invoke-virtual {v3}, Ljava/io/BufferedReader;->readLine()Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_2

    const/16 v4, 0xa

    .line 378
    invoke-virtual {v2, v4}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    .line 379
    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    goto :goto_0

    .line 381
    :cond_2
    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    .line 382
    :try_start_4
    invoke-virtual {v3}, Ljava/io/BufferedReader;->close()V
    :try_end_4
    .catch Ljava/io/IOException; {:try_start_4 .. :try_end_4} :catch_0

    return-object v0

    :catchall_0
    move-exception v0

    .line 370
    :try_start_5
    invoke-virtual {v3}, Ljava/io/BufferedReader;->close()V
    :try_end_5
    .catchall {:try_start_5 .. :try_end_5} :catchall_1

    goto :goto_1

    :catchall_1
    move-exception v2

    :try_start_6
    invoke-virtual {v0, v2}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :goto_1
    throw v0
    :try_end_6
    .catch Ljava/io/IOException; {:try_start_6 .. :try_end_6} :catch_0

    :catch_0
    move-exception v0

    .line 385
    sget-object v2, Lcz/acrobits/util/Util;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v2, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-object v1
.end method

.method public static getFontSpannableString(Ljava/lang/String;)Landroid/text/SpannableString;
    .locals 3

    .line 487
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object v0

    .line 488
    new-instance v1, Landroid/text/SpannableString;

    invoke-direct {v1, p0}, Landroid/text/SpannableString;-><init>(Ljava/lang/CharSequence;)V

    .line 489
    new-instance p0, Lcz/acrobits/util/SoftphoneTypefaceSpan;

    const-string v2, ""

    invoke-direct {p0, v2, v0}, Lcz/acrobits/util/SoftphoneTypefaceSpan;-><init>(Ljava/lang/String;Landroid/graphics/Typeface;)V

    invoke-virtual {v1}, Landroid/text/SpannableString;->length()I

    move-result v0

    const/4 v2, 0x0

    invoke-virtual {v1, p0, v2, v0, v2}, Landroid/text/SpannableString;->setSpan(Ljava/lang/Object;III)V

    return-object v1
.end method

.method public static getNameFromStream(Lcz/acrobits/libsoftphone/event/EventStream;)Ljava/lang/String;
    .locals 5

    .line 306
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    if-nez p0, :cond_0

    .line 309
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 311
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamPartyCount()I

    move-result v1

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_4

    .line 315
    invoke-virtual {p0, v2}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamParty(I)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v3

    .line 317
    iget-object v4, v3, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    if-nez v4, :cond_1

    .line 318
    iget-object v4, p0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-static {v4}, Lcz/acrobits/libsoftphone/Instance$Events;->matchStreamParties(Ljava/lang/String;)Ljava/lang/String;

    :cond_1
    const/4 v4, 0x1

    if-le v1, v4, :cond_2

    const-string v4, "isMe"

    .line 320
    invoke-virtual {v3, v4}, Lcz/acrobits/libsoftphone/event/StreamParty;->hasAttribute(Ljava/lang/String;)Z

    move-result v4

    if-eqz v4, :cond_2

    goto :goto_1

    .line 323
    :cond_2
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->length()I

    move-result v4

    if-lez v4, :cond_3

    const-string v4, ", "

    .line 324
    invoke-virtual {v0, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 326
    :cond_3
    iget-object v3, v3, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    invoke-virtual {v0, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    :goto_1
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 329
    :cond_4
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getOrderedDaysOfWeek()[I
    .locals 5

    .line 840
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v0

    .line 841
    invoke-virtual {v0}, Ljava/util/Calendar;->getFirstDayOfWeek()I

    move-result v0

    const/4 v1, 0x7

    new-array v2, v1, [I

    const/4 v3, 0x0

    :goto_0
    if-ge v3, v1, :cond_0

    add-int v4, v0, v3

    .line 844
    rem-int/2addr v4, v1

    aput v4, v2, v3

    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_0
    return-object v2
.end method

.method private static getPixelsHeightByCentimeter(F)I
    .locals 3

    .line 131
    invoke-static {}, Lcz/acrobits/util/Util;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/ali/AndroidMetrics;->getDisplayMetrics()Landroid/util/DisplayMetrics;

    move-result-object v0

    .line 133
    iget v1, v0, Landroid/util/DisplayMetrics;->ydpi:F

    const/high16 v2, 0x43160000    # 150.0f

    cmpg-float v1, v1, v2

    if-gez v1, :cond_0

    .line 134
    iput v2, v0, Landroid/util/DisplayMetrics;->ydpi:F

    :cond_0
    const v1, 0x40228f5c    # 2.54f

    div-float/2addr p0, v1

    .line 136
    iget v0, v0, Landroid/util/DisplayMetrics;->ydpi:F

    mul-float/2addr p0, v0

    float-to-int p0, p0

    return p0
.end method

.method public static getRowHeight()I
    .locals 3

    const/high16 v0, 0x3f800000    # 1.0f

    .line 107
    invoke-static {v0}, Lcz/acrobits/util/Util;->getPixelsHeightByCentimeter(F)I

    move-result v1

    .line 108
    invoke-static {}, Lcz/acrobits/util/Util;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/ali/AndroidMetrics;->getScreenDensity()F

    move-result v2

    cmpg-float v0, v2, v0

    if-gez v0, :cond_0

    int-to-float v0, v1

    mul-float/2addr v0, v2

    float-to-int v1, v0

    :cond_0
    return v1
.end method

.method public static getUserName(Lcz/acrobits/libsoftphone/event/RemoteUser;)Ljava/lang/String;
    .locals 2

    .line 336
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getDisplayName()Ljava/lang/String;

    move-result-object v0

    .line 337
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 338
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v0

    :cond_0
    return-object v0
.end method

.method public static isCallableIntent(Landroid/content/Intent;)Z
    .locals 2

    .line 584
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v0

    const/high16 v1, 0x10000

    .line 585
    invoke-virtual {v0, p0, v1}, Landroid/content/pm/PackageManager;->queryIntentActivities(Landroid/content/Intent;I)Ljava/util/List;

    move-result-object p0

    .line 586
    invoke-interface {p0}, Ljava/util/List;->isEmpty()Z

    move-result p0

    xor-int/lit8 p0, p0, 0x1

    return p0
.end method

.method public static isEmulator()Z
    .locals 4

    .line 205
    sget-object v0, Landroid/os/Build;->FINGERPRINT:Ljava/lang/String;

    const-string v1, "generic"

    invoke-virtual {v0, v1}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_2

    sget-object v0, Landroid/os/Build;->FINGERPRINT:Ljava/lang/String;

    const-string v2, "unknown"

    .line 206
    invoke-virtual {v0, v2}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_2

    sget-object v0, Landroid/os/Build;->MODEL:Ljava/lang/String;

    const-string v2, "google_sdk"

    .line 207
    invoke-virtual {v0, v2}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_2

    sget-object v0, Landroid/os/Build;->MODEL:Ljava/lang/String;

    const-string v3, "Emulator"

    .line 208
    invoke-virtual {v0, v3}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_2

    sget-object v0, Landroid/os/Build;->MODEL:Ljava/lang/String;

    const-string v3, "Android SDK built for x86"

    .line 209
    invoke-virtual {v0, v3}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_2

    sget-object v0, Landroid/os/Build;->MANUFACTURER:Ljava/lang/String;

    const-string v3, "Genymotion"

    .line 210
    invoke-virtual {v0, v3}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_2

    sget-object v0, Landroid/os/Build;->BRAND:Ljava/lang/String;

    .line 211
    invoke-virtual {v0, v1}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    sget-object v0, Landroid/os/Build;->DEVICE:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_2

    :cond_0
    sget-object v0, Landroid/os/Build;->PRODUCT:Ljava/lang/String;

    .line 212
    invoke-virtual {v2, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    goto :goto_0

    :cond_1
    const/4 v0, 0x0

    goto :goto_1

    :cond_2
    :goto_0
    const/4 v0, 0x1

    :goto_1
    return v0
.end method

.method public static isNightModeActive()Z
    .locals 2

    .line 523
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/res/Resources;->getConfiguration()Landroid/content/res/Configuration;

    move-result-object v0

    .line 524
    iget v0, v0, Landroid/content/res/Configuration;->uiMode:I

    and-int/lit8 v0, v0, 0x30

    const/16 v1, 0x20

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static isTalkBackEnabled()Z
    .locals 3

    .line 511
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "accessibility"

    .line 513
    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/view/accessibility/AccessibilityManager;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 516
    :cond_0
    invoke-virtual {v0}, Landroid/view/accessibility/AccessibilityManager;->isEnabled()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-virtual {v0}, Landroid/view/accessibility/AccessibilityManager;->isTouchExplorationEnabled()Z

    move-result v0

    if-eqz v0, :cond_1

    const/4 v1, 0x1

    :cond_1
    return v1
.end method

.method public static isWebViewAvailable()Z
    .locals 2

    .line 833
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v0

    const-string v1, "android.software.webview"

    invoke-virtual {v0, v1}, Landroid/content/pm/PackageManager;->hasSystemFeature(Ljava/lang/String;)Z

    move-result v0

    return v0
.end method

.method static synthetic lambda$shareFile$0(Landroid/content/Intent;Ljava/lang/String;)V
    .locals 1

    const-string v0, "android.intent.extra.SUBJECT"

    .line 803
    invoke-virtual {p0, v0, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    return-void
.end method

.method static synthetic lambda$shareFile$1(Landroid/content/Intent;Landroid/app/Activity;Landroid/net/Uri;)V
    .locals 3

    const-string v0, "android.intent.extra.STREAM"

    .line 806
    invoke-virtual {p0, v0, p2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Parcelable;)Landroid/content/Intent;

    const/4 v0, 0x1

    .line 807
    invoke-virtual {p0, v0}, Landroid/content/Intent;->setFlags(I)Landroid/content/Intent;

    .line 809
    invoke-virtual {p1}, Landroid/app/Activity;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v1

    const/high16 v2, 0x10000

    invoke-virtual {v1, p0, v2}, Landroid/content/pm/PackageManager;->queryIntentActivities(Landroid/content/Intent;I)Ljava/util/List;

    move-result-object p0

    invoke-interface {p0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/content/pm/ResolveInfo;

    .line 811
    iget-object v1, v1, Landroid/content/pm/ResolveInfo;->activityInfo:Landroid/content/pm/ActivityInfo;

    iget-object v1, v1, Landroid/content/pm/ActivityInfo;->packageName:Ljava/lang/String;

    .line 812
    invoke-virtual {p1, v1, p2, v0}, Landroid/app/Activity;->grantUriPermission(Ljava/lang/String;Landroid/net/Uri;I)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method static synthetic lambda$shareFile$2(Landroid/content/Intent;Ljava/lang/String;)V
    .locals 1

    .line 816
    invoke-virtual {p1}, Ljava/lang/String;->toString()Ljava/lang/String;

    move-result-object p1

    const-string v0, "android.intent.extra.TEXT"

    invoke-virtual {p0, v0, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    return-void
.end method

.method static synthetic lambda$shareFile$3(Landroid/content/Intent;Ljava/lang/String;)V
    .locals 1

    const-string v0, "android.intent.extra.TITLE"

    .line 820
    invoke-virtual {p0, v0, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    return-void
.end method

.method public static openUrl(Landroid/content/Context;Landroid/net/Uri;)V
    .locals 2

    .line 569
    new-instance v0, Landroid/content/Intent;

    const-string v1, "android.intent.action.VIEW"

    invoke-direct {v0, v1, p1}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    .line 571
    invoke-static {v0}, Lcz/acrobits/util/Util;->isCallableIntent(Landroid/content/Intent;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/high16 p1, 0x10000000

    .line 573
    invoke-virtual {v0, p1}, Landroid/content/Intent;->setFlags(I)Landroid/content/Intent;

    .line 574
    invoke-virtual {p0, v0}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    goto :goto_0

    .line 577
    :cond_0
    sget p1, Lcz/acrobits/gui/R$string;->error_loading_app:I

    invoke-virtual {p0, p1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p1

    const/4 v0, 0x0

    invoke-static {p0, p1, v0}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object p0

    invoke-virtual {p0}, Landroid/widget/Toast;->show()V

    :goto_0
    return-void
.end method

.method public static openUrl(Landroid/content/Context;Ljava/lang/String;)V
    .locals 0

    .line 562
    invoke-static {p1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/util/Util;->openUrl(Landroid/content/Context;Landroid/net/Uri;)V

    return-void
.end method

.method public static setDrawableColor(Landroid/graphics/drawable/Drawable;I)V
    .locals 1

    if-eqz p0, :cond_0

    .line 145
    invoke-virtual {p0}, Landroid/graphics/drawable/Drawable;->mutate()Landroid/graphics/drawable/Drawable;

    move-result-object p0

    sget-object v0, Landroid/graphics/PorterDuff$Mode;->SRC_ATOP:Landroid/graphics/PorterDuff$Mode;

    invoke-virtual {p0, p1, v0}, Landroid/graphics/drawable/Drawable;->setColorFilter(ILandroid/graphics/PorterDuff$Mode;)V

    :cond_0
    return-void
.end method

.method public static setEditTextCursorColor(Landroid/widget/EditText;II)V
    .locals 3

    .line 424
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1c

    if-gt v0, v1, :cond_1

    const/4 v0, -0x1

    if-eq p2, v0, :cond_2

    .line 432
    invoke-virtual {p0}, Landroid/widget/EditText;->getContext()Landroid/content/Context;

    move-result-object p0

    invoke-virtual {p0}, Landroid/content/Context;->getTheme()Landroid/content/res/Resources$Theme;

    move-result-object p0

    const/4 v0, 0x1

    new-array v0, v0, [I

    const v1, 0x1010362

    const/4 v2, 0x0

    aput v1, v0, v2

    invoke-virtual {p0, p2, v0}, Landroid/content/res/Resources$Theme;->obtainStyledAttributes(I[I)Landroid/content/res/TypedArray;

    move-result-object p0

    .line 437
    :try_start_0
    invoke-virtual {p0, v2}, Landroid/content/res/TypedArray;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p2

    .line 438
    invoke-static {p2, p1}, Landroidx/core/graphics/drawable/DrawableCompat;->setTint(Landroid/graphics/drawable/Drawable;I)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-eqz p0, :cond_2

    .line 443
    invoke-virtual {p0}, Landroid/content/res/TypedArray;->recycle()V

    goto :goto_0

    :catchall_0
    move-exception p1

    if-eqz p0, :cond_0

    invoke-virtual {p0}, Landroid/content/res/TypedArray;->recycle()V

    .line 444
    :cond_0
    throw p1

    .line 449
    :cond_1
    invoke-virtual {p0}, Landroid/widget/EditText;->getTextCursorDrawable()Landroid/graphics/drawable/Drawable;

    move-result-object p0

    .line 450
    invoke-static {p0, p1}, Landroidx/core/graphics/drawable/DrawableCompat;->setTint(Landroid/graphics/drawable/Drawable;I)V

    :cond_2
    :goto_0
    return-void
.end method

.method public static shareFile(Landroid/app/Activity;Lcz/acrobits/util/Util$ShareFileRequest;)V
    .locals 3

    const-string v0, "activity is null"

    .line 793
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "request is null"

    .line 794
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 796
    new-instance v0, Landroid/content/Intent;

    const-string v1, "android.intent.action.SEND"

    invoke-direct {v0, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    .line 797
    invoke-virtual {p1}, Lcz/acrobits/util/Util$ShareFileRequest;->getMimeType()Lj$/util/Optional;

    move-result-object v1

    new-instance v2, Lcz/acrobits/util/Util$$ExternalSyntheticLambda0;

    invoke-direct {v2, v0}, Lcz/acrobits/util/Util$$ExternalSyntheticLambda0;-><init>(Landroid/content/Intent;)V

    invoke-virtual {v1, v2}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    .line 799
    invoke-virtual {p1}, Lcz/acrobits/util/Util$ShareFileRequest;->getEmailsArray()[Ljava/lang/String;

    move-result-object v1

    .line 800
    array-length v2, v1

    if-lez v2, :cond_0

    const-string v2, "android.intent.extra.EMAIL"

    .line 801
    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;[Ljava/lang/String;)Landroid/content/Intent;

    .line 803
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/util/Util$ShareFileRequest;->getSubject()Lj$/util/Optional;

    move-result-object v1

    new-instance v2, Lcz/acrobits/util/Util$$ExternalSyntheticLambda1;

    invoke-direct {v2, v0}, Lcz/acrobits/util/Util$$ExternalSyntheticLambda1;-><init>(Landroid/content/Intent;)V

    invoke-virtual {v1, v2}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    .line 805
    invoke-virtual {p1}, Lcz/acrobits/util/Util$ShareFileRequest;->getUri()Lj$/util/Optional;

    move-result-object v1

    new-instance v2, Lcz/acrobits/util/Util$$ExternalSyntheticLambda4;

    invoke-direct {v2, v0, p0}, Lcz/acrobits/util/Util$$ExternalSyntheticLambda4;-><init>(Landroid/content/Intent;Landroid/app/Activity;)V

    invoke-virtual {v1, v2}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    .line 816
    invoke-virtual {p1}, Lcz/acrobits/util/Util$ShareFileRequest;->getExtra()Lj$/util/Optional;

    move-result-object v1

    new-instance v2, Lcz/acrobits/util/Util$$ExternalSyntheticLambda2;

    invoke-direct {v2, v0}, Lcz/acrobits/util/Util$$ExternalSyntheticLambda2;-><init>(Landroid/content/Intent;)V

    invoke-virtual {v1, v2}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    .line 818
    new-instance v1, Landroid/content/Intent;

    const-string v2, "android.intent.action.CHOOSER"

    invoke-direct {v1, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    const-string v2, "android.intent.extra.INTENT"

    .line 819
    invoke-virtual {v1, v2, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Parcelable;)Landroid/content/Intent;

    .line 820
    invoke-virtual {p1}, Lcz/acrobits/util/Util$ShareFileRequest;->getTitle()Lj$/util/Optional;

    move-result-object v0

    new-instance v2, Lcz/acrobits/util/Util$$ExternalSyntheticLambda3;

    invoke-direct {v2, v1}, Lcz/acrobits/util/Util$$ExternalSyntheticLambda3;-><init>(Landroid/content/Intent;)V

    invoke-virtual {v0, v2}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    .line 822
    invoke-virtual {p1}, Lcz/acrobits/util/Util$ShareFileRequest;->getIntentsArray()[Landroid/content/Intent;

    move-result-object p1

    .line 823
    array-length v0, p1

    if-lez v0, :cond_1

    const-string v0, "android.intent.extra.INITIAL_INTENTS"

    .line 824
    invoke-virtual {v1, v0, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;[Landroid/os/Parcelable;)Landroid/content/Intent;

    .line 826
    :cond_1
    invoke-virtual {p0, v1}, Landroid/app/Activity;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public static showAppSettings()V
    .locals 5

    .line 155
    invoke-static {}, Lcz/acrobits/util/Util;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 156
    new-instance v1, Landroid/content/Intent;

    const-string v2, "android.settings.APPLICATION_DETAILS_SETTINGS"

    invoke-direct {v1, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    const/high16 v2, 0x10000000

    .line 157
    invoke-virtual {v1, v2}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object v1

    .line 158
    invoke-virtual {v0}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v2

    const-string v3, "package"

    const/4 v4, 0x0

    invoke-static {v3, v2, v4}, Landroid/net/Uri;->fromParts(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroid/content/Intent;->setData(Landroid/net/Uri;)Landroid/content/Intent;

    move-result-object v1

    .line 156
    invoke-virtual {v0, v1}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public static showAppSettings(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 168
    invoke-static {}, Lcz/acrobits/util/Util;->showAppSettings()V

    return-void
.end method

.method public static toSpannableStrings(Ljava/util/Collection;)Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Ljava/lang/String;",
            ">;)",
            "Ljava/util/List<",
            "Landroid/text/SpannableString;",
            ">;"
        }
    .end annotation

    .line 497
    invoke-static {p0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p0

    sget-object v0, Lcz/acrobits/util/Util$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/util/Util$$ExternalSyntheticLambda5;

    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p0

    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/util/List;

    return-object p0
.end method

.method public static varargs toSpannableStrings([Ljava/lang/String;)Ljava/util/List;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "([",
            "Ljava/lang/String;",
            ")",
            "Ljava/util/List<",
            "Landroid/text/SpannableString;",
            ">;"
        }
    .end annotation

    .line 504
    invoke-static {p0}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/util/Util;->toSpannableStrings(Ljava/util/Collection;)Ljava/util/List;

    move-result-object p0

    return-object p0
.end method
