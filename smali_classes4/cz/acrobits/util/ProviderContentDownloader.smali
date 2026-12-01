.class public Lcz/acrobits/util/ProviderContentDownloader;
.super Ljava/lang/Object;
.source "ProviderContentDownloader.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mUrl:Ljava/lang/String;

.field private final mUserAgent:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 17
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/util/ProviderContentDownloader;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/util/ProviderContentDownloader;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;)V
    .locals 0

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 27
    iput-object p1, p0, Lcz/acrobits/util/ProviderContentDownloader;->mUrl:Ljava/lang/String;

    .line 28
    iput-object p2, p0, Lcz/acrobits/util/ProviderContentDownloader;->mUserAgent:Ljava/lang/String;

    return-void
.end method

.method private open(Ljava/net/URL;)Ljava/io/InputStream;
    .locals 8

    const/4 v0, 0x0

    if-nez p1, :cond_0

    return-object v0

    :cond_0
    :goto_0
    const/4 v1, 0x0

    const/4 v2, 0x2

    const/4 v3, 0x1

    .line 42
    :try_start_0
    invoke-virtual {p1}, Ljava/net/URL;->openConnection()Ljava/net/URLConnection;

    move-result-object v4

    check-cast v4, Ljava/net/HttpURLConnection;

    .line 43
    invoke-virtual {v4, v3}, Ljava/net/HttpURLConnection;->setInstanceFollowRedirects(Z)V

    const-string v5, "User-Agent"

    .line 44
    iget-object v6, p0, Lcz/acrobits/util/ProviderContentDownloader;->mUserAgent:Ljava/lang/String;

    invoke-virtual {v4, v5, v6}, Ljava/net/HttpURLConnection;->setRequestProperty(Ljava/lang/String;Ljava/lang/String;)V

    const/16 v5, 0x2710

    .line 45
    invoke-virtual {v4, v5}, Ljava/net/HttpURLConnection;->setReadTimeout(I)V

    const/16 v5, 0x3a98

    .line 46
    invoke-virtual {v4, v5}, Ljava/net/HttpURLConnection;->setConnectTimeout(I)V

    .line 47
    invoke-virtual {v4}, Ljava/net/HttpURLConnection;->connect()V

    .line 48
    invoke-virtual {v4}, Ljava/net/HttpURLConnection;->getResponseCode()I

    move-result v5

    const/16 v6, 0xc8

    if-eq v5, v6, :cond_1

    packed-switch v5, :pswitch_data_0

    .line 61
    sget-object v4, Lcz/acrobits/util/ProviderContentDownloader;->LOG:Lcz/acrobits/ali/Log;

    const-string v6, "HTTP %d while downloading URL <%s>"

    new-array v7, v2, [Ljava/lang/Object;

    invoke-static {v5}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v5

    aput-object v5, v7, v1

    aput-object p1, v7, v3

    invoke-virtual {v4, v6, v7}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return-object v0

    .line 58
    :pswitch_0
    new-instance v5, Ljava/net/URL;

    const-string v6, "Location"

    invoke-virtual {v4, v6}, Ljava/net/HttpURLConnection;->getHeaderField(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v4

    invoke-direct {v5, v4}, Ljava/net/URL;-><init>(Ljava/lang/String;)V

    move-object p1, v5

    goto :goto_0

    .line 53
    :cond_1
    invoke-virtual {v4}, Ljava/net/HttpURLConnection;->getInputStream()Ljava/io/InputStream;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    return-object p1

    :catch_0
    move-exception v4

    .line 68
    sget-object v5, Lcz/acrobits/util/ProviderContentDownloader;->LOG:Lcz/acrobits/ali/Log;

    new-array v2, v2, [Ljava/lang/Object;

    aput-object p1, v2, v1

    aput-object v4, v2, v3

    const-string p1, "Failed to download URL <%s>: %s"

    invoke-virtual {v5, p1, v2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return-object v0

    :pswitch_data_0
    .packed-switch 0x12d
        :pswitch_0
        :pswitch_0
        :pswitch_0
    .end packed-switch
.end method


# virtual methods
.method public downloadXml()Lcz/acrobits/ali/Xml;
    .locals 6

    const/4 v0, 0x0

    .line 94
    :try_start_0
    invoke-virtual {p0}, Lcz/acrobits/util/ProviderContentDownloader;->getProviderUrl()Ljava/net/URL;

    move-result-object v1

    invoke-direct {p0, v1}, Lcz/acrobits/util/ProviderContentDownloader;->open(Ljava/net/URL;)Ljava/io/InputStream;

    move-result-object v1

    if-nez v1, :cond_1

    if-eqz v1, :cond_0

    .line 100
    invoke-virtual {v1}, Ljava/io/InputStream;->close()V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    :cond_0
    return-object v0

    .line 99
    :cond_1
    :try_start_1
    invoke-static {v1}, Lcz/acrobits/ali/Xml;->parse(Ljava/io/InputStream;)Lcz/acrobits/ali/Xml;

    move-result-object v2
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    if-eqz v1, :cond_2

    .line 100
    :try_start_2
    invoke-virtual {v1}, Ljava/io/InputStream;->close()V
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_0

    :cond_2
    return-object v2

    :catchall_0
    move-exception v2

    if-eqz v1, :cond_3

    .line 94
    :try_start_3
    invoke-virtual {v1}, Ljava/io/InputStream;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_0

    :catchall_1
    move-exception v1

    :try_start_4
    invoke-virtual {v2, v1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_3
    :goto_0
    throw v2
    :try_end_4
    .catch Ljava/lang/Exception; {:try_start_4 .. :try_end_4} :catch_0

    :catch_0
    move-exception v1

    .line 104
    sget-object v2, Lcz/acrobits/util/ProviderContentDownloader;->LOG:Lcz/acrobits/ali/Log;

    const/4 v3, 0x2

    new-array v3, v3, [Ljava/lang/Object;

    const/4 v4, 0x0

    iget-object v5, p0, Lcz/acrobits/util/ProviderContentDownloader;->mUrl:Ljava/lang/String;

    aput-object v5, v3, v4

    const/4 v4, 0x1

    aput-object v1, v3, v4

    const-string v1, "Failed to download XML <%s>: %s"

    invoke-virtual {v2, v1, v3}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return-object v0
.end method

.method public getProviderUrl()Ljava/net/URL;
    .locals 4

    .line 79
    :try_start_0
    new-instance v0, Ljava/net/URL;

    iget-object v1, p0, Lcz/acrobits/util/ProviderContentDownloader;->mUrl:Ljava/lang/String;

    invoke-direct {v0, v1}, Ljava/net/URL;-><init>(Ljava/lang/String;)V
    :try_end_0
    .catch Ljava/net/MalformedURLException; {:try_start_0 .. :try_end_0} :catch_0

    return-object v0

    .line 83
    :catch_0
    sget-object v0, Lcz/acrobits/util/ProviderContentDownloader;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    iget-object v3, p0, Lcz/acrobits/util/ProviderContentDownloader;->mUrl:Ljava/lang/String;

    aput-object v3, v1, v2

    const-string v2, "Malformed URL: %s"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 v0, 0x0

    return-object v0
.end method

.method public getUrl()Ljava/lang/String;
    .locals 1

    .line 114
    iget-object v0, p0, Lcz/acrobits/util/ProviderContentDownloader;->mUrl:Ljava/lang/String;

    return-object v0
.end method
