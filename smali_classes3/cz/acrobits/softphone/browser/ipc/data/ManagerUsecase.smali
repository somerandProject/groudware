.class public final enum Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;
.super Ljava/lang/Enum;
.source "ManagerUsecase.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

.field public static final enum Conferencing:Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

.field public static final enum General:Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

.field public static final enum Messaging:Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    .line 6
    sget-object v1, Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;->Conferencing:Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;->General:Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;->Messaging:Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 11
    new-instance v0, Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    const-string v1, "Conferencing"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;->Conferencing:Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    .line 12
    new-instance v0, Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    const-string v1, "General"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;->General:Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    .line 13
    new-instance v0, Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    const-string v1, "Messaging"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;->Messaging:Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    .line 6
    invoke-static {}, Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;->$values()[Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;->$VALUES:[Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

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

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;
    .locals 1

    .line 6
    const-class v0, Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;
    .locals 1

    .line 6
    sget-object v0, Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;->$VALUES:[Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    return-object v0
.end method
