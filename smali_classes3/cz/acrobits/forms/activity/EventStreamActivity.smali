.class public Lcz/acrobits/forms/activity/EventStreamActivity;
.super Lcz/acrobits/forms/activity/FormActivity;
.source "EventStreamActivity.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnEventsChanged;


# static fields
.field public static final EXTRA_STREAM_KEY:Ljava/lang/String; = "STREAM_KEY"

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mStorage:Lcz/acrobits/forms/storage/EventStreamStorage;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 23
    const-class v0, Lcz/acrobits/forms/activity/EventStreamActivity;

    invoke-static {v0}, Lcz/acrobits/forms/Item;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/activity/EventStreamActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 18
    invoke-direct {p0}, Lcz/acrobits/forms/activity/FormActivity;-><init>()V

    return-void
.end method


# virtual methods
.method public getStorage()Lcz/acrobits/forms/storage/EventStreamStorage;
    .locals 2

    .line 60
    iget-object v0, p0, Lcz/acrobits/forms/activity/EventStreamActivity;->mStorage:Lcz/acrobits/forms/storage/EventStreamStorage;

    if-eqz v0, :cond_0

    return-object v0

    .line 61
    :cond_0
    new-instance v0, Ljava/lang/IllegalStateException;

    const-string v1, "No event stream storage ready"

    invoke-direct {v0, v1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public bridge synthetic getStorage()Lcz/acrobits/forms/storage/Storage;
    .locals 1

    .line 18
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/EventStreamActivity;->getStorage()Lcz/acrobits/forms/storage/EventStreamStorage;

    move-result-object v0

    return-object v0
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 3

    .line 36
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/FormActivity;->onCreate(Landroid/os/Bundle;)V

    .line 37
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/EventStreamActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    invoke-virtual {p1}, Landroid/content/Intent;->getExtras()Landroid/os/Bundle;

    move-result-object p1

    const-string v0, "STREAM_KEY"

    invoke-virtual {p1, v0}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    if-nez p1, :cond_0

    .line 40
    sget-object p1, Lcz/acrobits/forms/activity/EventStreamActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "No stream key"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 41
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/EventStreamActivity;->finish()V

    return-void

    .line 45
    :cond_0
    invoke-static {p1}, Lcz/acrobits/libsoftphone/event/EventStream;->load(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    if-nez v0, :cond_1

    .line 48
    sget-object v0, Lcz/acrobits/forms/activity/EventStreamActivity;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    const-string p1, "Invalid stream key: %s"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void

    .line 52
    :cond_1
    new-instance v0, Lcz/acrobits/forms/storage/EventStreamStorage;

    invoke-direct {v0, p1}, Lcz/acrobits/forms/storage/EventStreamStorage;-><init>(Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/forms/activity/EventStreamActivity;->mStorage:Lcz/acrobits/forms/storage/EventStreamStorage;

    return-void
.end method

.method public onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V
    .locals 0

    .line 70
    iget-object p1, p0, Lcz/acrobits/forms/activity/EventStreamActivity;->mStorage:Lcz/acrobits/forms/storage/EventStreamStorage;

    if-eqz p1, :cond_0

    .line 71
    invoke-virtual {p1, p2}, Lcz/acrobits/forms/storage/EventStreamStorage;->onEventStreamsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V

    :cond_0
    return-void
.end method
