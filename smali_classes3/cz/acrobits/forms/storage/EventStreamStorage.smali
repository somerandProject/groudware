.class public Lcz/acrobits/forms/storage/EventStreamStorage;
.super Ljava/lang/Object;
.source "EventStreamStorage.java"

# interfaces
.implements Lcz/acrobits/forms/storage/Storage;


# static fields
.field static final synthetic $assertionsDisabled:Z = false

.field private static final DEFAULTS:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final STREAM_ATTRIBUTE_NOTIFICATION_SOUND:Ljava/lang/String; = "notification"

.field public static final STREAM_ATTRIBUTE_NOTIFY:Ljava/lang/String; = "notify"

.field public static final STREAM_ATTRIBUTE_VIBRATE:Ljava/lang/String; = "vibrate"


# instance fields
.field private final mEventStream:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Lcz/acrobits/libsoftphone/event/EventStream;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 31
    const-class v0, Lcz/acrobits/forms/storage/EventStreamStorage;

    invoke-static {v0}, Lcz/acrobits/forms/Item;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/storage/EventStreamStorage;->LOG:Lcz/acrobits/ali/Log;

    .line 34
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    sput-object v0, Lcz/acrobits/forms/storage/EventStreamStorage;->DEFAULTS:Ljava/util/Map;

    const-string v1, "notify"

    const-string v2, "1"

    .line 41
    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    const-string v1, "vibrate"

    .line 42
    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;)V
    .locals 2

    .line 53
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 37
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {v0}, Landroidx/lifecycle/MutableLiveData;-><init>()V

    iput-object v0, p0, Lcz/acrobits/forms/storage/EventStreamStorage;->mEventStream:Landroidx/lifecycle/MutableLiveData;

    .line 54
    invoke-static {p1}, Lcz/acrobits/libsoftphone/event/EventStream;->load(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p1

    invoke-static {p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v1, p1

    check-cast v1, Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method private getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;
    .locals 2

    .line 89
    iget-object v0, p0, Lcz/acrobits/forms/storage/EventStreamStorage;->mEventStream:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/event/EventStream;

    const-string v1, "Error: event stream is not initialized"

    invoke-static {v0, v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    move-object v1, v0

    check-cast v1, Lcz/acrobits/libsoftphone/event/EventStream;

    return-object v0
.end method

.method private loadEventStream(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;
    .locals 3

    .line 96
    invoke-static {p1}, Lcz/acrobits/libsoftphone/event/EventStream;->load(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Error: can\'t load stream for key :"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-static {v0, p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    move-object p1, v0

    check-cast p1, Lcz/acrobits/libsoftphone/event/EventStream;

    return-object v0
.end method


# virtual methods
.method public canSave(Ljava/lang/String;Ljava/lang/Integer;)Z
    .locals 0

    const/4 p1, 0x1

    return p1
.end method

.method public getEventStreamLiveData()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/libsoftphone/event/EventStream;",
            ">;"
        }
    .end annotation

    .line 139
    iget-object v0, p0, Lcz/acrobits/forms/storage/EventStreamStorage;->mEventStream:Landroidx/lifecycle/MutableLiveData;

    return-object v0
.end method

.method public load(Ljava/lang/String;)Ljava/lang/Object;
    .locals 1

    .line 104
    invoke-direct {p0}, Lcz/acrobits/forms/storage/EventStreamStorage;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/event/EventStream;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    .line 105
    sget-object v0, Lcz/acrobits/forms/storage/EventStreamStorage;->DEFAULTS:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    :cond_0
    return-object v0
.end method

.method public onEventStreamsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V
    .locals 3

    .line 61
    invoke-direct {p0}, Lcz/acrobits/forms/storage/EventStreamStorage;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    .line 63
    iget-boolean v1, p1, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->many:Z

    if-eqz v1, :cond_0

    .line 64
    iget-object p1, p0, Lcz/acrobits/forms/storage/EventStreamStorage;->mEventStream:Landroidx/lifecycle/MutableLiveData;

    invoke-direct {p0, v0}, Lcz/acrobits/forms/storage/EventStreamStorage;->loadEventStream(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    goto :goto_0

    .line 67
    :cond_0
    iget-object v1, p1, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeyChanges:Ljava/util/Map;

    .line 68
    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeys:[Ljava/lang/String;

    .line 73
    invoke-interface {v1, v0}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_1

    .line 75
    invoke-interface {v1, v0}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    .line 78
    iget-object v0, p0, Lcz/acrobits/forms/storage/EventStreamStorage;->mEventStream:Landroidx/lifecycle/MutableLiveData;

    invoke-direct {p0, p1}, Lcz/acrobits/forms/storage/EventStreamStorage;->loadEventStream(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    goto :goto_0

    .line 80
    :cond_1
    invoke-static {p1}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p1

    invoke-interface {p1, v0}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_2

    .line 81
    iget-object p1, p0, Lcz/acrobits/forms/storage/EventStreamStorage;->mEventStream:Landroidx/lifecycle/MutableLiveData;

    invoke-direct {p0, v0}, Lcz/acrobits/forms/storage/EventStreamStorage;->loadEventStream(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    :cond_2
    :goto_0
    return-void
.end method

.method public reset(Ljava/lang/String;)V
    .locals 2

    .line 113
    invoke-direct {p0}, Lcz/acrobits/forms/storage/EventStreamStorage;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/libsoftphone/event/EventStream;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public save(Ljava/lang/String;Ljava/lang/Object;Ljava/lang/Integer;)V
    .locals 0

    .line 123
    invoke-direct {p0}, Lcz/acrobits/forms/storage/EventStreamStorage;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p3

    invoke-static {p2}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p3, p1, p2}, Lcz/acrobits/libsoftphone/event/EventStream;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method
