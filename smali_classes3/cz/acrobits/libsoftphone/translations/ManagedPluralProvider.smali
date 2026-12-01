.class public Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider;
.super Ljava/lang/Object;
.source "ManagedPluralProvider.java"


# static fields
.field private static final AVAILABLE_LOCALES:Lcz/acrobits/commons/ref/Lazy;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/commons/ref/Lazy<",
            "Ljava/util/Set<",
            "Ljava/util/Locale;",
            ">;>;"
        }
    .end annotation
.end field

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final UNDEF_LOCALE:Lcz/acrobits/commons/ref/Lazy;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/commons/ref/Lazy<",
            "Ljava/util/Locale;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 21
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider;->LOG:Lcz/acrobits/ali/Log;

    .line 22
    sget-object v0, Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider$$ExternalSyntheticLambda1;

    invoke-static {v0}, Lcz/acrobits/commons/ref/Lazy;->of(Lj$/util/function/Supplier;)Lcz/acrobits/commons/ref/Lazy;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider;->UNDEF_LOCALE:Lcz/acrobits/commons/ref/Lazy;

    .line 23
    sget-object v0, Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider$$ExternalSyntheticLambda2;

    invoke-static {v0}, Lcz/acrobits/commons/ref/Lazy;->of(Lj$/util/function/Supplier;)Lcz/acrobits/commons/ref/Lazy;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider;->AVAILABLE_LOCALES:Lcz/acrobits/commons/ref/Lazy;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 18
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private static isValid(Ljava/util/Locale;)Z
    .locals 1

    .line 49
    sget-object v0, Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider;->AVAILABLE_LOCALES:Lcz/acrobits/commons/ref/Lazy;

    invoke-virtual {v0}, Lcz/acrobits/commons/ref/Lazy;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Set;

    invoke-interface {v0, p0}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$static$0()Ljava/util/Locale;
    .locals 1

    const-string v0, ""

    .line 22
    invoke-static {v0}, Ljava/util/Locale;->forLanguageTag(Ljava/lang/String;)Ljava/util/Locale;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$1(Ljava/util/Locale;)Z
    .locals 1

    .line 24
    sget-object v0, Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider;->UNDEF_LOCALE:Lcz/acrobits/commons/ref/Lazy;

    invoke-virtual {v0}, Lcz/acrobits/commons/ref/Lazy;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Locale;

    invoke-virtual {v0, p0}, Ljava/util/Locale;->equals(Ljava/lang/Object;)Z

    move-result p0

    xor-int/lit8 p0, p0, 0x1

    return p0
.end method

.method static synthetic lambda$static$2()Ljava/util/Set;
    .locals 2

    .line 23
    invoke-static {}, Ljava/util/Locale;->getAvailableLocales()[Ljava/util/Locale;

    move-result-object v0

    invoke-static {v0}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider$$ExternalSyntheticLambda0;

    .line 24
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 25
    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Set;

    return-object v0
.end method

.method private static resolvePluralForCount(Ljava/lang/String;I)I
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 33
    invoke-static {p0}, Ljava/util/Locale;->forLanguageTag(Ljava/lang/String;)Ljava/util/Locale;

    move-result-object v0

    .line 34
    invoke-static {v0}, Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider;->isValid(Ljava/util/Locale;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 36
    sget-object p1, Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider;->LOG:Lcz/acrobits/ali/Log;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Unknown language tag "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {p1, p0}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    .line 37
    sget-object p0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->Other:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    invoke-static {p0}, Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider;->toNative(Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;)I

    move-result p0

    return p0

    .line 40
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$-CC;->getInstance()Lcz/acrobits/libsoftphone/compat/PluralRulesCompat;

    move-result-object p0

    invoke-interface {p0, v0, p1}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat;->getQuantity(Ljava/util/Locale;I)Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    move-result-object p0

    .line 42
    invoke-static {p0}, Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider;->toNative(Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;)I

    move-result p0

    return p0
.end method

.method private static toNative(Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;)I
    .locals 2

    .line 56
    sget-object v0, Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider$1;->$SwitchMap$cz$acrobits$libsoftphone$compat$PluralRulesCompat$Quantity:[I

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->ordinal()I

    move-result p0

    aget p0, v0, p0

    const/4 v0, 0x1

    if-eq p0, v0, :cond_4

    const/4 v1, 0x2

    if-eq p0, v1, :cond_3

    const/4 v0, 0x3

    if-eq p0, v0, :cond_2

    const/4 v1, 0x4

    if-eq p0, v1, :cond_1

    const/4 v0, 0x5

    if-eq p0, v0, :cond_0

    return v0

    :cond_0
    return v1

    :cond_1
    return v0

    :cond_2
    return v1

    :cond_3
    return v0

    :cond_4
    const/4 p0, 0x0

    return p0
.end method
