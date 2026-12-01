.class public final Lcz/acrobits/libsoftphone/filestorage/FilePathManager;
.super Ljava/lang/Object;
.source "FilePathManager.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;
    }
.end annotation


# static fields
.field private static final APP_FILES_FOLDER_NAME:Ljava/lang/String; = "app_files"

.field private static final APP_FOLDER_NAME:Ljava/lang/String;

.field private static final BACKUP_FOLDER_NAME:Ljava/lang/String; = "backup"

.field private static final DEFAULT_RECORDING_STORAGE_FOLDER_NAME:Ljava/lang/String; = "recordings"

.field private static final DOWNLOADS_FOLDER_NAME:Ljava/lang/String; = "downloads"

.field private static final EXTERNAL_EXPANDABLE_RECORDING_PATH:Ljava/lang/String; = "%recording(external)%"

.field private static final EXTERNAL_STORAGE_BASE_PATH:Ljava/lang/String;

.field private static final FILE_SYSTEM_RESERVED_CHARACTERS:Ljava/util/regex/Pattern;

.field private static final INTERNAL_EXPANDABLE_RECORDING_PATH:Ljava/lang/String; = "%recording(internal)%"

.field private static final INTERNAL_STORAGE_CACHE_PATH:Ljava/lang/String;

.field private static final INTERNAL_STORAGE_PATH:Ljava/lang/String;

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final LOGS_FOLDER_NAME:Ljava/lang/String; = "logs"

.field private static final MEDIA_FOLDER_NAME:Ljava/lang/String; = ""

.field private static final NOTIFICATIONS_FOLDER_NAME:Ljava/lang/String; = ""

.field private static final PREVIEWS_FOLDER_NAME:Ljava/lang/String; = "previews"

.field private static final PRIVATE_STORAGE_PATH:Ljava/lang/String;

.field private static final PRIVATE_STORAGE_TEMP_PATH:Ljava/lang/String;

.field private static final QD_FOLDER_NAME:Ljava/lang/String; = ""

.field private static final RINGTONES_FOLDER_NAME:Ljava/lang/String; = "ringtones"

.field private static final UPLOADS_FOLDER_NAME:Ljava/lang/String; = "uploads"

.field private static mExternalDirs:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;",
            ">;"
        }
    .end annotation
.end field

