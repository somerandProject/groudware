.class public final enum Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;
.super Ljava/lang/Enum;
.source "CallFunctions.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/CallFunctions;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "ConferenceMode"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

.field public static final enum ADD:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

.field public static final enum CONFERENCE:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

.field public static final enum JOIN:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

.field public static final enum NONE:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;
    .locals 3

    const/4 v0, 0x4

    new-array v0, v0, [Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    .line 77
    sget-object v1, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;->CONFERENCE:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;->JOIN:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;->ADD:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;->NONE:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 80
    new-instance v0, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    const-string v1, "CONFERENCE"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;->CONFERENCE:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    .line 81
    new-instance v0, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    const-string v1, "JOIN"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;->JOIN:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    .line 82
    new-instance v0, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    const-string v1, "ADD"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;->ADD:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    .line 83
    new-instance v0, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    const-string v1, "NONE"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;->NONE:Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    .line 77
    invoke-static {}, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;->$values()[Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;->$VALUES:[Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 77
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;
    .locals 1

    .line 77
    const-class v0, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;
    .locals 1

    .line 77
    sget-object v0, Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;->$VALUES:[Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/call/CallFunctions$ConferenceMode;

    return-object v0
.end method
