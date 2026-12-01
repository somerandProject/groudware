.class final enum Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;
.super Ljava/lang/Enum;
.source "KeypadFragment.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/keypad/KeypadFragment;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x401a
    name = "SpecialNumber"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

.field public static final enum ACCOUNT:Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

.field public static final enum FIREBASE:Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

.field public static final enum IMEI:Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

.field public static final enum LOGGING:Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

.field public static final enum PREFKEY:Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;


# instance fields
.field public final number:Ljava/lang/String;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;
    .locals 3

    const/4 v0, 0x5

    new-array v0, v0, [Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    .line 125
    sget-object v1, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->IMEI:Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->LOGGING:Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->ACCOUNT:Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->PREFKEY:Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->FIREBASE:Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 4

    .line 128
    new-instance v0, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    const-string v1, "IMEI"

    const/4 v2, 0x0

    const-string v3, "*#06#"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->IMEI:Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    .line 129
    new-instance v0, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    const-string v1, "LOGGING"

    const/4 v2, 0x1

    const-string v3, "*#5644464#"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->LOGGING:Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    .line 130
    new-instance v0, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    const-string v1, "ACCOUNT"

    const/4 v2, 0x2

    const-string v3, "*#2226868#"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->ACCOUNT:Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    .line 131
    new-instance v0, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    const-string v1, "PREFKEY"

    const/4 v2, 0x3

    const-string v3, "*#7733539#"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->PREFKEY:Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    .line 132
    new-instance v0, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    const-string v1, "FIREBASE"

    const/4 v2, 0x4

    const-string v3, "*#34732273#"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->FIREBASE:Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    .line 125
    invoke-static {}, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->$values()[Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->$VALUES:[Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;ILjava/lang/String;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")V"
        }
    .end annotation

    .line 139
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 140
    iput-object p3, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->number:Ljava/lang/String;

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;
    .locals 1

    .line 125
    const-class v0, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;
    .locals 1

    .line 125
    sget-object v0, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->$VALUES:[Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    return-object v0
.end method