.field private static recordingStoragePreference:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 5

    .line 39
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->LOG:Lcz/acrobits/ali/Log;

    .line 45
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->APP_FOLDER_NAME:Ljava/lang/String;

    .line 62
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "data"

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/content/Context;->getDir(Ljava/lang/String;I)Ljava/io/File;

    move-result-object v0

    invoke-virtual {v0}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->PRIVATE_STORAGE_PATH:Ljava/lang/String;

    .line 63
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "temp"

    invoke-virtual {v0, v1, v2}, Landroid/content/Context;->getDir(Ljava/lang/String;I)Ljava/io/File;

    move-result-object v0

    invoke-virtual {v0}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->PRIVATE_STORAGE_TEMP_PATH:Ljava/lang/String;

    .line 64
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getFilesDir()Ljava/io/File;

    move-result-object v0

    invoke-virtual {v0}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->INTERNAL_STORAGE_PATH:Ljava/lang/String;

    .line 65
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getCacheDir()Ljava/io/File;

    move-result-object v0

    invoke-virtual {v0}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->INTERNAL_STORAGE_CACHE_PATH:Ljava/lang/String;

    .line 66
    invoke-static {}, Landroid/os/Environment;->getExternalStorageDirectory()Ljava/io/File;

    move-result-object v0

    invoke-virtual {v0}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->EXTERNAL_STORAGE_BASE_PATH:Ljava/lang/String;

    const-string v0, "[\"*/:<>?\\\\|]"

    .line 76
    invoke-static {v0}, Ljava/util/regex/Pattern;->compile(Ljava/lang/String;)Ljava/util/regex/Pattern;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->FILE_SYSTEM_RESERVED_CHARACTERS:Ljava/util/regex/Pattern;

    .line 83
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    .line 87
    sget-object v1, Landroid/os/Environment;->DIRECTORY_DCIM:Ljava/lang/String;

    new-instance v2, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    sget-object v3, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    sget-object v4, Landroid/os/Environment;->DIRECTORY_DCIM:Ljava/lang/String;

    invoke-direct {v2, v3, v4}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;-><init>(Lcz/acrobits/libsoftphone/internal/MediaType;Ljava/lang/String;)V

    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 88
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    sget-object v1, Landroid/os/Environment;->DIRECTORY_PICTURES:Ljava/lang/String;

    new-instance v2, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    sget-object v3, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    sget-object v4, Landroid/os/Environment;->DIRECTORY_PICTURES:Ljava/lang/String;

    invoke-direct {v2, v3, v4}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;-><init>(Lcz/acrobits/libsoftphone/internal/MediaType;Ljava/lang/String;)V

    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 90
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    sget-object v1, Landroid/os/Environment;->DIRECTORY_MOVIES:Ljava/lang/String;

    new-instance v2, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    sget-object v3, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    sget-object v4, Landroid/os/Environment;->DIRECTORY_MOVIES:Ljava/lang/String;

    invoke-direct {v2, v3, v4}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;-><init>(Lcz/acrobits/libsoftphone/internal/MediaType;Ljava/lang/String;)V

    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 92
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    sget-object v1, Landroid/os/Environment;->DIRECTORY_MUSIC:Ljava/lang/String;

    new-instance v2, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    sget-object v3, Lcz/acrobits/libsoftphone/internal/MediaType;->AUDIO:Lcz/acrobits/libsoftphone/internal/MediaType;

    sget-object v4, Landroid/os/Environment;->DIRECTORY_MUSIC:Ljava/lang/String;

    invoke-direct {v2, v3, v4}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;-><init>(Lcz/acrobits/libsoftphone/internal/MediaType;Ljava/lang/String;)V

    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 93
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    sget-object v1, Landroid/os/Environment;->DIRECTORY_ALARMS:Ljava/lang/String;

    new-instance v2, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    sget-object v3, Lcz/acrobits/libsoftphone/internal/MediaType;->AUDIO:Lcz/acrobits/libsoftphone/internal/MediaType;

    sget-object v4, Landroid/os/Environment;->DIRECTORY_ALARMS:Ljava/lang/String;

    invoke-direct {v2, v3, v4}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;-><init>(Lcz/acrobits/libsoftphone/internal/MediaType;Ljava/lang/String;)V

    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 94
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    sget-object v1, Landroid/os/Environment;->DIRECTORY_NOTIFICATIONS:Ljava/lang/String;

    new-instance v2, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    sget-object v3, Lcz/acrobits/libsoftphone/internal/MediaType;->AUDIO:Lcz/acrobits/libsoftphone/internal/MediaType;

    sget-object v4, Landroid/os/Environment;->DIRECTORY_NOTIFICATIONS:Ljava/lang/String;

    invoke-direct {v2, v3, v4}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;-><init>(Lcz/acrobits/libsoftphone/internal/MediaType;Ljava/lang/String;)V

    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 95
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    sget-object v1, Landroid/os/Environment;->DIRECTORY_PODCASTS:Ljava/lang/String;

    new-instance v2, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    sget-object v3, Lcz/acrobits/libsoftphone/internal/MediaType;->AUDIO:Lcz/acrobits/libsoftphone/internal/MediaType;

    sget-object v4, Landroid/os/Environment;->DIRECTORY_PODCASTS:Ljava/lang/String;

    invoke-direct {v2, v3, v4}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;-><init>(Lcz/acrobits/libsoftphone/internal/MediaType;Ljava/lang/String;)V

    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 96
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    sget-object v1, Landroid/os/Environment;->DIRECTORY_RINGTONES:Ljava/lang/String;

    new-instance v2, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    sget-object v3, Lcz/acrobits/libsoftphone/internal/MediaType;->AUDIO:Lcz/acrobits/libsoftphone/internal/MediaType;

    sget-object v4, Landroid/os/Environment;->DIRECTORY_RINGTONES:Ljava/lang/String;

    invoke-direct {v2, v3, v4}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;-><init>(Lcz/acrobits/libsoftphone/internal/MediaType;Ljava/lang/String;)V

    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 98
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    sget-object v1, Landroid/os/Environment;->DIRECTORY_DOCUMENTS:Ljava/lang/String;

    new-instance v2, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    sget-object v3, Lcz/acrobits/libsoftphone/internal/MediaType;->APPLICATION:Lcz/acrobits/libsoftphone/internal/MediaType;

    sget-object v4, Landroid/os/Environment;->DIRECTORY_DOCUMENTS:Ljava/lang/String;

    invoke-direct {v2, v3, v4}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;-><init>(Lcz/acrobits/libsoftphone/internal/MediaType;Ljava/lang/String;)V

    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 99
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    sget-object v1, Landroid/os/Environment;->DIRECTORY_DOWNLOADS:Ljava/lang/String;

    new-instance v2, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    sget-object v3, Lcz/acrobits/libsoftphone/internal/MediaType;->APPLICATION:Lcz/acrobits/libsoftphone/internal/MediaType;

    sget-object v4, Landroid/os/Environment;->DIRECTORY_DOWNLOADS:Ljava/lang/String;

    invoke-direct {v2, v3, v4}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;-><init>(Lcz/acrobits/libsoftphone/internal/MediaType;Ljava/lang/String;)V

    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method constructor <init>()V
    .locals 0

    .line 105
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 106
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->onSettingsChanged()V

    return-void
