.class public final synthetic Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$WhenMappings;
.super Ljava/lang/Object;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    k = 0x3
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# static fields
.field public static final synthetic $EnumSwitchMapping$0:[I

.field public static final synthetic $EnumSwitchMapping$1:[I

.field public static final synthetic $EnumSwitchMapping$2:[I

.field public static final synthetic $EnumSwitchMapping$3:[I


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 5

    invoke-static {}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->values()[Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$WhenMappings;->$EnumSwitchMapping$0:[I

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->OK:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->ordinal()I

    move-result v1

    const/4 v2, 0x1

    aput v2, v0, v1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->NetworkBecamePoor:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->ordinal()I

    move-result v1

    const/4 v3, 0x2

    aput v3, v0, v1

    invoke-static {}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->values()[Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$WhenMappings;->$EnumSwitchMapping$1:[I

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Connecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->ordinal()I

    move-result v1

    aput v2, v0, v1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Reconnecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->ordinal()I

    move-result v1

    aput v3, v0, v1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->FinishConnecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->ordinal()I

    move-result v1

    const/4 v4, 0x3

    aput v4, v0, v1

    invoke-static {}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->values()[Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$WhenMappings;->$EnumSwitchMapping$2:[I

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Connecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->ordinal()I

    move-result v1

    aput v2, v0, v1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->FinishConnecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->ordinal()I

    move-result v1

    aput v3, v0, v1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Reconnecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->ordinal()I

    move-result v1

    aput v4, v0, v1

    invoke-static {}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->values()[Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$WhenMappings;->$EnumSwitchMapping$3:[I

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->FinishConnecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->ordinal()I

    move-result v1

    aput v2, v0, v1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Reconnecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->ordinal()I

    move-result v1

    aput v3, v0, v1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->FinishDisconnecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->ordinal()I

    move-result v1

    aput v4, v0, v1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Fail:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->ordinal()I

    move-result v1

    const/4 v2, 0x4

    aput v2, v0, v1

    return-void
.end method
