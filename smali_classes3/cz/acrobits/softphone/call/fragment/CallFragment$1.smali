.class synthetic Lcz/acrobits/softphone/call/fragment/CallFragment$1;
.super Ljava/lang/Object;
.source "CallFragment.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/fragment/CallFragment;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1008
    name = null
.end annotation


# static fields
.field static final synthetic $SwitchMap$cz$acrobits$libsoftphone$data$Call$RecordingStatus$State:[I

.field static final synthetic $SwitchMap$cz$acrobits$softphone$call$dialog$CallDialogManager$PickType:[I


# direct methods
.method static constructor <clinit>()V
    .locals 5

    .line 1117
    invoke-static {}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->values()[Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcz/acrobits/softphone/call/fragment/CallFragment$1;->$SwitchMap$cz$acrobits$softphone$call$dialog$CallDialogManager$PickType:[I

    const/4 v1, 0x1

    :try_start_0
    sget-object v2, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->Conference:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    invoke-virtual {v2}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->ordinal()I

    move-result v2

    aput v1, v0, v2
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    const/4 v0, 0x2

    :try_start_1
    sget-object v2, Lcz/acrobits/softphone/call/fragment/CallFragment$1;->$SwitchMap$cz$acrobits$softphone$call$dialog$CallDialogManager$PickType:[I

    sget-object v3, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->AttendedTransfer:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    invoke-virtual {v3}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->ordinal()I

    move-result v3

    aput v0, v2, v3
    :try_end_1
    .catch Ljava/lang/NoSuchFieldError; {:try_start_1 .. :try_end_1} :catch_1

    :catch_1
    :try_start_2
    sget-object v2, Lcz/acrobits/softphone/call/fragment/CallFragment$1;->$SwitchMap$cz$acrobits$softphone$call$dialog$CallDialogManager$PickType:[I

    sget-object v3, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->Switch:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    invoke-virtual {v3}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->ordinal()I

    move-result v3

    const/4 v4, 0x3

    aput v4, v2, v3
    :try_end_2
    .catch Ljava/lang/NoSuchFieldError; {:try_start_2 .. :try_end_2} :catch_2

    :catch_2
    :try_start_3
    sget-object v2, Lcz/acrobits/softphone/call/fragment/CallFragment$1;->$SwitchMap$cz$acrobits$softphone$call$dialog$CallDialogManager$PickType:[I

    sget-object v3, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->AnotherCallConference:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    invoke-virtual {v3}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->ordinal()I

    move-result v3

    const/4 v4, 0x4

    aput v4, v2, v3
    :try_end_3
    .catch Ljava/lang/NoSuchFieldError; {:try_start_3 .. :try_end_3} :catch_3

    :catch_3
    :try_start_4
    sget-object v2, Lcz/acrobits/softphone/call/fragment/CallFragment$1;->$SwitchMap$cz$acrobits$softphone$call$dialog$CallDialogManager$PickType:[I

    sget-object v3, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->AnotherCall:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    invoke-virtual {v3}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->ordinal()I

    move-result v3

    const/4 v4, 0x5

    aput v4, v2, v3
    :try_end_4
    .catch Ljava/lang/NoSuchFieldError; {:try_start_4 .. :try_end_4} :catch_4

    .line 401
    :catch_4
    invoke-static {}, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;->values()[Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    move-result-object v2

    array-length v2, v2

    new-array v2, v2, [I

    sput-object v2, Lcz/acrobits/softphone/call/fragment/CallFragment$1;->$SwitchMap$cz$acrobits$libsoftphone$data$Call$RecordingStatus$State:[I

    :try_start_5
    sget-object v3, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;->Recording:Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;->ordinal()I

    move-result v3

    aput v1, v2, v3
    :try_end_5
    .catch Ljava/lang/NoSuchFieldError; {:try_start_5 .. :try_end_5} :catch_5

    :catch_5
    :try_start_6
    sget-object v1, Lcz/acrobits/softphone/call/fragment/CallFragment$1;->$SwitchMap$cz$acrobits$libsoftphone$data$Call$RecordingStatus$State:[I

    sget-object v2, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;->Paused:Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;->ordinal()I

    move-result v2

    aput v0, v1, v2
    :try_end_6
    .catch Ljava/lang/NoSuchFieldError; {:try_start_6 .. :try_end_6} :catch_6

    :catch_6
    return-void
.end method
