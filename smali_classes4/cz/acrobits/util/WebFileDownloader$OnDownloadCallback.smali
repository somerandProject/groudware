.class public interface abstract Lcz/acrobits/util/WebFileDownloader$OnDownloadCallback;
.super Ljava/lang/Object;
.source "WebFileDownloader.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/WebFileDownloader;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "OnDownloadCallback"
.end annotation


# virtual methods
.method public abstract onDownloadComplete(Lcz/acrobits/util/WebFileDownloader$FileData;)V
.end method

.method public abstract onDownloadFailed(Ljava/lang/String;)V
.end method
