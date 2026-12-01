.class public final synthetic Lcz/acrobits/softphone/chime/MeetingActivity$WhenMappings;
.super Ljava/lang/Object;
.source "MeetingActivity.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/MeetingActivity;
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


# direct methods
.method static constructor <clinit>()V
    .locals 4

    invoke-static {}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->values()[Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    const/4 v1, 0x1

    :try_start_0
    sget-object v2, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->ATTENDEE:Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->ordinal()I

    move-result v2

    aput v1, v0, v2
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    const/4 v2, 0x2

    :try_start_1
    sget-object v3, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->VIDEO_STATE:Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->ordinal()I

    move-result v3

    aput v2, v0, v3
    :try_end_1
    .catch Ljava/lang/NoSuchFieldError; {:try_start_1 .. :try_end_1} :catch_1

    :catch_1
    sput-object v0, Lcz/acrobits/softphone/chime/MeetingActivity$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-static {}, Lcz/acrobits/softphone/chime/data/RecordingStatus;->values()[Lcz/acrobits/softphone/chime/data/RecordingStatus;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    :try_start_2
    sget-object v3, Lcz/acrobits/softphone/chime/data/RecordingStatus;->Starting:Lcz/acrobits/softphone/chime/data/RecordingStatus;

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/RecordingStatus;->ordinal()I

    move-result v3

    aput v1, v0, v3
    :try_end_2
    .catch Ljava/lang/NoSuchFieldError; {:try_start_2 .. :try_end_2} :catch_2

    :catch_2
    :try_start_3
    sget-object v1, Lcz/acrobits/softphone/chime/data/RecordingStatus;->Running:Lcz/acrobits/softphone/chime/data/RecordingStatus;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/RecordingStatus;->ordinal()I

    move-result v1

    aput v2, v0, v1
    :try_end_3
    .catch Ljava/lang/NoSuchFieldError; {:try_start_3 .. :try_end_3} :catch_3

    :catch_3
    sput-object v0, Lcz/acrobits/softphone/chime/MeetingActivity$WhenMappings;->$EnumSwitchMapping$1:[I

    return-void
.end method
