.class Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;
.super Ljava/lang/Object;
.source "MediaStoreManager.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "Api21"
.end annotation


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 41
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21-IA;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;-><init>()V

    return-void
.end method


# virtual methods
.method public getExternalStorageDownloadsUri()Landroid/net/Uri;
    .locals 1

    const-string v0, "external"

    .line 142
    invoke-static {v0}, Landroid/provider/MediaStore$Files;->getContentUri(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v0

    return-object v0
.end method

.method public getExternalStorageUri(Lcz/acrobits/libsoftphone/internal/MediaType;)Landroid/net/Uri;
    .locals 1

    .line 124
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_3

    const/4 v0, 0x2

    if-eq p1, v0, :cond_2

    const/4 v0, 0x3

    if-eq p1, v0, :cond_1

    const/4 v0, 0x4

    if-eq p1, v0, :cond_0

    const/4 v0, 0x5

    if-eq p1, v0, :cond_0

    const/4 p1, 0x0

    return-object p1

    :cond_0
    const-string p1, "external"

    .line 130
    invoke-static {p1}, Landroid/provider/MediaStore$Files;->getContentUri(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    return-object p1

    .line 128
    :cond_1
    sget-object p1, Landroid/provider/MediaStore$Audio$Media;->EXTERNAL_CONTENT_URI:Landroid/net/Uri;

    return-object p1

    .line 127
    :cond_2
    sget-object p1, Landroid/provider/MediaStore$Video$Media;->EXTERNAL_CONTENT_URI:Landroid/net/Uri;

    return-object p1

    .line 126
    :cond_3
    sget-object p1, Landroid/provider/MediaStore$Images$Media;->EXTERNAL_CONTENT_URI:Landroid/net/Uri;

    return-object p1
.end method

.method public getInitMediaContentValues(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/content/ContentValues;
    .locals 2

    const/4 v0, 0x3

    new-array v0, v0, [Ljava/lang/String;

    .line 55
    invoke-static {p3}, Landroid/os/Environment;->getExternalStoragePublicDirectory(Ljava/lang/String;)Ljava/io/File;

    move-result-object p3

    invoke-virtual {p3}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object p3

    const/4 v1, 0x0

    aput-object p3, v0, v1

    const/4 p3, 0x1

    aput-object p4, v0, p3

    const/4 p3, 0x2

    aput-object p1, v0, p3

    invoke-static {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructPath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object p3

    .line 56
    new-instance p4, Ljava/io/File;

    invoke-direct {p4, p3}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    .line 57
    invoke-static {p4}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->makeParentDirs(Ljava/io/File;)Z

    .line 59
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;->getMediaContentValues(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/content/ContentValues;

    move-result-object p1

    return-object p1
.end method

.method protected getMediaContentValues(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/content/ContentValues;
    .locals 5

    .line 85
    new-instance v0, Landroid/content/ContentValues;

    invoke-direct {v0}, Landroid/content/ContentValues;-><init>()V

    .line 86
    invoke-static {p2}, Lcz/acrobits/libsoftphone/internal/MediaType;->fromMimeType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v1

    .line 88
    sget-object v2, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result v1

    aget v1, v2, v1

    const-string v2, "_data"

    const-string v3, "mime_type"

    const-string v4, "_display_name"

    packed-switch v1, :pswitch_data_0

    goto :goto_0

    .line 108
    :pswitch_0
    invoke-virtual {v0, v4, p1}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    .line 109
    invoke-virtual {v0, v3, p2}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    .line 110
    invoke-virtual {v0, v2, p3}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    .line 101
    :pswitch_1
    invoke-virtual {v0, v4, p1}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    .line 102
    invoke-virtual {v0, v3, p2}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    .line 103
    invoke-virtual {v0, v2, p3}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    .line 96
    :pswitch_2
    invoke-virtual {v0, v4, p1}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    .line 97
    invoke-virtual {v0, v3, p2}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    .line 98
    invoke-virtual {v0, v2, p3}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    .line 91
    :pswitch_3
    invoke-virtual {v0, v4, p1}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    .line 92
    invoke-virtual {v0, v3, p2}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    .line 93
    invoke-virtual {v0, v2, p3}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    :goto_0
    return-object v0

    nop

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
        :pswitch_0
        :pswitch_0
    .end packed-switch
.end method

.method public getMediaStoreUriProjection(Lcz/acrobits/libsoftphone/internal/MediaType;)[Ljava/lang/String;
    .locals 2

    .line 190
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    const-string v1, "_id"

    if-eq p1, v0, :cond_2

    const/4 v0, 0x2

    if-eq p1, v0, :cond_1

    const/4 v0, 0x3

    if-eq p1, v0, :cond_0

    .line 195
    filled-new-array {v1}, [Ljava/lang/String;

    move-result-object p1

    return-object p1

    .line 194
    :cond_0
    filled-new-array {v1}, [Ljava/lang/String;

    move-result-object p1

    return-object p1

    .line 193
    :cond_1
    filled-new-array {v1}, [Ljava/lang/String;

    move-result-object p1

    return-object p1

    .line 192
    :cond_2
    filled-new-array {v1}, [Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public getMediaStoreUriSelection(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/internal/MediaType;)Landroid/util/Pair;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            "Lcz/acrobits/libsoftphone/internal/MediaType;",
            ")",
            "Landroid/util/Pair<",
            "Ljava/lang/String;",
            "[",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    const/4 v0, 0x2

    new-array v1, v0, [Ljava/lang/String;

    const/4 v2, 0x0

    aput-object p2, v1, v2

    const/4 p2, 0x1

    aput-object p1, v1, p2

    .line 158
    sget-object p1, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result p3

    aget p1, p1, p3

    const-string p3, "_display_name"

    const-string v3, "_data"

    const-string v4, "%1$s=? AND %2$s=?"

    if-eq p1, p2, :cond_3

    if-eq p1, v0, :cond_2

    const/4 v5, 0x3

    if-eq p1, v5, :cond_1

    const/4 v5, 0x4

    if-eq p1, v5, :cond_0

    const/4 v5, 0x5

    if-eq p1, v5, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 177
    :cond_0
    new-instance p1, Landroid/util/Pair;

    new-array v0, v0, [Ljava/lang/Object;

    aput-object v3, v0, v2

    aput-object p3, v0, p2

    .line 178
    invoke-static {v4, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    invoke-direct {p1, p2, v1}, Landroid/util/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    return-object p1

    .line 171
    :cond_1
    new-instance p1, Landroid/util/Pair;

    new-array v0, v0, [Ljava/lang/Object;

    aput-object v3, v0, v2

    aput-object p3, v0, p2

    .line 172
    invoke-static {v4, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    invoke-direct {p1, p2, v1}, Landroid/util/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    return-object p1

    .line 166
    :cond_2
    new-instance p1, Landroid/util/Pair;

    new-array v0, v0, [Ljava/lang/Object;

    aput-object v3, v0, v2

    aput-object p3, v0, p2

    .line 167
    invoke-static {v4, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    invoke-direct {p1, p2, v1}, Landroid/util/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    return-object p1

    .line 161
    :cond_3
    new-instance p1, Landroid/util/Pair;

    new-array v0, v0, [Ljava/lang/Object;

    aput-object v3, v0, v2

    aput-object p3, v0, p2

    .line 162
    invoke-static {v4, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    invoke-direct {p1, p2, v1}, Landroid/util/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    return-object p1
.end method

.method public getUpdateMediaContentValues(Ljava/lang/String;Z)Landroid/content/ContentValues;
    .locals 3

    .line 66
    new-instance p2, Landroid/content/ContentValues;

    invoke-direct {p2}, Landroid/content/ContentValues;-><init>()V

    .line 67
    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/MediaType;->fromMimeType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v0

    .line 69
    sget-object v1, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result v0

    aget v0, v1, v0

    const/4 v1, 0x1

    const-string v2, "mime_type"

    if-eq v0, v1, :cond_3

    const/4 v1, 0x2

    if-eq v0, v1, :cond_2

    const/4 v1, 0x3

    if-eq v0, v1, :cond_1

    const/4 v1, 0x4

    if-eq v0, v1, :cond_0

    const/4 v1, 0x5

    if-eq v0, v1, :cond_0

    goto :goto_0

    .line 75
    :cond_0
    invoke-virtual {p2, v2, p1}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    .line 73
    :cond_1
    invoke-virtual {p2, v2, p1}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    .line 72
    :cond_2
    invoke-virtual {p2, v2, p1}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    .line 71
    :cond_3
    invoke-virtual {p2, v2, p1}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    :goto_0
    return-object p2
.end method
