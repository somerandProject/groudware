.class public Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;
.super Ljava/lang/Object;
.source "WebFileDownloader.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/WebFileDownloader$DownloadRequest;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Builder"
.end annotation


# instance fields
.field private mContentType:I

.field private mCookie:Ljava/lang/String;

.field private final mFileName:Ljava/lang/String;

.field private final mUri:Landroid/net/Uri;


# direct methods
.method static bridge synthetic -$$Nest$fgetmContentType(Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;->mContentType:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmCookie(Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;)Ljava/lang/String;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;->mCookie:Ljava/lang/String;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmFileName(Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;)Ljava/lang/String;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;->mFileName:Ljava/lang/String;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmUri(Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;)Landroid/net/Uri;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;->mUri:Landroid/net/Uri;

    return-object p0
.end method

.method public constructor <init>(Landroid/net/Uri;Ljava/lang/String;)V
    .locals 1

    .line 256
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-string v0, ""

    .line 250
    iput-object v0, p0, Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;->mCookie:Ljava/lang/String;

    const/4 v0, 0x4

    .line 251
    iput v0, p0, Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;->mContentType:I

    .line 257
    iput-object p1, p0, Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;->mUri:Landroid/net/Uri;

    .line 258
    iput-object p2, p0, Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;->mFileName:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public build()Lcz/acrobits/util/WebFileDownloader$DownloadRequest;
    .locals 2

    .line 265
    new-instance v0, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;

    const/4 v1, 0x0

    invoke-direct {v0, p0, v1}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;-><init>(Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;Lcz/acrobits/util/WebFileDownloader$DownloadRequest-IA;)V

    return-object v0
.end method

.method public setContentType(I)Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;
    .locals 0

    .line 280
    iput p1, p0, Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;->mContentType:I

    return-object p0
.end method

.method public setCookie(Ljava/lang/String;)Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;
    .locals 0

    .line 272
    iput-object p1, p0, Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;->mCookie:Ljava/lang/String;

    return-object p0
.end method
