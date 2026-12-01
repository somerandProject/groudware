.class Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api29;
.super Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;
.source "MediaStoreManager.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "Api29"
.end annotation


# direct methods
.method private constructor <init>()V
    .locals 1

    const/4 v0, 0x0

    .line 202
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;-><init>(Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21-IA;)V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api29-IA;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api29;-><init>()V

    return-void
.end method


# virtual methods
.method public getExternalStorageDownloadsUri()Landroid/net/Uri;
    .locals 1

    const-string v0, "external_primary"

    .line 325
    invoke-static {v0}, Landroid/provider/MediaStore$Downloads;->getContentUri(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v0

    return-object v0
.end method

.method public getExternalStorageUri(Lcz/acrobits/libsoftphone/internal/MediaType;)Landroid/net/Uri;
    .locals 2

    .line 309
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    const-string v1, "external_primary"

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

    .line 315
    :cond_0
    invoke-static {v1}, Landroid/provider/MediaStore$Files;->getContentUri(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    return-object p1

    .line 313
    :cond_1
    invoke-static {v1}, Landroid/provider/MediaStore$Audio$Media;->getContentUri(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    return-object p1

    .line 312
    :cond_2
    invoke-static {v1}, Landroid/provider/MediaStore$Video$Media;->getContentUri(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    return-object p1

    .line 311
    :cond_3
    invoke-static {v1}, Landroid/provider/MediaStore$Images$Media;->getContentUri(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    return-object p1
.end method

.method public getInitMediaContentValues(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/content/ContentValues;
    .locals 2

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/String;

    const/4 v1, 0x0

    aput-object p3, v0, v1

    const/4 p3, 0x1

    aput-object p4, v0, p3

    .line 209
    invoke-static {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructPath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object p3

    .line 210
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api29;->getMediaContentValues(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/content/ContentValues;

    move-result-object p1

    return-object p1
.end method

.method protected getMediaContentValues(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/content/ContentValues;
    .locals 6

    .line 240
    new-instance v0, Landroid/content/ContentValues;

    invoke-direct {v0}, Landroid/content/ContentValues;-><init>()V

    .line 241
    invoke-static {p2}, Lcz/acrobits/libsoftphone/internal/MediaType;->fromMimeType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v1

    .line 243
    sget-object v2, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result v1

    aget v1, v2, v1

    const/4 v2, 0x1

    const-string v3, "relative_path"

    const-string v4, "mime_type"

    const-string v5, "_display_name"

    if-eq v1, v2, :cond_3

    const/4 v2, 0x2

    if-eq v1, v2, :cond_2

    const/4 v2, 0x3

    if-eq v1, v2, :cond_1

    const/4 v2, 0x4

    if-eq v1, v2, :cond_0

    const/4 v2, 0x5

    if-eq v1, v2, :cond_0

    goto :goto_0

    .line 262
    :cond_0
    invoke-virtual {v0, v5, p1}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    .line 263
    invoke-virtual {v0, v4, p2}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    .line 264
    invoke-virtual {v0, v3, p3}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    .line 256
    :cond_1
    invoke-virtual {v0, v5, p1}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    .line 257
    invoke-virtual {v0, v4, p2}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    .line 258
    invoke-virtual {v0, v3, p3}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    .line 251
    :cond_2
    invoke-virtual {v0, v5, p1}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    .line 252
    invoke-virtual {v0, v4, p2}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    .line 253
    invoke-virtual {v0, v3, p3}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    .line 246
    :cond_3
    invoke-virtual {v0, v5, p1}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    .line 247
    invoke-virtual {v0, v4, p2}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    .line 248
    invoke-virtual {v0, v3, p3}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    :goto_0
    return-object v0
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

    .line 277
    sget-object p1, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result p3

    aget p1, p1, p3

    const-string p3, "_display_name"

    const-string v3, "relative_path"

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

    .line 296
    :cond_0
    new-instance p1, Landroid/util/Pair;

    new-array v0, v0, [Ljava/lang/Object;

    aput-object v3, v0, v2

    aput-object p3, v0, p2

    .line 297
    invoke-static {v4, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    invoke-direct {p1, p2, v1}, Landroid/util/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    return-object p1

    .line 290
    :cond_1
    new-instance p1, Landroid/util/Pair;

    new-array v0, v0, [Ljava/lang/Object;

    aput-object v3, v0, v2

    aput-object p3, v0, p2

    .line 291
    invoke-static {v4, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    invoke-direct {p1, p2, v1}, Landroid/util/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    return-object p1

    .line 285
    :cond_2
    new-instance p1, Landroid/util/Pair;

    new-array v0, v0, [Ljava/lang/Object;

    aput-object v3, v0, v2

    aput-object p3, v0, p2

    .line 286
    invoke-static {v4, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    invoke-direct {p1, p2, v1}, Landroid/util/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    return-object p1

    .line 280
    :cond_3
    new-instance p1, Landroid/util/Pair;

    new-array v0, v0, [Ljava/lang/Object;

    aput-object v3, v0, v2

    aput-object p3, v0, p2

    .line 281
    invoke-static {v4, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    invoke-direct {p1, p2, v1}, Landroid/util/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    return-object p1
.end method

.method public getUpdateMediaContentValues(Ljava/lang/String;Z)Landroid/content/ContentValues;
    .locals 3

    .line 217
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/OEMUtil;->supportsMediaStoreIsPending()Z

    move-result v0

    if-nez v0, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 220
    :cond_0
    new-instance v0, Landroid/content/ContentValues;

    invoke-direct {v0}, Landroid/content/ContentValues;-><init>()V

    .line 221
    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/MediaType;->fromMimeType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object p1

    .line 224
    sget-object v1, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result p1

    aget p1, v1, p1

    const/4 v1, 0x1

    const-string v2, "is_pending"

    if-eq p1, v1, :cond_4

    const/4 v1, 0x2

    if-eq p1, v1, :cond_3

    const/4 v1, 0x3

    if-eq p1, v1, :cond_2

    const/4 v1, 0x4

    if-eq p1, v1, :cond_1

    const/4 v1, 0x5

    if-eq p1, v1, :cond_1

    goto :goto_0

    .line 230
    :cond_1
    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {v0, v2, p1}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/Integer;)V

    goto :goto_0

    .line 228
    :cond_2
    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {v0, v2, p1}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/Integer;)V

    goto :goto_0

    .line 227
    :cond_3
    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {v0, v2, p1}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/Integer;)V

    goto :goto_0

    .line 226
    :cond_4
    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {v0, v2, p1}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/Integer;)V

    :goto_0
    return-object v0
.end method
