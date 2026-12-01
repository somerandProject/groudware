.class public Lcz/acrobits/forms/widget/LanguageWidget;
.super Lcz/acrobits/forms/widget/BaseSelect;
.source "LanguageWidget.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/LanguageWidget$Attributes;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field protected final mLocales:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 28
    const-class v0, Lcz/acrobits/forms/widget/LanguageWidget;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Widget;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/widget/LanguageWidget;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 3

    .line 53
    sget-object v0, Lcz/acrobits/forms/widget/LanguageWidget;->LOG:Lcz/acrobits/ali/Log;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/forms/widget/BaseSelect;-><init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V

    const/4 v0, 0x0

    if-nez p1, :cond_0

    move-object p1, v0

    goto :goto_0

    :cond_0
    const-string v1, "languages"

    .line 55
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->asArray(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json$Array;

    move-result-object p1

    .line 57
    :goto_0
    invoke-direct {p0}, Lcz/acrobits/forms/widget/LanguageWidget;->loadSupportedLocales()Ljava/util/Set;

    move-result-object v1

    if-eqz p1, :cond_1

    .line 59
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/LanguageWidget;->loadJsonLocales(Lcz/acrobits/ali/Json$Array;)Ljava/util/List;

    move-result-object p1

    goto :goto_1

    .line 60
    :cond_1
    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->getAvailableLocales()Ljava/util/Set;

    move-result-object p1

    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v2, Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda6;

    .line 61
    invoke-static {v2}, Lj$/util/Comparator$-CC;->comparing(Lj$/util/function/Function;)Ljava/util/Comparator;

    move-result-object v2

    invoke-interface {p1, v2}, Lj$/util/stream/Stream;->sorted(Ljava/util/Comparator;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 62
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v2

    invoke-interface {p1, v2}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/List;

    .line 63
    :goto_1
    invoke-direct {p0, v1, p1}, Lcz/acrobits/forms/widget/LanguageWidget;->mergeLocales(Ljava/util/Set;Ljava/util/List;)Ljava/util/List;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/widget/LanguageWidget;->mLocales:Ljava/util/List;

    const/4 v1, 0x0

    .line 66
    invoke-interface {p1, v1, v0}, Ljava/util/List;->add(ILjava/lang/Object;)V

    .line 68
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/LanguageWidget;->formatLocales(Ljava/util/List;)Ljava/util/List;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/widget/LanguageWidget;->mTitles:Ljava/util/List;

    return-void
.end method

.method private formatLocales(Ljava/util/List;)Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;)",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    const-string v0, "locales are null"

    .line 102
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 104
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda7;->INSTANCE:Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda7;

    .line 105
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 113
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/List;

    return-object p1
.end method

.method static synthetic lambda$formatLocales$0(Ljava/util/Locale;)Ljava/lang/String;
    .locals 4

    if-nez p0, :cond_0

    .line 108
    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->getDefaultSystemLocale()Ljava/util/Locale;

    move-result-object p0

    .line 109
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->value_auto:I

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    invoke-virtual {p0, p0}, Ljava/util/Locale;->getDisplayName(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object p0

    aput-object p0, v2, v3

    invoke-virtual {v0, v1, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 111
    :cond_0
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    invoke-static {p0}, Lcz/acrobits/util/LocaleUtil;->getCountryFlagForMajorLanguage(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, " "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p0, p0}, Ljava/util/Locale;->getDisplayName(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object p0

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$loadJsonLocales$1(Lcz/acrobits/ali/Json$Dict;)Lcz/acrobits/ali/Json;
    .locals 1

    const-string v0, "value"

    .line 137
    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p0

    return-object p0
.end method

.method private loadJsonLocales(Lcz/acrobits/ali/Json$Array;)Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/ali/Json$Array;",
            ")",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;"
        }
    .end annotation

    const-string v0, "arr is null"

    .line 132
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 134
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda3;

    .line 135
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda9;->INSTANCE:Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda9;

    .line 136
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda2;

    .line 137
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda4;

    .line 138
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda10;->INSTANCE:Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda10;

    .line 139
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda5;

    .line 140
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda1;

    .line 141
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 142
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/List;

    return-object p1
.end method

.method private loadSupportedLocales()Ljava/util/Set;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "Ljava/util/Locale;",
            ">;"
        }
    .end annotation

    .line 149
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->stringsLoader:Lcz/acrobits/libsoftphone/translations/StringsLoader;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/translations/StringsLoader;->getSupportedLocales()Ljava/util/Set;

    move-result-object v0

    return-object v0
.end method

.method private mergeLocales(Ljava/util/Set;Ljava/util/List;)Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Ljava/util/Locale;",
            ">;",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;)",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;"
        }
    .end annotation

    const-string v0, "supportedLocales are null"

    .line 120
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "enablesLocales are null"

    .line 121
    invoke-static {p2, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 123
    invoke-static {p2}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p2

    .line 124
    invoke-static {p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v0, Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda8;

    invoke-direct {v0, p1}, Lcz/acrobits/forms/widget/LanguageWidget$$ExternalSyntheticLambda8;-><init>(Ljava/util/Set;)V

    invoke-interface {p2, v0}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 125
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object p2

    invoke-interface {p1, p2}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/List;

    return-object p1
.end method


# virtual methods
.method protected getItemPositionByValue(Ljava/lang/Object;)I
    .locals 3

    const/4 v0, 0x0

    move v1, v0

    .line 85
    :goto_0
    iget-object v2, p0, Lcz/acrobits/forms/widget/LanguageWidget;->mLocales:Ljava/util/List;

    invoke-interface {v2}, Ljava/util/List;->size()I

    move-result v2

    if-ge v1, v2, :cond_3

    .line 87
    iget-object v2, p0, Lcz/acrobits/forms/widget/LanguageWidget;->mLocales:Ljava/util/List;

    invoke-interface {v2, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/util/Locale;

    if-nez v2, :cond_0

    if-eqz p1, :cond_1

    :cond_0
    if-eqz v2, :cond_2

    .line 90
    invoke-virtual {v2}, Ljava/util/Locale;->toLanguageTag()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v2, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_2

    :cond_1
    return v1

    :cond_2
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_3
    return v0
.end method

.method protected onItemSelected(I)V
    .locals 1

    .line 76
    iget-object v0, p0, Lcz/acrobits/forms/widget/LanguageWidget;->mLocales:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/Locale;

    if-nez p1, :cond_0

    const-string p1, ""

    goto :goto_0

    .line 77
    :cond_0
    invoke-virtual {p1}, Ljava/util/Locale;->toLanguageTag()Ljava/lang/String;

    move-result-object p1

    :goto_0
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/BaseSelect;->valueChanged(Ljava/lang/Object;)V

    return-void
.end method
