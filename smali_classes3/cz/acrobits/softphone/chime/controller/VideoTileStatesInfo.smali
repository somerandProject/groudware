.class public Lcz/acrobits/softphone/chime/controller/VideoTileStatesInfo;
.super Ljava/lang/Object;
.source "VideoTileStatesInfo.java"


# instance fields
.field private final mList:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method constructor <init>()V
    .locals 1

    .line 19
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 20
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/VideoTileStatesInfo;->mList:Ljava/util/List;

    return-void
.end method


# virtual methods
.method getInternal()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;",
            ">;"
        }
    .end annotation

    .line 27
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/VideoTileStatesInfo;->mList:Ljava/util/List;

    return-object v0
.end method

.method public getStates()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;",
            ">;"
        }
    .end annotation

    .line 34
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/VideoTileStatesInfo;->mList:Ljava/util/List;

    invoke-static {v0}, Ljava/util/Collections;->unmodifiableList(Ljava/util/List;)Ljava/util/List;

    move-result-object v0

    return-object v0
.end method
