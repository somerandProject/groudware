.class public Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;
.super Ljava/lang/Object;
.source "SoftphoneWizardFragmentCollectionFactory.kt"

# interfaces
.implements Lcz/acrobits/wizard/FragmentCollectionFactory;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nSoftphoneWizardFragmentCollectionFactory.kt\nKotlin\n*S Kotlin\n*F\n+ 1 SoftphoneWizardFragmentCollectionFactory.kt\ncz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,70:1\n731#2,9:71\n*S KotlinDebug\n*F\n+ 1 SoftphoneWizardFragmentCollectionFactory.kt\ncz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory\n*L\n49#1:71,9\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010$\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001e\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0010%\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\u0008\u0016\u0018\u00002\u00020\u0001B\u0005\u00a2\u0006\u0002\u0010\u0002J\u000e\u0010\u0008\u001a\u0008\u0012\u0004\u0012\u00020\u00070\tH\u0016JI\u0010\n\u001a\u0016\u0012\u0004\u0012\u00020\u0005\u0012\u000c\u0012\n\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u00060\u00042+\u0010\u000b\u001a\'\u0012\u0018\u0012\u0016\u0012\u0004\u0012\u00020\u0005\u0012\u000c\u0012\n\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u00060\r\u0012\u0004\u0012\u00020\u000e0\u000c\u00a2\u0006\u0002\u0008\u000fH\u0002J\n\u0010\u0010\u001a\u0004\u0018\u00010\u0011H\u0014J8\u0010\u0012\u001a\u00020\u000e*\u0016\u0012\u0004\u0012\u00020\u0005\u0012\u000c\u0012\n\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u00060\r2\u0006\u0010\u0013\u001a\u00020\u00052\u000e\u0010\u0014\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u0015H\u0002R\"\u0010\u0003\u001a\u0016\u0012\u0004\u0012\u00020\u0005\u0012\u000c\u0012\n\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u00060\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0016"
    }
    d2 = {
        "Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;",
        "Lcz/acrobits/wizard/FragmentCollectionFactory;",
        "()V",
        "mFragmentFactories",
        "",
        "",
        "Lkotlin/Lazy;",
        "Lcz/acrobits/wizard/fragment/WizardFragment;",
        "buildFragmentCollection",
        "",
        "fragmentFactories",
        "scope",
        "Lkotlin/Function1;",
        "",
        "",
        "Lkotlin/ExtensionFunctionType;",
        "newEulaFragmentInstance",
        "Lcz/acrobits/wizard/fragment/EulaFragmentBase;",
        "fragment",
        "key",
        "factory",
        "Lkotlin/Function0;",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private final mFragmentFactories:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lkotlin/Lazy<",
            "Lcz/acrobits/wizard/fragment/WizardFragment;",
            ">;>;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 19
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 21
    new-instance v0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1;

    invoke-direct {v0, p0}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$mFragmentFactories$1;-><init>(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;)V

    check-cast v0, Lkotlin/jvm/functions/Function1;

    invoke-direct {p0, v0}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;->fragmentFactories(Lkotlin/jvm/functions/Function1;)Ljava/util/Map;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;->mFragmentFactories:Ljava/util/Map;

    return-void
.end method

.method public static final synthetic access$fragment(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;Ljava/util/Map;Ljava/lang/String;Lkotlin/jvm/functions/Function0;)V
    .locals 0

    .line 19
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;->fragment(Ljava/util/Map;Ljava/lang/String;Lkotlin/jvm/functions/Function0;)V

    return-void
.end method

.method public static final synthetic access$getMFragmentFactories$p(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;)Ljava/util/Map;
    .locals 0

    .line 19
    iget-object p0, p0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;->mFragmentFactories:Ljava/util/Map;

    return-object p0
.end method

.method private final fragment(Ljava/util/Map;Ljava/lang/String;Lkotlin/jvm/functions/Function0;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lkotlin/Lazy<",
            "Lcz/acrobits/wizard/fragment/WizardFragment;",
            ">;>;",
            "Ljava/lang/String;",
            "Lkotlin/jvm/functions/Function0<",
            "+",
            "Lcz/acrobits/wizard/fragment/WizardFragment;",
            ">;)V"
        }
    .end annotation

    .line 67
    invoke-static {p3}, Lkotlin/LazyKt;->lazy(Lkotlin/jvm/functions/Function0;)Lkotlin/Lazy;

    move-result-object p3

    invoke-interface {p1, p2, p3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private final fragmentFactories(Lkotlin/jvm/functions/Function1;)Ljava/util/Map;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lkotlin/Lazy<",
            "Lcz/acrobits/wizard/fragment/WizardFragment;",
            ">;>;",
            "Lkotlin/Unit;",
            ">;)",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lkotlin/Lazy<",
            "Lcz/acrobits/wizard/fragment/WizardFragment;",
            ">;>;"
        }
    .end annotation

    .line 60
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    .line 61
    invoke-interface {p1, v0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    .line 62
    check-cast v0, Ljava/util/Map;

    return-object v0
.end method


# virtual methods
.method public buildFragmentCollection()Ljava/util/Collection;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Collection<",
            "Lcz/acrobits/wizard/fragment/WizardFragment;",
            ">;"
        }
    .end annotation

    .line 45
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->initialWizardSteps:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    .line 47
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object v0

    const-string v1, "preferences\n        .ini\u2026izardSteps\n        .get()"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/CharSequence;

    new-instance v1, Lkotlin/text/Regex;

    const-string v2, "\\W+"

    .line 48
    invoke-direct {v1, v2}, Lkotlin/text/Regex;-><init>(Ljava/lang/String;)V

    const/4 v2, 0x0

    invoke-virtual {v1, v0, v2}, Lkotlin/text/Regex;->split(Ljava/lang/CharSequence;I)Ljava/util/List;

    move-result-object v0

    .line 71
    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v1

    if-nez v1, :cond_2

    .line 72
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v1

    invoke-interface {v0, v1}, Ljava/util/List;->listIterator(I)Ljava/util/ListIterator;

    move-result-object v1

    .line 73
    :cond_0
    invoke-interface {v1}, Ljava/util/ListIterator;->hasPrevious()Z

    move-result v3

    if-eqz v3, :cond_2

    .line 74
    invoke-interface {v1}, Ljava/util/ListIterator;->previous()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/String;

    .line 49
    check-cast v3, Ljava/lang/CharSequence;

    invoke-interface {v3}, Ljava/lang/CharSequence;->length()I

    move-result v3

    const/4 v4, 0x1

    if-nez v3, :cond_1

    move v3, v4

    goto :goto_0

    :cond_1
    move v3, v2

    :goto_0
    if-nez v3, :cond_0

    .line 75
    check-cast v0, Ljava/lang/Iterable;

    invoke-interface {v1}, Ljava/util/ListIterator;->nextIndex()I

    move-result v1

    add-int/2addr v1, v4

    invoke-static {v0, v1}, Lkotlin/collections/CollectionsKt;->take(Ljava/lang/Iterable;I)Ljava/util/List;

    move-result-object v0

    goto :goto_1

    .line 79
    :cond_2
    invoke-static {}, Lkotlin/collections/CollectionsKt;->emptyList()Ljava/util/List;

    move-result-object v0

    :goto_1
    check-cast v0, Ljava/lang/Iterable;

    .line 50
    invoke-static {v0}, Lkotlin/collections/CollectionsKt;->asSequence(Ljava/lang/Iterable;)Lkotlin/sequences/Sequence;

    move-result-object v0

    .line 51
    invoke-static {v0}, Lkotlin/sequences/SequencesKt;->distinct(Lkotlin/sequences/Sequence;)Lkotlin/sequences/Sequence;

    move-result-object v0

    .line 52
    new-instance v1, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$buildFragmentCollection$2;

    invoke-direct {v1, p0}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$buildFragmentCollection$2;-><init>(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    invoke-static {v0, v1}, Lkotlin/sequences/SequencesKt;->map(Lkotlin/sequences/Sequence;Lkotlin/jvm/functions/Function1;)Lkotlin/sequences/Sequence;

    move-result-object v0

    .line 53
    invoke-static {v0}, Lkotlin/sequences/SequencesKt;->filterNotNull(Lkotlin/sequences/Sequence;)Lkotlin/sequences/Sequence;

    move-result-object v0

    .line 54
    sget-object v1, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$buildFragmentCollection$3;->INSTANCE:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$buildFragmentCollection$3;

    check-cast v1, Lkotlin/jvm/functions/Function1;

    invoke-static {v0, v1}, Lkotlin/sequences/SequencesKt;->map(Lkotlin/sequences/Sequence;Lkotlin/jvm/functions/Function1;)Lkotlin/sequences/Sequence;

    move-result-object v0

    .line 55
    invoke-static {v0}, Lkotlin/sequences/SequencesKt;->filterNotNull(Lkotlin/sequences/Sequence;)Lkotlin/sequences/Sequence;

    move-result-object v0

    .line 56
    invoke-static {v0}, Lkotlin/sequences/SequencesKt;->toList(Lkotlin/sequences/Sequence;)Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/util/Collection;

    return-object v0
.end method

.method protected newEulaFragmentInstance()Lcz/acrobits/wizard/fragment/EulaFragmentBase;
    .locals 1

    .line 41
    invoke-static {}, Lcz/acrobits/util/Util;->isWebViewAvailable()Z

    move-result v0

    if-eqz v0, :cond_0

    new-instance v0, Lcz/acrobits/wizard/fragment/EulaFragmentBase;

    invoke-direct {v0}, Lcz/acrobits/wizard/fragment/EulaFragmentBase;-><init>()V

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return-object v0
.end method
