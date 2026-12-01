.class public interface abstract Lcz/acrobits/libsoftphone/filestorage/FileStorage;
.super Ljava/lang/Object;
.source "FileStorage.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/filestorage/FileStorage$StorageType;,
        Lcz/acrobits/libsoftphone/filestorage/FileStorage$ContentType;
    }
.end annotation


# static fields
.field public static final APP_EXTERNAL:I = 0x1

.field public static final BACKUP:I = 0x5

.field public static final DOWNLOADS:I = 0x4

.field public static final EXTERNAL:I = 0x0

.field public static final FILE_PROVIDER_AUTHORITY:Ljava/lang/String;

.field public static final INTERNAL:I = 0x2

.field public static final LOGGING:I = 0x7

.field public static final MEDIA:I = 0x0

.field public static final NOTIFICATIONS:I = 0x3

.field public static final QD_ICON:I = 0x6

.field public static final RECORDINGS:I = 0x1

.field public static final RINGTONES:I = 0x2


# direct methods
.method static constructor <clinit>()V
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/Object;

    .line 24
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationId()Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x0

    aput-object v1, v0, v2

    const/4 v1, 0x1

    const-string v2, ".files"

    aput-object v2, v0, v1

    const-string v1, "%s%s"

    invoke-static {v1, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->FILE_PROVIDER_AUTHORITY:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public abstract createCacheFile(Ljava/lang/String;)Ljava/io/File;
.end method

.method public abstract createPrivateFile(Ljava/lang/String;I)Ljava/io/File;
.end method

.method public abstract createUri(Ljava/io/File;)Landroid/net/Uri;
.end method

.method public abstract delete(Ljava/io/File;)Z
.end method

.method public abstract delete(Ljava/lang/String;II)Z
.end method

.method public abstract deleteOnMediaStore(Landroid/net/Uri;)Z
.end method

.method public abstract getExpandableRecordingPath(Z)Ljava/lang/String;
.end method

.method public abstract getFile(Ljava/lang/String;II)Ljava/io/File;
.end method

.method public abstract getFileSize(Landroid/net/Uri;)J
.end method

.method public abstract getInputStream(Landroid/net/Uri;)Ljava/io/InputStream;
.end method

.method public abstract getOutputStream(Landroid/net/Uri;)Ljava/io/FileOutputStream;
.end method

.method public abstract getStorageDirectory(ILcz/acrobits/libsoftphone/internal/MediaType;I)Ljava/lang/String;
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;
        }
    .end annotation
.end method

.method public abstract getUri(Ljava/io/File;)Landroid/net/Uri;
.end method

.method public abstract getVirtualFileSize(Landroid/net/Uri;)J
.end method

.method public abstract isEmpty(Ljava/io/File;)Z
.end method

.method public abstract isUriAccessible(Landroid/net/Uri;)Z
.end method

.method public abstract releaseAllPersistableUriPermissions()V
.end method

.method public abstract releasePersistableUriPermissions(Ljava/util/List;I)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Landroid/net/Uri;",
            ">;I)V"
        }
    .end annotation
.end method

.method public abstract save(Landroid/graphics/Bitmap;Ljava/lang/String;I)Landroid/net/Uri;
.end method

.method public abstract save(Landroid/net/Uri;Ljava/lang/String;II)Landroid/net/Uri;
.end method

.method public abstract save(Ljava/io/File;II)Landroid/net/Uri;
.end method

.method public abstract save(Ljava/io/InputStream;Ljava/lang/String;II)Landroid/net/Uri;
.end method

.method public abstract save([BLjava/lang/String;II)Landroid/net/Uri;
.end method

.method public abstract save(Landroid/net/Uri;Ljava/io/FileOutputStream;)Z
.end method

.method public abstract saveToCache(Landroid/graphics/Bitmap;Ljava/lang/String;)Landroid/net/Uri;
.end method

.method public abstract saveToCache(Landroid/net/Uri;Ljava/lang/String;)Landroid/net/Uri;
.end method

.method public abstract saveToCache(Ljava/io/File;Ljava/lang/String;)Landroid/net/Uri;
.end method

.method public abstract saveToCache(Ljava/io/InputStream;Ljava/lang/String;)Landroid/net/Uri;
.end method

.method public abstract saveToCache([BLjava/lang/String;)Landroid/net/Uri;
.end method

.method public abstract saveToPrivateStorage(Landroid/net/Uri;Ljava/lang/String;I)Landroid/net/Uri;
.end method

.method public abstract saveVirtualFile(Landroid/net/Uri;Ljava/io/FileOutputStream;)Z
.end method

.method public abstract takePersistableUriPermission(Ljava/util/List;I)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Landroid/net/Uri;",
            ">;I)V"
        }
    .end annotation
.end method
