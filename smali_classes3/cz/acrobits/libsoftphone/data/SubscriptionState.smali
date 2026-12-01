.class public final enum Lcz/acrobits/libsoftphone/data/SubscriptionState;
.super Ljava/lang/Enum;
.source "SubscriptionState.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/data/SubscriptionState;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/data/SubscriptionState;

.field public static final enum Error:Lcz/acrobits/libsoftphone/data/SubscriptionState;

.field public static final enum NotSubscribed:Lcz/acrobits/libsoftphone/data/SubscriptionState;

.field public static final enum Refreshing:Lcz/acrobits/libsoftphone/data/SubscriptionState;

.field public static final enum Subscribed:Lcz/acrobits/libsoftphone/data/SubscriptionState;

.field public static final enum Subscribing:Lcz/acrobits/libsoftphone/data/SubscriptionState;

.field public static final enum Terminated:Lcz/acrobits/libsoftphone/data/SubscriptionState;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/data/SubscriptionState;
    .locals 3

    const/4 v0, 0x6

    new-array v0, v0, [Lcz/acrobits/libsoftphone/data/SubscriptionState;

    .line 19
    sget-object v1, Lcz/acrobits/libsoftphone/data/SubscriptionState;->NotSubscribed:Lcz/acrobits/libsoftphone/data/SubscriptionState;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/SubscriptionState;->Subscribing:Lcz/acrobits/libsoftphone/data/SubscriptionState;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/SubscriptionState;->Subscribed:Lcz/acrobits/libsoftphone/data/SubscriptionState;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/SubscriptionState;->Refreshing:Lcz/acrobits/libsoftphone/data/SubscriptionState;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/SubscriptionState;->Terminated:Lcz/acrobits/libsoftphone/data/SubscriptionState;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/SubscriptionState;->Error:Lcz/acrobits/libsoftphone/data/SubscriptionState;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 24
    new-instance v0, Lcz/acrobits/libsoftphone/data/SubscriptionState;

    const-string v1, "NotSubscribed"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/SubscriptionState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/SubscriptionState;->NotSubscribed:Lcz/acrobits/libsoftphone/data/SubscriptionState;

    .line 27
    new-instance v0, Lcz/acrobits/libsoftphone/data/SubscriptionState;

    const-string v1, "Subscribing"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/SubscriptionState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/SubscriptionState;->Subscribing:Lcz/acrobits/libsoftphone/data/SubscriptionState;

    .line 30
    new-instance v0, Lcz/acrobits/libsoftphone/data/SubscriptionState;

    const-string v1, "Subscribed"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/SubscriptionState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/SubscriptionState;->Subscribed:Lcz/acrobits/libsoftphone/data/SubscriptionState;

    .line 33
    new-instance v0, Lcz/acrobits/libsoftphone/data/SubscriptionState;

    const-string v1, "Refreshing"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/SubscriptionState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/SubscriptionState;->Refreshing:Lcz/acrobits/libsoftphone/data/SubscriptionState;

    .line 36
    new-instance v0, Lcz/acrobits/libsoftphone/data/SubscriptionState;

    const-string v1, "Terminated"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/SubscriptionState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/SubscriptionState;->Terminated:Lcz/acrobits/libsoftphone/data/SubscriptionState;

    .line 39
    new-instance v0, Lcz/acrobits/libsoftphone/data/SubscriptionState;

    const-string v1, "Error"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/SubscriptionState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/SubscriptionState;->Error:Lcz/acrobits/libsoftphone/data/SubscriptionState;

    .line 19
    invoke-static {}, Lcz/acrobits/libsoftphone/data/SubscriptionState;->$values()[Lcz/acrobits/libsoftphone/data/SubscriptionState;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/data/SubscriptionState;->$VALUES:[Lcz/acrobits/libsoftphone/data/SubscriptionState;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 20
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/SubscriptionState;
    .locals 1

    .line 19
    const-class v0, Lcz/acrobits/libsoftphone/data/SubscriptionState;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/data/SubscriptionState;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/data/SubscriptionState;
    .locals 1

    .line 19
    sget-object v0, Lcz/acrobits/libsoftphone/data/SubscriptionState;->$VALUES:[Lcz/acrobits/libsoftphone/data/SubscriptionState;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/data/SubscriptionState;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/data/SubscriptionState;

    return-object v0
.end method
