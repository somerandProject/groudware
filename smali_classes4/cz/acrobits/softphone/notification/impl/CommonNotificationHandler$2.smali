.class synthetic Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$2;
.super Ljava/lang/Object;
.source "CommonNotificationHandler.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1008
    name = null
.end annotation


# static fields
.field static final synthetic $SwitchMap$cz$acrobits$libsoftphone$data$Call$State:[I

.field static final synthetic $SwitchMap$cz$acrobits$softphone$app$PushAlert$AlertType:[I


# direct methods
.method static constructor <clinit>()V
    .locals 4

    .line 965
    invoke-static {}, Lcz/acrobits/softphone/app/PushAlert$AlertType;->values()[Lcz/acrobits/softphone/app/PushAlert$AlertType;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$2;->$SwitchMap$cz$acrobits$softphone$app$PushAlert$AlertType:[I

    const/4 v1, 0x1

    :try_start_0
    sget-object v2, Lcz/acrobits/softphone/app/PushAlert$AlertType;->CALL_MISSED:Lcz/acrobits/softphone/app/PushAlert$AlertType;

    invoke-virtual {v2}, Lcz/acrobits/softphone/app/PushAlert$AlertType;->ordinal()I

    move-result v2

    aput v1, v0, v2
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    const/4 v0, 0x2

    :try_start_1
    sget-object v2, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$2;->$SwitchMap$cz$acrobits$softphone$app$PushAlert$AlertType:[I

    sget-object v3, Lcz/acrobits/softphone/app/PushAlert$AlertType;->CALL_ANSWERED_ELSEWHERE:Lcz/acrobits/softphone/app/PushAlert$AlertType;

    invoke-virtual {v3}, Lcz/acrobits/softphone/app/PushAlert$AlertType;->ordinal()I

    move-result v3

    aput v0, v2, v3
    :try_end_1
    .catch Ljava/lang/NoSuchFieldError; {:try_start_1 .. :try_end_1} :catch_1

    .line 447
    :catch_1
    invoke-static {}, Lcz/acrobits/libsoftphone/data/Call$State;->values()[Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v2

    array-length v2, v2

    new-array v2, v2, [I

    sput-object v2, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$2;->$SwitchMap$cz$acrobits$libsoftphone$data$Call$State:[I

    :try_start_2
    sget-object v3, Lcz/acrobits/libsoftphone/data/Call$State;->Trying:Lcz/acrobits/libsoftphone/data/Call$State;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/data/Call$State;->ordinal()I

    move-result v3

    aput v1, v2, v3
    :try_end_2
    .catch Ljava/lang/NoSuchFieldError; {:try_start_2 .. :try_end_2} :catch_2

    :catch_2
    :try_start_3
    sget-object v1, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$2;->$SwitchMap$cz$acrobits$libsoftphone$data$Call$State:[I

    sget-object v2, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/data/Call$State;->ordinal()I

    move-result v2

    aput v0, v1, v2
    :try_end_3
    .catch Ljava/lang/NoSuchFieldError; {:try_start_3 .. :try_end_3} :catch_3

    :catch_3
    :try_start_4
    sget-object v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$2;->$SwitchMap$cz$acrobits$libsoftphone$data$Call$State:[I

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingRinging:Lcz/acrobits/libsoftphone/data/Call$State;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/data/Call$State;->ordinal()I

    move-result v1

    const/4 v2, 0x3

    aput v2, v0, v1
    :try_end_4
    .catch Ljava/lang/NoSuchFieldError; {:try_start_4 .. :try_end_4} :catch_4

    :catch_4
    return-void
.end method
