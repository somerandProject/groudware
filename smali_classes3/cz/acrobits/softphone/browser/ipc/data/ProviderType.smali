.class public final enum Lcz/acrobits/softphone/browser/ipc/data/ProviderType;
.super Ljava/lang/Enum;
.source "ProviderType.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/browser/ipc/data/ProviderType;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/browser/ipc/data/ProviderType;

.field public static final enum Google:Lcz/acrobits/softphone/browser/ipc/data/ProviderType;

.field public static final enum Microsoft:Lcz/acrobits/softphone/browser/ipc/data/ProviderType;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/browser/ipc/data/ProviderType;
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Lcz/acrobits/softphone/browser/ipc/data/ProviderType;

    .line 6
    sget-object v1, Lcz/acrobits/softphone/browser/ipc/data/ProviderType;->Google:Lcz/acrobits/softphone/browser/ipc/data/ProviderType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/browser/ipc/data/ProviderType;->Microsoft:Lcz/acrobits/softphone/browser/ipc/data/ProviderType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 11
    new-instance v0, Lcz/acrobits/softphone/browser/ipc/data/ProviderType;

    const-string v1, "Google"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/browser/ipc/data/ProviderType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/browser/ipc/data/ProviderType;->Google:Lcz/acrobits/softphone/browser/ipc/data/ProviderType;

    .line 12
    new-instance v0, Lcz/acrobits/softphone/browser/ipc/data/ProviderType;

    const-string v1, "Microsoft"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/browser/ipc/data/ProviderType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/browser/ipc/data/ProviderType;->Microsoft:Lcz/acrobits/softphone/browser/ipc/data/ProviderType;

    .line 6
    invoke-static {}, Lcz/acrobits/softphone/browser/ipc/data/ProviderType;->$values()[Lcz/acrobits/softphone/browser/ipc/data/ProviderType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/browser/ipc/data/ProviderType;->$VALUES:[Lcz/acrobits/softphone/browser/ipc/data/ProviderType;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 8
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/browser/ipc/data/ProviderType;
    .locals 1

    .line 6
    const-class v0, Lcz/acrobits/softphone/browser/ipc/data/ProviderType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/browser/ipc/data/ProviderType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/browser/ipc/data/ProviderType;
    .locals 1

    .line 6
    sget-object v0, Lcz/acrobits/softphone/browser/ipc/data/ProviderType;->$VALUES:[Lcz/acrobits/softphone/browser/ipc/data/ProviderType;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/browser/ipc/data/ProviderType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/browser/ipc/data/ProviderType;

    return-object v0
.end method
