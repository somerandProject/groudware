.class final Lcz/acrobits/libsoftphone/internal/CertificatesVerifier;
.super Ljava/lang/Object;
.source "CertificatesVerifier.java"


# static fields
.field public static final ASSETS_PATH:Ljava/lang/String; = "ca-certificates"

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final RSA:Ljava/lang/String; = "RSA"

.field public static final X509:Ljava/lang/String; = "X509"

.field protected static mHostnameVerifier:Lorg/apache/http/conn/ssl/X509HostnameVerifier;

.field protected static mManagers:[Landroid/net/http/X509TrustManagerExtensions;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 42
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/CertificatesVerifier;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/CertificatesVerifier;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 55
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private static createManager(Ljavax/net/ssl/TrustManagerFactory;Ljava/security/KeyStore;)Landroid/net/http/X509TrustManagerExtensions;
    .locals 3

    .line 107
    :try_start_0
    invoke-virtual {p0, p1}, Ljavax/net/ssl/TrustManagerFactory;->init(Ljava/security/KeyStore;)V

    .line 108
    invoke-virtual {p0}, Ljavax/net/ssl/TrustManagerFactory;->getTrustManagers()[Ljavax/net/ssl/TrustManager;

    move-result-object p0

    array-length p1, p0

    const/4 v0, 0x0

    :goto_0
    if-ge v0, p1, :cond_1

    aget-object v1, p0, v0

    .line 109
    instance-of v2, v1, Ljavax/net/ssl/X509TrustManager;

    if-eqz v2, :cond_0

    .line 110
    new-instance p0, Landroid/net/http/X509TrustManagerExtensions;

    check-cast v1, Ljavax/net/ssl/X509TrustManager;

    invoke-direct {p0, v1}, Landroid/net/http/X509TrustManagerExtensions;-><init>(Ljavax/net/ssl/X509TrustManager;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    return-object p0

    :cond_0
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_1
    const/4 p0, 0x0

    return-object p0

    :catchall_0
    move-exception p0

    .line 114
    new-instance p1, Ljava/lang/IllegalStateException;

    invoke-direct {p1, p0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/Throwable;)V

    throw p1
.end method

.method private static doVerify([Ljava/security/cert/X509Certificate;Landroid/net/http/X509TrustManagerExtensions;Ljava/lang/String;)Ljava/lang/Throwable;
    .locals 1

    :try_start_0
    const-string v0, "RSA"

    .line 127
    invoke-virtual {p1, p0, v0, p2}, Landroid/net/http/X509TrustManagerExtensions;->checkServerTrusted([Ljava/security/cert/X509Certificate;Ljava/lang/String;Ljava/lang/String;)Ljava/util/List;
    :try_end_0
    .catch Ljava/security/cert/CertificateException; {:try_start_0 .. :try_end_0} :catch_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    const/4 p0, 0x0

    return-object p0

    :catchall_0
    move-exception p0

    .line 136
    new-instance p1, Ljava/lang/IllegalStateException;

    invoke-direct {p1, p0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/Throwable;)V

    throw p1

    :catch_0
    move-exception p0

    return-object p0
.end method

.method private load()V
    .locals 14
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "X509"

    .line 65
    :try_start_0
    sget-object v1, Lcz/acrobits/libsoftphone/internal/CertificatesVerifier;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "Initializing..."

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 67
    new-instance v2, Ljava/util/ArrayList;

    invoke-direct {v2}, Ljava/util/ArrayList;-><init>()V

    .line 68
    invoke-static {v0}, Ljavax/net/ssl/TrustManagerFactory;->getInstance(Ljava/lang/String;)Ljavax/net/ssl/TrustManagerFactory;

    move-result-object v3

    const/4 v4, 0x0

    .line 69
    invoke-static {v3, v4}, Lcz/acrobits/libsoftphone/internal/CertificatesVerifier;->createManager(Ljavax/net/ssl/TrustManagerFactory;Ljava/security/KeyStore;)Landroid/net/http/X509TrustManagerExtensions;

    move-result-object v5

    invoke-virtual {v2, v5}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 71
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v5

    invoke-virtual {v5}, Landroid/content/Context;->getAssets()Landroid/content/res/AssetManager;

    move-result-object v5

    const-string v6, "ca-certificates"

    .line 72
    invoke-virtual {v5, v6}, Landroid/content/res/AssetManager;->list(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v6

    if-eqz v6, :cond_1

    .line 73
    array-length v7, v6

    if-eqz v7, :cond_1

    const-string v7, "Loading custom CAs"

    .line 75
    invoke-virtual {v1, v7}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 76
    invoke-static {}, Ljava/security/KeyStore;->getDefaultType()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Ljava/security/KeyStore;->getInstance(Ljava/lang/String;)Ljava/security/KeyStore;

    move-result-object v1

    .line 77
    invoke-virtual {v1, v4, v4}, Ljava/security/KeyStore;->load(Ljava/io/InputStream;[C)V

    .line 79
    invoke-static {v0}, Ljava/security/cert/CertificateFactory;->getInstance(Ljava/lang/String;)Ljava/security/cert/CertificateFactory;

    move-result-object v0

    .line 80
    array-length v4, v6

    const/4 v7, 0x0

    move v8, v7

    :goto_0
    if-ge v8, v4, :cond_0

    aget-object v9, v6, v8

    .line 82
    invoke-virtual {v9}, Ljava/lang/String;->length()I

    move-result v10

    add-int/lit8 v10, v10, -0x4

    invoke-virtual {v9, v7, v10}, Ljava/lang/String;->substring(II)Ljava/lang/String;

    move-result-object v10

    .line 83
    sget-object v11, Lcz/acrobits/libsoftphone/internal/CertificatesVerifier;->LOG:Lcz/acrobits/ali/Log;

    const-string v12, ".. %s"

    const/4 v13, 0x1

    new-array v13, v13, [Ljava/lang/Object;

    aput-object v10, v13, v7

    invoke-virtual {v11, v12, v13}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 84
    new-instance v11, Ljava/lang/StringBuilder;

    invoke-direct {v11}, Ljava/lang/StringBuilder;-><init>()V

    const-string v12, "ca-certificates/"

    invoke-virtual {v11, v12}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v11, v9}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v11}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v9

    invoke-virtual {v5, v9}, Landroid/content/res/AssetManager;->open(Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object v9

    invoke-virtual {v0, v9}, Ljava/security/cert/CertificateFactory;->generateCertificate(Ljava/io/InputStream;)Ljava/security/cert/Certificate;

    move-result-object v9

    check-cast v9, Ljava/security/cert/X509Certificate;

    .line 85
    invoke-virtual {v1, v10, v9}, Ljava/security/KeyStore;->setCertificateEntry(Ljava/lang/String;Ljava/security/cert/Certificate;)V

    add-int/lit8 v8, v8, 0x1

    goto :goto_0

    .line 88
    :cond_0
    invoke-static {v3, v1}, Lcz/acrobits/libsoftphone/internal/CertificatesVerifier;->createManager(Ljavax/net/ssl/TrustManagerFactory;Ljava/security/KeyStore;)Landroid/net/http/X509TrustManagerExtensions;

    move-result-object v0

    invoke-virtual {v2, v0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 91
    :cond_1
    invoke-virtual {v2}, Ljava/util/ArrayList;->size()I

    move-result v0

    new-array v0, v0, [Landroid/net/http/X509TrustManagerExtensions;

    invoke-virtual {v2, v0}, Ljava/util/ArrayList;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Landroid/net/http/X509TrustManagerExtensions;

    sput-object v0, Lcz/acrobits/libsoftphone/internal/CertificatesVerifier;->mManagers:[Landroid/net/http/X509TrustManagerExtensions;

    .line 92
    new-instance v0, Lorg/apache/http/conn/ssl/BrowserCompatHostnameVerifier;

    invoke-direct {v0}, Lorg/apache/http/conn/ssl/BrowserCompatHostnameVerifier;-><init>()V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/CertificatesVerifier;->mHostnameVerifier:Lorg/apache/http/conn/ssl/X509HostnameVerifier;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    return-void

    :catchall_0
    move-exception v0

    .line 96
    new-instance v1, Ljava/lang/IllegalStateException;

    invoke-direct {v1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/Throwable;)V

    throw v1
.end method


# virtual methods
.method public parse([[B)[Ljava/security/cert/X509Certificate;
    .locals 6
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 146
    array-length v0, p1

    new-array v1, v0, [Ljava/security/cert/X509Certificate;

    :try_start_0
    const-string v2, "X509"

    .line 149
    invoke-static {v2}, Ljava/security/cert/CertificateFactory;->getInstance(Ljava/lang/String;)Ljava/security/cert/CertificateFactory;

    move-result-object v2

    const/4 v3, 0x0

    :goto_0
    if-ge v3, v0, :cond_0

    .line 151
    new-instance v4, Ljava/io/ByteArrayInputStream;

    aget-object v5, p1, v3

    invoke-direct {v4, v5}, Ljava/io/ByteArrayInputStream;-><init>([B)V

    invoke-virtual {v2, v4}, Ljava/security/cert/CertificateFactory;->generateCertificate(Ljava/io/InputStream;)Ljava/security/cert/Certificate;

    move-result-object v4

    check-cast v4, Ljava/security/cert/X509Certificate;

    aput-object v4, v1, v3
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_0
    return-object v1

    :catchall_0
    move-exception p1

    .line 156
    invoke-virtual {p1}, Ljava/lang/Throwable;->printStackTrace()V

    const/4 p1, 0x0

    return-object p1
.end method

.method public verify(Ljava/lang/String;[Ljava/security/cert/X509Certificate;)Z
    .locals 7
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 167
    sget-object v0, Lcz/acrobits/libsoftphone/internal/CertificatesVerifier;->mManagers:[Landroid/net/http/X509TrustManagerExtensions;

    const/4 v1, 0x0

    if-eqz v0, :cond_5

    array-length v0, v0

    if-nez v0, :cond_0

    goto/16 :goto_2

    :cond_0
    const/4 v0, 0x2

    const/4 v2, 0x1

    .line 175
    :try_start_0
    sget-object v3, Lcz/acrobits/libsoftphone/internal/CertificatesVerifier;->mHostnameVerifier:Lorg/apache/http/conn/ssl/X509HostnameVerifier;

    aget-object v4, p2, v1

    invoke-interface {v3, p1, v4}, Lorg/apache/http/conn/ssl/X509HostnameVerifier;->verify(Ljava/lang/String;Ljava/security/cert/X509Certificate;)V
    :try_end_0
    .catch Ljavax/net/ssl/SSLException; {:try_start_0 .. :try_end_0} :catch_0

    .line 185
    sget-object v3, Lcz/acrobits/libsoftphone/internal/CertificatesVerifier;->mManagers:[Landroid/net/http/X509TrustManagerExtensions;

    array-length v3, v3

    new-array v3, v3, [Ljava/lang/Throwable;

    move v4, v1

    .line 186
    :goto_0
    sget-object v5, Lcz/acrobits/libsoftphone/internal/CertificatesVerifier;->mManagers:[Landroid/net/http/X509TrustManagerExtensions;

    array-length v6, v5

    if-ge v4, v6, :cond_2

    .line 187
    aget-object v5, v5, v4

    invoke-static {p2, v5, p1}, Lcz/acrobits/libsoftphone/internal/CertificatesVerifier;->doVerify([Ljava/security/cert/X509Certificate;Landroid/net/http/X509TrustManagerExtensions;Ljava/lang/String;)Ljava/lang/Throwable;

    move-result-object v5

    aput-object v5, v3, v4

    if-nez v5, :cond_1

    .line 189
    sget-object p2, Lcz/acrobits/libsoftphone/internal/CertificatesVerifier;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v2, [Ljava/lang/Object;

    aput-object p1, v0, v1

    const-string p1, "Certificate verified for %s"

    invoke-virtual {p2, p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return v2

    :cond_1
    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    .line 193
    :cond_2
    sget-object p2, Lcz/acrobits/libsoftphone/internal/CertificatesVerifier;->LOG:Lcz/acrobits/ali/Log;

    new-array v4, v2, [Ljava/lang/Object;

    aput-object p1, v4, v1

    const-string p1, "Certificate verification failed for %s"

    invoke-virtual {p2, p1, v4}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 195
    invoke-virtual {p2, v0}, Lcz/acrobits/ali/Log;->isLoggable(I)Z

    move-result p1

    if-eqz p1, :cond_3

    move p1, v1

    .line 196
    :goto_1
    sget-object p2, Lcz/acrobits/libsoftphone/internal/CertificatesVerifier;->mManagers:[Landroid/net/http/X509TrustManagerExtensions;

    array-length p2, p2

    if-ge p1, p2, :cond_3

    .line 197
    sget-object p2, Lcz/acrobits/libsoftphone/internal/CertificatesVerifier;->LOG:Lcz/acrobits/ali/Log;

    new-array v4, v0, [Ljava/lang/Object;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v5

    aput-object v5, v4, v1

    aget-object v5, v3, p1

    invoke-static {v5}, Lcz/acrobits/ali/Log;->getStackTrace(Ljava/lang/Throwable;)Ljava/lang/String;

    move-result-object v5

    aput-object v5, v4, v2

    const-string v5, "manager #%d:\n%s"

    invoke-virtual {p2, v5, v4}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    add-int/lit8 p1, p1, 0x1

    goto :goto_1

    :cond_3
    return v1

    :catch_0
    move-exception p2

    .line 179
    sget-object v3, Lcz/acrobits/libsoftphone/internal/CertificatesVerifier;->LOG:Lcz/acrobits/ali/Log;

    new-array v4, v2, [Ljava/lang/Object;

    aput-object p1, v4, v1

    const-string p1, "Hostname verification failed for %s"

    invoke-virtual {v3, p1, v4}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 180
    invoke-virtual {v3, v0}, Lcz/acrobits/ali/Log;->isLoggable(I)Z

    move-result p1

    if-eqz p1, :cond_4

    new-array p1, v2, [Ljava/lang/Object;

    .line 181
    invoke-static {p2}, Lcz/acrobits/ali/Log;->getStackTrace(Ljava/lang/Throwable;)Ljava/lang/String;

    move-result-object p2

    aput-object p2, p1, v1

    const-string p2, "%s"

    invoke-virtual {v3, p2, p1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_4
    return v1

    .line 169
    :cond_5
    :goto_2
    sget-object p1, Lcz/acrobits/libsoftphone/internal/CertificatesVerifier;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "No trust manager, cannot verify"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return v1
.end method
