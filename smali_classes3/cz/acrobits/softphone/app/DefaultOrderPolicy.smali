.class public final enum Lcz/acrobits/softphone/app/DefaultOrderPolicy;
.super Ljava/lang/Enum;
.source "DefaultOrderPolicy.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/app/DefaultOrderPolicy;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/app/DefaultOrderPolicy;

.field public static final enum ANY:Lcz/acrobits/softphone/app/DefaultOrderPolicy;

.field public static final enum LAST:Lcz/acrobits/softphone/app/DefaultOrderPolicy;


# instance fields
.field public final order:Ljava/lang/Integer;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/app/DefaultOrderPolicy;
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    .line 6
    sget-object v1, Lcz/acrobits/softphone/app/DefaultOrderPolicy;->ANY:Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/app/DefaultOrderPolicy;->LAST:Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 4

    .line 9
    new-instance v0, Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    const-string v3, "ANY"

    invoke-direct {v0, v3, v1, v2}, Lcz/acrobits/softphone/app/DefaultOrderPolicy;-><init>(Ljava/lang/String;ILjava/lang/Integer;)V

    sput-object v0, Lcz/acrobits/softphone/app/DefaultOrderPolicy;->ANY:Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    .line 10
    new-instance v0, Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    const/4 v1, 0x1

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    const-string v3, "LAST"

    invoke-direct {v0, v3, v1, v2}, Lcz/acrobits/softphone/app/DefaultOrderPolicy;-><init>(Ljava/lang/String;ILjava/lang/Integer;)V

    sput-object v0, Lcz/acrobits/softphone/app/DefaultOrderPolicy;->LAST:Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    .line 6
    invoke-static {}, Lcz/acrobits/softphone/app/DefaultOrderPolicy;->$values()[Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/app/DefaultOrderPolicy;->$VALUES:[Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;ILjava/lang/Integer;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Integer;",
            ")V"
        }
    .end annotation

    .line 17
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 18
    iput-object p3, p0, Lcz/acrobits/softphone/app/DefaultOrderPolicy;->order:Ljava/lang/Integer;

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/app/DefaultOrderPolicy;
    .locals 1

    .line 6
    const-class v0, Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/app/DefaultOrderPolicy;
    .locals 1

    .line 6
    sget-object v0, Lcz/acrobits/softphone/app/DefaultOrderPolicy;->$VALUES:[Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/app/DefaultOrderPolicy;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    return-object v0
.end method
