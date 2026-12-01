.class public Lcz/acrobits/softphone/quickdial/QuickDialMigration;
.super Ljava/lang/Object;
.source "QuickDialMigration.java"


# static fields
.field private static final HIVE_MIGRATION_QUICKDIAL:Ljava/lang/String; = "migrations_quickDials"

.field private static final KEY_M20170502:Ljava/lang/String; = "m20170502"

.field private static final KEY_M20180820:Ljava/lang/String; = "m20180820"

.field private static final LEGACY_PHOTO_PREFIX:Ljava/lang/String; = "QuickDial."

.field protected static final LEGACY_XML_FILE:Ljava/lang/String; = "QuickDial.xml"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 19
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private static compareIntValue(Lcz/acrobits/ali/Xml;Lcz/acrobits/ali/Xml;Ljava/lang/String;)I
    .locals 0

    .line 151
    invoke-static {p0, p2}, Lcz/acrobits/softphone/quickdial/QuickDialMigration;->getLegacyXmlString(Lcz/acrobits/ali/Xml;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    .line 152
    invoke-static {p1, p2}, Lcz/acrobits/softphone/quickdial/QuickDialMigration;->getLegacyXmlString(Lcz/acrobits/ali/Xml;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    const-string p2, "1000"

    if-nez p0, :cond_0

    move-object p0, p2

    .line 153
    :cond_0
    invoke-static {p0}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    move-result p0

    if-nez p1, :cond_1

    move-object p1, p2

    .line 154
    :cond_1
    invoke-static {p1}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    move-result p1

    .line 155
    invoke-static {p0, p1}, Ljava/lang/Integer;->compare(II)I

    move-result p0

    return p0
.end method

.method private static getLegacyPhotoFileName(Ljava/lang/String;)Ljava/lang/String;
    .locals 2

    .line 126
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "QuickDial."

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method private static getLegacyStorageFile(Landroid/content/Context;)Ljava/io/File;
    .locals 2

    .line 133
    new-instance v0, Ljava/io/File;

    invoke-virtual {p0}, Landroid/content/Context;->getFilesDir()Ljava/io/File;

    move-result-object p0

    invoke-virtual {p0}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object p0

    const-string v1, "QuickDial.xml"

    invoke-direct {v0, p0, v1}, Ljava/io/File;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    return-object v0
.end method

.method private static getLegacyXmlString(Lcz/acrobits/ali/Xml;Ljava/lang/String;)Ljava/lang/String;
    .locals 1

    .line 141
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Xml;->getChildValue(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    .line 143
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Xml;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    :cond_0
    return-object v0
.end method

.method static synthetic lambda$sortLegacyQuickDials$0(Lcz/acrobits/ali/Xml;Lcz/acrobits/ali/Xml;)I
    .locals 1

    const-string v0, "page"

    .line 163
    invoke-static {p0, p1, v0}, Lcz/acrobits/softphone/quickdial/QuickDialMigration;->compareIntValue(Lcz/acrobits/ali/Xml;Lcz/acrobits/ali/Xml;Ljava/lang/String;)I

    move-result v0

    if-eqz v0, :cond_0

    return v0

    :cond_0
    const-string v0, "row"

    .line 166
    invoke-static {p0, p1, v0}, Lcz/acrobits/softphone/quickdial/QuickDialMigration;->compareIntValue(Lcz/acrobits/ali/Xml;Lcz/acrobits/ali/Xml;Ljava/lang/String;)I

    move-result v0

    if-eqz v0, :cond_1

    return v0

    :cond_1
    const-string v0, "col"

    .line 169
    invoke-static {p0, p1, v0}, Lcz/acrobits/softphone/quickdial/QuickDialMigration;->compareIntValue(Lcz/acrobits/ali/Xml;Lcz/acrobits/ali/Xml;Ljava/lang/String;)I

    move-result p0

    return p0
.end method

.method protected static migrate(Landroid/content/Context;)V
    .locals 11

    const-string v0, "m20180820"

    const-string v1, "m20170502"

    const-string v2, "migrations_quickDials"

    .line 34
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v3

    iget-object v3, v3, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->migrateLegacyQuickdial:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/Boolean;

    invoke-virtual {v3}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v3

    if-nez v3, :cond_0

    return-void

    .line 40
    :cond_0
    :try_start_0
    invoke-static {v2, v1}, Lcz/acrobits/libsoftphone/Instance$Settings;->getPrivateValue(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v3

    .line 39
    invoke-static {v3}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v3
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    const-string v4, "1"

    if-eqz v3, :cond_3

    .line 42
    :try_start_1
    invoke-static {p0}, Lcz/acrobits/softphone/quickdial/QuickDialMigration;->getLegacyStorageFile(Landroid/content/Context;)Ljava/io/File;

    move-result-object v3

    .line 43
    invoke-static {v3}, Lcz/acrobits/ali/Xml;->load(Ljava/io/File;)Lcz/acrobits/ali/Xml;

    move-result-object v3

    if-eqz v3, :cond_2

    .line 46
    invoke-virtual {v3}, Lcz/acrobits/ali/Xml;->getChildren()[Lcz/acrobits/ali/Xml;

    move-result-object v5

    array-length v6, v5

    const/4 v7, 0x0

    :goto_0
    if-ge v7, v6, :cond_1

    aget-object v8, v5, v7

    const-string v9, "photoid"

    const-string v10, "id"

    .line 48
    invoke-virtual {v8, v10}, Lcz/acrobits/ali/Xml;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v10

    invoke-virtual {v8, v9, v10}, Lcz/acrobits/ali/Xml;->replaceChild(Ljava/lang/String;Ljava/lang/String;)Z

    add-int/lit8 v7, v7, 0x1

    goto :goto_0

    .line 51
    :cond_1
    invoke-static {p0}, Lcz/acrobits/softphone/quickdial/QuickDialMigration;->getLegacyStorageFile(Landroid/content/Context;)Ljava/io/File;

    move-result-object v5

    invoke-virtual {v3, v5}, Lcz/acrobits/ali/Xml;->save(Ljava/io/File;)Z

    .line 52
    invoke-virtual {v3}, Lcz/acrobits/ali/Xml;->close()V

    .line 54
    :cond_2
    invoke-static {v2, v1, v4}, Lcz/acrobits/libsoftphone/Instance$Settings;->setPrivateValue(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    .line 56
    :cond_3
    invoke-static {v2, v0}, Lcz/acrobits/libsoftphone/Instance$Settings;->getPrivateValue(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_5

    .line 58
    invoke-static {p0}, Lcz/acrobits/softphone/quickdial/QuickDialMigration;->getLegacyStorageFile(Landroid/content/Context;)Ljava/io/File;

    move-result-object p0

    .line 59
    invoke-static {p0}, Lcz/acrobits/ali/Xml;->load(Ljava/io/File;)Lcz/acrobits/ali/Xml;

    move-result-object v1

    if-eqz v1, :cond_4

    .line 61
    invoke-static {v1}, Lcz/acrobits/softphone/quickdial/QuickDialMigration;->migrateToXmlStorage(Lcz/acrobits/ali/Xml;)V

    .line 62
    :cond_4
    invoke-virtual {p0}, Ljava/io/File;->delete()Z

    .line 63
    invoke-static {v2, v0, v4}, Lcz/acrobits/libsoftphone/Instance$Settings;->setPrivateValue(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_0

    goto :goto_1

    :catch_0
    move-exception p0

    .line 68
    invoke-virtual {p0}, Ljava/lang/Exception;->printStackTrace()V

    :cond_5
    :goto_1
    return-void
.end method

.method private static migrateToXmlStorage(Lcz/acrobits/ali/Xml;)V
    .locals 9

    .line 76
    invoke-virtual {p0}, Lcz/acrobits/ali/Xml;->getChildren()[Lcz/acrobits/ali/Xml;

    move-result-object p0

    .line 77
    invoke-static {p0}, Lcz/acrobits/softphone/quickdial/QuickDialMigration;->sortLegacyQuickDials([Lcz/acrobits/ali/Xml;)[Lcz/acrobits/ali/Xml;

    .line 79
    array-length v0, p0

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_7

    aget-object v2, p0, v1

    .line 81
    new-instance v3, Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v4

    invoke-direct {v3, v4}, Lcz/acrobits/softphone/quickdial/QuickDialItem;-><init>(Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    const-string v4, "id"

    .line 82
    invoke-virtual {v2, v4}, Lcz/acrobits/ali/Xml;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v4

    const-string v5, "name"

    .line 83
    invoke-static {v2, v5}, Lcz/acrobits/softphone/quickdial/QuickDialMigration;->getLegacyXmlString(Lcz/acrobits/ali/Xml;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v5

    const-string v6, "number"

    .line 84
    invoke-static {v2, v6}, Lcz/acrobits/softphone/quickdial/QuickDialMigration;->getLegacyXmlString(Lcz/acrobits/ali/Xml;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v6

    const-string v7, "photoid"

    .line 85
    invoke-static {v2, v7}, Lcz/acrobits/softphone/quickdial/QuickDialMigration;->getLegacyXmlString(Lcz/acrobits/ali/Xml;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v7

    .line 86
    invoke-static {v7}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v8

    if-nez v8, :cond_0

    .line 87
    invoke-static {v7}, Lcz/acrobits/softphone/quickdial/QuickDialMigration;->getLegacyPhotoFileName(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v7

    .line 88
    :cond_0
    invoke-static {v5}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v8

    if-nez v8, :cond_5

    invoke-static {v6}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v8

    if-eqz v8, :cond_1

    goto :goto_1

    .line 95
    :cond_1
    invoke-static {v4}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v8

    if-nez v8, :cond_2

    .line 97
    invoke-virtual {v3, v4}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->setId(Ljava/lang/String;)V

    .line 99
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v8

    invoke-virtual {v8, v4}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->getItem(Ljava/lang/String;)Lcz/acrobits/softphone/quickdial/QuickDialItem;

    move-result-object v8

    if-eqz v8, :cond_2

    .line 100
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v8

    invoke-virtual {v8, v4}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->getItem(Ljava/lang/String;)Lcz/acrobits/softphone/quickdial/QuickDialItem;

    move-result-object v4

    invoke-virtual {v4}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getItemPriority()I

    move-result v4

    invoke-virtual {v3}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getItemPriority()I

    move-result v8

    if-le v4, v8, :cond_2

    .line 103
    invoke-static {v7}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-nez v2, :cond_6

    .line 104
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v2

    invoke-virtual {v2, v7}, Landroid/content/Context;->getFileStreamPath(Ljava/lang/String;)Ljava/io/File;

    move-result-object v2

    invoke-virtual {v2}, Ljava/io/File;->delete()Z

    goto :goto_2

    :cond_2
    const-string v4, "uri"

    .line 108
    invoke-virtual {v3, v4, v6}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->mergeValue(Ljava/lang/String;Ljava/lang/String;)V

    const-string v4, "displayName"

    .line 109
    invoke-virtual {v3, v4, v5}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->mergeValue(Ljava/lang/String;Ljava/lang/String;)V

    .line 110
    invoke-static {v7}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v4

    if-nez v4, :cond_3

    const-string v4, "portrait"

    .line 111
    invoke-virtual {v3, v4, v7}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->mergeValue(Ljava/lang/String;Ljava/lang/String;)V

    :cond_3
    const-string v4, "bl_account"

    .line 113
    invoke-static {v2, v4}, Lcz/acrobits/softphone/quickdial/QuickDialMigration;->getLegacyXmlString(Lcz/acrobits/ali/Xml;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    .line 114
    invoke-static {v2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v4

    if-nez v4, :cond_4

    const-string v4, "busyLampAccount"

    .line 115
    invoke-virtual {v3, v4, v2}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->mergeValue(Ljava/lang/String;Ljava/lang/String;)V

    .line 117
    :cond_4
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v2

    invoke-virtual {v2, v3}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->mergeItem(Lcz/acrobits/softphone/quickdial/QuickDialItem;)Z

    goto :goto_2

    .line 91
    :cond_5
    :goto_1
    invoke-static {v7}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-nez v2, :cond_6

    .line 92
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v2

    invoke-virtual {v2, v7}, Landroid/content/Context;->getFileStreamPath(Ljava/lang/String;)Ljava/io/File;

    move-result-object v2

    invoke-virtual {v2}, Ljava/io/File;->delete()Z

    :cond_6
    :goto_2
    add-int/lit8 v1, v1, 0x1

    goto/16 :goto_0

    .line 119
    :cond_7
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object p0

    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->save()V

    return-void
.end method

.method private static sortLegacyQuickDials([Lcz/acrobits/ali/Xml;)[Lcz/acrobits/ali/Xml;
    .locals 1

    .line 162
    sget-object v0, Lcz/acrobits/softphone/quickdial/QuickDialMigration$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/softphone/quickdial/QuickDialMigration$$ExternalSyntheticLambda0;

    invoke-static {p0, v0}, Ljava/util/Arrays;->sort([Ljava/lang/Object;Ljava/util/Comparator;)V

    return-object p0
.end method
