.class public final synthetic Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/util/WebFileDownloader;

.field public final synthetic f$1:Landroid/net/Uri;

.field public final synthetic f$2:Lcz/acrobits/util/WebFileDownloader$DownloadRequest;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/util/WebFileDownloader;Landroid/net/Uri;Lcz/acrobits/util/WebFileDownloader$DownloadRequest;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/util/WebFileDownloader;

    iput-object p2, p0, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda0;->f$1:Landroid/net/Uri;

    iput-object p3, p0, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda0;->f$2:Lcz/acrobits/util/WebFileDownloader$DownloadRequest;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/util/WebFileDownloader;

    iget-object v1, p0, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda0;->f$1:Landroid/net/Uri;

    iget-object v2, p0, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda0;->f$2:Lcz/acrobits/util/WebFileDownloader$DownloadRequest;

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/util/WebFileDownloader;->lambda$downloadData$1$cz-acrobits-util-WebFileDownloader(Landroid/net/Uri;Lcz/acrobits/util/WebFileDownloader$DownloadRequest;)V

    return-void
.end method
