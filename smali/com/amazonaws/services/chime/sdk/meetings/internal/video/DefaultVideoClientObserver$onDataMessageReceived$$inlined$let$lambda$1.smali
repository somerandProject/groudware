.class final Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$onDataMessageReceived$$inlined$let$lambda$1;
.super Lkotlin/jvm/internal/Lambda;
.source "DefaultVideoClientObserver.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->onDataMessageReceived([Lcom/xodee/client/video/DataMessage;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;",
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
        "\u0000\u0010\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n\u00a2\u0006\u0002\u0008\u0004\u00a8\u0006\u0005"
    }
    d2 = {
        "<anonymous>",
        "",
        "it",
        "Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;",
        "invoke",
        "com/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$onDataMessageReceived$1$1"
    }
    k = 0x3
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field final synthetic $sdkDataMessage$inlined:Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessage;


# direct methods
.method constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessage;)V
    .locals 0

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$onDataMessageReceived$$inlined$let$lambda$1;->$sdkDataMessage$inlined:Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessage;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 40
    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;

    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$onDataMessageReceived$$inlined$let$lambda$1;->invoke(Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;)V
    .locals 1

    const-string v0, "it"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 246
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$onDataMessageReceived$$inlined$let$lambda$1;->$sdkDataMessage$inlined:Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessage;

    invoke-interface {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;->onDataMessageReceived(Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessage;)V

    return-void
.end method
