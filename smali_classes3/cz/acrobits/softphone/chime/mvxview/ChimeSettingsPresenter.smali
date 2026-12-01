.class public final Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;
.super Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;
.source "ChimeSettingsPresenter.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$Companion;,
        Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$Listener;,
        Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$Listener;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeSettingsPresenter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeSettingsPresenter.kt\ncz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,129:1\n1#2:130\n1851#3,2:131\n*S KotlinDebug\n*F\n+ 1 ChimeSettingsPresenter.kt\ncz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter\n*L\n87#1:131,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000~\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010!\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0004\u0018\u0000 *2\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u0002*+B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u00a2\u0006\u0002\u0010\u0005J\u000c\u0010\r\u001a\u0008\u0012\u0004\u0012\u00020\u000f0\u000eJ\u000c\u0010\u0010\u001a\u0008\u0012\u0004\u0012\u00020\u00120\u0011J\u0013\u0010\u0013\u001a\u0004\u0018\u00010\u0014H\u0086@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010\u0015J\n\u0010\u0016\u001a\u0004\u0018\u00010\u0017H\u0002J\u000c\u0010\u0018\u001a\u0008\u0012\u0004\u0012\u00020\u00080\u000eJ \u0010\u0019\u001a\u00020\u001a2\u0018\u0010\u001b\u001a\u0014\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u00140\u001d\u0012\u0004\u0012\u00020\u001a0\u001cJ\u0018\u0010\u001e\u001a\u00020\u001a2\u0006\u0010\u001f\u001a\u00020\u00042\u0006\u0010 \u001a\u00020!H\u0016J\u0014\u0010\"\u001a\u0008\u0012\u0004\u0012\u00020#0\u001d2\u0006\u0010$\u001a\u00020%J\u000e\u0010&\u001a\u00020\u001a2\u0006\u0010\'\u001a\u00020(J\u000e\u0010)\u001a\u00020\u001a2\u0006\u0010\'\u001a\u00020(R\u0014\u0010\u0006\u001a\u0008\u0012\u0004\u0012\u00020\u00080\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\u0008\u0019\u00a8\u0006,"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;",
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$Listener;",
        "owner",
        "Landroidx/lifecycle/LifecycleOwner;",
        "(Landroidx/lifecycle/LifecycleOwner;)V",
        "account",
        "Lcz/acrobits/util/InternalLiveData;",
        "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
        "calendarProvider",
        "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;",
        "preferences",
        "Landroid/content/SharedPreferences;",
        "getCalendarsInfo",
        "Landroidx/lifecycle/LiveData;",
        "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;",
        "getCalendarsToSignIn",
        "",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;",
        "getStoredCalendar",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
        "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "getStoredCalendarAccount",
        "",
        "getUserAccount",
        "getUserCalendars",
        "",
        "callback",
        "Lkotlin/Function1;",
        "",
        "onLifecycleEvent",
        "source",
        "event",
        "Landroidx/lifecycle/Lifecycle$Event;",
        "processUserData",
        "Lcz/acrobits/softphone/chime/data/FieldChange;",
        "data",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;",
        "signInCalendar",
        "calendarType",
        "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
        "signOutCalendar",
        "Companion",
        "Listener",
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


# static fields
.field public static final CALENDAR_KEY:Ljava/lang/String; = "calendar_key"

.field public static final Companion:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$Companion;


# instance fields
.field private final account:Lcz/acrobits/util/InternalLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/InternalLiveData<",
            "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
            ">;"
        }
    .end annotation
.end field

.field private calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

.field private final preferences:Landroid/content/SharedPreferences;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->Companion:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$Companion;

    return-void
.end method

