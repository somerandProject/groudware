.class final Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1$2;
.super Lkotlin/jvm/internal/Lambda;
.source "MeetingController.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;",
        "Ljava/lang/Boolean;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0010\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n\u00a2\u0006\u0004\u0008\u0004\u0010\u0005"
    }
    d2 = {
        "<anonymous>",
        "",
        "videoCollectionTile",
        "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;",
        "invoke",
        "(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;)Ljava/lang/Boolean;"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field final synthetic $tileId:I


# direct methods
.method constructor <init>(I)V
    .locals 0

    iput p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1$2;->$tileId:I

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public final invoke(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;)Ljava/lang/Boolean;
    .locals 1

    const-string v0, "videoCollectionTile"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1031
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getTileId()I

    move-result p1

    iget v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1$2;->$tileId:I

    if-ne p1, v0, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 1031
    check-cast p1, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1$2;->invoke(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1
.end method
