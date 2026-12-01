.class public Lcz/acrobits/softphone/app/TabFragmentHandler;
.super Ljava/lang/Object;
.source "TabFragmentHandler.java"

# interfaces
.implements Landroidx/lifecycle/DefaultLifecycleObserver;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mCurrentPosition:I

.field private final mFragments:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/app/HomeFragment;",
            ">;"
        }
    .end annotation
.end field

.field private final mLifecycle:Landroidx/lifecycle/Lifecycle;

.field private final mTabFragmentFactory:Lcz/acrobits/softphone/app/TabFragmentFactory;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 28
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/app/TabFragmentHandler;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/app/TabFragmentHandler;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method constructor <init>(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 1

    .line 38
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 30
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mFragments:Ljava/util/List;

    .line 31
    new-instance v0, Lcz/acrobits/softphone/app/TabFragmentFactory;

    invoke-direct {v0}, Lcz/acrobits/softphone/app/TabFragmentFactory;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mTabFragmentFactory:Lcz/acrobits/softphone/app/TabFragmentFactory;

    const/4 v0, -0x1

    .line 33
    iput v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mCurrentPosition:I

    .line 39
    invoke-interface {p1}, Landroidx/lifecycle/LifecycleOwner;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mLifecycle:Landroidx/lifecycle/Lifecycle;

    .line 40
    invoke-virtual {p1, p0}, Landroidx/lifecycle/Lifecycle;->addObserver(Landroidx/lifecycle/LifecycleObserver;)V

    return-void
.end method

.method private getFragment(Lcz/acrobits/softphone/app/Tab;Ljava/lang/String;)Lcz/acrobits/softphone/app/HomeFragment;
    .locals 4

    .line 63
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mFragments:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/app/HomeFragment;

    .line 65
    invoke-virtual {v1}, Lcz/acrobits/softphone/app/HomeFragment;->getFragmentTag()Ljava/lang/String;

    move-result-object v2

    iget-object v3, p1, Lcz/acrobits/softphone/app/Tab;->tag:Ljava/lang/String;

    invoke-virtual {v2, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_0

    return-object v1

    .line 69
    :cond_1
    invoke-static {p2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_2

    iget-object p2, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mTabFragmentFactory:Lcz/acrobits/softphone/app/TabFragmentFactory;

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/app/TabFragmentFactory;->getTabFragment(Lcz/acrobits/softphone/app/Tab;)Lcz/acrobits/softphone/app/HomeFragment;

    move-result-object p2

    goto :goto_0

    :cond_2
    invoke-static {p1, p2}, Lcz/acrobits/softphone/util/Utils;->createBrowserFragment(Lcz/acrobits/softphone/app/Tab;Ljava/lang/String;)Lcz/acrobits/softphone/browser/BrowserFragment;

    move-result-object p2

    .line 70
    :goto_0
    iget-object p1, p1, Lcz/acrobits/softphone/app/Tab;->tag:Ljava/lang/String;

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/app/HomeFragment;->setFragmentTag(Ljava/lang/String;)V

    return-object p2
.end method

.method private getTabFragments()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/app/HomeFragment;",
            ">;"
        }
    .end annotation

    .line 119
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mFragments:Ljava/util/List;

    return-object v0
.end method

.method public static getTabUrl(Lcz/acrobits/softphone/app/Tab;)Ljava/lang/String;
    .locals 1

    .line 85
    sget-object v0, Lcz/acrobits/softphone/app/TabFragmentHandler$1;->$SwitchMap$cz$acrobits$softphone$app$Tab:[I

    invoke-virtual {p0}, Lcz/acrobits/softphone/app/Tab;->ordinal()I

    move-result p0

    aget p0, v0, p0

    const/4 v0, 0x1

    if-eq p0, v0, :cond_2

    const/4 v0, 0x2

    if-eq p0, v0, :cond_1

    const/4 v0, 0x3

    if-eq p0, v0, :cond_0

    const-string p0, ""

    return-object p0

    .line 92
    :cond_0
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p0

    iget-object p0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactsTabUrl:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/String;

    return-object p0

    .line 90
    :cond_1
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p0

    iget-object p0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->historyTabUrl:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/String;

    return-object p0

    .line 88
    :cond_2
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p0

    iget-object p0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->quickdialTabUrl:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/String;

    return-object p0
.end method

.method private onPageDeselectedInternal(I)V
    .locals 0

    if-ltz p1, :cond_0

    .line 234
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getTabFragment(I)Lcz/acrobits/softphone/app/HomeFragment;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/app/HomeFragment;->onDeselected()V

    :cond_0
    return-void
.end method

.method private onPageSelectedInternal(I)V
    .locals 0

    if-ltz p1, :cond_0

    .line 242
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getTabFragment(I)Lcz/acrobits/softphone/app/HomeFragment;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/app/HomeFragment;->onSelected()V

    :cond_0
    return-void
.end method


# virtual methods
.method public addTabFragment(ILcz/acrobits/softphone/app/HomeFragment;)V
    .locals 2

    .line 147
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mFragments:Ljava/util/List;

    invoke-interface {v0, p2}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    instance-of v0, p2, Lcz/acrobits/softphone/quickdial/QuickDialFragment;

    if-nez v0, :cond_0

    instance-of v0, p2, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;

    if-nez v0, :cond_0

    instance-of v0, p2, Lcz/acrobits/softphone/keypad/KeypadFragment;

    if-nez v0, :cond_0

    instance-of v0, p2, Lcz/acrobits/softphone/contact/ContactsFragment;

    if-nez v0, :cond_0

    instance-of v0, p2, Lcz/acrobits/softphone/message/MessagesFragment;

    if-nez v0, :cond_0

    instance-of v0, p2, Lcz/acrobits/softphone/browser/BrowserFragment;

    if-nez v0, :cond_0

    instance-of v0, p2, Lcz/acrobits/softphone/browser/WebTabFragment;

    if-eqz v0, :cond_1

    .line 155
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mFragments:Ljava/util/List;

    invoke-interface {v0, p1, p2}, Ljava/util/List;->add(ILjava/lang/Object;)V

    goto :goto_0

    .line 157
    :cond_1
    sget-object p1, Lcz/acrobits/softphone/app/TabFragmentHandler;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/Object;

    const/4 v1, 0x0

    invoke-static {p2}, Lcz/acrobits/util/Types;->getClass(Ljava/lang/Object;)Ljava/lang/Class;

    move-result-object p2

    aput-object p2, v0, v1

    const-string p2, "Unexpected fragment: %s"

    invoke-virtual {p1, p2, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method public addTabFragment(Lcz/acrobits/softphone/app/HomeFragment;)V
    .locals 1

    .line 140
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mFragments:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->addTabFragment(ILcz/acrobits/softphone/app/HomeFragment;)V

    return-void
.end method

.method public createTabs(Lcz/acrobits/softphone/app/TabOrder;)V
    .locals 1

    .line 107
    invoke-virtual {p1}, Lcz/acrobits/softphone/app/TabOrder;->stream()Lj$/util/stream/Stream;

    move-result-object p1

    new-instance v0, Lcz/acrobits/softphone/app/TabFragmentHandler$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/app/TabFragmentHandler$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/app/TabFragmentHandler;)V

    .line 108
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 109
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/List;

    .line 111
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mFragments:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 112
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mFragments:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    return-void
.end method

.method public findTabFragment(Ljava/lang/Class;)Lcz/acrobits/softphone/app/HomeFragment;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Lcz/acrobits/softphone/app/HomeFragment;",
            ">(",
            "Ljava/lang/Class<",
            "TT;>;)TT;"
        }
    .end annotation

    .line 257
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mFragments:Ljava/util/List;

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 258
    invoke-static {p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v1, Lcz/acrobits/softphone/app/TabFragmentHandler$$ExternalSyntheticLambda2;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/app/TabFragmentHandler$$ExternalSyntheticLambda2;-><init>(Ljava/lang/Class;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 259
    invoke-static {p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v1, Lcz/acrobits/softphone/app/TabFragmentHandler$$ExternalSyntheticLambda1;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/app/TabFragmentHandler$$ExternalSyntheticLambda1;-><init>(Ljava/lang/Class;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 260
    invoke-interface {p1}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p1

    const/4 v0, 0x0

    .line 261
    invoke-virtual {p1, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/app/HomeFragment;

    return-object p1
.end method

.method public getCurrentPosition()I
    .locals 1

    .line 190
    iget v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mCurrentPosition:I

    return v0
.end method

.method public getFragment(Lcz/acrobits/softphone/app/Tab;)Lcz/acrobits/softphone/app/HomeFragment;
    .locals 1

    .line 78
    invoke-static {p1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getTabUrl(Lcz/acrobits/softphone/app/Tab;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getFragment(Lcz/acrobits/softphone/app/Tab;Ljava/lang/String;)Lcz/acrobits/softphone/app/HomeFragment;

    move-result-object p1

    return-object p1
.end method

.method public getFragmentPos(Lcz/acrobits/softphone/app/HomeFragment;)I
    .locals 1

    .line 249
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mFragments:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->indexOf(Ljava/lang/Object;)I

    move-result p1

    return p1
.end method

.method public getTabFragment(I)Lcz/acrobits/softphone/app/HomeFragment;
    .locals 1

    if-ltz p1, :cond_1

    .line 165
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mFragments:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    if-lt p1, v0, :cond_0

    goto :goto_0

    .line 168
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mFragments:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/app/HomeFragment;

    return-object p1

    :cond_1
    :goto_0
    const/4 p1, 0x0

    return-object p1
.end method

.method public getTabFragmentsCount()I
    .locals 1

    .line 126
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mFragments:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    return v0
.end method

.method public isPositionSameAsCurrent(I)Z
    .locals 1

    .line 204
    iget v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mCurrentPosition:I

    if-ne v0, p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public synthetic lambda$createTabs$0$cz-acrobits-softphone-app-TabFragmentHandler(Lcz/acrobits/softphone/app/Tab;)Lcz/acrobits/softphone/app/HomeFragment;
    .locals 1

    .line 108
    invoke-static {p1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getTabUrl(Lcz/acrobits/softphone/app/Tab;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getFragment(Lcz/acrobits/softphone/app/Tab;Ljava/lang/String;)Lcz/acrobits/softphone/app/HomeFragment;

    move-result-object p1

    return-object p1
.end method

.method public onBackPressed()Z
    .locals 1

    .line 226
    iget v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mCurrentPosition:I

    if-ltz v0, :cond_0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getTabFragment(I)Lcz/acrobits/softphone/app/HomeFragment;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/HomeFragment;->onBackPressed()Z

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public synthetic onCreate(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onCreate(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public synthetic onDestroy(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onDestroy(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public onPageSelected(I)V
    .locals 2

    .line 211
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->isPositionSameAsCurrent(I)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 214
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mLifecycle:Landroidx/lifecycle/Lifecycle;

    invoke-virtual {v0}, Landroidx/lifecycle/Lifecycle;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object v0

    sget-object v1, Landroidx/lifecycle/Lifecycle$State;->RESUMED:Landroidx/lifecycle/Lifecycle$State;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/Lifecycle$State;->isAtLeast(Landroidx/lifecycle/Lifecycle$State;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 216
    iget v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mCurrentPosition:I

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/app/TabFragmentHandler;->onPageDeselectedInternal(I)V

    .line 217
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->onPageSelectedInternal(I)V

    .line 219
    :cond_1
    iput p1, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mCurrentPosition:I

    return-void
.end method

.method public onPause(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    .line 56
    iget p1, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mCurrentPosition:I

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->onPageDeselectedInternal(I)V

    return-void
.end method

.method public onResume(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    .line 48
    iget p1, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mCurrentPosition:I

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->onPageSelectedInternal(I)V

    return-void
.end method

.method public synthetic onStart(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onStart(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public synthetic onStop(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onStop(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public removeTabFragment(Lcz/acrobits/softphone/app/HomeFragment;)V
    .locals 1

    .line 133
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mFragments:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public resetCurrentPosition()V
    .locals 1

    const/4 v0, -0x1

    .line 197
    iput v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mCurrentPosition:I

    return-void
.end method

.method public updateCurrentPosition(I)V
    .locals 2

    .line 183
    iget v0, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mCurrentPosition:I

    invoke-direct {p0}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getTabFragments()Ljava/util/List;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/List;->size()I

    move-result v1

    if-lt v0, v1, :cond_0

    invoke-direct {p0}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getTabFragments()Ljava/util/List;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/List;->size()I

    move-result p1

    add-int/lit8 p1, p1, -0x1

    :cond_0
    iput p1, p0, Lcz/acrobits/softphone/app/TabFragmentHandler;->mCurrentPosition:I

    return-void
.end method

.method public updateFragmentsOrder(Lcz/acrobits/softphone/app/TabOrder;Ljava/lang/String;)V
    .locals 0

    .line 175
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/app/TabOrder;->updateTabOrder(Ljava/lang/String;)V

    .line 176
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->createTabs(Lcz/acrobits/softphone/app/TabOrder;)V

    return-void
.end method
