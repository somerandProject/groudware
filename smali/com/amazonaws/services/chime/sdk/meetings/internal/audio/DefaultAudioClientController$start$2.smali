.class final Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "DefaultAudioClientController.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->start(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/coroutines/jvm/internal/SuspendLambda;",
        "Lkotlin/jvm/functions/Function2<",
        "Lkotlinx/coroutines/CoroutineScope;",
        "Lkotlin/coroutines/Continuation<",
        "-",
        "Lkotlin/Unit;",
        ">;",
        "Ljava/lang/Object;",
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
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@\u00a2\u0006\u0004\u0008\u0003\u0010\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "Lkotlinx/coroutines/CoroutineScope;",
        "invoke",
        "(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;"
    }
    k = 0x3
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation

.annotation runtime Lkotlin/coroutines/jvm/internal/DebugMetadata;
    c = "com.amazonaws.services.chime.sdk.meetings.internal.audio.DefaultAudioClientController$start$2"
    f = "DefaultAudioClientController.kt"
    i = {}
    l = {}
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field final synthetic $appInfo:Lcom/xodee/client/audio/audioclient/AppInfo;

.field final synthetic $attendeeId:Ljava/lang/String;

.field final synthetic $audioFallbackUrl:Ljava/lang/String;

.field final synthetic $audioMode:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

.field final synthetic $host:Ljava/lang/String;

.field final synthetic $joinToken:Ljava/lang/String;

.field final synthetic $meetingId:Ljava/lang/String;

.field final synthetic $port:I

.field label:I

.field private p$:Lkotlinx/coroutines/CoroutineScope;

.field final synthetic this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;


# direct methods
.method constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;Ljava/lang/String;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/xodee/client/audio/audioclient/AppInfo;Lkotlin/coroutines/Continuation;)V
    .locals 0

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$audioMode:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$host:Ljava/lang/String;

    iput p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$port:I

    iput-object p5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$joinToken:Ljava/lang/String;

    iput-object p6, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$meetingId:Ljava/lang/String;

    iput-object p7, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$attendeeId:Ljava/lang/String;

    iput-object p8, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$audioFallbackUrl:Ljava/lang/String;

    iput-object p9, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$appInfo:Lcom/xodee/client/audio/audioclient/AppInfo;

    const/4 p1, 0x2

    invoke-direct {p0, p1, p10}, Lkotlin/coroutines/jvm/internal/SuspendLambda;-><init>(ILkotlin/coroutines/Continuation;)V

    return-void
.end method


# virtual methods
.method public final create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;
    .locals 12
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Object;",
            "Lkotlin/coroutines/Continuation<",
            "*>;)",
            "Lkotlin/coroutines/Continuation<",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation

    const-string v0, "completion"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;

    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$audioMode:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    iget-object v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$host:Ljava/lang/String;

    iget v5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$port:I

    iget-object v6, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$joinToken:Ljava/lang/String;

    iget-object v7, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$meetingId:Ljava/lang/String;

    iget-object v8, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$attendeeId:Ljava/lang/String;

    iget-object v9, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$audioFallbackUrl:Ljava/lang/String;

    iget-object v10, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$appInfo:Lcom/xodee/client/audio/audioclient/AppInfo;

    move-object v1, v0

    move-object v11, p2

    invoke-direct/range {v1 .. v11}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;Ljava/lang/String;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/xodee/client/audio/audioclient/AppInfo;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    iput-object p1, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->p$:Lkotlinx/coroutines/CoroutineScope;

    return-object v0
.end method

