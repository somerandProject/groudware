.class public final synthetic Lcz/acrobits/imageloader/ImageLoader$-CC;
.super Ljava/lang/Object;
.source "ImageLoader.java"


# direct methods
.method public static create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;
    .locals 2

    .line 136
    new-instance v0, Lcz/acrobits/imageloader/ImageLoaderImpl;

    invoke-static {p0}, Lcom/bumptech/glide/Glide;->with(Landroid/content/Context;)Lcom/bumptech/glide/RequestManager;

    move-result-object v1

    invoke-direct {v0, p0, v1}, Lcz/acrobits/imageloader/ImageLoaderImpl;-><init>(Landroid/content/Context;Lcom/bumptech/glide/RequestManager;)V

    return-object v0
.end method
