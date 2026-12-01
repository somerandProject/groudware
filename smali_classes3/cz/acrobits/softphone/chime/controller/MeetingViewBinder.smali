.class public interface abstract Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;
.super Ljava/lang/Object;
.source "MeetingViewBinder.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;,
        Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$DefaultImpls;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000B\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u001e\n\u0002\u0008\u0003\n\u0002\u0010\u000b\n\u0002\u0008\u0005\u0008f\u0018\u00002\u00020\u0001:\u0001\u0019J\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H&J\u001c\u0010\u0008\u001a\u0004\u0018\u00010\u00072\u0006\u0010\t\u001a\u00020\n2\u0008\u0008\u0002\u0010\u000b\u001a\u00020\u000cH&J\u001c\u0010\r\u001a\u0004\u0018\u00010\u00072\u0006\u0010\t\u001a\u00020\n2\u0008\u0008\u0002\u0010\u000b\u001a\u00020\u000cH&J\u0012\u0010\u000e\u001a\u00020\u000f2\u0008\u0008\u0002\u0010\u000b\u001a\u00020\u000cH&J\u0018\u0010\u0010\u001a\u0008\u0012\u0004\u0012\u00020\u00070\u00112\u0008\u0008\u0002\u0010\u000b\u001a\u00020\u000cH&J\u0008\u0010\u0012\u001a\u00020\u0003H&J\u0018\u0010\u0013\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0014\u001a\u00020\u0015H&J\u0012\u0010\u0016\u001a\u00020\u00032\u0008\u0010\u0017\u001a\u0004\u0018\u00010\u0007H&J\u0010\u0010\u0016\u001a\u00020\u00032\u0006\u0010\u0018\u001a\u00020\u000fH&\u00a8\u0006\u001a"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;",
        "",
        "bindView",
        "",
        "videoRenderView",
        "Lcz/acrobits/softphone/chime/data/VideoStreamView;",
        "videoCollectionTile",
        "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;",
        "findActiveVideo",
        "attendeeId",
        "",
        "videoPriority",
        "Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;",
        "findPausedVideo",
        "getActiveVideoCount",
        "",
        "getVideoTiles",
        "",
        "removeAllViews",
        "removeView",
        "release",
        "",
        "unbindVideo",
        "videoTile",
        "tileId",
        "VideoPriority",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# virtual methods
.method public abstract bindView(Lcz/acrobits/softphone/chime/data/VideoStreamView;Lcz/acrobits/softphone/chime/data/VideoCollectionTile;)V
.end method

.method public abstract findActiveVideo(Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;
.end method

.method public abstract findPausedVideo(Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;
.end method

.method public abstract getActiveVideoCount(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)I
.end method

.method public abstract getVideoTiles(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)Ljava/util/Collection;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;",
            ")",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;",
            ">;"
        }
    .end annotation
.end method

.method public abstract removeAllViews()V
.end method

.method public abstract removeView(Lcz/acrobits/softphone/chime/data/VideoStreamView;Z)V
.end method

.method public abstract unbindVideo(I)V
.end method

.method public abstract unbindVideo(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;)V
.end method
