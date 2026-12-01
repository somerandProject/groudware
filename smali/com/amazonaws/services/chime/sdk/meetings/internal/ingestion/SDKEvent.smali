.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;
.super Ljava/lang/Object;
.source "SDKEvent.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0010\u000e\n\u0002\u0008\u0003\u0018\u00002\u00020\u0001B\'\u0008\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0016\u0010\u0004\u001a\u0012\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00010\u0005j\u0002`\u0007\u00a2\u0006\u0002\u0010\u0008B\'\u0008\u0016\u0012\u0006\u0010\u0002\u001a\u00020\t\u0012\u0016\u0010\u0004\u001a\u0012\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00010\u0005j\u0002`\u0007\u00a2\u0006\u0002\u0010\nR!\u0010\u0004\u001a\u0012\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00010\u0005j\u0002`\u0007\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000b\u0010\u000cR\u0011\u0010\r\u001a\u00020\u000e\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000f\u0010\u0010\u00a8\u0006\u0011"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;",
        "",
        "eventName",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;",
        "eventAttributes",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributes;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;Ljava/util/Map;)V",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;Ljava/util/Map;)V",
        "getEventAttributes",
        "()Ljava/util/Map;",
        "name",
        "",
        "getName",
        "()Ljava/lang/String;",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field private final eventAttributes:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation
.end field

.field private final name:Ljava/lang/String;


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;Ljava/util/Map;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
            "Ljava/lang/Object;",
            ">;)V"
        }
    .end annotation

    const-string v0, "eventName"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "eventAttributes"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 17
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->name()Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;->name:Ljava/lang/String;

    .line 18
    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;->eventAttributes:Ljava/util/Map;

    return-void
.end method

.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;Ljava/util/Map;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
            "Ljava/lang/Object;",
            ">;)V"
        }
    .end annotation

    const-string v0, "eventName"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "eventAttributes"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 21
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->name()Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;->name:Ljava/lang/String;

    .line 22
    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;->eventAttributes:Ljava/util/Map;

    return-void
.end method


# virtual methods
.method public final getEventAttributes()Ljava/util/Map;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation

    .line 14
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;->eventAttributes:Ljava/util/Map;

    return-object v0
.end method

.method public final getName()Ljava/lang/String;
    .locals 1

    .line 13
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;->name:Ljava/lang/String;

    return-object v0
.end method
