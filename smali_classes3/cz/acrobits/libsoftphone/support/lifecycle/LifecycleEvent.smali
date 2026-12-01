.class public final enum Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;
.super Ljava/lang/Enum;
.source "LifecycleEvent.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

.field public static final enum CREATED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

.field public static final enum DESTROYED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

.field public static final enum PAUSED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

.field public static final enum RESUMED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

.field public static final enum STARTED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

.field public static final enum STOPPED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;
    .locals 3

    const/4 v0, 0x6

    new-array v0, v0, [Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    .line 7
    sget-object v1, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->CREATED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->STARTED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->RESUMED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->PAUSED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->STOPPED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->DESTROYED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 10
    new-instance v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    const-string v1, "CREATED"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->CREATED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    .line 11
    new-instance v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    const-string v1, "STARTED"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->STARTED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    .line 12
    new-instance v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    const-string v1, "RESUMED"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->RESUMED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    .line 13
    new-instance v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    const-string v1, "PAUSED"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->PAUSED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    .line 14
    new-instance v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    const-string v1, "STOPPED"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->STOPPED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    .line 15
    new-instance v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    const-string v1, "DESTROYED"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->DESTROYED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    .line 7
    invoke-static {}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->$values()[Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->$VALUES:[Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 7
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;
    .locals 1

    .line 7
    const-class v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;
    .locals 1

    .line 7
    sget-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->$VALUES:[Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    return-object v0
.end method


# virtual methods
.method public toState()Lcz/acrobits/libsoftphone/Instance$State;
    .locals 2

    .line 21
    sget-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent$1;->$SwitchMap$cz$acrobits$libsoftphone$support$lifecycle$LifecycleEvent:[I

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->ordinal()I

    move-result v1

    aget v0, v0, v1

    const/4 v1, 0x1

    if-eq v0, v1, :cond_4

    const/4 v1, 0x2

    if-eq v0, v1, :cond_3

    const/4 v1, 0x3

    if-eq v0, v1, :cond_2

    const/4 v1, 0x4

    if-eq v0, v1, :cond_1

    const/4 v1, 0x5

    if-eq v0, v1, :cond_0

    .line 36
    sget-object v0, Lcz/acrobits/libsoftphone/Instance$State;->None:Lcz/acrobits/libsoftphone/Instance$State;

    return-object v0

    .line 32
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/Instance$State;->Background:Lcz/acrobits/libsoftphone/Instance$State;

    return-object v0

    .line 30
    :cond_1
    sget-object v0, Lcz/acrobits/libsoftphone/Instance$State;->Inactive:Lcz/acrobits/libsoftphone/Instance$State;

    return-object v0

    .line 28
    :cond_2
    sget-object v0, Lcz/acrobits/libsoftphone/Instance$State;->Active:Lcz/acrobits/libsoftphone/Instance$State;

    return-object v0

    .line 26
    :cond_3
    sget-object v0, Lcz/acrobits/libsoftphone/Instance$State;->Inactive:Lcz/acrobits/libsoftphone/Instance$State;

    return-object v0

    .line 24
    :cond_4
    sget-object v0, Lcz/acrobits/libsoftphone/Instance$State;->Background:Lcz/acrobits/libsoftphone/Instance$State;

    return-object v0
.end method
