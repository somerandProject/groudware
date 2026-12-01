.class public final enum Lcz/acrobits/actionbutton/Condition$Type;
.super Ljava/lang/Enum;
.source "Condition.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/actionbutton/Condition;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "Type"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/actionbutton/Condition$Type;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/actionbutton/Condition$Type;

.field public static final enum CallState:Lcz/acrobits/actionbutton/Condition$Type;

.field public static final enum Invalid:Lcz/acrobits/actionbutton/Condition$Type;

.field public static final enum NetworkType:Lcz/acrobits/actionbutton/Condition$Type;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/actionbutton/Condition$Type;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/actionbutton/Condition$Type;

    .line 10
    sget-object v1, Lcz/acrobits/actionbutton/Condition$Type;->Invalid:Lcz/acrobits/actionbutton/Condition$Type;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/actionbutton/Condition$Type;->CallState:Lcz/acrobits/actionbutton/Condition$Type;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/actionbutton/Condition$Type;->NetworkType:Lcz/acrobits/actionbutton/Condition$Type;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 14
    new-instance v0, Lcz/acrobits/actionbutton/Condition$Type;

    const-string v1, "Invalid"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/actionbutton/Condition$Type;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/actionbutton/Condition$Type;->Invalid:Lcz/acrobits/actionbutton/Condition$Type;

    .line 15
    new-instance v0, Lcz/acrobits/actionbutton/Condition$Type;

    const-string v1, "CallState"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/actionbutton/Condition$Type;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/actionbutton/Condition$Type;->CallState:Lcz/acrobits/actionbutton/Condition$Type;

    .line 16
    new-instance v0, Lcz/acrobits/actionbutton/Condition$Type;

    const-string v1, "NetworkType"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/actionbutton/Condition$Type;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/actionbutton/Condition$Type;->NetworkType:Lcz/acrobits/actionbutton/Condition$Type;

    .line 10
    invoke-static {}, Lcz/acrobits/actionbutton/Condition$Type;->$values()[Lcz/acrobits/actionbutton/Condition$Type;

    move-result-object v0

    sput-object v0, Lcz/acrobits/actionbutton/Condition$Type;->$VALUES:[Lcz/acrobits/actionbutton/Condition$Type;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 11
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/actionbutton/Condition$Type;
    .locals 1

    .line 10
    const-class v0, Lcz/acrobits/actionbutton/Condition$Type;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/actionbutton/Condition$Type;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/actionbutton/Condition$Type;
    .locals 1

    .line 10
    sget-object v0, Lcz/acrobits/actionbutton/Condition$Type;->$VALUES:[Lcz/acrobits/actionbutton/Condition$Type;

    invoke-virtual {v0}, [Lcz/acrobits/actionbutton/Condition$Type;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/actionbutton/Condition$Type;

    return-object v0
.end method
