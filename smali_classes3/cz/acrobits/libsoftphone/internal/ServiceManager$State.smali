.class public final enum Lcz/acrobits/libsoftphone/internal/ServiceManager$State;
.super Ljava/lang/Enum;
.source "ServiceManager.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/ServiceManager;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "State"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$State;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

.field public static final enum Initialized:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

.field public static final enum Registered:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

.field public static final enum Started:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/ServiceManager$State;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    .line 119
    sget-object v1, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->Initialized:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->Registered:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->Started:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 122
    new-instance v0, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    const-string v1, "Initialized"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->Initialized:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    .line 123
    new-instance v0, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    const-string v1, "Registered"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->Registered:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    .line 124
    new-instance v0, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    const-string v1, "Started"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->Started:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    .line 119
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->$values()[Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->$VALUES:[Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 119
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/ServiceManager$State;
    .locals 1

    .line 119
    const-class v0, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/ServiceManager$State;
    .locals 1

    .line 119
    sget-object v0, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->$VALUES:[Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    return-object v0
.end method


# virtual methods
.method public isAtLeast(Lcz/acrobits/libsoftphone/internal/ServiceManager$State;)Z
    .locals 0

    .line 130
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->compareTo(Ljava/lang/Enum;)I

    move-result p1

    if-ltz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method