.end method

.method private static varargs appendPathSegments(Ljava/lang/StringBuilder;[Ljava/lang/String;)V
    .locals 2

    const/4 v0, 0x0

    .line 512
    :goto_0
    array-length v1, p1

    if-ge v0, v1, :cond_1

    .line 514
    aget-object v1, p1, v0

    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 516
    aget-object v1, p1, v0

    invoke-virtual {p0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 517
    array-length v1, p1

    add-int/lit8 v1, v1, -0x1

    if-ge v0, v1, :cond_0

    .line 518
    sget-object v1, Ljava/io/File;->separator:Ljava/lang/String;

    invoke-virtual {p0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    :cond_0
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_1
    return-void
.end method

.method public static varargs constructPath([Ljava/lang/String;)Ljava/lang/String;
    .locals 2

    .line 478
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 479
    invoke-static {v0, p0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->appendPathSegments(Ljava/lang/StringBuilder;[Ljava/lang/String;)V

    .line 481
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    sget-object v1, Ljava/io/File;->separator:Ljava/lang/String;

    invoke-virtual {p0, v1}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result p0

    if-eqz p0, :cond_0

    .line 482
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->length()I

    move-result p0

    add-int/lit8 p0, p0, -0x1

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->deleteCharAt(I)Ljava/lang/StringBuilder;

    .line 484
    :cond_0
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method static varargs constructRelativePath([Ljava/lang/String;)Ljava/lang/String;
    .locals 2

    .line 492
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 493
    invoke-static {v0, p0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->appendPathSegments(Ljava/lang/StringBuilder;[Ljava/lang/String;)V

    .line 495
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    sget-object v1, Ljava/io/File;->separator:Ljava/lang/String;

    invoke-virtual {p0, v1}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result p0

    if-nez p0, :cond_0

    .line 496
    sget-object p0, Ljava/io/File;->separator:Ljava/lang/String;

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 498
    :cond_0
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method static normalizeFileName(Ljava/lang/String;)Ljava/lang/String;
    .locals 2

    .line 505
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->FILE_SYSTEM_RESERVED_CHARACTERS:Ljava/util/regex/Pattern;

    invoke-virtual {v0}, Ljava/util/regex/Pattern;->pattern()Ljava/lang/String;

    move-result-object v0

    const-string v1, "_"

    invoke-virtual {p0, v0, v1}, Ljava/lang/String;->replaceAll(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method getAppFilesDirectory()Ljava/lang/String;
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/String;

    .line 131
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getBaseDirectory()Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x0

    aput-object v1, v0, v2

    const/4 v1, 0x1

    const-string v2, "app_files"

    aput-object v2, v0, v1

    invoke-static {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructPath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method getBaseDirectory()Ljava/lang/String;
    .locals 1

    .line 124
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->INTERNAL_STORAGE_PATH:Ljava/lang/String;

    return-object v0
.end method

.method getBaseExternalDirectory(ILcz/acrobits/libsoftphone/internal/MediaType;)Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;
    .locals 0

    packed-switch p1, :pswitch_data_0

    .line 286
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string p2, "Failed to get base external directory."

    invoke-direct {p1, p2}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 277
    :pswitch_0
    sget-object p1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    sget-object p2, Landroid/os/Environment;->DIRECTORY_PICTURES:Ljava/lang/String;

    invoke-interface {p1, p2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    return-object p1

    .line 275
    :pswitch_1
    sget-object p1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    sget-object p2, Landroid/os/Environment;->DIRECTORY_DOCUMENTS:Ljava/lang/String;

    invoke-interface {p1, p2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    return-object p1

    .line 283
    :pswitch_2
    sget-object p1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    sget-object p2, Landroid/os/Environment;->DIRECTORY_DOWNLOADS:Ljava/lang/String;

    invoke-interface {p1, p2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    return-object p1

    .line 281
    :pswitch_3
    sget-object p1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    sget-object p2, Landroid/os/Environment;->DIRECTORY_NOTIFICATIONS:Ljava/lang/String;

    invoke-interface {p1, p2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    return-object p1

    .line 279
    :pswitch_4
    sget-object p1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    sget-object p2, Landroid/os/Environment;->DIRECTORY_RINGTONES:Ljava/lang/String;

    invoke-interface {p1, p2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    return-object p1

    .line 272
    :pswitch_5
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getExternalRecordingsDirectory()Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    move-result-object p1

    return-object p1

    .line 263
    :pswitch_6
    sget-object p1, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne p2, p1, :cond_0

    .line 264
    sget-object p1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    sget-object p2, Landroid/os/Environment;->DIRECTORY_PICTURES:Ljava/lang/String;

    invoke-interface {p1, p2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    return-object p1

    .line 265
    :cond_0
    sget-object p1, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne p2, p1, :cond_1

    .line 266
    sget-object p1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    sget-object p2, Landroid/os/Environment;->DIRECTORY_MOVIES:Ljava/lang/String;

    invoke-interface {p1, p2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    return-object p1

    .line 267
    :cond_1
    sget-object p1, Lcz/acrobits/libsoftphone/internal/MediaType;->AUDIO:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne p2, p1, :cond_2

    .line 268
    sget-object p1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    sget-object p2, Landroid/os/Environment;->DIRECTORY_MUSIC:Ljava/lang/String;

    invoke-interface {p1, p2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    return-object p1

    .line 270
    :cond_2
    sget-object p1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    sget-object p2, Landroid/os/Environment;->DIRECTORY_DOCUMENTS:Ljava/lang/String;

    invoke-interface {p1, p2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    return-object p1

    nop

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
        :pswitch_1
    .end packed-switch
.end method

.method getBaseExternalDirectory(ILjava/lang/String;)Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;
    .locals 0

    .line 246
    invoke-static {p2}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getMediaType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object p2

    .line 247
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getBaseExternalDirectory(ILcz/acrobits/libsoftphone/internal/MediaType;)Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    move-result-object p1

    return-object p1
.end method

.method getBaseExternalDirectory(Ljava/io/File;)Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;
    .locals 3

    .line 298
    invoke-virtual {p1}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object p1

    .line 300
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    .line 302
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->getExternalPath()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {p1, v2}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v2

    if-eqz v2, :cond_1

    return-object v1

    .line 305
    :cond_1
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->getAppExternalPath()Ljava/lang/String;

    move-result-object v2

    if-eqz v2, :cond_0

    .line 306
    invoke-virtual {p1, v2}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v2

    if-eqz v2, :cond_0

    return-object v1

    :cond_2
    const/4 p1, 0x0

    return-object p1
.end method

.method getCacheDirectory()Ljava/lang/String;
    .locals 1

    .line 152
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->INTERNAL_STORAGE_CACHE_PATH:Ljava/lang/String;

    return-object v0
.end method

.method getDownloadsDirectory()Ljava/lang/String;
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/String;

    .line 145
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getAppFilesDirectory()Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x0

    aput-object v1, v0, v2

    const/4 v1, 0x1

    const-string v2, "downloads"

    aput-object v2, v0, v1

    invoke-static {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructPath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method getExpandableRecordingPath(Z)Ljava/lang/String;
    .locals 0

    if-eqz p1, :cond_0

    const-string p1, "%recording(external)%"

    goto :goto_0

    :cond_0
    const-string p1, "%recording(internal)%"

    :goto_0
    return-object p1
.end method

.method getExternalRecordingsDirectory()Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;
    .locals 5

    .line 320
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->recordingStoragePreference:Ljava/lang/String;

    if-eqz v0, :cond_3

    const-string v1, "%recording(internal)%"

    .line 322
    invoke-virtual {v0, v1}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_3

    const-string v1, "%recording(external)%"

    .line 323
    invoke-virtual {v0, v1}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_0

    goto :goto_0

    .line 326
    :cond_0
    sget-object v1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    invoke-interface {v1}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_1
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    .line 328
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->getMediaType()Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v3

    sget-object v4, Lcz/acrobits/libsoftphone/internal/MediaType;->AUDIO:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne v3, v4, :cond_1

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->getName()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v0, v3}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v3

    if-eqz v3, :cond_1

    return-object v2

    .line 332
    :cond_2
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    sget-object v1, Landroid/os/Environment;->DIRECTORY_MUSIC:Ljava/lang/String;

    invoke-interface {v0, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    return-object v0

    .line 324
    :cond_3
    :goto_0
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->mExternalDirs:Ljava/util/Map;

    sget-object v1, Landroid/os/Environment;->DIRECTORY_MUSIC:Ljava/lang/String;

    invoke-interface {v0, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    return-object v0
.end method

.method getExternalTargetFolder(Ljava/io/File;)Ljava/lang/String;
    .locals 3
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalArgumentException;
        }
    .end annotation

    .line 404
    invoke-virtual {p1}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->EXTERNAL_STORAGE_BASE_PATH:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_4

    .line 407
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getBaseExternalDirectory(Ljava/io/File;)Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    move-result-object v0

    if-eqz v0, :cond_3

    .line 411
    invoke-virtual {p1}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->getExternalPath()Ljava/lang/String;

    move-result-object v0

    const-string v2, ""

    invoke-virtual {v1, v0, v2}, Ljava/lang/String;->replace(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Ljava/lang/String;

    move-result-object v0

    .line 413
    invoke-virtual {p1}, Ljava/io/File;->isDirectory()Z

    move-result v1

    if-nez v1, :cond_0

    invoke-virtual {p1}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getFileExtension(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 414
    invoke-virtual {p1}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1, v2}, Ljava/lang/String;->replace(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Ljava/lang/String;

    move-result-object v0

    .line 416
    :cond_0
    new-instance p1, Ljava/lang/StringBuilder;

    invoke-direct {p1, v0}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    .line 418
    invoke-virtual {p1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    sget-object v1, Ljava/io/File;->separator:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_1

    const/4 v0, 0x0

    .line 419
    invoke-virtual {p1, v0}, Ljava/lang/StringBuilder;->deleteCharAt(I)Ljava/lang/StringBuilder;

    .line 421
    :cond_1
    invoke-virtual {p1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    sget-object v1, Ljava/io/File;->separator:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 422
    invoke-virtual {p1}, Ljava/lang/StringBuilder;->length()I

    move-result v0

    add-int/lit8 v0, v0, -0x1

    invoke-virtual {p1, v0}, Ljava/lang/StringBuilder;->deleteCharAt(I)Ljava/lang/StringBuilder;

    .line 424
    :cond_2
    invoke-virtual {p1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    return-object p1

    .line 409
    :cond_3
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "file path contains not accessible base directory"

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 405
    :cond_4
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "is not external file"

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method getMediaStoreRelativePath(Ljava/io/File;)Ljava/lang/String;
    .locals 5

    .line 436
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1d

    if-lt v0, v1, :cond_1

    .line 438
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getBaseExternalDirectory(Ljava/io/File;)Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    move-result-object v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    .line 444
    :cond_0
    :try_start_0
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getExternalTargetFolder(Ljava/io/File;)Ljava/lang/String;

    move-result-object v2

    const/4 v3, 0x2

    new-array v3, v3, [Ljava/lang/String;

    const/4 v4, 0x0

    .line 445
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->getName()Ljava/lang/String;

    move-result-object v0

    aput-object v0, v3, v4

    const/4 v0, 0x1

    aput-object v2, v3, v0

    invoke-static {v3}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructRelativePath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/IllegalArgumentException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p1

    :catch_0
    move-exception v0

    .line 449
    sget-object v2, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Can\'t retrieve relative path of shared storage for file "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, "due to : "

    invoke-virtual {v3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/IllegalArgumentException;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v2, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-object v1

    .line 454
    :cond_1
    invoke-virtual {p1}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method getMediaStoreRelativePath(Ljava/lang/String;I)Ljava/lang/String;
    .locals 6

    .line 466
    invoke-virtual {p0, p2, p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getBaseExternalDirectory(ILjava/lang/String;)Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    move-result-object v0

    const/4 v1, 0x0

    .line 467
    invoke-virtual {p0, p2, v1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getTargetFolder(II)Ljava/lang/String;

    move-result-object p2

    .line 469
    sget v2, Landroid/os/Build$VERSION;->SDK_INT:I

    const/4 v3, 0x2

    const/4 v4, 0x1

    const/16 v5, 0x1d

    if-lt v2, v5, :cond_0

    new-array p1, v3, [Ljava/lang/String;

    .line 470
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->getName()Ljava/lang/String;

    move-result-object v0

    aput-object v0, p1, v1

    aput-object p2, p1, v4

    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructRelativePath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 v2, 0x3

    new-array v2, v2, [Ljava/lang/String;

    .line 471
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->getExternalPath()Ljava/lang/String;

    move-result-object v0

    aput-object v0, v2, v1

    aput-object p2, v2, v4

    aput-object p1, v2, v3

    invoke-static {v2}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructPath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    :goto_0
    return-object p1
.end method

.method getPrivateDataDirectory()Ljava/lang/String;
    .locals 1

    .line 159
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->PRIVATE_STORAGE_PATH:Ljava/lang/String;

    return-object v0
.end method

.method getPrivateTempDirectory()Ljava/lang/String;
    .locals 1

    .line 166
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->PRIVATE_STORAGE_TEMP_PATH:Ljava/lang/String;

    return-object v0
.end method

.method getRecordingDirectory(Z)Ljava/lang/String;
    .locals 5

    const/4 v0, 0x0

    const/4 v1, 0x2

    const/4 v2, 0x1

    .line 182
    :try_start_0
    sget-object v3, Lcz/acrobits/libsoftphone/internal/MediaType;->AUDIO:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-eqz p1, :cond_0

    move v4, v0

    goto :goto_0

    :cond_0
    move v4, v1

    :goto_0
    invoke-virtual {p0, v2, v3, v4}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getStorageDirectory(ILcz/acrobits/libsoftphone/internal/MediaType;I)Ljava/lang/String;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/IllegalArgumentException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p1

    .line 187
    :catch_0
    sget-object v3, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v4, "Was set unsupported file path for recordings, providing default one"

    invoke-virtual {v3, v4}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    const-string v3, "recordings"

    if-eqz p1, :cond_1

    const/4 p1, 0x3

    new-array p1, p1, [Ljava/lang/String;

    .line 191
    sget-object v4, Landroid/os/Environment;->DIRECTORY_MUSIC:Ljava/lang/String;

    .line 192
    invoke-static {v4}, Landroid/os/Environment;->getExternalStoragePublicDirectory(Ljava/lang/String;)Ljava/io/File;

    move-result-object v4

    invoke-virtual {v4}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object v4

    aput-object v4, p1, v0

    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->APP_FOLDER_NAME:Ljava/lang/String;

    aput-object v0, p1, v2

    aput-object v3, p1, v1

    .line 191
    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructPath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    return-object p1

    :cond_1
    new-array p1, v1, [Ljava/lang/String;

    .line 197
    sget-object v1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->INTERNAL_STORAGE_PATH:Ljava/lang/String;

    aput-object v1, p1, v0

    aput-object v3, p1, v2

    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructPath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method getSharedDirectory(Ljava/lang/String;)Ljava/lang/String;
    .locals 2

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/String;

    .line 173
    invoke-static {p1}, Landroid/os/Environment;->getExternalStoragePublicDirectory(Ljava/lang/String;)Ljava/io/File;

    move-result-object p1

    invoke-virtual {p1}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object p1

    const/4 v1, 0x0

    aput-object p1, v0, v1

    sget-object p1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->APP_FOLDER_NAME:Ljava/lang/String;

    const/4 v1, 0x1

    aput-object p1, v0, v1

    invoke-static {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructPath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method getStorageDirectory(ILcz/acrobits/libsoftphone/internal/MediaType;I)Ljava/lang/String;
    .locals 6
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;
        }
    .end annotation

    .line 212
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getBaseExternalDirectory(ILcz/acrobits/libsoftphone/internal/MediaType;)Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    move-result-object p2

    const/4 v0, 0x0

    const/4 v1, 0x1

    const/4 v2, 0x2

    if-eqz p3, :cond_5

    if-eq p3, v1, :cond_1

    if-ne p3, v2, :cond_0

    new-array p2, v2, [Ljava/lang/String;

    .line 231
    sget-object v2, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->INTERNAL_STORAGE_PATH:Ljava/lang/String;

    aput-object v2, p2, v0

    invoke-virtual {p0, p1, p3}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getTargetFolder(II)Ljava/lang/String;

    move-result-object p1

    aput-object p1, p2, v1

    invoke-static {p2}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructPath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    return-object p1

    .line 233
    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string p2, "Wrong storage type provided."

    invoke-direct {p1, p2}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 220
    :cond_1
    sget v3, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v4, 0x1d

    if-ge v3, v4, :cond_3

    const/4 v3, 0x3

    if-eq p1, v3, :cond_2

    if-ne p1, v2, :cond_3

    :cond_2
    const/4 v4, 0x6

    new-array v4, v4, [Ljava/lang/String;

    .line 221
    sget-object v5, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->EXTERNAL_STORAGE_BASE_PATH:Ljava/lang/String;

    aput-object v5, v4, v0

    const-string v0, "Android"

    aput-object v0, v4, v1

    const-string v0, "media"

    aput-object v0, v4, v2

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationId()Ljava/lang/String;

    move-result-object v0

    aput-object v0, v4, v3

    const/4 v0, 0x4

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->getName()Ljava/lang/String;

    move-result-object p2

    aput-object p2, v4, v0

    const/4 p2, 0x5

    invoke-virtual {p0, p1, p3}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getTargetFolder(II)Ljava/lang/String;

    move-result-object p1

    aput-object p1, v4, p2

    invoke-static {v4}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructPath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    return-object p1

    .line 224
    :cond_3
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->getAppExternalPath()Ljava/lang/String;

    move-result-object v3

    if-eqz v3, :cond_4

    new-array v2, v2, [Ljava/lang/String;

    .line 225
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->getAppExternalPath()Ljava/lang/String;

    move-result-object p2

    aput-object p2, v2, v0

    invoke-virtual {p0, p1, p3}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getTargetFolder(II)Ljava/lang/String;

    move-result-object p1

    aput-object p1, v2, v1

    invoke-static {v2}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructPath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    return-object p1

    .line 227
    :cond_4
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string p2, "App external storage not available."

    invoke-direct {p1, p2}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_5
    new-array v2, v2, [Ljava/lang/String;

    .line 216
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->getExternalPath()Ljava/lang/String;

    move-result-object p2

    aput-object p2, v2, v0

    invoke-virtual {p0, p1, p3}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getTargetFolder(II)Ljava/lang/String;

    move-result-object p1

    aput-object p1, v2, v1

    invoke-static {v2}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructPath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method getTargetFolder(II)Ljava/lang/String;
    .locals 3

    const-string v0, ""

    packed-switch p1, :pswitch_data_0

    goto :goto_0

    :pswitch_0
    const-string v0, "logs"

    goto :goto_0

    :pswitch_1
    const-string v0, "backup"

    goto :goto_0

    :pswitch_2
    const-string v0, "downloads"

    goto :goto_0

    :pswitch_3
    const-string v0, "ringtones"

    goto :goto_0

    .line 358
    :pswitch_4
    sget-object p1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->recordingStoragePreference:Ljava/lang/String;

    if-nez p2, :cond_0

    if-eqz p1, :cond_0

    const-string v0, "%recording(internal)%"

    .line 362
    invoke-virtual {p1, v0}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_0

    const-string v0, "%recording(external)%"

    .line 363
    invoke-virtual {p1, v0}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 367
    :try_start_0
    new-instance v0, Ljava/io/File;

    invoke-direct {v0, p1}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getExternalTargetFolder(Ljava/io/File;)Ljava/lang/String;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/IllegalArgumentException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p1

    :catch_0
    move-exception p1

    .line 371
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Can\'t retrieve recordings custom external target folder (using default one) due to : "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/IllegalArgumentException;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :cond_0
    const-string v0, "recordings"

    :goto_0
    :pswitch_5
    if-nez p2, :cond_1

    const/4 p1, 0x2

    new-array p1, p1, [Ljava/lang/String;

    const/4 p2, 0x0

    .line 391
    sget-object v1, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->APP_FOLDER_NAME:Ljava/lang/String;

    aput-object v1, p1, p2

    const/4 p2, 0x1

    aput-object v0, p1, p2

    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructPath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    :cond_1
    return-object v0

    nop

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_5
        :pswitch_2
        :pswitch_1
        :pswitch_5
        :pswitch_0
    .end packed-switch
.end method

.method getUploadsDirectory()Ljava/lang/String;
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/String;

    .line 138
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getAppFilesDirectory()Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x0

    aput-object v1, v0, v2

    const/4 v1, 0x1

    const-string v2, "uploads"

    aput-object v2, v0, v1

    invoke-static {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructPath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method onSettingsChanged()V
    .locals 1

    .line 113
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    if-eqz v0, :cond_0

    .line 116
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->recordingStorage:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->recordingStoragePreference:Ljava/lang/String;

    :cond_0
    return-void
.end method
