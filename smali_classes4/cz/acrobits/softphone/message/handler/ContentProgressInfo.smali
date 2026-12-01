.class public Lcz/acrobits/softphone/message/handler/ContentProgressInfo;
.super Ljava/lang/Object;
.source "ContentProgressInfo.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;
    }
.end annotation


# instance fields
.field private final mProgressMap:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/Long;",
            "Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 22
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 23
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo;->mProgressMap:Ljava/util/Map;

    return-void
.end method


# virtual methods
.method clear()V
    .locals 1

    .line 52
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo;->mProgressMap:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->clear()V

    return-void
.end method

.method clear(J)V
    .locals 1

    .line 45
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo;->mProgressMap:Ljava/util/Map;

    invoke-static {p1, p2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method public getContentProgress(J)Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;
    .locals 1

    .line 59
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo;->mProgressMap:Ljava/util/Map;

    invoke-static {p1, p2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;

    return-object p1
.end method

.method public hasInfo(J)Z
    .locals 1

    .line 66
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo;->mProgressMap:Ljava/util/Map;

    invoke-static {p1, p2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    invoke-interface {v0, p1}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result p1

    return p1
.end method

.method update(Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;)V
    .locals 4

    .line 30
    iget-object v0, p1, Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;->event:Lcz/acrobits/libsoftphone/event/Event;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/Event;->getEventId()J

    move-result-wide v0

    .line 32
    iget-object v2, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo;->mProgressMap:Ljava/util/Map;

    invoke-static {v0, v1}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v3

    invoke-interface {v2, v3}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;

    if-nez v2, :cond_0

    .line 35
    new-instance v2, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;

    invoke-direct {v2, v0, v1}, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;-><init>(J)V

    .line 36
    iget-object v3, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo;->mProgressMap:Ljava/util/Map;

    invoke-static {v0, v1}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v0

    invoke-interface {v3, v0, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 38
    :cond_0
    invoke-static {v2, p1}, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->-$$Nest$mupdate(Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;)V

    return-void
.end method