.method public constructor <init>(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 2

    const-string v0, "owner"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 20
    invoke-direct {p0, p1}, Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    .line 23
    sget-object v0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->Companion:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$Companion;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$Companion;->createProviderInterface(Landroidx/lifecycle/LifecycleOwner;)Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    .line 24
    new-instance p1, Lcz/acrobits/util/InternalLiveData;

    invoke-direct {p1}, Lcz/acrobits/util/InternalLiveData;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->account:Lcz/acrobits/util/InternalLiveData;

    .line 25
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object p1

    const-string v0, "calendar"

    const/4 v1, 0x0

    invoke-virtual {p1, v0, v1}, Landroid/content/Context;->getSharedPreferences(Ljava/lang/String;I)Landroid/content/SharedPreferences;

    move-result-object p1

    const-string v0, "getApplicationContext().\u2026ar\",Context.MODE_PRIVATE)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->preferences:Landroid/content/SharedPreferences;

    return-void
.end method

.method public static final synthetic access$getAccount$p(Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;)Lcz/acrobits/util/InternalLiveData;
    .locals 0

    .line 20
    iget-object p0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->account:Lcz/acrobits/util/InternalLiveData;

    return-object p0
.end method

.method private final getStoredCalendarAccount()Ljava/lang/String;
    .locals 3

    .line 58
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->preferences:Landroid/content/SharedPreferences;

    const-string v1, "calendar_key"

    const-string v2, ""

    invoke-interface {v0, v1, v2}, Landroid/content/SharedPreferences;->getString(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method


# virtual methods
.method public final getCalendarsInfo()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;",
            ">;"
        }
    .end annotation

    .line 78
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;->getCalendarsInfo()Landroidx/lifecycle/LiveData;

    move-result-object v0

    return-object v0
.end method

.method public final getCalendarsToSignIn()Ljava/util/Collection;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;",
            ">;"
        }
    .end annotation

    .line 85
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast v0, Ljava/util/Set;

    .line 86
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    invoke-interface {v1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;->getCalendarsInfo()Landroidx/lifecycle/LiveData;

    move-result-object v1

    invoke-virtual {v1}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v1

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v1, Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;->getStates()Ljava/util/Map;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Map;->keySet()Ljava/util/Set;

    move-result-object v1

    .line 87
    check-cast v1, Ljava/lang/Iterable;

    .line 131
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    .line 87
    new-instance v3, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;

    const-string v4, "it"

    invoke-static {v2, v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object v4, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    invoke-interface {v4, v2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;->isSignedIn(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)Z

    move-result v4

    invoke-direct {v3, v2, v4}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;-><init>(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;Z)V

    invoke-interface {v0, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 89
    :cond_0
    check-cast v0, Ljava/util/Collection;

    return-object v0
.end method

.method public final getStoredCalendar(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    instance-of v0, p1, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$getStoredCalendar$1;

    if-eqz v0, :cond_0

    move-object v0, p1

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$getStoredCalendar$1;

    iget v1, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$getStoredCalendar$1;->label:I

    const/high16 v2, -0x80000000

    and-int/2addr v1, v2

    if-eqz v1, :cond_0

    iget p1, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$getStoredCalendar$1;->label:I

    sub-int/2addr p1, v2

    iput p1, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$getStoredCalendar$1;->label:I

    goto :goto_0

    :cond_0
    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$getStoredCalendar$1;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$getStoredCalendar$1;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;Lkotlin/coroutines/Continuation;)V

    :goto_0
    iget-object p1, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$getStoredCalendar$1;->result:Ljava/lang/Object;

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v1

    .line 62
    iget v2, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$getStoredCalendar$1;->label:I

    const/4 v3, 0x0

    const/4 v4, 0x2

    const/4 v5, 0x1

    if-eqz v2, :cond_3

    if-eq v2, v5, :cond_2

    if-ne v2, v4, :cond_1

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto :goto_3

    :cond_1
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_2
    iget-object v2, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$getStoredCalendar$1;->L$0:Ljava/lang/Object;

    check-cast v2, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto :goto_1

    :cond_3
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 65
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->getStoredCalendarAccount()Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_5

    .line 66
    iget-object v2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    iput-object p0, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$getStoredCalendar$1;->L$0:Ljava/lang/Object;

    iput v5, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$getStoredCalendar$1;->label:I

    invoke-interface {v2, p1, v0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;->findCalendar(Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v1, :cond_4

    return-object v1

    :cond_4
    move-object v2, p0

    :goto_1
    check-cast p1, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    goto :goto_2

    :cond_5
    move-object v2, p0

    move-object p1, v3

    :goto_2
    if-nez p1, :cond_7

    .line 67
    iget-object p1, v2, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    iput-object v3, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$getStoredCalendar$1;->L$0:Ljava/lang/Object;

    iput v4, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$getStoredCalendar$1;->label:I

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;->getUserCalendars(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v1, :cond_6

    return-object v1

    :cond_6
    :goto_3
    check-cast p1, Ljava/util/List;

    invoke-static {p1}, Lkotlin/collections/CollectionsKt;->firstOrNull(Ljava/util/List;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    :cond_7
    return-object p1
.end method

.method public final getUserAccount()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
            ">;"
        }
    .end annotation

    .line 53
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->account:Lcz/acrobits/util/InternalLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final getUserCalendars(Lkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
            ">;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "callback"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 74
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;->getUserCalendars(Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public onLifecycleEvent(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Lifecycle$Event;)V
    .locals 3

    const-string v0, "source"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p1, "event"

    invoke-static {p2, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 36
    sget-object p1, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p2}, Landroidx/lifecycle/Lifecycle$Event;->ordinal()I

    move-result p2

    aget p1, p1, p2

    const/4 p2, 0x1

    if-ne p1, p2, :cond_0

    .line 40
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->account:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {p1}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object p1

    if-nez p1, :cond_0

    .line 42
    sget-object p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->Companion:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;->getInstance()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object p1

    const/4 v0, 0x0

    new-instance v1, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$onLifecycleEvent$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$onLifecycleEvent$1;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;)V

    check-cast v1, Lkotlin/jvm/functions/Function2;

    const/4 v2, 0x0

    invoke-static {p1, v0, v1, p2, v2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getAccount$default(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;ZLkotlin/jvm/functions/Function2;ILjava/lang/Object;)V

    :cond_0
    return-void
.end method

.method public final processUserData(Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;)Ljava/util/List;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;",
            ")",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/FieldChange;",
            ">;"
        }
    .end annotation

    const-string v0, "data"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 104
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    .line 105
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->account:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v1}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/data/ChimeAccount;

    if-nez v1, :cond_0

    return-object v0

    .line 107
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;->getUserDisplayName()Ljava/lang/String;

    move-result-object v2

    check-cast v2, Ljava/lang/CharSequence;

    invoke-interface {v2}, Ljava/lang/CharSequence;->length()I

    move-result v2

    if-lez v2, :cond_1

    const/4 v2, 0x1

    goto :goto_0

    :cond_1
    const/4 v2, 0x0

    :goto_0
    if-eqz v2, :cond_2

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;->getUserDisplayName()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeAccount;->getDisplayName()Ljava/lang/String;

    move-result-object v3

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_2

    .line 108
    new-instance v2, Lcz/acrobits/softphone/chime/data/FieldChange;

    new-instance v3, Lcz/acrobits/ali/Json;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;->getUserDisplayName()Ljava/lang/String;

    move-result-object v4

    invoke-direct {v3, v4}, Lcz/acrobits/ali/Json;-><init>(Ljava/lang/String;)V

    const-string v4, "displayName"

    invoke-direct {v2, v4, v3}, Lcz/acrobits/softphone/chime/data/FieldChange;-><init>(Ljava/lang/String;Lcz/acrobits/ali/Json;)V

    invoke-interface {v0, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 110
    :cond_2
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;->isJoinAsMuted()Z

    move-result v2

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeAccount;->getJoinAsMuted()Z

    move-result v1

    if-eq v2, v1, :cond_3

    .line 111
    new-instance v1, Lcz/acrobits/softphone/chime/data/FieldChange;

    new-instance v2, Lcz/acrobits/ali/Json;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;->isJoinAsMuted()Z

    move-result v3

    invoke-direct {v2, v3}, Lcz/acrobits/ali/Json;-><init>(Z)V

    const-string v3, "micDisabledWhenJoining"

    invoke-direct {v1, v3, v2}, Lcz/acrobits/softphone/chime/data/FieldChange;-><init>(Ljava/lang/String;Lcz/acrobits/ali/Json;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 113
    :cond_3
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;->getCalendar()Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    move-result-object v1

    if-eqz v1, :cond_4

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;->getCalendar()Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    move-result-object v1

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->getOwnerAccount()Ljava/lang/String;

    move-result-object v1

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->getStoredCalendarAccount()Ljava/lang/String;

    move-result-object v2

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_4

    .line 116
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->preferences:Landroid/content/SharedPreferences;

    invoke-interface {v1}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v1

    .line 118
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;->getCalendar()Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    move-result-object p1

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->getOwnerAccount()Ljava/lang/String;

    move-result-object p1

    const-string v2, "calendar_key"

    invoke-interface {v1, v2, p1}, Landroid/content/SharedPreferences$Editor;->putString(Ljava/lang/String;Ljava/lang/String;)Landroid/content/SharedPreferences$Editor;

    .line 119
    invoke-interface {v1}, Landroid/content/SharedPreferences$Editor;->apply()V

    :cond_4
    return-object v0
.end method

.method public final signInCalendar(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)V
    .locals 1

    const-string v0, "calendarType"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 93
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;->signInCalendar(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)V

    return-void
.end method

.method public final signOutCalendar(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)V
    .locals 1

    const-string v0, "calendarType"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 97
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;->signOutCalendar(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)V

    return-void
.end method
