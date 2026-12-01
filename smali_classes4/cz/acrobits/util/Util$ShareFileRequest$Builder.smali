.class public Lcz/acrobits/util/Util$ShareFileRequest$Builder;
.super Ljava/lang/Object;
.source "Util.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/Util$ShareFileRequest;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Builder"
.end annotation


# instance fields
.field private mEmails:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private mExtra:Ljava/lang/String;

.field private mIntents:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Landroid/content/Intent;",
            ">;"
        }
    .end annotation
.end field

.field private mMimeType:Ljava/lang/String;

.field private mSubject:Ljava/lang/String;

.field private mTitle:Ljava/lang/String;

.field private mUri:Landroid/net/Uri;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 619
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public build()Lcz/acrobits/util/Util$ShareFileRequest;
    .locals 9

    .line 711
    new-instance v8, Lcz/acrobits/util/Util$ShareFileRequest;

    iget-object v1, p0, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->mTitle:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->mMimeType:Ljava/lang/String;

    iget-object v3, p0, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->mSubject:Ljava/lang/String;

    iget-object v4, p0, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->mEmails:Ljava/util/List;

    iget-object v5, p0, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->mIntents:Ljava/util/List;

    iget-object v6, p0, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->mUri:Landroid/net/Uri;

    iget-object v7, p0, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->mExtra:Ljava/lang/String;

    move-object v0, v8

    invoke-direct/range {v0 .. v7}, Lcz/acrobits/util/Util$ShareFileRequest;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/util/List;Ljava/util/List;Landroid/net/Uri;Ljava/lang/String;)V

    return-object v8
.end method

.method public setEmails(Ljava/util/List;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;)",
            "Lcz/acrobits/util/Util$ShareFileRequest$Builder;"
        }
    .end annotation

    .line 670
    iput-object p1, p0, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->mEmails:Ljava/util/List;

    return-object p0
.end method

.method public setExtra(Ljava/lang/String;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;
    .locals 0

    .line 703
    iput-object p1, p0, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->mExtra:Ljava/lang/String;

    return-object p0
.end method

.method public setIntents(Ljava/util/List;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Landroid/content/Intent;",
            ">;)",
            "Lcz/acrobits/util/Util$ShareFileRequest$Builder;"
        }
    .end annotation

    .line 681
    iput-object p1, p0, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->mIntents:Ljava/util/List;

    return-object p0
.end method

.method public setMimeType(Ljava/lang/String;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;
    .locals 0

    .line 648
    iput-object p1, p0, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->mMimeType:Ljava/lang/String;

    return-object p0
.end method

.method public setSubject(Ljava/lang/String;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;
    .locals 0

    .line 659
    iput-object p1, p0, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->mSubject:Ljava/lang/String;

    return-object p0
.end method

.method public setTitle(Ljava/lang/String;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;
    .locals 0

    .line 637
    iput-object p1, p0, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->mTitle:Ljava/lang/String;

    return-object p0
.end method

.method public setUri(Landroid/net/Uri;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;
    .locals 0

    .line 692
    iput-object p1, p0, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->mUri:Landroid/net/Uri;

    return-object p0
.end method
