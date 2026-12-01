.class public Lcz/acrobits/theme/variant/ThemeVariant;
.super Lcz/acrobits/theme/variant/Variant;
.source "ThemeVariant.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mPath:Ljava/io/File;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 27
    const-class v0, Lcz/acrobits/theme/variant/ThemeVariant;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/variant/ThemeVariant;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Ljava/io/File;)V
    .locals 0

    .line 41
    invoke-direct {p0}, Lcz/acrobits/theme/variant/Variant;-><init>()V

    .line 42
    iput-object p1, p0, Lcz/acrobits/theme/variant/ThemeVariant;->mPath:Ljava/io/File;

    return-void
.end method


# virtual methods
.method public open()Ljava/io/InputStream;
    .locals 7

    const/4 v0, 0x1

    const/4 v1, 0x0

    .line 52
    :try_start_0
    new-instance v2, Ljava/io/FileInputStream;

    new-instance v3, Ljava/io/File;

    .line 53
    invoke-static {}, Lcz/acrobits/theme/ThemeUtil;->getThemePath()Ljava/io/File;

    move-result-object v4

    iget-object v5, p0, Lcz/acrobits/theme/variant/ThemeVariant;->mPath:Ljava/io/File;

    invoke-virtual {v5}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object v5

    invoke-direct {v3, v4, v5}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-direct {v2, v3}, Ljava/io/FileInputStream;-><init>(Ljava/io/File;)V

    .line 54
    sget-object v3, Lcz/acrobits/theme/variant/ThemeVariant;->LOG:Lcz/acrobits/ali/Log;

    const-string v4, "Loaded \u201c%s\u201d from theme"

    new-array v5, v0, [Ljava/lang/Object;

    iget-object v6, p0, Lcz/acrobits/theme/variant/ThemeVariant;->mPath:Ljava/io/File;

    aput-object v6, v5, v1

    invoke-virtual {v3, v4, v5}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    return-object v2

    :catch_0
    move-exception v2

    .line 59
    sget-object v3, Lcz/acrobits/theme/variant/ThemeVariant;->LOG:Lcz/acrobits/ali/Log;

    const/4 v4, 0x2

    new-array v4, v4, [Ljava/lang/Object;

    iget-object v5, p0, Lcz/acrobits/theme/variant/ThemeVariant;->mPath:Ljava/io/File;

    aput-object v5, v4, v1

    aput-object v2, v4, v0

    const-string v0, "Failed to load \u201c%s\u201d from theme: %s"

    invoke-virtual {v3, v0, v4}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 v0, 0x0

    return-object v0
.end method

.method public openFd()Landroid/content/res/AssetFileDescriptor;
    .locals 10

    const/4 v0, 0x1

    const/4 v1, 0x0

    .line 70
    :try_start_0
    new-instance v2, Ljava/io/FileInputStream;

    new-instance v3, Ljava/io/File;

    invoke-static {}, Lcz/acrobits/theme/ThemeUtil;->getThemePath()Ljava/io/File;

    move-result-object v4

    iget-object v5, p0, Lcz/acrobits/theme/variant/ThemeVariant;->mPath:Ljava/io/File;

    invoke-virtual {v5}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object v5

    invoke-direct {v3, v4, v5}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-direct {v2, v3}, Ljava/io/FileInputStream;-><init>(Ljava/io/File;)V
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    .line 72
    :try_start_1
    invoke-virtual {v2}, Ljava/io/FileInputStream;->getFD()Ljava/io/FileDescriptor;

    move-result-object v3

    invoke-static {v3}, Landroid/os/ParcelFileDescriptor;->dup(Ljava/io/FileDescriptor;)Landroid/os/ParcelFileDescriptor;

    move-result-object v5

    .line 73
    sget-object v3, Lcz/acrobits/theme/variant/ThemeVariant;->LOG:Lcz/acrobits/ali/Log;

    const-string v4, "Loaded \u201c%s\u201d from theme"

    new-array v6, v0, [Ljava/lang/Object;

    iget-object v7, p0, Lcz/acrobits/theme/variant/ThemeVariant;->mPath:Ljava/io/File;

    aput-object v7, v6, v1

    invoke-virtual {v3, v4, v6}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 74
    new-instance v3, Landroid/content/res/AssetFileDescriptor;

    const-wide/16 v6, 0x0

    invoke-virtual {v5}, Landroid/os/ParcelFileDescriptor;->getStatSize()J

    move-result-wide v8

    move-object v4, v3

    invoke-direct/range {v4 .. v9}, Landroid/content/res/AssetFileDescriptor;-><init>(Landroid/os/ParcelFileDescriptor;JJ)V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 75
    :try_start_2
    invoke-virtual {v2}, Ljava/io/FileInputStream;->close()V
    :try_end_2
    .catch Ljava/io/IOException; {:try_start_2 .. :try_end_2} :catch_0

    return-object v3

    :catchall_0
    move-exception v3

    .line 70
    :try_start_3
    invoke-virtual {v2}, Ljava/io/FileInputStream;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_0

    :catchall_1
    move-exception v2

    :try_start_4
    invoke-virtual {v3, v2}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :goto_0
    throw v3
    :try_end_4
    .catch Ljava/io/IOException; {:try_start_4 .. :try_end_4} :catch_0

    :catch_0
    move-exception v2

    .line 78
    sget-object v3, Lcz/acrobits/theme/variant/ThemeVariant;->LOG:Lcz/acrobits/ali/Log;

    const/4 v4, 0x2

    new-array v4, v4, [Ljava/lang/Object;

    iget-object v5, p0, Lcz/acrobits/theme/variant/ThemeVariant;->mPath:Ljava/io/File;

    aput-object v5, v4, v1

    aput-object v2, v4, v0

    const-string v0, "Failed to load \u201c%s\u201d from theme: %s"

    invoke-virtual {v3, v0, v4}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 v0, 0x0

    return-object v0
.end method

.method public toString()Ljava/lang/String;
    .locals 4

    .line 88
    sget-object v0, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    iget-object v2, p0, Lcz/acrobits/theme/variant/ThemeVariant;->mPath:Ljava/io/File;

    const/4 v3, 0x0

    aput-object v2, v1, v3

    const-string v2, "theme:%s"

    invoke-static {v0, v2, v1}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
