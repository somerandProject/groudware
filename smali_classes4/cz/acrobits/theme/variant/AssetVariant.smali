.class public Lcz/acrobits/theme/variant/AssetVariant;
.super Lcz/acrobits/theme/variant/Variant;
.source "AssetVariant.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mPath:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 25
    const-class v0, Lcz/acrobits/theme/variant/AssetVariant;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/variant/AssetVariant;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Ljava/io/File;)V
    .locals 0

    .line 39
    invoke-direct {p0}, Lcz/acrobits/theme/variant/Variant;-><init>()V

    .line 40
    invoke-virtual {p1}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/theme/variant/AssetVariant;->mPath:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public open()Ljava/io/InputStream;
    .locals 7

    const/4 v0, 0x1

    const/4 v1, 0x0

    .line 50
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    invoke-virtual {v2}, Landroid/content/res/Resources;->getAssets()Landroid/content/res/AssetManager;

    move-result-object v2

    iget-object v3, p0, Lcz/acrobits/theme/variant/AssetVariant;->mPath:Ljava/lang/String;

    invoke-virtual {v2, v3}, Landroid/content/res/AssetManager;->open(Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object v2

    .line 51
    sget-object v3, Lcz/acrobits/theme/variant/AssetVariant;->LOG:Lcz/acrobits/ali/Log;

    const-string v4, "Loaded \u201c%s\u201d from assets"

    new-array v5, v0, [Ljava/lang/Object;

    iget-object v6, p0, Lcz/acrobits/theme/variant/AssetVariant;->mPath:Ljava/lang/String;

    aput-object v6, v5, v1

    invoke-virtual {v3, v4, v5}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    return-object v2

    :catch_0
    move-exception v2

    .line 56
    sget-object v3, Lcz/acrobits/theme/variant/AssetVariant;->LOG:Lcz/acrobits/ali/Log;

    const/4 v4, 0x2

    new-array v4, v4, [Ljava/lang/Object;

    iget-object v5, p0, Lcz/acrobits/theme/variant/AssetVariant;->mPath:Ljava/lang/String;

    aput-object v5, v4, v1

    aput-object v2, v4, v0

    const-string v0, "Failed to load asset \u201c%s\u201d: %s"

    invoke-virtual {v3, v0, v4}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 v0, 0x0

    return-object v0
.end method

.method public openFd()Landroid/content/res/AssetFileDescriptor;
    .locals 7

    const/4 v0, 0x1

    const/4 v1, 0x0

    .line 68
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    invoke-virtual {v2}, Landroid/content/res/Resources;->getAssets()Landroid/content/res/AssetManager;

    move-result-object v2

    iget-object v3, p0, Lcz/acrobits/theme/variant/AssetVariant;->mPath:Ljava/lang/String;

    invoke-virtual {v2, v3}, Landroid/content/res/AssetManager;->openFd(Ljava/lang/String;)Landroid/content/res/AssetFileDescriptor;

    move-result-object v2

    .line 69
    sget-object v3, Lcz/acrobits/theme/variant/AssetVariant;->LOG:Lcz/acrobits/ali/Log;

    const-string v4, "Loaded \u201c%s\u201d from assets"

    new-array v5, v0, [Ljava/lang/Object;

    iget-object v6, p0, Lcz/acrobits/theme/variant/AssetVariant;->mPath:Ljava/lang/String;

    aput-object v6, v5, v1

    invoke-virtual {v3, v4, v5}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    return-object v2

    :catch_0
    move-exception v2

    .line 74
    sget-object v3, Lcz/acrobits/theme/variant/AssetVariant;->LOG:Lcz/acrobits/ali/Log;

    const/4 v4, 0x2

    new-array v4, v4, [Ljava/lang/Object;

    iget-object v5, p0, Lcz/acrobits/theme/variant/AssetVariant;->mPath:Ljava/lang/String;

    aput-object v5, v4, v1

    aput-object v2, v4, v0

    const-string v0, "Failed to load asset \u201c%s\u201d: %s"

    invoke-virtual {v3, v0, v4}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 v0, 0x0

    return-object v0
.end method

.method public toString()Ljava/lang/String;
    .locals 4

    .line 85
    sget-object v0, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    iget-object v2, p0, Lcz/acrobits/theme/variant/AssetVariant;->mPath:Ljava/lang/String;

    const/4 v3, 0x0

    aput-object v2, v1, v3

    const-string v2, "asset:%s"

    invoke-static {v0, v2, v1}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
