.class public final Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$DefaultImpls;
.super Ljava/lang/Object;
.source "MeetingViewBinder.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "DefaultImpls"
.end annotation

.annotation runtime Lkotlin/Metadata;
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# direct methods
.method public static synthetic findActiveVideo$default(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;ILjava/lang/Object;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;
    .locals 0

    if-nez p4, :cond_1

    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_0

    .line 18
    sget-object p2, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->DEFAULT:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    :cond_0
    invoke-interface {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;->findActiveVideo(Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    move-result-object p0

    return-object p0

    :cond_1
    new-instance p0, Ljava/lang/UnsupportedOperationException;

    const-string p1, "Super calls with default arguments not supported in this target, function: findActiveVideo"

    invoke-direct {p0, p1}, Ljava/lang/UnsupportedOperationException;-><init>(Ljava/lang/String;)V

    throw p0
.end method

.method public static synthetic findPausedVideo$default(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;ILjava/lang/Object;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;
    .locals 0

    if-nez p4, :cond_1

    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_0

    .line 19
    sget-object p2, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->DEFAULT:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    :cond_0
    invoke-interface {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;->findPausedVideo(Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    move-result-object p0

    return-object p0

    :cond_1
    new-instance p0, Ljava/lang/UnsupportedOperationException;

    const-string p1, "Super calls with default arguments not supported in this target, function: findPausedVideo"

    invoke-direct {p0, p1}, Ljava/lang/UnsupportedOperationException;-><init>(Ljava/lang/String;)V

    throw p0
.end method

.method public static synthetic getActiveVideoCount$default(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;ILjava/lang/Object;)I
    .locals 0

    if-nez p3, :cond_1

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    .line 20
    sget-object p1, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->DEFAULT:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    :cond_0
    invoke-interface {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;->getActiveVideoCount(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)I

    move-result p0

    return p0

    :cond_1
    new-instance p0, Ljava/lang/UnsupportedOperationException;

    const-string p1, "Super calls with default arguments not supported in this target, function: getActiveVideoCount"

    invoke-direct {p0, p1}, Ljava/lang/UnsupportedOperationException;-><init>(Ljava/lang/String;)V

    throw p0
.end method

.method public static synthetic getVideoTiles$default(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;ILjava/lang/Object;)Ljava/util/Collection;
    .locals 0

    if-nez p3, :cond_1

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    .line 17
    sget-object p1, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->DEFAULT:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    :cond_0
    invoke-interface {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;->getVideoTiles(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)Ljava/util/Collection;

    move-result-object p0

    return-object p0

    :cond_1
    new-instance p0, Ljava/lang/UnsupportedOperationException;

    const-string p1, "Super calls with default arguments not supported in this target, function: getVideoTiles"

    invoke-direct {p0, p1}, Ljava/lang/UnsupportedOperationException;-><init>(Ljava/lang/String;)V

    throw p0
.end method
