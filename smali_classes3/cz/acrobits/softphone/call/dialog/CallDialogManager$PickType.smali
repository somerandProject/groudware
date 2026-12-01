.class public final enum Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;
.super Ljava/lang/Enum;
.source "CallDialogManager.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/dialog/CallDialogManager;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "PickType"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

.field public static final enum AnotherCall:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

.field public static final enum AnotherCallConference:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

.field public static final enum AttendedTransfer:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

.field public static final enum Conference:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

.field public static final enum None:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

.field public static final enum Switch:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;
    .locals 3

    const/4 v0, 0x6

    new-array v0, v0, [Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    .line 24
    sget-object v1, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->None:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->Conference:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->AttendedTransfer:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->Switch:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->AnotherCall:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->AnotherCallConference:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 27
    new-instance v0, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    const-string v1, "None"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->None:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    .line 28
    new-instance v0, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    const-string v1, "Conference"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->Conference:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    .line 29
    new-instance v0, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    const-string v1, "AttendedTransfer"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->AttendedTransfer:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    .line 30
    new-instance v0, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    const-string v1, "Switch"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->Switch:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    .line 31
    new-instance v0, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    const-string v1, "AnotherCall"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->AnotherCall:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    .line 32
    new-instance v0, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    const-string v1, "AnotherCallConference"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->AnotherCallConference:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    .line 24
    invoke-static {}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->$values()[Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->$VALUES:[Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 24
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;
    .locals 1

    .line 24
    const-class v0, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;
    .locals 1

    .line 24
    sget-object v0, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->$VALUES:[Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    return-object v0
.end method
