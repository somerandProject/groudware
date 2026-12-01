.class public Lcz/acrobits/libsoftphone/support/service/LocaleServiceImpl;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "LocaleServiceImpl.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/service/LocaleService;
.implements Landroidx/lifecycle/Observer;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/libsoftphone/support/SDKServices$Service;",
        ">;",
        "Lcz/acrobits/libsoftphone/support/service/LocaleService;",
        "Landroidx/lifecycle/Observer<",
        "Ljava/util/List<",
        "Ljava/util/Locale;",
        ">;>;"
    }
.end annotation


# instance fields
.field private final mAppLocale:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;>;"
        }
    .end annotation
.end field

.field private mSystemLocale:Landroidx/lifecycle/LiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/LiveData<",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;>;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 21
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    .line 25
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {v0}, Landroidx/lifecycle/MutableLiveData;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/service/LocaleServiceImpl;->mAppLocale:Landroidx/lifecycle/MutableLiveData;

    return-void
.end method


# virtual methods
.method public appLocaleChanged(Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;)V"
        }
    .end annotation

    .line 68
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/service/LocaleServiceImpl;->mAppLocale:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method public getCurrentLocales()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;>;"
        }
    .end annotation

    .line 60
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/service/LocaleServiceImpl;->mSystemLocale:Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public synthetic lambda$onServiceCreated$0$cz-acrobits-libsoftphone-support-service-LocaleServiceImpl(Landroid/content/Intent;)Ljava/util/List;
    .locals 1

    .line 35
    invoke-static {}, Lcz/acrobits/libsoftphone/compat/ResourcesCompat$-CC;->getInstance()Lcz/acrobits/libsoftphone/compat/ResourcesCompat;

    move-result-object p1

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/support/service/LocaleServiceImpl;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-interface {p1, v0}, Lcz/acrobits/libsoftphone/compat/ResourcesCompat;->getCurrentLocales(Landroid/content/res/Resources;)Ljava/util/List;

    move-result-object p1

    return-object p1
.end method

.method public bridge synthetic onChanged(Ljava/lang/Object;)V
    .locals 0

    .line 21
    check-cast p1, Ljava/util/List;

    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/support/service/LocaleServiceImpl;->onChanged(Ljava/util/List;)V

    return-void
.end method

.method public onChanged(Ljava/util/List;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;)V"
        }
    .end annotation

    if-nez p1, :cond_0

    return-void

    .line 52
    :cond_0
    invoke-static {p1}, Lcz/acrobits/libsoftphone/translations/NativeTranslations;->localesChanged(Ljava/util/List;)V

    return-void
.end method

.method public onServiceCreated()V
    .locals 3

    .line 32
    new-instance v0, Landroid/content/IntentFilter;

    const-string v1, "android.intent.action.LOCALE_CHANGED"

    invoke-direct {v0, v1}, Landroid/content/IntentFilter;-><init>(Ljava/lang/String;)V

    new-instance v1, Lcz/acrobits/libsoftphone/support/service/LocaleServiceImpl$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/support/service/LocaleServiceImpl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/support/service/LocaleServiceImpl;)V

    invoke-static {p0, v0, v1}, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;->withLoader(Landroid/content/Context;Landroid/content/IntentFilter;Lj$/util/function/Function;)Landroidx/lifecycle/LiveData;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/service/LocaleServiceImpl;->mSystemLocale:Landroidx/lifecycle/LiveData;

    .line 38
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/service/LocaleServiceImpl;->mAppLocale:Landroidx/lifecycle/MutableLiveData;

    invoke-static {v0}, Lcz/acrobits/commons/livedata/FluentLiveData;->of(Landroidx/lifecycle/LiveData;)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/service/LocaleServiceImpl;->mSystemLocale:Landroidx/lifecycle/LiveData;

    sget-object v2, Lcz/acrobits/libsoftphone/support/service/LocaleServiceImpl$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/libsoftphone/support/service/LocaleServiceImpl$$ExternalSyntheticLambda2;

    .line 39
    invoke-virtual {v0, v1, v2}, Lcz/acrobits/commons/livedata/FluentLiveData;->fill(Landroidx/lifecycle/LiveData;Lj$/util/function/Predicate;)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object v0

    .line 40
    invoke-virtual {v0}, Lcz/acrobits/commons/livedata/FluentLiveData;->get()Landroidx/lifecycle/LiveData;

    move-result-object v0

    .line 41
    invoke-virtual {v0, p0, p0}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    return-void
.end method
