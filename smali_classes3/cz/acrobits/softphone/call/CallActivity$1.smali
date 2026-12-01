.class synthetic Lcz/acrobits/softphone/call/CallActivity$1;
.super Ljava/lang/Object;
.source "CallActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/CallActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1008
    name = null
.end annotation


# static fields
.field static final synthetic $SwitchMap$cz$acrobits$softphone$call$CallActivity$CallInterface:[I


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 548
    invoke-static {}, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->values()[Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcz/acrobits/softphone/call/CallActivity$1;->$SwitchMap$cz$acrobits$softphone$call$CallActivity$CallInterface:[I

    :try_start_0
    sget-object v1, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->AudioCallInterface:Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    invoke-virtual {v1}, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->ordinal()I

    move-result v1

    const/4 v2, 0x1

    aput v2, v0, v1
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :try_start_1
    sget-object v0, Lcz/acrobits/softphone/call/CallActivity$1;->$SwitchMap$cz$acrobits$softphone$call$CallActivity$CallInterface:[I

    sget-object v1, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->VideoCallInterface:Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    invoke-virtual {v1}, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->ordinal()I

    move-result v1

    const/4 v2, 0x2

    aput v2, v0, v1
    :try_end_1
    .catch Ljava/lang/NoSuchFieldError; {:try_start_1 .. :try_end_1} :catch_1

    :catch_1
    return-void
.end method
