.class public Lcz/acrobits/util/WebFileDownloader$FileData;
.super Ljava/lang/Object;
.source "WebFileDownloader.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/WebFileDownloader;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "FileData"
.end annotation


# instance fields
.field private final fileName:Ljava/lang/String;

.field private final uri:Landroid/net/Uri;


# direct methods
.method private constructor <init>(Ljava/lang/String;Landroid/net/Uri;)V
    .locals 0

    .line 331
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 332
    iput-object p1, p0, Lcz/acrobits/util/WebFileDownloader$FileData;->fileName:Ljava/lang/String;

    .line 333
    iput-object p2, p0, Lcz/acrobits/util/WebFileDownloader$FileData;->uri:Landroid/net/Uri;

    return-void
.end method

.method synthetic constructor <init>(Ljava/lang/String;Landroid/net/Uri;Lcz/acrobits/util/WebFileDownloader$FileData-IA;)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/util/WebFileDownloader$FileData;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    return-void
.end method


# virtual methods
.method public getFileName()Ljava/lang/String;
    .locals 1

    .line 343
    iget-object v0, p0, Lcz/acrobits/util/WebFileDownloader$FileData;->fileName:Ljava/lang/String;

    return-object v0
.end method

.method public getUri()Landroid/net/Uri;
    .locals 1

    .line 350
    iget-object v0, p0, Lcz/acrobits/util/WebFileDownloader$FileData;->uri:Landroid/net/Uri;

    return-object v0
.end method
