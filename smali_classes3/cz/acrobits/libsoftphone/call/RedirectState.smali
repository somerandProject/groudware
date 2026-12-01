.class public final enum Lcz/acrobits/libsoftphone/call/RedirectState;
.super Ljava/lang/Enum;
.source "RedirectState.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/call/RedirectState;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/call/RedirectState;

.field public static final enum Cancelled:Lcz/acrobits/libsoftphone/call/RedirectState;

.field public static final enum Failed:Lcz/acrobits/libsoftphone/call/RedirectState;

.field public static final enum InProgress:Lcz/acrobits/libsoftphone/call/RedirectState;

.field public static final enum Inactive:Lcz/acrobits/libsoftphone/call/RedirectState;

.field public static final enum SourceAssigned:Lcz/acrobits/libsoftphone/call/RedirectState;

.field public static final enum Succeeded:Lcz/acrobits/libsoftphone/call/RedirectState;

.field public static final enum TargetAssigned:Lcz/acrobits/libsoftphone/call/RedirectState;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/call/RedirectState;
    .locals 3

    const/4 v0, 0x7

    new-array v0, v0, [Lcz/acrobits/libsoftphone/call/RedirectState;

    .line 6
    sget-object v1, Lcz/acrobits/libsoftphone/call/RedirectState;->Inactive:Lcz/acrobits/libsoftphone/call/RedirectState;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/call/RedirectState;->SourceAssigned:Lcz/acrobits/libsoftphone/call/RedirectState;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/call/RedirectState;->TargetAssigned:Lcz/acrobits/libsoftphone/call/RedirectState;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/call/RedirectState;->InProgress:Lcz/acrobits/libsoftphone/call/RedirectState;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/call/RedirectState;->Succeeded:Lcz/acrobits/libsoftphone/call/RedirectState;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/call/RedirectState;->Failed:Lcz/acrobits/libsoftphone/call/RedirectState;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/call/RedirectState;->Cancelled:Lcz/acrobits/libsoftphone/call/RedirectState;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 11
    new-instance v0, Lcz/acrobits/libsoftphone/call/RedirectState;

    const-string v1, "Inactive"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/call/RedirectState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/call/RedirectState;->Inactive:Lcz/acrobits/libsoftphone/call/RedirectState;

    .line 12
    new-instance v0, Lcz/acrobits/libsoftphone/call/RedirectState;

    const-string v1, "SourceAssigned"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/call/RedirectState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/call/RedirectState;->SourceAssigned:Lcz/acrobits/libsoftphone/call/RedirectState;

    .line 13
    new-instance v0, Lcz/acrobits/libsoftphone/call/RedirectState;

    const-string v1, "TargetAssigned"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/call/RedirectState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/call/RedirectState;->TargetAssigned:Lcz/acrobits/libsoftphone/call/RedirectState;

    .line 14
    new-instance v0, Lcz/acrobits/libsoftphone/call/RedirectState;

    const-string v1, "InProgress"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/call/RedirectState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/call/RedirectState;->InProgress:Lcz/acrobits/libsoftphone/call/RedirectState;

    .line 15
    new-instance v0, Lcz/acrobits/libsoftphone/call/RedirectState;

    const-string v1, "Succeeded"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/call/RedirectState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/call/RedirectState;->Succeeded:Lcz/acrobits/libsoftphone/call/RedirectState;

    .line 16
    new-instance v0, Lcz/acrobits/libsoftphone/call/RedirectState;

    const-string v1, "Failed"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/call/RedirectState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/call/RedirectState;->Failed:Lcz/acrobits/libsoftphone/call/RedirectState;

    .line 17
    new-instance v0, Lcz/acrobits/libsoftphone/call/RedirectState;

    const-string v1, "Cancelled"

    const/4 v2, 0x6

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/call/RedirectState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/call/RedirectState;->Cancelled:Lcz/acrobits/libsoftphone/call/RedirectState;

    .line 6
    invoke-static {}, Lcz/acrobits/libsoftphone/call/RedirectState;->$values()[Lcz/acrobits/libsoftphone/call/RedirectState;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/call/RedirectState;->$VALUES:[Lcz/acrobits/libsoftphone/call/RedirectState;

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

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/call/RedirectState;
    .locals 1

    .line 6
    const-class v0, Lcz/acrobits/libsoftphone/call/RedirectState;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/call/RedirectState;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/call/RedirectState;
    .locals 1

    .line 6
    sget-object v0, Lcz/acrobits/libsoftphone/call/RedirectState;->$VALUES:[Lcz/acrobits/libsoftphone/call/RedirectState;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/call/RedirectState;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/call/RedirectState;

    return-object v0
.end method


# virtual methods
.method public native isSuccess()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native isTerminal()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
