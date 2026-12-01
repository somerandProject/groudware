.class public final Lcz/acrobits/libsoftphone/translations/NativeTranslations;
.super Ljava/lang/Object;
.source "NativeTranslations.java"


# direct methods
.method public static synthetic $r8$lambda$5yuQ-CN1CvHdn7PZC95RVcA9QFI(Ljava/lang/String;)Ljava/util/Locale;
    .locals 0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/translations/NativeTranslations;->localeFromNative(Ljava/lang/String;)Ljava/util/Locale;

    move-result-object p0

    return-object p0
.end method

.method private constructor <init>()V
    .locals 0

    .line 22
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static get(Ljava/util/List;Ljava/lang/String;)Ljava/lang/String;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;",
            "Ljava/lang/String;",
            ")",
            "Ljava/lang/String;"
        }
    .end annotation

    .line 30
    invoke-static {}, Lcz/acrobits/libsoftphone/translations/NativeTranslations;->isLibraryLoaded()Z

    move-result v0

    if-nez v0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 33
    :cond_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/translations/NativeTranslations;->localesToNative(Ljava/util/List;)[Ljava/lang/String;

    move-result-object p0

    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/translations/NativeTranslations;->getNative([Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method private static native getNative([Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static getQuantity(Ljava/util/List;Ljava/lang/String;I)Ljava/lang/String;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;",
            "Ljava/lang/String;",
            "I)",
            "Ljava/lang/String;"
        }
    .end annotation

    .line 41
    invoke-static {}, Lcz/acrobits/libsoftphone/translations/NativeTranslations;->isLibraryLoaded()Z

    move-result v0

    if-nez v0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 44
    :cond_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/translations/NativeTranslations;->localesToNative(Ljava/util/List;)[Ljava/lang/String;

    move-result-object p0

    invoke-static {p0, p1, p2}, Lcz/acrobits/libsoftphone/translations/NativeTranslations;->getQuantityNative([Ljava/lang/String;Ljava/lang/String;I)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method private static native getQuantityNative([Ljava/lang/String;Ljava/lang/String;I)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static getSupportedLocales()Ljava/util/Set;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "Ljava/util/Locale;",
            ">;"
        }
    .end annotation

    .line 52
    invoke-static {}, Lcz/acrobits/libsoftphone/translations/NativeTranslations;->isLibraryLoaded()Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    .line 55
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/translations/NativeTranslations;->getSupportedLocalesNative()Ljava/util/ArrayList;

    move-result-object v0

    if-nez v0, :cond_1

    return-object v1

    .line 58
    :cond_1
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/translations/NativeTranslations$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/translations/NativeTranslations$$ExternalSyntheticLambda0;

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Set;

    return-object v0
.end method

.method private static native getSupportedLocalesNative()Ljava/util/ArrayList;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/ArrayList<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end method

.method private static isLibraryLoaded()Z
    .locals 1

    .line 85
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->hasContext()Z

    move-result v0

    return v0
.end method

.method static synthetic lambda$localesChanged$1(I)[Ljava/lang/String;
    .locals 0

    .line 93
    new-array p0, p0, [Ljava/lang/String;

    return-object p0
.end method

.method static synthetic lambda$localesToNative$0(I)[Ljava/lang/String;
    .locals 0

    .line 68
    new-array p0, p0, [Ljava/lang/String;

    return-object p0
.end method

.method private static native localeChangedNative([Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private static localeFromNative(Ljava/lang/String;)Ljava/util/Locale;
    .locals 1

    const-string v0, "locale is null"

    .line 76
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 78
    invoke-static {p0}, Ljava/util/Locale;->forLanguageTag(Ljava/lang/String;)Ljava/util/Locale;

    move-result-object p0

    return-object p0
.end method

.method public static localesChanged(Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;)V"
        }
    .end annotation

    const-string v0, "locale is null"

    .line 92
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 93
    invoke-static {p0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p0

    sget-object v0, Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda6;

    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p0

    sget-object v0, Lcz/acrobits/libsoftphone/translations/NativeTranslations$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/libsoftphone/translations/NativeTranslations$$ExternalSyntheticLambda1;

    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->toArray(Lj$/util/function/IntFunction;)[Ljava/lang/Object;

    move-result-object p0

    check-cast p0, [Ljava/lang/String;

    .line 97
    :try_start_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/translations/NativeTranslations;->localeChangedNative([Ljava/lang/String;)V
    :try_end_0
    .catch Ljava/lang/UnsatisfiedLinkError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    return-void
.end method

.method private static localesToNative(Ljava/util/List;)[Ljava/lang/String;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;)[",
            "Ljava/lang/String;"
        }
    .end annotation

    const-string v0, "locale is null"

    .line 66
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 68
    invoke-static {p0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p0

    sget-object v0, Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda6;

    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p0

    sget-object v0, Lcz/acrobits/libsoftphone/translations/NativeTranslations$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/libsoftphone/translations/NativeTranslations$$ExternalSyntheticLambda2;

    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->toArray(Lj$/util/function/IntFunction;)[Ljava/lang/Object;

    move-result-object p0

    check-cast p0, [Ljava/lang/String;

    return-object p0
.end method
