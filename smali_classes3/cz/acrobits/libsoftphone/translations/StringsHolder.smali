.class public Lcz/acrobits/libsoftphone/translations/StringsHolder;
.super Ljava/lang/Object;
.source "StringsHolder.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/translations/StringsLoader;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mOnResetListeners:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/translations/StringsLoader$StringsLoaderResetListener;",
            ">;"
        }
    .end annotation
.end field

.field private final mPlurals:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/util/Map<",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;",
            "Ljava/util/Map<",
            "Ljava/lang/Integer;",
            "Ljava/lang/String;",
            ">;>;>;"
        }
    .end annotation
.end field

.field private final mSingulars:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/util/Map<",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;",
            "Ljava/lang/String;",
            ">;>;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 29
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/translations/StringsHolder;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/translations/StringsHolder;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 47
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 31
    sget-object v0, Lcz/acrobits/libsoftphone/translations/StringsHolder$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/libsoftphone/translations/StringsHolder$$ExternalSyntheticLambda4;

    .line 32
    invoke-static {v0}, Lcz/acrobits/commons/collections/LazyMap;->empty(Lj$/util/function/Function;)Ljava/util/Map;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/libsoftphone/translations/StringsHolder;->mSingulars:Ljava/util/Map;

    .line 36
    sget-object v0, Lcz/acrobits/libsoftphone/translations/StringsHolder$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/libsoftphone/translations/StringsHolder$$ExternalSyntheticLambda5;

    .line 37
    invoke-static {v0}, Lcz/acrobits/commons/collections/LazyMap;->empty(Lj$/util/function/Function;)Ljava/util/Map;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/libsoftphone/translations/StringsHolder;->mPlurals:Ljava/util/Map;

    .line 42
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/translations/StringsHolder;->mOnResetListeners:Ljava/util/Set;

    .line 48
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/translations/StringsHolder;->initialize()V

    return-void
.end method

