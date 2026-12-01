.class public Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1;
.super Ljava/lang/Object;
.source "PluralRulesCompat.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/compat/PluralRulesCompat;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/compat/PluralRulesCompat;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Api1"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1$INativePluralRules;
    }
.end annotation


# static fields
.field private static final sPluralRuleProxy:Lcz/acrobits/commons/ref/Lazy;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/commons/ref/Lazy<",
            "Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1$INativePluralRules;",
            ">;"
        }
    .end annotation
.end field

.field private static final sSync:Ljava/lang/Object;


# instance fields
.field private final mPluralRule:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/util/Locale;",
            "Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1$INativePluralRules;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 55
    new-instance v0, Ljava/lang/Object;

    invoke-direct {v0}, Ljava/lang/Object;-><init>()V

    sput-object v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1;->sSync:Ljava/lang/Object;

    .line 56
    sget-object v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1$$ExternalSyntheticLambda1;

    invoke-static {v0}, Lcz/acrobits/commons/ref/Lazy;->of(Lj$/util/function/Supplier;)Lcz/acrobits/commons/ref/Lazy;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1;->sPluralRuleProxy:Lcz/acrobits/commons/ref/Lazy;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 21
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 67
    sget-object v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1$$ExternalSyntheticLambda0;

    invoke-static {v0}, Lcz/acrobits/commons/collections/LazyMap;->empty(Lj$/util/function/Function;)Ljava/util/Map;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1;->mPluralRule:Ljava/util/Map;

    return-void
.end method

.method private getPluralRule(Ljava/util/Locale;)Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1$INativePluralRules;
    .locals 2

    .line 73
    sget-object v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1;->sSync:Ljava/lang/Object;

    monitor-enter v0

    .line 75
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1;->mPluralRule:Ljava/util/Map;

    invoke-interface {v1, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1$INativePluralRules;

    monitor-exit v0

    return-object p1

    :catchall_0
    move-exception p1

    .line 76
    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw p1
.end method

.method static synthetic lambda$new$1(Ljava/util/Locale;)Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1$INativePluralRules;
    .locals 1

    .line 67
    sget-object v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1;->sPluralRuleProxy:Lcz/acrobits/commons/ref/Lazy;

    invoke-virtual {v0}, Lcz/acrobits/commons/ref/Lazy;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1$INativePluralRules;

    invoke-interface {v0, p0}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1$INativePluralRules;->forLocale(Ljava/util/Locale;)Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1$INativePluralRules;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$static$0()Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1$INativePluralRules;
    .locals 3

    .line 59
    :try_start_0
    new-instance v0, Lcz/acrobits/libsoftphone/support/InterfaceBinder;

    const-class v1, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1$INativePluralRules;

    const-string v2, "libcore.icu.NativePluralRules"

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/support/InterfaceBinder;-><init>(Ljava/lang/Class;Ljava/lang/String;)V

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/support/InterfaceBinder;->getStatic()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1$INativePluralRules;
    :try_end_0
    .catch Ljava/lang/ClassNotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    return-object v0

    .line 63
    :catch_0
    new-instance v0, Ljava/lang/IllegalStateException;

    const-string v1, "Cannot resolve libcore.icu.NativePluralRules"

    invoke-direct {v0, v1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v0
.end method


# virtual methods
.method public getQuantity(Ljava/util/Locale;I)Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;
    .locals 0

    .line 84
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1;->getPluralRule(Ljava/util/Locale;)Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1$INativePluralRules;

    move-result-object p1

    .line 85
    invoke-interface {p1, p2}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1$INativePluralRules;->quantityForInt(I)I

    move-result p1

    .line 86
    invoke-static {p1}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1$INativePluralRules$-CC;->countToString(I)Ljava/lang/String;

    move-result-object p1

    .line 87
    invoke-static {p1}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->fromString(Ljava/lang/String;)Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    move-result-object p1

    return-object p1
.end method
