.class public Lcz/acrobits/util/WebFileDownloader$DownloadRequest;
.super Ljava/lang/Object;
.source "WebFileDownloader.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/WebFileDownloader;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "DownloadRequest"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;
    }
.end annotation


# instance fields
.field private final mContentType:I

.field private final mCookie:Ljava/lang/String;

.field private final mFileName:Ljava/lang/String;

.field private final mUri:Landroid/net/Uri;


# direct methods
.method private constructor <init>(Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;)V
    .locals 1

    .line 288
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 289
    invoke-static {p1}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;->-$$Nest$fgetmUri(Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;)Landroid/net/Uri;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->mUri:Landroid/net/Uri;

    .line 290
    invoke-static {p1}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;->-$$Nest$fgetmFileName(Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->mFileName:Ljava/lang/String;

    .line 291
    invoke-static {p1}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;->-$$Nest$fgetmCookie(Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->mCookie:Ljava/lang/String;

    .line 292
    invoke-static {p1}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;->-$$Nest$fgetmContentType(Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;)I

    move-result p1

    iput p1, p0, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->mContentType:I

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;Lcz/acrobits/util/WebFileDownloader$DownloadRequest-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;-><init>(Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;)V

    return-void
.end method


# virtual methods
.method public getContentType()I
    .locals 1

    .line 320
    iget v0, p0, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->mContentType:I

    return v0
.end method

.method public getCookie()Ljava/lang/String;
    .locals 1

    .line 306
    iget-object v0, p0, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->mCookie:Ljava/lang/String;

    return-object v0
.end method

.method public getFileName()Ljava/lang/String;
    .locals 1

    .line 313
    iget-object v0, p0, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->mFileName:Ljava/lang/String;

    return-object v0
.end method

.method public getUri()Landroid/net/Uri;
    .locals 1

    .line 299
    iget-object v0, p0, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->mUri:Landroid/net/Uri;

    return-object v0
.end method
