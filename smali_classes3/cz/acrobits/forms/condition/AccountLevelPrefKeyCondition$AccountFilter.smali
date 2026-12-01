.class public final enum Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;
.super Ljava/lang/Enum;
.source "AccountLevelPrefKeyCondition.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "AccountFilter"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

.field public static final enum All:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

.field public static final enum AllDisabled:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

.field public static final enum AllEnabled:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

.field public static final enum Any:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

.field public static final enum AnyDisabled:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

.field public static final enum AnyEnabled:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

.field public static final enum Default:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;
    .locals 3

    const/4 v0, 0x7

    new-array v0, v0, [Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    .line 42
    sget-object v1, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->Any:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->AnyEnabled:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->AnyDisabled:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->All:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->AllEnabled:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->AllDisabled:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->Default:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 45
    new-instance v0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    const-string v1, "Any"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->Any:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    .line 46
    new-instance v0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    const-string v1, "AnyEnabled"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->AnyEnabled:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    .line 47
    new-instance v0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    const-string v1, "AnyDisabled"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->AnyDisabled:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    .line 48
    new-instance v0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    const-string v1, "All"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->All:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    .line 49
    new-instance v0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    const-string v1, "AllEnabled"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->AllEnabled:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    .line 50
    new-instance v0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    const-string v1, "AllDisabled"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->AllDisabled:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    .line 51
    new-instance v0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    const-string v1, "Default"

    const/4 v2, 0x6

    invoke-direct {v0, v1, v2}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->Default:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    .line 42
    invoke-static {}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->$values()[Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->$VALUES:[Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 42
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static fromString(Ljava/lang/String;)Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;
    .locals 5

    .line 58
    invoke-static {}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->values()[Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_1

    aget-object v3, v0, v2

    .line 60
    invoke-virtual {v3}, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->name()Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v4, p0}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v4

    if-eqz v4, :cond_0

    return-object v3

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 63
    :cond_1
    sget-object p0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->Any:Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    return-object p0
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;
    .locals 1

    .line 42
    const-class v0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;
    .locals 1

    .line 42
    sget-object v0, Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->$VALUES:[Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    invoke-virtual {v0}, [Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$AccountFilter;

    return-object v0
.end method
