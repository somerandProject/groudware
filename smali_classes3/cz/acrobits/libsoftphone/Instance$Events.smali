.class public final Lcz/acrobits/libsoftphone/Instance$Events;
.super Ljava/lang/Object;
.source "Instance.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Instance;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Events"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/Instance$Events$Transients;,
        Lcz/acrobits/libsoftphone/Instance$Events$PostResult;
    }
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 2229
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native addContentDownloadProgressCallback(Lcz/acrobits/libsoftphone/callback/ContentProgressCallback;)Lcz/acrobits/ali/Handle;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native addContentUploadProgressCallback(Lcz/acrobits/libsoftphone/callback/ContentProgressCallback;)Lcz/acrobits/ali/Handle;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native canDownloadContent(Lcz/acrobits/libsoftphone/event/Event;JZ)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native changeStreamKey(Ljava/lang/String;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native downloadContent(Lcz/acrobits/libsoftphone/event/Event;JLcz/acrobits/libsoftphone/callback/ContentStatusCallback;)Lcz/acrobits/libsoftphone/event/MediaTransferHandle;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;
    .locals 1

    const/4 v0, 0x0

    .line 2531
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;Lcz/acrobits/libsoftphone/event/history/EventPaging;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object p0

    return-object p0
.end method

.method public static native fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;Lcz/acrobits/libsoftphone/event/history/EventPaging;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static fetch(Lcz/acrobits/libsoftphone/event/history/StreamQuery;)Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;
    .locals 1

    const/4 v0, 0x0

    .line 2562
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/StreamQuery;Lcz/acrobits/libsoftphone/event/history/StreamPaging;)Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;

    move-result-object p0

    return-object p0
.end method

.method public static native fetch(Lcz/acrobits/libsoftphone/event/history/StreamQuery;Lcz/acrobits/libsoftphone/event/history/StreamPaging;)Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native fetchAllDrafts()Lcz/acrobits/libsoftphone/event/history/EventFetchResult;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native fetchDraft(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/Event;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getActiveComposingInfos()[Lcz/acrobits/libsoftphone/event/InboundComposingInfo;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getUnreadCount(Lcz/acrobits/libsoftphone/event/history/StreamQuery;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static load(J)Lcz/acrobits/libsoftphone/event/Event;
    .locals 2

    const/4 v0, 0x1

    new-array v0, v0, [J

    const/4 v1, 0x0

    aput-wide p0, v0, v1

    .line 2628
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->load([J)[Lcz/acrobits/libsoftphone/event/Event;

    move-result-object p0

    .line 2629
    array-length p1, p0

    if-lez p1, :cond_0

    .line 2630
    aget-object p0, p0, v1

    return-object p0

    :cond_0
    const/4 p0, 0x0

    return-object p0
.end method

.method public static native load([J)[Lcz/acrobits/libsoftphone/event/Event;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native matchStreamParties(Ljava/lang/String;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native post(Lcz/acrobits/libsoftphone/event/Event;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static remove(J)V
    .locals 2

    const/4 v0, 0x1

    new-array v0, v0, [J

    const/4 v1, 0x0

    aput-wide p0, v0, v1

    .line 2671
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->remove([J)V

    return-void
.end method

.method public static remove(Lcz/acrobits/libsoftphone/event/Event;)V
    .locals 3

    const/4 v0, 0x1

    new-array v0, v0, [J

    .line 2700
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/Event;->getEventId()J

    move-result-wide v1

    const/4 p0, 0x0

    aput-wide v1, v0, p0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->remove([J)V

    return-void
.end method

.method public static native remove(Lcz/acrobits/libsoftphone/event/Event;J)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static remove(Lcz/acrobits/libsoftphone/event/EventStream;)V
    .locals 0

    .line 2736
    iget-object p0, p0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Events;->remove(Ljava/lang/String;)V

    return-void
.end method

.method public static native remove(Lcz/acrobits/libsoftphone/event/history/EventQuery;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native remove(Lcz/acrobits/libsoftphone/event/history/StreamQuery;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native remove(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static remove([J)V
    .locals 0

    .line 2654
    invoke-static {p0}, Lj$/util/DesugarArrays;->stream([J)Lj$/util/stream/LongStream;

    move-result-object p0

    invoke-interface {p0}, Lj$/util/stream/LongStream;->distinct()Lj$/util/stream/LongStream;

    move-result-object p0

    invoke-interface {p0}, Lj$/util/stream/LongStream;->toArray()[J

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Events;->removeNative([J)V

    return-void
.end method

.method public static remove([Lcz/acrobits/libsoftphone/event/Event;)V
    .locals 4

    .line 2684
    array-length v0, p0

    new-array v0, v0, [J

    const/4 v1, 0x0

    .line 2685
    :goto_0
    array-length v2, p0

    if-ge v1, v2, :cond_0

    .line 2686
    aget-object v2, p0, v1

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/Event;->getEventId()J

    move-result-wide v2

    aput-wide v2, v0, v1

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 2687
    :cond_0
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->remove([J)V

    return-void
.end method

.method public static native removeAll()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native removeDraft(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private static native removeNative([J)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native repost(Lcz/acrobits/libsoftphone/event/Event;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native saveDraft(Lcz/acrobits/libsoftphone/event/Event;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native sendComposingInfo(Lcz/acrobits/libsoftphone/event/ComposingInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
