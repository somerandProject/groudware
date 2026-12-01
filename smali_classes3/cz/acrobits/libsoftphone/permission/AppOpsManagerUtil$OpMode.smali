.class public final enum Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;
.super Ljava/lang/Enum;
.source "AppOpsManagerUtil.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "OpMode"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

.field public static final enum Allowed:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

.field public static final enum Default:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

.field public static final enum Errored:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

.field public static final enum Foreground:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

.field public static final enum Ignored:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

.field public static final enum Unknown:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;


# instance fields
.field private final mValue:I


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;
    .locals 3

    const/4 v0, 0x6

    new-array v0, v0, [Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    .line 105
    sget-object v1, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->Allowed:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->Ignored:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->Errored:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->Default:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->Foreground:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->Unknown:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 5

    .line 108
    new-instance v0, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    const-string v1, "Allowed"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->Allowed:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    .line 109
    new-instance v0, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    const-string v1, "Ignored"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->Ignored:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    .line 110
    new-instance v0, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    const-string v1, "Errored"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->Errored:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    .line 111
    new-instance v0, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    const-string v1, "Default"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->Default:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    .line 112
    new-instance v0, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    sget-object v1, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode$$ExternalSyntheticLambda0;

    const/4 v2, 0x4

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    const/16 v4, 0x1d

    invoke-static {v4, v1, v3}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v3, "Foreground"

    invoke-direct {v0, v3, v2, v1}, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->Foreground:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    .line 113
    new-instance v0, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    const-string v1, "Unknown"

    const/4 v2, 0x5

    const/high16 v3, -0x80000000

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->Unknown:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    .line 105
    invoke-static {}, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->$values()[Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->$VALUES:[Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 121
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 122
    iput p3, p0, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->mValue:I

    return-void
.end method

.method public static fromAppOpsManagerConstant(I)Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;
    .locals 5

    .line 136
    invoke-static {}, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->values()[Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_1

    aget-object v3, v0, v2

    .line 138
    iget v4, v3, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->mValue:I

    if-ne v4, p0, :cond_0

    return-object v3

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 144
    :cond_1
    sget-object p0, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->Unknown:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    return-object p0
.end method

.method static synthetic lambda$static$0()Ljava/lang/Integer;
    .locals 1

    const/4 v0, 0x4

    .line 112
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;
    .locals 1

    .line 105
    const-class v0, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;
    .locals 1

    .line 105
    sget-object v0, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->$VALUES:[Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    return-object v0
.end method


# virtual methods
.method public toAppOpsManagerConstant()I
    .locals 1

    .line 129
    iget v0, p0, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->mValue:I

    return v0
.end method
