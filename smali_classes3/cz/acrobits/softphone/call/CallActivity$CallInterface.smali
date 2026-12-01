.class final enum Lcz/acrobits/softphone/call/CallActivity$CallInterface;
.super Ljava/lang/Enum;
.source "CallActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/CallActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4018
    name = "CallInterface"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/call/CallActivity$CallInterface;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/call/CallActivity$CallInterface;

.field public static final enum AudioCallInterface:Lcz/acrobits/softphone/call/CallActivity$CallInterface;

.field public static final enum VideoCallInterface:Lcz/acrobits/softphone/call/CallActivity$CallInterface;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/call/CallActivity$CallInterface;
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    .line 58
    sget-object v1, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->AudioCallInterface:Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->VideoCallInterface:Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 61
    new-instance v0, Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    const-string v1, "AudioCallInterface"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/CallActivity$CallInterface;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->AudioCallInterface:Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    .line 62
    new-instance v0, Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    const-string v1, "VideoCallInterface"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/CallActivity$CallInterface;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->VideoCallInterface:Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    .line 58
    invoke-static {}, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->$values()[Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->$VALUES:[Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 58
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/call/CallActivity$CallInterface;
    .locals 1

    .line 58
    const-class v0, Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/call/CallActivity$CallInterface;
    .locals 1

    .line 58
    sget-object v0, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->$VALUES:[Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/call/CallActivity$CallInterface;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    return-object v0
.end method
