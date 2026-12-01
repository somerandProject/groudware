.class synthetic Lcz/acrobits/softphone/message/PreviewActivity$1;
.super Ljava/lang/Object;
.source "PreviewActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/PreviewActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1008
    name = null
.end annotation


# static fields
.field static final synthetic $SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

.field static final synthetic $SwitchMap$cz$acrobits$softphone$message$mvxview$MessageMediaPresenter$ProcessState:[I


# direct methods
.method static constructor <clinit>()V
    .locals 6

    .line 273
    invoke-static {}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->values()[Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcz/acrobits/softphone/message/PreviewActivity$1;->$SwitchMap$cz$acrobits$softphone$message$mvxview$MessageMediaPresenter$ProcessState:[I

    const/4 v1, 0x1

    :try_start_0
    sget-object v2, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->READY:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->ordinal()I

    move-result v2

    aput v1, v0, v2
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    const/4 v0, 0x2

    :try_start_1
    sget-object v2, Lcz/acrobits/softphone/message/PreviewActivity$1;->$SwitchMap$cz$acrobits$softphone$message$mvxview$MessageMediaPresenter$ProcessState:[I

    sget-object v3, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->ERROR:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    invoke-virtual {v3}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->ordinal()I

    move-result v3

    aput v0, v2, v3
    :try_end_1
    .catch Ljava/lang/NoSuchFieldError; {:try_start_1 .. :try_end_1} :catch_1

    :catch_1
    const/4 v2, 0x3

    :try_start_2
    sget-object v3, Lcz/acrobits/softphone/message/PreviewActivity$1;->$SwitchMap$cz$acrobits$softphone$message$mvxview$MessageMediaPresenter$ProcessState:[I

    sget-object v4, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->PENDING:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    invoke-virtual {v4}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->ordinal()I

    move-result v4

    aput v2, v3, v4
    :try_end_2
    .catch Ljava/lang/NoSuchFieldError; {:try_start_2 .. :try_end_2} :catch_2

    :catch_2
    :try_start_3
    sget-object v3, Lcz/acrobits/softphone/message/PreviewActivity$1;->$SwitchMap$cz$acrobits$softphone$message$mvxview$MessageMediaPresenter$ProcessState:[I

    sget-object v4, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->IN_PROCESS:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    invoke-virtual {v4}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->ordinal()I

    move-result v4

    const/4 v5, 0x4

    aput v5, v3, v4
    :try_end_3
    .catch Ljava/lang/NoSuchFieldError; {:try_start_3 .. :try_end_3} :catch_3

    .line 119
    :catch_3
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/MediaType;->values()[Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v3

    array-length v3, v3

    new-array v3, v3, [I

    sput-object v3, Lcz/acrobits/softphone/message/PreviewActivity$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    :try_start_4
    sget-object v4, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result v4

    aput v1, v3, v4
    :try_end_4
    .catch Ljava/lang/NoSuchFieldError; {:try_start_4 .. :try_end_4} :catch_4

    :catch_4
    :try_start_5
    sget-object v1, Lcz/acrobits/softphone/message/PreviewActivity$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    sget-object v3, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result v3

    aput v0, v1, v3
    :try_end_5
    .catch Ljava/lang/NoSuchFieldError; {:try_start_5 .. :try_end_5} :catch_5

    :catch_5
    :try_start_6
    sget-object v0, Lcz/acrobits/softphone/message/PreviewActivity$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->TEXT:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result v1

    aput v2, v0, v1
    :try_end_6
    .catch Ljava/lang/NoSuchFieldError; {:try_start_6 .. :try_end_6} :catch_6

    :catch_6
    return-void
.end method
