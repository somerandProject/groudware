.class final Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didFail$1;
.super Lkotlin/jvm/internal/Lambda;
.source "DefaultVideoClientObserver.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->didFail(Lcom/xodee/client/video/VideoClient;II)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "observer",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;",
        "invoke"
    }
    k = 0x3
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# static fields
.field public static final INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didFail$1;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didFail$1;

    invoke-direct {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didFail$1;-><init>()V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didFail$1;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didFail$1;

    return-void
.end method

.method constructor <init>()V
    .locals 1

    const/4 v0, 0x1

    invoke-direct {p0, v0}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 40
    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;

    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didFail$1;->invoke(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;)V
    .locals 2

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 90
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;

    .line 91
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->VideoServiceFailed:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    .line 90
    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;)V

    .line 89
    invoke-interface {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;->onVideoSessionStopped(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;)V

    return-void
.end method
