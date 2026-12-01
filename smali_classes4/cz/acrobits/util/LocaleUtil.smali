.class public final Lcz/acrobits/util/LocaleUtil;
.super Ljava/lang/Object;
.source "LocaleUtil.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/LocaleUtil$Api23;,
        Lcz/acrobits/util/LocaleUtil$Api24;
    }
.end annotation


# static fields
.field private static final API:Lcz/acrobits/util/LocaleUtil$Api23;

.field private static final AVAILABLE_COUNTRIES:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private static final AVAILABLE_LOCALES:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Ljava/util/Locale;",
            ">;"
        }
    .end annotation
.end field

.field private static final COUNTRY_LOCALE_FALLBACKS:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private static final CURRENT_LOCALE:Lcz/acrobits/commons/ref/Eventual;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/commons/prefs/SharedPreference<",
            "Ljava/lang/String;",
            ">;>;"
        }
    .end annotation
.end field

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final PREFERENCES:Lcz/acrobits/commons/prefs/SharedPreferencesContainer;

.field private static final UNDEF_LOCALE:Ljava/util/Locale;

.field private static final UNICODE_ASCII_UPPERCASE_A:I = 0x41

.field private static final UNICODE_FLAGS_START:I = 0x1f1e6


# direct methods
.method static constructor <clinit>()V
    .locals 4

    .line 41
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/util/LocaleUtil;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/util/LocaleUtil;->LOG:Lcz/acrobits/ali/Log;

    .line 43
    sget-object v0, Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda3;

    const-string v1, "locale"

    invoke-static {v0, v1}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->lazyContainer(Lj$/util/function/Supplier;Ljava/lang/String;)Lcz/acrobits/commons/prefs/SharedPreferencesContainer;

    move-result-object v0

    sput-object v0, Lcz/acrobits/util/LocaleUtil;->PREFERENCES:Lcz/acrobits/commons/prefs/SharedPreferencesContainer;

    const/4 v1, 0x0

    .line 48
    move-object v2, v1

    check-cast v2, Ljava/lang/String;

    const-string v2, "locale_code"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/commons/prefs/SharedPreferencesContainer;->key(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    sput-object v0, Lcz/acrobits/util/LocaleUtil;->CURRENT_LOCALE:Lcz/acrobits/commons/ref/Eventual;

    const-string v2, ""

    .line 53
    invoke-static {v2}, Ljava/util/Locale;->forLanguageTag(Ljava/lang/String;)Ljava/util/Locale;

    move-result-object v2

    sput-object v2, Lcz/acrobits/util/LocaleUtil;->UNDEF_LOCALE:Ljava/util/Locale;

    .line 55
    invoke-static {}, Ljava/util/Locale;->getISOCountries()[Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v2

    sget-object v3, Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda7;->INSTANCE:Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda7;

    .line 56
    invoke-interface {v2, v3}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v2

    .line 57
    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v3

    invoke-interface {v2, v3}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/util/Set;

    sput-object v2, Lcz/acrobits/util/LocaleUtil;->AVAILABLE_COUNTRIES:Ljava/util/Set;

    .line 58
    invoke-static {}, Ljava/util/Locale;->getAvailableLocales()[Ljava/util/Locale;

    move-result-object v2

    invoke-static {v2}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v2

    sget-object v3, Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda2;

    .line 59
    invoke-interface {v2, v3}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v2

    .line 60
    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v3

    invoke-interface {v2, v3}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/util/Set;

    sput-object v2, Lcz/acrobits/util/LocaleUtil;->AVAILABLE_LOCALES:Ljava/util/Set;

    .line 62
    new-instance v2, Lcz/acrobits/util/LocaleUtil$1;

    invoke-direct {v2}, Lcz/acrobits/util/LocaleUtil$1;-><init>()V

    sput-object v2, Lcz/acrobits/util/LocaleUtil;->COUNTRY_LOCALE_FALLBACKS:Ljava/util/Map;

    .line 72
    sget-object v2, Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda4;

    invoke-interface {v0, v2}, Lcz/acrobits/commons/ref/Eventual;->onValue(Lj$/util/function/Consumer;)V

    .line 124
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x18

    if-lt v0, v2, :cond_0

    .line 125
    new-instance v0, Lcz/acrobits/util/LocaleUtil$Api24;

    invoke-direct {v0, v1}, Lcz/acrobits/util/LocaleUtil$Api24;-><init>(Lcz/acrobits/util/LocaleUtil$Api24-IA;)V

    goto :goto_0

    .line 126
    :cond_0
    new-instance v0, Lcz/acrobits/util/LocaleUtil$Api23;

    invoke-direct {v0, v1}, Lcz/acrobits/util/LocaleUtil$Api23;-><init>(Lcz/acrobits/util/LocaleUtil$Api23-IA;)V

    :goto_0
    sput-object v0, Lcz/acrobits/util/LocaleUtil;->API:Lcz/acrobits/util/LocaleUtil$Api23;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 38
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static apply(Landroid/content/Context;)Landroid/content/Context;
    .locals 2

    .line 169
    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->get()Ljava/util/List;

    move-result-object v0

    .line 170
    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 171
    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->getDefaultSystemLocale()Ljava/util/Locale;

    move-result-object v1

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_0
    const/4 v1, 0x0

    .line 173
    invoke-interface {v0, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Locale;

    invoke-static {v1}, Ljava/util/Locale;->setDefault(Ljava/util/Locale;)V

    .line 175
    invoke-static {}, Lcz/acrobits/libsoftphone/compat/ResourcesCompat$-CC;->getInstance()Lcz/acrobits/libsoftphone/compat/ResourcesCompat;

    move-result-object v1

    invoke-interface {v1, p0, v0}, Lcz/acrobits/libsoftphone/compat/ResourcesCompat;->changeLocale(Landroid/content/Context;Ljava/util/List;)Landroid/content/Context;

    move-result-object p0

    return-object p0
.end method

.method public static apply(Ljava/util/List;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;)V"
        }
    .end annotation

    .line 187
    invoke-interface {p0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 188
    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->getDefaultSystemLocale()Ljava/util/Locale;

    move-result-object v0

    invoke-interface {p0, v0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 189
    :cond_0
    invoke-static {}, Ljava/util/Locale;->getDefault()Ljava/util/Locale;

    move-result-object v0

    const/4 v1, 0x0

    invoke-interface {p0, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p0

    invoke-virtual {v0, p0}, Ljava/util/Locale;->equals(Ljava/lang/Object;)Z

    move-result p0

    if-eqz p0, :cond_1

    return-void

    .line 192
    :cond_1
    invoke-static {}, Lcz/acrobits/theme/ThemeUtil;->reloadAndRefresh()V

    return-void
.end method

.method public static clear()V
    .locals 1

    .line 212
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    invoke-static {v0}, Lcz/acrobits/util/LocaleUtil;->set(Ljava/util/List;)V

    return-void
.end method

.method public static get()Ljava/util/List;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;"
        }
    .end annotation

    .line 236
    sget-object v0, Lcz/acrobits/util/LocaleUtil;->CURRENT_LOCALE:Lcz/acrobits/commons/ref/Eventual;

    invoke-interface {v0}, Lcz/acrobits/commons/ref/Eventual;->hasValue()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 237
    invoke-interface {v0}, Lcz/acrobits/commons/ref/Eventual;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/commons/prefs/SharedPreference;

    invoke-virtual {v0}, Lcz/acrobits/commons/prefs/SharedPreference;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/util/LocaleUtil;->parse(Ljava/lang/String;)Ljava/util/List;

    move-result-object v0

    return-object v0

    .line 238
    :cond_0
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    return-object v0
.end method

.method public static getAvailableLocales()Ljava/util/Set;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "Ljava/util/Locale;",
            ">;"
        }
    .end annotation

    .line 278
    sget-object v0, Lcz/acrobits/util/LocaleUtil;->AVAILABLE_LOCALES:Ljava/util/Set;

    return-object v0
.end method

.method public static getCountries(Ljava/util/Locale;)Ljava/util/Set;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Locale;",
            ")",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 350
    invoke-virtual {p0}, Ljava/util/Locale;->getCountry()Ljava/lang/String;

    move-result-object v0

    .line 351
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 352
    invoke-static {v0}, Ljava/util/Collections;->singleton(Ljava/lang/Object;)Ljava/util/Set;

    move-result-object p0

    return-object p0

    .line 354
    :cond_0
    sget-object v0, Lcz/acrobits/util/LocaleUtil;->AVAILABLE_LOCALES:Ljava/util/Set;

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda1;

    .line 355
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda9;

    invoke-direct {v1, p0}, Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda9;-><init>(Ljava/util/Locale;)V

    .line 356
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    sget-object v0, Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda8;->INSTANCE:Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda8;

    .line 357
    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p0

    .line 358
    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/util/Set;

    return-object p0
.end method

.method public static getCountryFlag(Ljava/lang/String;)Ljava/lang/String;
    .locals 4

    const-string v0, ""

    .line 329
    :try_start_0
    sget-object v1, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    invoke-virtual {p0, v1}, Ljava/lang/String;->toUpperCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object p0

    const/4 v1, 0x0

    .line 331
    invoke-static {p0, v1}, Ljava/lang/Character;->codePointAt(Ljava/lang/CharSequence;I)I

    move-result v1

    add-int/lit8 v1, v1, -0x41

    const v2, 0x1f1e6

    add-int/2addr v1, v2

    const/4 v3, 0x1

    .line 332
    invoke-static {p0, v3}, Ljava/lang/Character;->codePointAt(Ljava/lang/CharSequence;I)I

    move-result p0

    add-int/lit8 p0, p0, -0x41

    add-int/2addr p0, v2

    .line 334
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    new-instance v3, Ljava/lang/String;

    invoke-static {v1}, Ljava/lang/Character;->toChars(I)[C

    move-result-object v1

    invoke-direct {v3, v1}, Ljava/lang/String;-><init>([C)V

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    new-instance v1, Ljava/lang/String;

    invoke-static {p0}, Ljava/lang/Character;->toChars(I)[C

    move-result-object p0

    invoke-direct {v1, p0}, Ljava/lang/String;-><init>([C)V

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    .line 336
    invoke-static {p0}, Lcz/acrobits/util/TextUtil;->canDisplayGlyph(Ljava/lang/String;)Z

    move-result v1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-nez v1, :cond_0

    return-object v0

    :cond_0
    return-object p0

    :catchall_0
    return-object v0
.end method

.method public static getCountryFlagForMajorLanguage(Ljava/util/Locale;)Ljava/lang/String;
    .locals 3

    .line 303
    invoke-static {p0}, Lcz/acrobits/util/LocaleUtil;->getCountryFlags(Ljava/util/Locale;)Ljava/util/Set;

    move-result-object v0

    .line 304
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda10;->INSTANCE:Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda10;

    .line 305
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 306
    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Set;

    .line 308
    invoke-interface {v0}, Ljava/util/Set;->size()I

    move-result v1

    const/4 v2, 0x1

    if-ne v1, v2, :cond_0

    .line 309
    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/String;

    return-object p0

    .line 311
    :cond_0
    invoke-virtual {p0}, Ljava/util/Locale;->getLanguage()Ljava/lang/String;

    move-result-object p0

    sget-object v1, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    invoke-virtual {p0, v1}, Ljava/lang/String;->toUpperCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object p0

    .line 312
    sget-object v1, Lcz/acrobits/util/LocaleUtil;->COUNTRY_LOCALE_FALLBACKS:Ljava/util/Map;

    invoke-interface {v1, p0}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    if-eqz v1, :cond_1

    .line 314
    invoke-static {v1}, Lcz/acrobits/util/LocaleUtil;->getCountryFlag(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 316
    :cond_1
    sget-object v1, Lcz/acrobits/util/LocaleUtil;->AVAILABLE_COUNTRIES:Ljava/util/Set;

    invoke-interface {v1, p0}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_2

    .line 317
    invoke-static {p0}, Lcz/acrobits/util/LocaleUtil;->getCountryFlag(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    :cond_2
    const-string p0, ""

    .line 319
    invoke-static {p0, v0}, Landroid/text/TextUtils;->join(Ljava/lang/CharSequence;Ljava/lang/Iterable;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getCountryFlags(Ljava/util/Locale;)Ljava/util/Set;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Locale;",
            ")",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 293
    invoke-static {p0}, Lcz/acrobits/util/LocaleUtil;->getCountries(Ljava/util/Locale;)Ljava/util/Set;

    move-result-object p0

    .line 294
    invoke-static {p0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p0

    sget-object v0, Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda6;

    .line 295
    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p0

    .line 296
    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/util/Set;

    return-object p0
.end method

.method public static getDefaultDisplayLocale()Ljava/util/Locale;
    .locals 1

    .line 271
    sget-object v0, Lcz/acrobits/util/LocaleUtil;->API:Lcz/acrobits/util/LocaleUtil$Api23;

    invoke-virtual {v0}, Lcz/acrobits/util/LocaleUtil$Api23;->getDefaultDisplayLocale()Ljava/util/Locale;

    move-result-object v0

    return-object v0
.end method

.method public static getDefaultFormatLocale()Ljava/util/Locale;
    .locals 1

    .line 264
    sget-object v0, Lcz/acrobits/util/LocaleUtil;->API:Lcz/acrobits/util/LocaleUtil$Api23;

    invoke-virtual {v0}, Lcz/acrobits/util/LocaleUtil$Api23;->getDefaultFormatLocale()Ljava/util/Locale;

    move-result-object v0

    return-object v0
.end method

.method public static getDefaultSystemLocale()Ljava/util/Locale;
    .locals 2

    .line 257
    invoke-static {}, Lcz/acrobits/libsoftphone/compat/ResourcesCompat$-CC;->getInstance()Lcz/acrobits/libsoftphone/compat/ResourcesCompat;

    move-result-object v0

    invoke-static {}, Landroid/content/res/Resources;->getSystem()Landroid/content/res/Resources;

    move-result-object v1

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/compat/ResourcesCompat;->getCurrentLocales(Landroid/content/res/Resources;)Ljava/util/List;

    move-result-object v0

    const/4 v1, 0x0

    invoke-interface {v0, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Locale;

    return-object v0
.end method

.method public static getTag()Ljava/lang/String;
    .locals 1

    .line 250
    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->get()Ljava/util/List;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/LocaleUtil;->toTag(Ljava/util/List;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public static isValid(Ljava/util/Locale;)Z
    .locals 1

    .line 285
    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->getAvailableLocales()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0, p0}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$getCountries$5(Ljava/util/Locale;)Z
    .locals 0

    .line 355
    invoke-virtual {p0}, Ljava/util/Locale;->getCountry()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p0

    xor-int/lit8 p0, p0, 0x1

    return p0
.end method

.method static synthetic lambda$getCountries$6(Ljava/util/Locale;Ljava/util/Locale;)Z
    .locals 0

    .line 356
    invoke-virtual {p1}, Ljava/util/Locale;->getLanguage()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0}, Ljava/util/Locale;->getLanguage()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {p1, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$set$4(Ljava/util/List;Lcz/acrobits/commons/prefs/SharedPreference;)V
    .locals 0

    .line 204
    invoke-static {p0}, Lcz/acrobits/util/LocaleUtil;->toTag(Ljava/util/List;)Ljava/lang/String;

    move-result-object p0

    invoke-virtual {p1, p0}, Lcz/acrobits/commons/prefs/SharedPreference;->set(Ljava/lang/Object;)V

    return-void
.end method

.method static synthetic lambda$static$0(Ljava/lang/String;)Ljava/lang/String;
    .locals 1

    .line 56
    sget-object v0, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    invoke-virtual {p0, v0}, Ljava/lang/String;->toUpperCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$static$1(Ljava/util/Locale;)Z
    .locals 1

    .line 59
    sget-object v0, Lcz/acrobits/util/LocaleUtil;->UNDEF_LOCALE:Ljava/util/Locale;

    invoke-virtual {v0, p0}, Ljava/util/Locale;->equals(Ljava/lang/Object;)Z

    move-result p0

    xor-int/lit8 p0, p0, 0x1

    return p0
.end method

.method static synthetic lambda$static$2(Ljava/lang/String;)V
    .locals 1

    .line 75
    :try_start_0
    const-class v0, Lcz/acrobits/libsoftphone/support/service/LocaleService;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/support/service/LocaleService;

    invoke-static {p0}, Lcz/acrobits/util/LocaleUtil;->parse(Ljava/lang/String;)Ljava/util/List;

    move-result-object p0

    invoke-interface {v0, p0}, Lcz/acrobits/libsoftphone/support/service/LocaleService;->appLocaleChanged(Ljava/util/List;)V
    :try_end_0
    .catch Ljava/lang/RuntimeException; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    return-void
.end method

.method static synthetic lambda$static$3(Lcz/acrobits/commons/prefs/SharedPreference;)V
    .locals 1

    .line 72
    sget-object v0, Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda5;

    invoke-virtual {p0, v0}, Lcz/acrobits/commons/prefs/SharedPreference;->observe(Lj$/util/function/Consumer;)Lcz/acrobits/commons/Disposable;

    return-void
.end method

.method public static parse(Ljava/lang/String;)Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;"
        }
    .end annotation

    if-eqz p0, :cond_1

    .line 138
    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_1

    const-string v0, "none"

    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    const-string v0, ","

    .line 141
    invoke-virtual {p0, v0}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object p0

    sget-object v0, Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda5;

    .line 142
    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p0

    sget-object v0, Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda1;

    .line 143
    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    .line 144
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/util/List;

    return-object p0

    .line 139
    :cond_1
    :goto_0
    new-instance p0, Ljava/util/ArrayList;

    invoke-direct {p0}, Ljava/util/ArrayList;-><init>()V

    return-object p0
.end method

.method public static set(Ljava/util/List;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;)V"
        }
    .end annotation

    .line 204
    sget-object v0, Lcz/acrobits/util/LocaleUtil;->CURRENT_LOCALE:Lcz/acrobits/commons/ref/Eventual;

    new-instance v1, Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda0;-><init>(Ljava/util/List;)V

    invoke-interface {v0, v1}, Lcz/acrobits/commons/ref/Eventual;->onValue(Lj$/util/function/Consumer;)V

    .line 205
    invoke-static {p0}, Lcz/acrobits/util/LocaleUtil;->apply(Ljava/util/List;)V

    return-void
.end method

.method public static setTag(Ljava/lang/String;)V
    .locals 0

    .line 224
    invoke-static {p0}, Lcz/acrobits/util/LocaleUtil;->parse(Ljava/lang/String;)Ljava/util/List;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/util/LocaleUtil;->set(Ljava/util/List;)V

    return-void
.end method

.method public static toTag(Ljava/util/List;)Ljava/lang/String;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;)",
            "Ljava/lang/String;"
        }
    .end annotation

    const-string v0, "locales is null"

    .line 157
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 159
    invoke-static {p0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p0

    sget-object v0, Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda6;

    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p0

    const-string v0, ","

    invoke-static {v0}, Lj$/util/stream/Collectors;->joining(Ljava/lang/CharSequence;)Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/String;

    return-object p0
.end method
