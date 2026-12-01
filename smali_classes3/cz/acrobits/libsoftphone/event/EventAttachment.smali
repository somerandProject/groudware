.class public Lcz/acrobits/libsoftphone/event/EventAttachment;
.super Lcz/acrobits/ali/Pointer;
.source "EventAttachment.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/event/EventAttachment$Status;
    }
.end annotation


# static fields
.field private static final EXPANDABLE_ATTACHMENT_PATH:Ljava/lang/String; = "%files%"

.field private static final EXPANDABLE_ATTACHMENT_THUMBNAIL_PATH:Ljava/lang/String; = "%previews%"


# direct methods
.method private constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 70
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    .line 58
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    const-string v0, "%files%"

    .line 59
    invoke-direct {p0, v0, p2}, Lcz/acrobits/libsoftphone/event/EventAttachment;->createPath(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p2

    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/event/EventAttachment;->construct(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method private native construct(Ljava/lang/String;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private createPath(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;
    .locals 1

    .line 90
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    sget-object p1, Ljava/io/File;->separator:Ljava/lang/String;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method private native setLocalThumbnail(Ljava/lang/String;)Ljava/io/File;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private native setNetworkThumbnail(Ljava/lang/String;)Ljava/io/File;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public native copyAsNew()Lcz/acrobits/libsoftphone/event/EventAttachment;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public createLocalThumbnail(Ljava/lang/String;)Ljava/io/File;
    .locals 1

    const-string v0, "%previews%"

    .line 76
    invoke-direct {p0, v0, p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->createPath(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->setLocalThumbnail(Ljava/lang/String;)Ljava/io/File;

    move-result-object p1

    return-object p1
.end method

.method public createNetworkThumbnail(Ljava/lang/String;)Ljava/io/File;
    .locals 1

    const-string v0, "%previews%"

    .line 83
    invoke-direct {p0, v0, p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->createPath(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->setNetworkThumbnail(Ljava/lang/String;)Ljava/io/File;

    move-result-object p1

    return-object p1
.end method

.method public native getAttribute(Ljava/lang/String;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getContent()Ljava/io/File;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getContentLength()J
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getContentType()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getDescription()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getId()J
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getLocalThumbnail()Ljava/io/File;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getNetworkThumbnail()Ljava/io/File;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getOriginalFilename()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getStatus()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public isContentAvailable()Z
    .locals 1

    .line 251
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->isContentValid()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object v0

    invoke-virtual {v0}, Ljava/io/File;->exists()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isContentValid()Z
    .locals 2

    .line 244
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getStatus()I

    move-result v0

    const/16 v1, 0xa

    if-eq v0, v1, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContentType()Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isImage()Z
    .locals 2

    .line 258
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContentType()Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 259
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContentType()Ljava/lang/String;

    move-result-object v0

    const-string v1, "image/"

    invoke-virtual {v0, v1}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isVideo()Z
    .locals 2

    .line 266
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContentType()Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 267
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContentType()Ljava/lang/String;

    move-result-object v0

    const-string v1, "video/"

    invoke-virtual {v0, v1}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public native setDescription(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setOriginalFilename(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setStatus(I)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
