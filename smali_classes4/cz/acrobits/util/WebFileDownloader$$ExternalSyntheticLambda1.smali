.class public final synthetic Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/util/WebFileDownloader;

.field public final synthetic f$1:Ljava/lang/String;

.field public final synthetic f$2:Ljava/nio/charset/Charset;

.field public final synthetic f$3:Lcz/acrobits/util/WebFileDownloader$DownloadRequest;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/util/WebFileDownloader;Ljava/lang/String;Ljava/nio/charset/Charset;Lcz/acrobits/util/WebFileDownloader$DownloadRequest;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/util/WebFileDownloader;

    iput-object p2, p0, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda1;->f$1:Ljava/lang/String;

    iput-object p3, p0, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda1;->f$2:Ljava/nio/charset/Charset;

    iput-object p4, p0, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda1;->f$3:Lcz/acrobits/util/WebFileDownloader$DownloadRequest;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 4

    iget-object v0, p0, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/util/WebFileDownloader;

    iget-object v1, p0, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda1;->f$1:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda1;->f$2:Ljava/nio/charset/Charset;

    iget-object v3, p0, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda1;->f$3:Lcz/acrobits/util/WebFileDownloader$DownloadRequest;

    invoke-virtual {v0, v1, v2, v3}, Lcz/acrobits/util/WebFileDownloader;->lambda$downloadData$2$cz-acrobits-util-WebFileDownloader(Ljava/lang/String;Ljava/nio/charset/Charset;Lcz/acrobits/util/WebFileDownloader$DownloadRequest;)V

    return-void
.end method
