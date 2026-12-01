.class public final enum Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;
.super Ljava/lang/Enum;
.source "PhoneAccountService.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/telecom/PhoneAccountService;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "PhoneAccountMode"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000c\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\u0008\u0005\u0008\u0086\u0001\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002j\u0002\u0008\u0003j\u0002\u0008\u0004j\u0002\u0008\u0005\u00a8\u0006\u0006"
    }
    d2 = {
        "Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;",
        "",
        "(Ljava/lang/String;I)V",
        "None",
        "SelfManaged",
        "SystemManaged",
        "GUI_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

.field public static final enum None:Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

.field public static final enum SelfManaged:Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

.field public static final enum SystemManaged:Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;


# direct methods
.method private static final synthetic $values()[Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    sget-object v1, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->None:Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->SelfManaged:Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->SystemManaged:Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 35
    new-instance v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    const-string v1, "None"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->None:Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    .line 40
    new-instance v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    const-string v1, "SelfManaged"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->SelfManaged:Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    .line 45
    new-instance v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    const-string v1, "SystemManaged"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->SystemManaged:Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    invoke-static {}, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->$values()[Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    move-result-object v0

    sput-object v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->$VALUES:[Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 30
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;
    .locals 1

    const-class v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;
    .locals 1

    sget-object v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->$VALUES:[Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    invoke-virtual {v0}, [Ljava/lang/Object;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    return-object v0
.end method
