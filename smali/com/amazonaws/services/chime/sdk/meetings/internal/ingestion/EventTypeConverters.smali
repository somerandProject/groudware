.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;
.super Ljava/lang/Object;
.source "EventTypeConverters.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0008\u00c6\u0002\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u000e\u0010\u0007\u001a\u00020\u00082\u0006\u0010\t\u001a\u00020\nJ\u000e\u0010\u000b\u001a\u00020\n2\u0006\u0010\u000c\u001a\u00020\u0008R\u0011\u0010\u0003\u001a\u00020\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006\u00a8\u0006\r"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;",
        "",
        "()V",
        "gson",
        "Lcom/google/gson/Gson;",
        "getGson",
        "()Lcom/google/gson/Gson;",
        "fromMeetingEvent",
        "",
        "event",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;",
        "toMeetingEvent",
        "data",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# static fields
.field public static final INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;

.field private static final gson:Lcom/google/gson/Gson;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 13
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;

    invoke-direct {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;-><init>()V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;

    .line 14
    new-instance v0, Lcom/google/gson/Gson;

    invoke-direct {v0}, Lcom/google/gson/Gson;-><init>()V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;->gson:Lcom/google/gson/Gson;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 13
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final fromMeetingEvent(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;)Ljava/lang/String;
    .locals 1

    const-string v0, "event"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 16
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;->gson:Lcom/google/gson/Gson;

    invoke-virtual {v0, p1}, Lcom/google/gson/Gson;->toJson(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    const-string v0, "gson.toJson(event)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p1
.end method

.method public final getGson()Lcom/google/gson/Gson;
    .locals 1

    .line 14
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;->gson:Lcom/google/gson/Gson;

    return-object v0
.end method

.method public final toMeetingEvent(Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;
    .locals 2

    const-string v0, "data"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 15
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;->gson:Lcom/google/gson/Gson;

    const-class v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;

    invoke-virtual {v0, p1, v1}, Lcom/google/gson/Gson;->fromJson(Ljava/lang/String;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object p1

    const-string v0, "gson.fromJson(data, SDKEvent::class.java)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;

    return-object p1
.end method
