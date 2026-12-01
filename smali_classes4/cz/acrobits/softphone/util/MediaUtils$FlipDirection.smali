.class public final enum Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;
.super Ljava/lang/Enum;
.source "MediaUtils.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/util/MediaUtils;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "FlipDirection"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

.field public static final enum HORIZONTAL:Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

.field public static final enum NONE:Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

.field public static final enum VERTICAL:Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

    .line 155
    sget-object v1, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;->NONE:Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;->VERTICAL:Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;->HORIZONTAL:Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 158
    new-instance v0, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

    const-string v1, "NONE"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;->NONE:Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

    new-instance v0, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

    const-string v1, "VERTICAL"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;->VERTICAL:Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

    new-instance v0, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

    const-string v1, "HORIZONTAL"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;->HORIZONTAL:Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

    .line 155
    invoke-static {}, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;->$values()[Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;->$VALUES:[Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 155
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;
    .locals 1

    .line 155
    const-class v0, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;
    .locals 1

    .line 155
    sget-object v0, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;->$VALUES:[Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

    return-object v0
.end method
