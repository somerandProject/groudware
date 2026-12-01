.class public final enum Lcz/acrobits/softphone/call/CallFunctions$ControlState;
.super Ljava/lang/Enum;
.source "CallFunctions.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/CallFunctions;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "ControlState"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/call/CallFunctions$ControlState;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/call/CallFunctions$ControlState;

.field public static final enum DISABLED:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

.field public static final enum ENABLED:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

.field public static final enum GONE:Lcz/acrobits/softphone/call/CallFunctions$ControlState;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/call/CallFunctions$ControlState;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    .line 68
    sget-object v1, Lcz/acrobits/softphone/call/CallFunctions$ControlState;->ENABLED:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/call/CallFunctions$ControlState;->DISABLED:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/call/CallFunctions$ControlState;->GONE:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 71
    new-instance v0, Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    const-string v1, "ENABLED"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/CallFunctions$ControlState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/CallFunctions$ControlState;->ENABLED:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    .line 72
    new-instance v0, Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    const-string v1, "DISABLED"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/CallFunctions$ControlState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/CallFunctions$ControlState;->DISABLED:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    .line 73
    new-instance v0, Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    const-string v1, "GONE"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/CallFunctions$ControlState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/CallFunctions$ControlState;->GONE:Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    .line 68
    invoke-static {}, Lcz/acrobits/softphone/call/CallFunctions$ControlState;->$values()[Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/call/CallFunctions$ControlState;->$VALUES:[Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 68
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/call/CallFunctions$ControlState;
    .locals 1

    .line 68
    const-class v0, Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/call/CallFunctions$ControlState;
    .locals 1

    .line 68
    sget-object v0, Lcz/acrobits/softphone/call/CallFunctions$ControlState;->$VALUES:[Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/call/CallFunctions$ControlState;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/call/CallFunctions$ControlState;

    return-object v0
.end method
