.class public final enum Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;
.super Ljava/lang/Enum;
.source "StandbyBucketUtil.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "StandbyBucket"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

.field public static final enum ACTIVE:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

.field public static final enum EXEMPTED:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

.field public static final enum FREQUENT:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

.field public static final enum NEVER:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

.field public static final enum RARE:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

.field public static final enum RESTRICTED:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

.field public static final enum WORKING_SET:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;


# instance fields
.field private final mValue:I


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;
    .locals 3

    const/4 v0, 0x7

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    .line 33
    sget-object v1, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->EXEMPTED:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->ACTIVE:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->WORKING_SET:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->FREQUENT:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->RARE:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->RESTRICTED:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->NEVER:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 7

    .line 36
    new-instance v0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    const-string v1, "EXEMPTED"

    const/4 v2, 0x0

    const/4 v3, 0x5

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->EXEMPTED:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    .line 37
    new-instance v0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket$$ExternalSyntheticLambda0;

    const/16 v2, 0x1c

    const/16 v4, 0xa

    invoke-static {v2, v1, v4}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->getStandbyBucketConstantOrElse(ILj$/util/function/Supplier;I)I

    move-result v1

    const-string v4, "ACTIVE"

    const/4 v5, 0x1

    invoke-direct {v0, v4, v5, v1}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->ACTIVE:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    .line 38
    new-instance v0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket$$ExternalSyntheticLambda1;

    const/16 v4, 0x14

    invoke-static {v2, v1, v4}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->getStandbyBucketConstantOrElse(ILj$/util/function/Supplier;I)I

    move-result v1

    const-string v4, "WORKING_SET"

    const/4 v5, 0x2

    invoke-direct {v0, v4, v5, v1}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->WORKING_SET:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    .line 39
    new-instance v0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket$$ExternalSyntheticLambda2;

    const/16 v4, 0x1e

    invoke-static {v2, v1, v4}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->getStandbyBucketConstantOrElse(ILj$/util/function/Supplier;I)I

    move-result v1

    const-string v5, "FREQUENT"

    const/4 v6, 0x3

    invoke-direct {v0, v5, v6, v1}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->FREQUENT:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    .line 40
    new-instance v0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket$$ExternalSyntheticLambda3;

    const/16 v5, 0x28

    invoke-static {v2, v1, v5}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->getStandbyBucketConstantOrElse(ILj$/util/function/Supplier;I)I

    move-result v1

    const-string v2, "RARE"

    const/4 v5, 0x4

    invoke-direct {v0, v2, v5, v1}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->RARE:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    .line 41
    new-instance v0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket$$ExternalSyntheticLambda4;

    const/16 v2, 0x32

    invoke-static {v4, v1, v2}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->getStandbyBucketConstantOrElse(ILj$/util/function/Supplier;I)I

    move-result v1

    const-string v4, "RESTRICTED"

    invoke-direct {v0, v4, v3, v1}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->RESTRICTED:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    .line 43
    new-instance v0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    const-string v1, "NEVER"

    const/4 v3, 0x6

    invoke-direct {v0, v1, v3, v2}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->NEVER:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    .line 33
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->$values()[Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->$VALUES:[Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 59
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 60
    iput p3, p0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->mValue:I

    return-void
.end method

.method public static fromValue(I)Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;
    .locals 5

    .line 89
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->values()[Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_1

    aget-object v3, v0, v2

    .line 91
    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->getValue()I

    move-result v4

    if-ne v4, p0, :cond_0

    return-object v3

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 95
    :cond_1
    new-instance v0, Ljava/lang/IllegalArgumentException;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Unknown standby bucket value: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method private static getStandbyBucketConstantOrElse(ILj$/util/function/Supplier;I)I
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I",
            "Lj$/util/function/Supplier<",
            "Ljava/lang/Integer;",
            ">;I)I"
        }
    .end annotation

    .line 50
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    if-lt v0, p0, :cond_0

    .line 51
    invoke-interface {p1}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Integer;

    invoke-virtual {p0}, Ljava/lang/Integer;->intValue()I

    move-result p0

    return p0

    :cond_0
    return p2
.end method

.method static synthetic lambda$static$0()Ljava/lang/Integer;
    .locals 1

    const/16 v0, 0xa

    .line 37
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$1()Ljava/lang/Integer;
    .locals 1

    const/16 v0, 0x14

    .line 38
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$2()Ljava/lang/Integer;
    .locals 1

    const/16 v0, 0x1e

    .line 39
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$3()Ljava/lang/Integer;
    .locals 1

    const/16 v0, 0x28

    .line 40
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$4()Ljava/lang/Integer;
    .locals 1

    const/16 v0, 0x2d

    .line 41
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method public static tryFromValue(I)Lj$/util/Optional;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)",
            "Lj$/util/Optional<",
            "Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;",
            ">;"
        }
    .end annotation

    .line 104
    :try_start_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->fromValue(I)Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p0
    :try_end_0
    .catch Ljava/lang/IllegalArgumentException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p0

    :catch_0
    move-exception v0

    .line 108
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v1

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Unknown standby bucket value: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object v0, v2, v3

    invoke-virtual {v1, p0, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 109
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;
    .locals 1

    .line 33
    const-class v0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;
    .locals 1

    .line 33
    sget-object v0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->$VALUES:[Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    return-object v0
.end method


# virtual methods
.method public getValue()I
    .locals 1

    .line 67
    iget v0, p0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->mValue:I

    return v0
.end method

.method public isLessRestrictedThan(Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;)Z
    .locals 1

    .line 74
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->getValue()I

    move-result v0

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->getValue()I

    move-result p1

    if-ge v0, p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public isSameOrWorseThan(Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;)Z
    .locals 1

    .line 81
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->getValue()I

    move-result v0

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->getValue()I

    move-result p1

    if-lt v0, p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method