.method private addDefaultSingular(Ljava/lang/String;Lj$/util/function/Function;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Lj$/util/function/Function<",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    .line 130
    iget-object v0, p0, Lcz/acrobits/libsoftphone/translations/StringsHolder;->mSingulars:Ljava/util/Map;

    const/4 v1, 0x1

    invoke-static {v1, p2}, Lcz/acrobits/commons/collections/LazyMap;->leastRecentlyUsed(ILj$/util/function/Function;)Ljava/util/Map;

    move-result-object p2

    invoke-interface {v0, p1, p2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private dispatchOnReset()V
    .locals 2

    .line 122
    new-instance v0, Ljava/util/LinkedHashSet;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/translations/StringsHolder;->mOnResetListeners:Ljava/util/Set;

    invoke-direct {v0, v1}, Ljava/util/LinkedHashSet;-><init>(Ljava/util/Collection;)V

    invoke-virtual {v0}, Ljava/util/LinkedHashSet;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/translations/StringsLoader$StringsLoaderResetListener;

    .line 123
    invoke-interface {v1}, Lcz/acrobits/libsoftphone/translations/StringsLoader$StringsLoaderResetListener;->onStringsLoaderReset()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private initialize()V
    .locals 2

    .line 137
    sget-object v0, Lcz/acrobits/libsoftphone/translations/StringsHolder$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/libsoftphone/translations/StringsHolder$$ExternalSyntheticLambda6;

    const-string v1, "application_id"

    invoke-direct {p0, v1, v0}, Lcz/acrobits/libsoftphone/translations/StringsHolder;->addDefaultSingular(Ljava/lang/String;Lj$/util/function/Function;)V

    .line 138
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1e

    if-lt v0, v1, :cond_0

    .line 139
    sget-object v0, Lcz/acrobits/libsoftphone/translations/StringsHolder$$ExternalSyntheticLambda7;->INSTANCE:Lcz/acrobits/libsoftphone/translations/StringsHolder$$ExternalSyntheticLambda7;

    const-string v1, "bg_permission_option_label"

    invoke-direct {p0, v1, v0}, Lcz/acrobits/libsoftphone/translations/StringsHolder;->addDefaultSingular(Ljava/lang/String;Lj$/util/function/Function;)V

    :cond_0
    return-void
.end method

.method static synthetic lambda$initialize$6(Ljava/util/List;)Ljava/lang/String;
    .locals 0

    .line 137
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationId()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$initialize$7(Ljava/util/List;)Ljava/lang/String;
    .locals 2

    .line 140
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 141
    invoke-static {}, Lcz/acrobits/libsoftphone/compat/ResourcesCompat$-CC;->getInstance()Lcz/acrobits/libsoftphone/compat/ResourcesCompat;

    move-result-object v1

    invoke-interface {v1, v0, p0}, Lcz/acrobits/libsoftphone/compat/ResourcesCompat;->changeLocale(Landroid/content/Context;Ljava/util/List;)Landroid/content/Context;

    move-result-object p0

    .line 142
    invoke-virtual {p0}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object p0

    invoke-virtual {p0}, Landroid/content/pm/PackageManager;->getBackgroundPermissionOptionLabel()Ljava/lang/CharSequence;

    move-result-object p0

    invoke-interface {p0}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$new$0(Ljava/lang/String;Ljava/util/List;)Ljava/lang/String;
    .locals 0

    .line 34
    invoke-static {p1, p0}, Lcz/acrobits/libsoftphone/translations/NativeTranslations;->get(Ljava/util/List;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$new$1(Ljava/lang/String;)Ljava/util/Map;
    .locals 1

    .line 33
    new-instance v0, Lcz/acrobits/libsoftphone/translations/StringsHolder$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/translations/StringsHolder$$ExternalSyntheticLambda1;-><init>(Ljava/lang/String;)V

    const/4 p0, 0x1

    invoke-static {p0, v0}, Lcz/acrobits/commons/collections/LazyMap;->leastRecentlyUsed(ILj$/util/function/Function;)Ljava/util/Map;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$new$2(Ljava/util/List;Ljava/lang/String;Ljava/lang/Integer;)Ljava/lang/String;
    .locals 0

    .line 40
    invoke-virtual {p2}, Ljava/lang/Integer;->intValue()I

    move-result p2

    invoke-static {p0, p1, p2}, Lcz/acrobits/libsoftphone/translations/NativeTranslations;->getQuantity(Ljava/util/List;Ljava/lang/String;I)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$new$3(Ljava/lang/String;Ljava/util/List;)Ljava/util/Map;
    .locals 1

    .line 39
    new-instance v0, Lcz/acrobits/libsoftphone/translations/StringsHolder$$ExternalSyntheticLambda3;

    invoke-direct {v0, p1, p0}, Lcz/acrobits/libsoftphone/translations/StringsHolder$$ExternalSyntheticLambda3;-><init>(Ljava/util/List;Ljava/lang/String;)V

    const/16 p0, 0xa

    invoke-static {p0, v0}, Lcz/acrobits/commons/collections/LazyMap;->leastRecentlyUsed(ILj$/util/function/Function;)Ljava/util/Map;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$new$4(Ljava/lang/String;)Ljava/util/Map;
    .locals 1

    .line 38
    new-instance v0, Lcz/acrobits/libsoftphone/translations/StringsHolder$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/translations/StringsHolder$$ExternalSyntheticLambda2;-><init>(Ljava/lang/String;)V

    const/4 p0, 0x1

    invoke-static {p0, v0}, Lcz/acrobits/commons/collections/LazyMap;->leastRecentlyUsed(ILj$/util/function/Function;)Ljava/util/Map;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public addOnResetListener(Lcz/acrobits/libsoftphone/translations/StringsLoader$StringsLoaderResetListener;)Lcz/acrobits/commons/Disposable;
    .locals 1

    .line 114
    iget-object v0, p0, Lcz/acrobits/libsoftphone/translations/StringsHolder;->mOnResetListeners:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 115
    new-instance v0, Lcz/acrobits/libsoftphone/translations/StringsHolder$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/libsoftphone/translations/StringsHolder$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/translations/StringsHolder;Lcz/acrobits/libsoftphone/translations/StringsLoader$StringsLoaderResetListener;)V

    invoke-static {v0}, Lcz/acrobits/commons/Disposable$-CC;->fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    return-object p1
.end method

.method public getQuantityText(Ljava/util/List;Ljava/lang/String;I)Ljava/lang/String;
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

    const-string v0, "locale is null"

    .line 95
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "name is null"

    .line 96
    invoke-static {p2, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 98
    iget-object v0, p0, Lcz/acrobits/libsoftphone/translations/StringsHolder;->mPlurals:Ljava/util/Map;

    invoke-interface {v0, p2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/util/Map;

    const/4 v0, 0x0

    if-nez p2, :cond_0

    return-object v0

    .line 102
    :cond_0
    invoke-interface {p2, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/Map;

    if-nez p1, :cond_1

    return-object v0

    .line 106
    :cond_1
    invoke-static {p3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    invoke-interface {p1, p2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    return-object p1
.end method

.method public getSupportedLocales()Ljava/util/Set;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "Ljava/util/Locale;",
            ">;"
        }
    .end annotation

    .line 56
    invoke-static {}, Lcz/acrobits/libsoftphone/translations/NativeTranslations;->getSupportedLocales()Ljava/util/Set;

    move-result-object v0

    if-nez v0, :cond_0

    .line 58
    invoke-static {}, Ljava/util/Locale;->getDefault()Ljava/util/Locale;

    move-result-object v0

    invoke-static {v0}, Ljava/util/Collections;->singleton(Ljava/lang/Object;)Ljava/util/Set;

    move-result-object v0

    :cond_0
    return-object v0
.end method

.method public getText(Ljava/util/List;Ljava/lang/String;)Ljava/lang/String;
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

    const-string v0, "locale is null"

    .line 80
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "name is null"

    .line 81
    invoke-static {p2, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 83
    iget-object v0, p0, Lcz/acrobits/libsoftphone/translations/StringsHolder;->mSingulars:Ljava/util/Map;

    invoke-interface {v0, p2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/util/Map;

    if-nez p2, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 87
    :cond_0
    invoke-interface {p2, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    return-object p1
.end method

.method public synthetic lambda$addOnResetListener$5$cz-acrobits-libsoftphone-translations-StringsHolder(Lcz/acrobits/libsoftphone/translations/StringsLoader$StringsLoaderResetListener;)V
    .locals 1

    .line 115
    iget-object v0, p0, Lcz/acrobits/libsoftphone/translations/StringsHolder;->mOnResetListeners:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public reset()V
    .locals 1

    .line 67
    iget-object v0, p0, Lcz/acrobits/libsoftphone/translations/StringsHolder;->mSingulars:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->clear()V

    .line 68
    iget-object v0, p0, Lcz/acrobits/libsoftphone/translations/StringsHolder;->mPlurals:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->clear()V

    .line 70
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/translations/StringsHolder;->initialize()V

    .line 72
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/translations/StringsHolder;->dispatchOnReset()V

    return-void
.end method
