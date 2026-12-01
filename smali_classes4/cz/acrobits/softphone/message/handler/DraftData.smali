.class public Lcz/acrobits/softphone/message/handler/DraftData;
.super Ljava/lang/Object;
.source "DraftData.java"


# instance fields
.field private final attachments:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/data/GalleryItem;",
            ">;"
        }
    .end annotation
.end field

.field private final messageText:Ljava/lang/String;


# direct methods
.method public constructor <init>(Ljava/lang/String;Ljava/util/List;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/data/GalleryItem;",
            ">;)V"
        }
    .end annotation

    .line 17
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 18
    iput-object p1, p0, Lcz/acrobits/softphone/message/handler/DraftData;->messageText:Ljava/lang/String;

    .line 19
    iput-object p2, p0, Lcz/acrobits/softphone/message/handler/DraftData;->attachments:Ljava/util/List;

    return-void
.end method


# virtual methods
.method public getAttachments()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/data/GalleryItem;",
            ">;"
        }
    .end annotation

    .line 33
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/DraftData;->attachments:Ljava/util/List;

    return-object v0
.end method

.method public getMessageText()Ljava/lang/String;
    .locals 1

    .line 26
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/DraftData;->messageText:Ljava/lang/String;

    return-object v0
.end method
