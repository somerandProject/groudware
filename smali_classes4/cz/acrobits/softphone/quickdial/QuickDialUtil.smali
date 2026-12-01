.class public Lcz/acrobits/softphone/quickdial/QuickDialUtil;
.super Ljava/lang/Object;
.source "QuickDialUtil.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 32
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/quickdial/QuickDialUtil;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 27
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static deleteQuickDial(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V
    .locals 1

    .line 95
    invoke-static {p0}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->removePhoto(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V

    .line 96
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getId()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->deleteItem(Ljava/lang/String;)Lcz/acrobits/softphone/quickdial/QuickDialItem;

    return-void
.end method

.method public static getDir()Ljava/io/File;
    .locals 3

    .line 118
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "data"

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/content/Context;->getDir(Ljava/lang/String;I)Ljava/io/File;

    move-result-object v0

    return-object v0
.end method

.method public static getIconSize()I
    .locals 2

    .line 142
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$dimen;->dimen_qd_icon:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getDimension(I)F

    move-result v0

    float-to-int v0, v0

    return v0
.end method

.method public static getLastUsedQDMode()I
    .locals 1

    .line 177
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->lastUsedQDMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    return v0
.end method

.method public static getPhotoFile(Lcz/acrobits/softphone/quickdial/QuickDialItem;)Ljava/io/File;
    .locals 2

    .line 56
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getFileId()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 59
    :cond_0
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getFileId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getFileExt()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {v0, v1, p0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->pathFromId(Ljava/lang/String;Ljava/lang/String;)Ljava/io/File;

    move-result-object p0

    return-object p0
.end method

.method public static getPhotoFileInputStream(Landroid/content/Context;Lcz/acrobits/softphone/quickdial/QuickDialItem;)Ljava/io/FileInputStream;
    .locals 2

    const/4 p0, 0x0

    .line 41
    :try_start_0
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getFileId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getFileExt()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->pathFromId(Ljava/lang/String;Ljava/lang/String;)Ljava/io/File;

    move-result-object p1

    if-nez p1, :cond_0

    return-object p0

    .line 44
    :cond_0
    new-instance v0, Ljava/io/FileInputStream;

    invoke-direct {v0, p1}, Ljava/io/FileInputStream;-><init>(Ljava/io/File;)V
    :try_end_0
    .catch Ljava/io/FileNotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    return-object v0

    :catch_0
    return-object p0
.end method

.method public static getQDEditMode()Ljava/lang/String;
    .locals 3

    .line 163
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->quickdialEditMode:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    .line 164
    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    const-string v1, "readOnly"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_0

    const-string v1, "editable"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_0

    return-object v1

    :cond_0
    return-object v0
.end method

.method public static getQuickDialItem(Ljava/lang/String;)Lcz/acrobits/softphone/quickdial/QuickDialItem;
    .locals 1

    .line 66
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->getItem(Ljava/lang/String;)Lcz/acrobits/softphone/quickdial/QuickDialItem;

    move-result-object p0

    return-object p0
.end method

.method public static getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;
    .locals 1

    .line 149
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->getQuickDialStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v0

    return-object v0
.end method

.method public static migrate()V
    .locals 1

    .line 126
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/quickdial/QuickDialMigration;->migrate(Landroid/content/Context;)V

    return-void
.end method

.method public static removePhoto(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V
    .locals 3

    .line 104
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getFileId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getFileExt()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->pathFromId(Ljava/lang/String;Ljava/lang/String;)Ljava/io/File;

    move-result-object v0

    .line 105
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v1

    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getDownloadedPortrait()Ljava/lang/String;

    move-result-object v2

    .line 106
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getDownloadedPortraitExt()Ljava/lang/String;

    move-result-object p0

    .line 105
    invoke-virtual {v1, v2, p0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->pathFromId(Ljava/lang/String;Ljava/lang/String;)Ljava/io/File;

    move-result-object p0

    if-eqz v0, :cond_0

    if-eqz p0, :cond_0

    .line 107
    invoke-virtual {v0}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p0}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {v1, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    if-eqz p0, :cond_0

    return-void

    .line 110
    :cond_0
    invoke-virtual {v0}, Ljava/io/File;->exists()Z

    move-result p0

    if-eqz p0, :cond_1

    .line 111
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object p0

    invoke-interface {p0, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->delete(Ljava/io/File;)Z

    :cond_1
    return-void
.end method

.method public static reset()V
    .locals 2

    .line 133
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "QuickDial.xml"

    invoke-virtual {v0, v1}, Landroid/content/Context;->getFileStreamPath(Ljava/lang/String;)Ljava/io/File;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 134
    invoke-virtual {v0}, Ljava/io/File;->exists()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 135
    invoke-virtual {v0}, Ljava/io/File;->delete()Z

    :cond_0
    return-void
.end method

.method public static savePhoto(Landroid/content/Context;Landroid/graphics/Bitmap;Lcz/acrobits/softphone/quickdial/QuickDialItem;)V
    .locals 4

    .line 75
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p0

    invoke-virtual {p0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->generateFileId()Ljava/lang/String;

    move-result-object p0

    :try_start_0
    const-string v0, "png"

    .line 79
    new-instance v1, Ljava/io/FileOutputStream;

    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v2

    invoke-virtual {v2, p0, v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->pathFromId(Ljava/lang/String;Ljava/lang/String;)Ljava/io/File;

    move-result-object v2

    invoke-direct {v1, v2}, Ljava/io/FileOutputStream;-><init>(Ljava/io/File;)V

    .line 80
    sget-object v2, Landroid/graphics/Bitmap$CompressFormat;->PNG:Landroid/graphics/Bitmap$CompressFormat;

    const/16 v3, 0x64

    invoke-virtual {p1, v2, v3, v1}, Landroid/graphics/Bitmap;->compress(Landroid/graphics/Bitmap$CompressFormat;ILjava/io/OutputStream;)Z

    .line 81
    invoke-virtual {v1}, Ljava/io/FileOutputStream;->close()V

    const-string p1, "portraitExt"

    .line 82
    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v1

    invoke-virtual {p2, p1, v0, v1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->mergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    const-string p1, "portrait"

    .line 83
    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v0

    invoke-virtual {p2, p1, p0, v0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->mergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception p1

    .line 87
    sget-object p2, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/Object;

    const/4 v1, 0x0

    aput-object p0, v0, v1

    const/4 p0, 0x1

    aput-object p1, v0, p0

    const-string p0, "Failed to save photo for contact %s: %s"

    invoke-virtual {p2, p0, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method public static setLastUsedQDMode(I)V
    .locals 1

    .line 184
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->lastUsedQDMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-static {p0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p0

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    return-void
.end method

.method public static showQuickDialEdit()Z
    .locals 2

    .line 156
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getQDEditMode()Ljava/lang/String;

    move-result-object v0

    const-string v1, "editable"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    return v0
.end method