.method public final invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 18

    move-object/from16 v0, p0

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    .line 164
    iget v1, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->label:I

    if-nez v1, :cond_4

    invoke-static/range {p1 .. p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 165
    iget-object v1, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$audioMode:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$WhenMappings;->$EnumSwitchMapping$2:[I

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;->ordinal()I

    move-result v1

    aget v1, v2, v1

    const/4 v2, 0x1

    const/4 v3, 0x2

    if-eq v1, v2, :cond_2

    if-eq v1, v3, :cond_1

    const/4 v2, 0x3

    if-ne v1, v2, :cond_0

    .line 168
    sget-object v1, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;->STEREO_48K:Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    goto :goto_0

    :cond_0
    new-instance v1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {v1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw v1

    .line 167
    :cond_1
    sget-object v1, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;->MONO_48K:Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    goto :goto_0

    .line 166
    :cond_2
    sget-object v1, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;->MONO_16K:Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    :goto_0
    move-object/from16 v17, v1

    .line 170
    iget-object v1, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;

    invoke-static {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->access$getAudioClient$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;)Lcom/xodee/client/audio/audioclient/AudioClient;

    move-result-object v4

    const/4 v5, 0x3

    .line 172
    iget-object v6, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$host:Ljava/lang/String;

    .line 173
    iget v7, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$port:I

    .line 174
    iget-object v8, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$joinToken:Ljava/lang/String;

    .line 175
    iget-object v9, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$meetingId:Ljava/lang/String;

    .line 176
    iget-object v10, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$attendeeId:Ljava/lang/String;

    .line 177
    iget-object v1, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;

    invoke-static {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->access$getMuteMicAndSpeaker$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;)Z

    move-result v11

    .line 178
    iget-object v1, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;

    invoke-static {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->access$getMuteMicAndSpeaker$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;)Z

    move-result v12

    .line 179
    iget-object v1, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;

    invoke-static {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->access$getDEFAULT_PRESENTER$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;)Z

    move-result v13

    .line 180
    iget-object v14, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$audioFallbackUrl:Ljava/lang/String;

    const/4 v15, 0x0

    .line 182
    iget-object v1, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->$appInfo:Lcom/xodee/client/audio/audioclient/AppInfo;

    move-object/from16 v16, v1

    .line 170
    invoke-virtual/range {v4 .. v17}, Lcom/xodee/client/audio/audioclient/AudioClient;->startSessionV2(ILjava/lang/String;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;ZZZLjava/lang/String;Lcom/biba/bibacommon/ProxyConfig;Lcom/xodee/client/audio/audioclient/AppInfo;Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;)I

    move-result v1

    .line 186
    iget-object v2, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;

    invoke-static {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->access$getAUDIO_CLIENT_RESULT_SUCCESS$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;)I

    move-result v2

    if-eq v1, v2, :cond_3

    .line 187
    iget-object v2, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;

    invoke-static {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->access$getLogger$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;)Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-result-object v2

    iget-object v4, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;

    invoke-static {v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->access$getTAG$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;)Ljava/lang/String;

    move-result-object v4

    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    const-string v6, "Failed to start audio session. Response code: "

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-interface {v2, v4, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->error(Ljava/lang/String;Ljava/lang/String;)V

    .line 189
    iget-object v1, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;

    invoke-static {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->access$getEventAnalyticsController$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;)Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    move-result-object v1

    .line 190
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->meetingStartFailed:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;

    const/4 v4, 0x0

    .line 189
    invoke-static {v1, v2, v4, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController$DefaultImpls;->publishEvent$default(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;Ljava/util/Map;ILjava/lang/Object;)V

    goto :goto_1

    .line 193
    :cond_3
    iget-object v1, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;

    invoke-static {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->access$getLogger$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;)Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-result-object v1

    iget-object v2, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$start$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;

    invoke-static {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->access$getTAG$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;)Ljava/lang/String;

    move-result-object v2

    const-string v3, "Started audio session."

    invoke-interface {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 194
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$Companion;

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;->STARTED:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    invoke-virtual {v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$Companion;->setAudioClientState(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;)V

    .line 196
    :goto_1
    sget-object v1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object v1

    :cond_4
    new-instance v1, Ljava/lang/IllegalStateException;

    const-string v2, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {v1, v2}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v1
.end method
