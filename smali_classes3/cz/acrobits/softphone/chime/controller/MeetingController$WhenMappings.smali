.class public final synthetic Lcz/acrobits/softphone/chime/controller/MeetingController$WhenMappings;
.super Ljava/lang/Object;
.source "MeetingController.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/controller/MeetingController;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1001
    name = "WhenMappings"
.end annotation

.annotation runtime Lkotlin/Metadata;
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field public static final synthetic $EnumSwitchMapping$0:[I

.field public static final synthetic $EnumSwitchMapping$1:[I

.field public static final synthetic $EnumSwitchMapping$2:[I


# direct methods
.method static constructor <clinit>()V
    .locals 5

    invoke-static {}, Lcz/acrobits/softphone/chime/data/RecordingStatus;->values()[Lcz/acrobits/softphone/chime/data/RecordingStatus;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    const/4 v1, 0x1

    :try_start_0
    sget-object v2, Lcz/acrobits/softphone/chime/data/RecordingStatus;->Starting:Lcz/acrobits/softphone/chime/data/RecordingStatus;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RecordingStatus;->ordinal()I

    move-result v2

    aput v1, v0, v2
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    const/4 v2, 0x2

    :try_start_1
    sget-object v3, Lcz/acrobits/softphone/chime/data/RecordingStatus;->Running:Lcz/acrobits/softphone/chime/data/RecordingStatus;

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/RecordingStatus;->ordinal()I

    move-result v3

    aput v2, v0, v3
    :try_end_1
    .catch Ljava/lang/NoSuchFieldError; {:try_start_1 .. :try_end_1} :catch_1

    :catch_1
    sput-object v0, Lcz/acrobits/softphone/chime/controller/MeetingController$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-static {}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->values()[Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    :try_start_2
    sget-object v3, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->ATTENDEE:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->ordinal()I

    move-result v3

    aput v1, v0, v3
    :try_end_2
    .catch Ljava/lang/NoSuchFieldError; {:try_start_2 .. :try_end_2} :catch_2

    :catch_2
    :try_start_3
    sget-object v3, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->CONTENT:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->ordinal()I

    move-result v3

    aput v2, v0, v3
    :try_end_3
    .catch Ljava/lang/NoSuchFieldError; {:try_start_3 .. :try_end_3} :catch_3

    :catch_3
    const/4 v3, 0x3

    :try_start_4
    sget-object v4, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->DEFAULT:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->ordinal()I

    move-result v4

    aput v3, v0, v4
    :try_end_4
    .catch Ljava/lang/NoSuchFieldError; {:try_start_4 .. :try_end_4} :catch_4

    :catch_4
    sput-object v0, Lcz/acrobits/softphone/chime/controller/MeetingController$WhenMappings;->$EnumSwitchMapping$1:[I

    invoke-static {}, Lcz/acrobits/softphone/chime/utils/MessageType;->values()[Lcz/acrobits/softphone/chime/utils/MessageType;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    :try_start_5
    sget-object v4, Lcz/acrobits/softphone/chime/utils/MessageType;->DISABLE_MIC:Lcz/acrobits/softphone/chime/utils/MessageType;

    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/utils/MessageType;->ordinal()I

    move-result v4

    aput v1, v0, v4
    :try_end_5
    .catch Ljava/lang/NoSuchFieldError; {:try_start_5 .. :try_end_5} :catch_5

    :catch_5
    :try_start_6
    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->DISABLE_CAMERA:Lcz/acrobits/softphone/chime/utils/MessageType;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/utils/MessageType;->ordinal()I

    move-result v1

    aput v2, v0, v1
    :try_end_6
    .catch Ljava/lang/NoSuchFieldError; {:try_start_6 .. :try_end_6} :catch_6

    :catch_6
    :try_start_7
    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->KICK_OUT:Lcz/acrobits/softphone/chime/utils/MessageType;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/utils/MessageType;->ordinal()I

    move-result v1

    aput v3, v0, v1
    :try_end_7
    .catch Ljava/lang/NoSuchFieldError; {:try_start_7 .. :try_end_7} :catch_7

    :catch_7
    :try_start_8
    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->TERMINATE_MEETING:Lcz/acrobits/softphone/chime/utils/MessageType;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/utils/MessageType;->ordinal()I

    move-result v1

    const/4 v2, 0x4

    aput v2, v0, v1
    :try_end_8
    .catch Ljava/lang/NoSuchFieldError; {:try_start_8 .. :try_end_8} :catch_8

    :catch_8
    :try_start_9
    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->MEETING_PERMISSIONS_CHANGED:Lcz/acrobits/softphone/chime/utils/MessageType;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/utils/MessageType;->ordinal()I

    move-result v1

    const/4 v2, 0x5

    aput v2, v0, v1
    :try_end_9
    .catch Ljava/lang/NoSuchFieldError; {:try_start_9 .. :try_end_9} :catch_9

    :catch_9
    :try_start_a
    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->STOP_REC:Lcz/acrobits/softphone/chime/utils/MessageType;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/utils/MessageType;->ordinal()I

    move-result v1

    const/4 v2, 0x6

    aput v2, v0, v1
    :try_end_a
    .catch Ljava/lang/NoSuchFieldError; {:try_start_a .. :try_end_a} :catch_a

    :catch_a
    :try_start_b
    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->START_REC:Lcz/acrobits/softphone/chime/utils/MessageType;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/utils/MessageType;->ordinal()I

    move-result v1

    const/4 v2, 0x7

    aput v2, v0, v1
    :try_end_b
    .catch Ljava/lang/NoSuchFieldError; {:try_start_b .. :try_end_b} :catch_b

    :catch_b
    :try_start_c
    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->LOCK_MEETING:Lcz/acrobits/softphone/chime/utils/MessageType;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/utils/MessageType;->ordinal()I

    move-result v1

    const/16 v2, 0x8

    aput v2, v0, v1
    :try_end_c
    .catch Ljava/lang/NoSuchFieldError; {:try_start_c .. :try_end_c} :catch_c

    :catch_c
    :try_start_d
    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->LOCK_SCREEN_SHARING_SESSION:Lcz/acrobits/softphone/chime/utils/MessageType;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/utils/MessageType;->ordinal()I

    move-result v1

    const/16 v2, 0x9

    aput v2, v0, v1
    :try_end_d
    .catch Ljava/lang/NoSuchFieldError; {:try_start_d .. :try_end_d} :catch_d

    :catch_d
    :try_start_e
    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->PLATFORM_ANNOUNCEMENT:Lcz/acrobits/softphone/chime/utils/MessageType;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/utils/MessageType;->ordinal()I

    move-result v1

    const/16 v2, 0xa

    aput v2, v0, v1
    :try_end_e
    .catch Ljava/lang/NoSuchFieldError; {:try_start_e .. :try_end_e} :catch_e

    :catch_e
    :try_start_f
    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->PLAY_RECORDING_STARTED_LOCALLY:Lcz/acrobits/softphone/chime/utils/MessageType;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/utils/MessageType;->ordinal()I

    move-result v1

    const/16 v2, 0xb

    aput v2, v0, v1
    :try_end_f
    .catch Ljava/lang/NoSuchFieldError; {:try_start_f .. :try_end_f} :catch_f

    :catch_f
    sput-object v0, Lcz/acrobits/softphone/chime/controller/MeetingController$WhenMappings;->$EnumSwitchMapping$2:[I

    return-void
.end method
