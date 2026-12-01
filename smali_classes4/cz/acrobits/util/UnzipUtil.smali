.class public Lcz/acrobits/util/UnzipUtil;
.super Ljava/lang/Object;
.source "UnzipUtil.java"


# static fields
.field private static final BUFFER_SIZE:I = 0x400

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final TOOBIG:J = 0xc000000L

.field private static final TOO_MANY:I = 0x1000


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 20
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/util/UnzipUtil;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/util/UnzipUtil;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private static unzip(Ljava/lang/String;Ljava/lang/String;)V
    .locals 12
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/io/IOException;,
            Ljava/lang/IllegalStateException;,
            Ljava/lang/SecurityException;
        }
    .end annotation

    .line 40
    new-instance v0, Ljava/io/FileInputStream;

    invoke-direct {v0, p0}, Ljava/io/FileInputStream;-><init>(Ljava/lang/String;)V

    .line 42
    new-instance p0, Ljava/util/zip/ZipInputStream;

    new-instance v1, Ljava/io/BufferedInputStream;

    invoke-direct {v1, v0}, Ljava/io/BufferedInputStream;-><init>(Ljava/io/InputStream;)V

    invoke-direct {p0, v1}, Ljava/util/zip/ZipInputStream;-><init>(Ljava/io/InputStream;)V

    const-wide/16 v0, 0x0

    const/4 v2, 0x0

    move v3, v2

    .line 48
    :cond_0
    :goto_0
    :try_start_0
    invoke-virtual {p0}, Ljava/util/zip/ZipInputStream;->getNextEntry()Ljava/util/zip/ZipEntry;

    move-result-object v4

    if-eqz v4, :cond_6

    const/16 v5, 0x400

    new-array v6, v5, [B

    .line 56
    new-instance v7, Ljava/io/File;

    invoke-virtual {v4}, Ljava/util/zip/ZipEntry;->getName()Ljava/lang/String;

    move-result-object v8

    invoke-direct {v7, p1, v8}, Ljava/io/File;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    .line 57
    invoke-virtual {v7}, Ljava/io/File;->getCanonicalPath()Ljava/lang/String;

    move-result-object v7

    .line 59
    new-instance v8, Ljava/io/File;

    invoke-direct {v8, p1}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    .line 60
    invoke-virtual {v8}, Ljava/io/File;->getCanonicalPath()Ljava/lang/String;

    move-result-object v8

    .line 62
    invoke-virtual {v7, v8}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v8

    if-eqz v8, :cond_5

    .line 65
    new-instance v8, Ljava/io/File;

    invoke-direct {v8, v7}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    .line 66
    invoke-virtual {v4}, Ljava/util/zip/ZipEntry;->isDirectory()Z

    move-result v4

    if-eqz v4, :cond_1

    .line 68
    invoke-virtual {v8}, Ljava/io/File;->mkdir()Z

    goto :goto_0

    .line 73
    :cond_1
    invoke-virtual {v8}, Ljava/io/File;->getParentFile()Ljava/io/File;

    move-result-object v4

    invoke-virtual {v4}, Ljava/io/File;->mkdirs()Z

    .line 76
    new-instance v4, Ljava/io/FileOutputStream;

    invoke-direct {v4, v8}, Ljava/io/FileOutputStream;-><init>(Ljava/io/File;)V

    .line 77
    new-instance v7, Ljava/io/BufferedOutputStream;

    invoke-direct {v7, v4, v5}, Ljava/io/BufferedOutputStream;-><init>(Ljava/io/OutputStream;I)V

    :goto_1
    const-wide/16 v8, 0x400

    add-long/2addr v8, v0

    const-wide/32 v10, 0xc000000

    cmp-long v4, v8, v10

    if-gtz v4, :cond_2

    .line 82
    invoke-virtual {p0, v6, v2, v5}, Ljava/util/zip/ZipInputStream;->read([BII)I

    move-result v8

    const/4 v9, -0x1

    if-eq v8, v9, :cond_2

    .line 84
    invoke-virtual {v7, v6, v2, v8}, Ljava/io/BufferedOutputStream;->write([BII)V

    int-to-long v8, v8

    add-long/2addr v0, v8

    goto :goto_1

    .line 88
    :cond_2
    invoke-virtual {v7}, Ljava/io/BufferedOutputStream;->flush()V

    .line 89
    invoke-virtual {v7}, Ljava/io/BufferedOutputStream;->close()V

    .line 90
    invoke-virtual {p0}, Ljava/util/zip/ZipInputStream;->closeEntry()V

    add-int/lit8 v3, v3, 0x1

    const/16 v5, 0x1000

    if-gt v3, v5, :cond_3

    if-lez v4, :cond_0

    .line 93
    :cond_3
    new-instance p1, Ljava/lang/IllegalStateException;

    if-le v3, v5, :cond_4

    const-string v0, "Too many files to unzip."

    goto :goto_2

    :cond_4
    const-string v0, "File being unzipped is too big."

    .line 95
    :goto_2
    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 63
    :cond_5
    new-instance p1, Ljava/lang/SecurityException;

    const-string v0, "File is outside extraction target directory."

    invoke-direct {p1, v0}, Ljava/lang/SecurityException;-><init>(Ljava/lang/String;)V

    throw p1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 97
    :cond_6
    invoke-virtual {p0}, Ljava/util/zip/ZipInputStream;->close()V

    return-void

    :catchall_0
    move-exception p1

    .line 42
    :try_start_1
    invoke-virtual {p0}, Ljava/util/zip/ZipInputStream;->close()V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    goto :goto_3

    :catchall_1
    move-exception p0

    invoke-virtual {p1, p0}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :goto_3
    throw p1
.end method

.method public static unzip(Ljava/io/File;Ljava/io/File;)Z
    .locals 0

    .line 108
    :try_start_0
    invoke-virtual {p0}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {p1}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/util/UnzipUtil;->unzip(Ljava/lang/String;Ljava/lang/String;)V
    :try_end_0
    .catch Ljava/lang/SecurityException; {:try_start_0 .. :try_end_0} :catch_2
    .catch Ljava/lang/IllegalStateException; {:try_start_0 .. :try_end_0} :catch_1
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    const/4 p0, 0x1

    return p0

    :catch_0
    move-exception p0

    goto :goto_0

    :catch_1
    move-exception p0

    goto :goto_0

    :catch_2
    move-exception p0

    .line 113
    :goto_0
    sget-object p1, Lcz/acrobits/util/UnzipUtil;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {p1, p0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    const/4 p0, 0x0

    return p0
.end method
