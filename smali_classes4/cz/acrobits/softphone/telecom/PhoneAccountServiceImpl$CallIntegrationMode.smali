.class public final enum Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;
.super Ljava/lang/Enum;
.source "PhoneAccountServiceImpl.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "CallIntegrationMode"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

.field public static final enum BestEffort:Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

.field public static final enum Managed:Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

.field public static final enum Off:Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    .line 27
    sget-object v1, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;->Managed:Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;->BestEffort:Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;->Off:Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 30
    new-instance v0, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    const-string v1, "Managed"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;->Managed:Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    .line 31
    new-instance v0, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    const-string v1, "BestEffort"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;->BestEffort:Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    .line 32
    new-instance v0, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    const-string v1, "Off"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;->Off:Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    .line 27
    invoke-static {}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;->$values()[Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;->$VALUES:[Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 27
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static getCurrent()Lj$/util/Optional;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;",
            ">;"
        }
    .end annotation

    .line 39
    invoke-static {}, Lcz/acrobits/content/GuiContext;->peekInstance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode$$ExternalSyntheticLambda0;

    .line 40
    invoke-virtual {v0, v1}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$getCurrent$0(Lcz/acrobits/content/GuiContext;)Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;
    .locals 1

    .line 42
    iget-object p0, p0, Lcz/acrobits/content/GuiContext;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/String;

    invoke-virtual {p0}, Ljava/lang/String;->hashCode()I

    const-string v0, "bestEffort"

    invoke-virtual {p0, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    const-string v0, "managed"

    invoke-virtual {p0, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    if-nez p0, :cond_0

    .line 49
    sget-object p0, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;->Off:Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    return-object p0

    .line 45
    :cond_0
    sget-object p0, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;->Managed:Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    return-object p0

    .line 47
    :cond_1
    sget-object p0, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;->BestEffort:Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    return-object p0
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;
    .locals 1

    .line 27
    const-class v0, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;
    .locals 1

    .line 27
    sget-object v0, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;->$VALUES:[Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;

    return-object v0
.end method


# virtual methods
.method public toPhoneAccountMode()Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;
    .locals 2

    .line 58
    sget-object v0, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$1;->$SwitchMap$cz$acrobits$softphone$telecom$PhoneAccountServiceImpl$CallIntegrationMode:[I

    invoke-virtual {p0}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;->ordinal()I

    move-result v1

    aget v0, v0, v1

    const/4 v1, 0x1

    if-eq v0, v1, :cond_2

    const/4 v1, 0x2

    if-eq v0, v1, :cond_1

    const/4 v1, 0x3

    if-ne v0, v1, :cond_0

    .line 73
    sget-object v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->None:Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    return-object v0

    .line 76
    :cond_0
    new-instance v0, Ljava/lang/IllegalArgumentException;

    invoke-virtual {p0}, Lcz/acrobits/softphone/telecom/PhoneAccountServiceImpl$CallIntegrationMode;->name()Ljava/lang/String;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw v0

    .line 71
    :cond_1
    sget-object v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->SelfManaged:Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    return-object v0

    .line 69
    :cond_2
    sget-object v0, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->SystemManaged:Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    return-object v0
.end method
