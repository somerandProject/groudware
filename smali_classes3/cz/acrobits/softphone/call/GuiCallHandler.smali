.class public Lcz/acrobits/softphone/call/GuiCallHandler;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "GuiCallHandler.java"

# interfaces
.implements Lcz/acrobits/app/Application$Service;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnNewCall;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnCallRepositoryChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnMissedCalls;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnTransferOffered;
.implements Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnStateChangedCallback;
.implements Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityStopped;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/GuiCallHandler$Listener;,
        Lcz/acrobits/softphone/call/GuiCallHandler$CallEnergy;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/app/Application$Service;",
        ">;",
        "Lcz/acrobits/app/Application$Service;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnNewCall;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnCallRepositoryChanged;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnMissedCalls;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnTransferOffered;",
        "Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnStateChangedCallback;",
        "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityStopped;"
    }
.end annotation


# static fields
.field public static final DIVERSION_URI:Ljava/lang/String; = "Diversion"

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final TRANSIENT_FROM_GUI:Ljava/lang/String; = "from_gui"


# instance fields
.field private mCallNotifier:Lcz/acrobits/softphone/call/CallNotifier;

.field private mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

.field private final mListeners:Ljava/util/HashSet;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashSet<",
            "Lcz/acrobits/softphone/call/GuiCallHandler$Listener;",
            ">;"
        }
    .end annotation
.end field

.field private mRedirectListenerDisposable:Lcz/acrobits/commons/Disposable;

.field private final mSelectedCallChangedRunnable:Ljava/lang/Runnable;

.field private mShouldPresentConference:Z

.field private mTogetherStateService:Lcz/acrobits/softphone/call/TogetherStateService;


# direct methods
.method public static synthetic $r8$lambda$lhfDYrDjOH5kCOI2NQzHUa54RIY(Lcz/acrobits/softphone/call/GuiCallHandler;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/call/GuiCallHandler;->notifyListeners()V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 54
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/call/GuiCallHandler;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 43
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    const/4 v0, 0x0

    .line 84
    iput-boolean v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mShouldPresentConference:Z

    .line 86
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mListeners:Ljava/util/HashSet;

    .line 89
    new-instance v0, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda7;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda7;-><init>(Lcz/acrobits/softphone/call/GuiCallHandler;)V

    iput-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mSelectedCallChangedRunnable:Ljava/lang/Runnable;

    return-void
.end method

.method private attemptStartRateAppFlow()Z
    .locals 6

    .line 370
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->rateAppEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 373
    :cond_0
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->lastRateAppQuery:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Long;

    invoke-virtual {v0}, Ljava/lang/Long;->longValue()J

    move-result-wide v2

    const-wide/16 v4, -0x1

    cmp-long v0, v2, v4

    if-nez v0, :cond_1

    return v1

    .line 377
    :cond_1
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->lastRateAppQuery:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Long;

    invoke-virtual {v0}, Ljava/lang/Long;->longValue()J

    move-result-wide v2

    const-wide/16 v4, -0x2

    cmp-long v0, v2, v4

    if-nez v0, :cond_2

    return v1

    .line 380
    :cond_2
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->totalCallCount:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v2

    iget-object v2, v2, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->rateAfterCallCount:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/Integer;

    invoke-virtual {v2}, Ljava/lang/Integer;->intValue()I

    move-result v2

    if-ge v0, v2, :cond_3

    return v1

    .line 383
    :cond_3
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v0

    .line 384
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v2

    iget-object v2, v2, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->lastRateAppQuery:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/Long;

    .line 385
    invoke-virtual {v2}, Ljava/lang/Long;->longValue()J

    move-result-wide v2

    invoke-virtual {v0, v2, v3}, Ljava/util/Calendar;->setTimeInMillis(J)V

    .line 386
    sget-object v2, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    invoke-virtual {v0}, Ljava/util/Calendar;->getTime()Ljava/util/Date;

    move-result-object v0

    sget-object v3, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    invoke-virtual {v3}, Lcz/acrobits/util/DateTimeFormatter;->getCurrentTime()Ljava/util/Date;

    move-result-object v3

    invoke-virtual {v2, v0, v3}, Lcz/acrobits/util/DateTimeFormatter;->isSameDay(Ljava/util/Date;Ljava/util/Date;)Z

    move-result v0

    if-eqz v0, :cond_4

    return v1

    .line 389
    :cond_4
    new-instance v0, Landroid/content/Intent;

    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v1

    const-class v2, Lcz/acrobits/softphone/call/RateAppActivity;

    invoke-direct {v0, v1, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 v1, 0x10000000

    .line 390
    invoke-virtual {v0, v1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    .line 391
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v1

    invoke-virtual {v1, v0}, Lcz/acrobits/app/Application;->startActivity(Landroid/content/Intent;)V

    const/4 v0, 0x1

    return v0
.end method

.method private attemptStartRateCallQualityFlow(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 3

    const-string v0, "callId"

    .line 353
    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    .line 354
    invoke-static {}, Lcz/acrobits/softphone/call/RateCallQuality;->isCallRateServiceAvailable()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 355
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    .line 357
    :cond_0
    invoke-static {}, Lcz/acrobits/app/Activity;->getLast()Lcz/acrobits/app/Activity;

    move-result-object v0

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v1

    invoke-static {v0, v1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/content/Context;

    .line 358
    new-instance v1, Landroid/content/Intent;

    const-class v2, Lcz/acrobits/softphone/call/RateCallQualityActivity;

    invoke-direct {v1, v0, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const-string v2, "call_id"

    .line 359
    invoke-virtual {v1, v2, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    const/high16 p1, 0x10000000

    .line 360
    invoke-virtual {v1, p1}, Landroid/content/Intent;->setFlags(I)Landroid/content/Intent;

    .line 361
    invoke-virtual {v0, v1}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    const/4 p1, 0x1

    return p1

    :cond_1
    :goto_0
    const/4 p1, 0x0

    return p1
.end method

.method private ensureControlledCall()V
    .locals 2

    .line 140
    invoke-direct {p0}, Lcz/acrobits/softphone/call/GuiCallHandler;->tryFindCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    .line 141
    iget-object v1, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    if-eq v1, v0, :cond_0

    .line 142
    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->isConference(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v1

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/call/GuiCallHandler;->setControlledCall(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/Boolean;)V

    :cond_0
    return-void
.end method

.method static synthetic lambda$onActivityStopped$11(Ljava/lang/Boolean;Ljava/lang/Boolean;)Ljava/lang/Boolean;
    .locals 0

    .line 462
    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    if-nez p0, :cond_1

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    if-eqz p0, :cond_0

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 p0, 0x1

    :goto_1
    invoke-static {p0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$onActivityStopped$9(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 2

    .line 456
    sget-object v0, Lcz/acrobits/softphone/call/GuiCallHandler;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Closing call..."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 457
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls;->close(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    return-void
.end method

.method static synthetic lambda$switchToConference$12(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 0

    .line 546
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->get(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    xor-int/lit8 p0, p0, 0x1

    return p0
.end method

.method static synthetic lambda$switchToConference$13(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 1

    const/4 v0, 0x1

    .line 547
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->setHeld(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    return-void
.end method

.method static synthetic lambda$tryFindCallToNotify$2(Ljava/lang/String;)Lj$/util/stream/Stream;
    .locals 0

    .line 298
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p0

    invoke-static {p0}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$tryFindCallToNotify$3(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 0

    .line 299
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object p0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/Call$State;->isTerminal()Z

    move-result p0

    xor-int/lit8 p0, p0, 0x1

    return p0
.end method

.method static synthetic lambda$tryFindCallToNotify$4(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 1

    .line 302
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object p0

    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingRinging:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne p0, v0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method static synthetic lambda$tryFindCallToNotify$5(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 1

    .line 303
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object p0

    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->Trying:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne p0, v0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method static synthetic lambda$tryFindCallToNotify$6(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 1

    .line 304
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object p0

    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne p0, v0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method static synthetic lambda$tryFindCallToNotify$7(Ljava/util/List;)Lj$/util/Optional;
    .locals 1

    .line 304
    invoke-static {p0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p0

    sget-object v0, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda4;

    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    invoke-interface {p0}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$tryFindCallToNotify$8(Ljava/util/List;)Lj$/util/Optional;
    .locals 2

    .line 303
    invoke-static {p0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda3;

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    invoke-interface {v0}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda5;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda5;-><init>(Ljava/util/List;)V

    .line 304
    invoke-static {v0, v1}, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticBackport0;->m(Lj$/util/Optional;Lj$/util/function/Supplier;)Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method private notifyCallStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
    .locals 1

    .line 277
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/data/Call$State;->isTerminal()Z

    move-result v0

    if-eqz v0, :cond_0

    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingAnsweredElsewhere:Lcz/acrobits/libsoftphone/data/Call$State;

    if-eq p2, v0, :cond_0

    .line 279
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/GuiCallHandler;->cancelCallNotifications()V

    .line 280
    invoke-direct {p0}, Lcz/acrobits/softphone/call/GuiCallHandler;->tryFindCallToNotify()Lj$/util/Optional;

    move-result-object p1

    new-instance p2, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda10;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda10;-><init>(Lcz/acrobits/softphone/call/GuiCallHandler;)V

    .line 281
    invoke-virtual {p1, p2}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    return-void

    .line 284
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mCallNotifier:Lcz/acrobits/softphone/call/CallNotifier;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/call/CallNotifier;->notifyCallState(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V

    return-void
.end method

.method private notifyListeners()V
    .locals 4

    .line 195
    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mListeners:Ljava/util/HashSet;

    invoke-virtual {v0}, Ljava/util/HashSet;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/GuiCallHandler$Listener;

    .line 196
    iget-object v2, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    iget-boolean v3, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mShouldPresentConference:Z

    invoke-interface {v1, v2, v3}, Lcz/acrobits/softphone/call/GuiCallHandler$Listener;->onControlledCallChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private shouldCloseCallInState(Lcz/acrobits/libsoftphone/data/Call$State;)Z
    .locals 3

    .line 432
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/Call$State;->isTerminal()Z

    move-result v0

    .line 433
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/Call$State;->isFailed()Z

    move-result p1

    .line 435
    const-class v1, Lcz/acrobits/softphone/call/CallActivity;

    invoke-static {v1}, Lcz/acrobits/app/Activity;->getLast(Ljava/lang/Class;)Lcz/acrobits/app/Activity;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/CallActivity;

    const/4 v2, 0x1

    if-eqz v0, :cond_1

    if-eqz v1, :cond_0

    .line 436
    invoke-virtual {v1}, Lcz/acrobits/softphone/call/CallActivity;->isActivityResumed()Z

    move-result v0

    if-nez v0, :cond_1

    :cond_0
    return v2

    :cond_1
    xor-int/2addr p1, v2

    return p1
.end method

.method private tryFindCall()Lcz/acrobits/libsoftphone/event/CallEvent;
    .locals 2

    .line 156
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getActive()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    .line 160
    invoke-static {}, Lcz/acrobits/softphone/call/util/CallUtil;->getRunningCallEvent()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    invoke-static {}, Lcz/acrobits/softphone/call/util/CallUtil;->getErrorCallEvent()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v1

    .line 159
    invoke-static {v0, v1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/event/CallEvent;

    if-nez v0, :cond_1

    .line 163
    invoke-static {}, Lcz/acrobits/softphone/call/util/CallUtil;->getNonTerminalCalls()Lj$/util/stream/Stream;

    move-result-object v0

    invoke-interface {v0}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object v0

    .line 164
    invoke-virtual {v0}, Lj$/util/Optional;->isPresent()Z

    move-result v1

    if-eqz v1, :cond_1

    .line 165
    invoke-virtual {v0}, Lj$/util/Optional;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/event/CallEvent;

    return-object v0

    .line 170
    :cond_0
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    .line 171
    array-length v1, v0

    if-lez v1, :cond_1

    const/4 v1, 0x0

    .line 172
    aget-object v0, v0, v1

    return-object v0

    :cond_1
    const/4 v0, 0x0

    return-object v0
.end method

.method private tryFindCallToNotify()Lj$/util/Optional;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;"
        }
    .end annotation

    .line 294
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls;->getNonTerminalCount()I

    move-result v0

    if-gtz v0, :cond_0

    .line 295
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object v0

    return-object v0

    .line 297
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->list()[Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda14;->INSTANCE:Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda14;

    .line 298
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->flatMap(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda1;

    .line 299
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 300
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    .line 302
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v1

    sget-object v2, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda2;

    invoke-interface {v1, v2}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v1

    invoke-interface {v1}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda6;

    invoke-direct {v2, v0}, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda6;-><init>(Ljava/util/List;)V

    .line 303
    invoke-static {v1, v2}, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticBackport0;->m(Lj$/util/Optional;Lj$/util/function/Supplier;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method


# virtual methods
.method public answerCallFromGui(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;)V
    .locals 3

    .line 407
    iget-object v0, p1, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    const-string v1, "from_gui"

    const/4 v2, 0x1

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Z)Lcz/acrobits/ali/Json;

    .line 408
    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/Instance$Calls;->answerIncoming(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;)Z

    return-void
.end method

.method public answerCallFromGui(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;)V
    .locals 3

    .line 399
    iget-object v0, p1, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    const-string v1, "from_gui"

    const/4 v2, 0x1

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Z)Lcz/acrobits/ali/Json;

    .line 400
    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/Instance$Calls;->answerIncoming(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;)Z

    return-void
.end method

.method public cancelCallNotifications()V
    .locals 2

    .line 337
    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mCallNotifier:Lcz/acrobits/softphone/call/CallNotifier;

    sget-object v1, Lcz/acrobits/softphone/notification/NotificationType;->CallInProgress:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/CallNotifier;->cancelNotification(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    .line 338
    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mCallNotifier:Lcz/acrobits/softphone/call/CallNotifier;

    sget-object v1, Lcz/acrobits/softphone/notification/NotificationType;->CallIncoming:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/CallNotifier;->cancelNotification(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    .line 339
    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mCallNotifier:Lcz/acrobits/softphone/call/CallNotifier;

    sget-object v1, Lcz/acrobits/softphone/notification/NotificationType;->CallIncomingAnsweredElsewhere:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/CallNotifier;->cancelNotification(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    return-void
.end method

.method public cancelMissedCallNotifications()V
    .locals 2

    .line 346
    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mCallNotifier:Lcz/acrobits/softphone/call/CallNotifier;

    sget-object v1, Lcz/acrobits/softphone/notification/NotificationType;->MissedCall:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/CallNotifier;->cancelNotification(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    return-void
.end method

.method public closeControlledCall()V
    .locals 6

    .line 476
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    if-nez v0, :cond_0

    .line 479
    sget-object v0, Lcz/acrobits/softphone/call/GuiCallHandler;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Cannot close null call!"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 482
    :cond_0
    sget-object v1, Lcz/acrobits/softphone/call/GuiCallHandler;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "Closing call..."

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    const/4 v1, 0x0

    const/4 v2, 0x0

    .line 483
    invoke-static {v2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v3

    invoke-virtual {p0, v1, v3}, Lcz/acrobits/softphone/call/GuiCallHandler;->setControlledCall(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/Boolean;)V

    .line 484
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Lcz/acrobits/libsoftphone/event/CallEvent;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v1

    array-length v3, v1

    move v4, v2

    :goto_0
    if-ge v4, v3, :cond_1

    aget-object v5, v1, v4

    .line 485
    invoke-static {v5}, Lcz/acrobits/libsoftphone/Instance$Calls;->close(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    .line 486
    :cond_1
    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->getAlternativeNonTerminalCall(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    if-eqz v0, :cond_2

    .line 487
    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->isConference(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v1

    if-eqz v1, :cond_2

    const/4 v2, 0x1

    :cond_2
    invoke-static {v2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/call/GuiCallHandler;->setControlledCall(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/Boolean;)V

    return-void
.end method

.method public getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;
    .locals 1

    .line 119
    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    if-eqz v0, :cond_0

    return-object v0

    .line 125
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/call/GuiCallHandler;->ensureControlledCall()V

    .line 126
    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    return-object v0
.end method

.method public getControlledCallEnergy()Lcz/acrobits/softphone/call/GuiCallHandler$CallEnergy;
    .locals 3

    .line 530
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 531
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/GuiCallHandler;->isHeldControlledCall()Lcz/acrobits/libsoftphone/data/Call$HoldStates;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->isLocallyOrRemotelyHeld()Z

    move-result v1

    if-eqz v1, :cond_0

    goto :goto_0

    .line 534
    :cond_0
    new-instance v1, Lcz/acrobits/softphone/call/GuiCallHandler$CallEnergy;

    .line 535
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getIncomingAudioEnergy(Lcz/acrobits/libsoftphone/event/CallEvent;)F

    move-result v2

    .line 536
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getOutgoingAudioEnergy(Lcz/acrobits/libsoftphone/event/CallEvent;)F

    move-result v0

    invoke-direct {v1, v2, v0}, Lcz/acrobits/softphone/call/GuiCallHandler$CallEnergy;-><init>(FF)V

    return-object v1

    .line 532
    :cond_1
    :goto_0
    invoke-static {}, Lcz/acrobits/softphone/call/GuiCallHandler$CallEnergy;->empty()Lcz/acrobits/softphone/call/GuiCallHandler$CallEnergy;

    move-result-object v0

    return-object v0
.end method

.method public isHeldControlledCall()Lcz/acrobits/libsoftphone/data/Call$HoldStates;
    .locals 3

    .line 508
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    if-nez v0, :cond_0

    .line 510
    new-instance v0, Lcz/acrobits/libsoftphone/data/Call$HoldStates;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/data/Call$HoldStates;-><init>()V

    return-object v0

    .line 512
    :cond_0
    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->isConference(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v1

    if-eqz v1, :cond_2

    .line 514
    new-instance v1, Lcz/acrobits/libsoftphone/data/Call$HoldStates;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/data/Call$HoldStates;-><init>()V

    .line 515
    sget-object v2, Lcz/acrobits/libsoftphone/data/Call$HoldState;->Active:Lcz/acrobits/libsoftphone/data/Call$HoldState;

    iput-object v2, v1, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->remote:Lcz/acrobits/libsoftphone/data/Call$HoldState;

    .line 516
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->get(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->isActiveConference(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 517
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$HoldState;->Active:Lcz/acrobits/libsoftphone/data/Call$HoldState;

    goto :goto_0

    .line 518
    :cond_1
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$HoldState;->Held:Lcz/acrobits/libsoftphone/data/Call$HoldState;

    :goto_0
    iput-object v0, v1, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->local:Lcz/acrobits/libsoftphone/data/Call$HoldState;

    return-object v1

    .line 523
    :cond_2
    invoke-static {v0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls;->getHoldStates(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$HoldStates;

    move-result-object v0

    return-object v0
.end method

.method public isInTogetherConference()Z
    .locals 2

    .line 149
    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mTogetherStateService:Lcz/acrobits/softphone/call/TogetherStateService;

    if-eqz v0, :cond_0

    invoke-interface {v0}, Lcz/acrobits/softphone/call/TogetherStateService;->isInConference()Lcz/acrobits/softphone/call/TogetherStateService$InConference;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/call/TogetherStateService$InConference;->Yes:Lcz/acrobits/softphone/call/TogetherStateService$InConference;

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public synthetic lambda$notifyCallStateChanged$1$cz-acrobits-softphone-call-GuiCallHandler(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 2

    .line 281
    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mCallNotifier:Lcz/acrobits/softphone/call/CallNotifier;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v1

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/call/CallNotifier;->notifyCallState(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V

    return-void
.end method

.method public synthetic lambda$onActivityStopped$10$cz-acrobits-softphone-call-GuiCallHandler(Ljava/lang/Boolean;Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/Boolean;
    .locals 0

    .line 461
    iget-object p1, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {p2, p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->isSameAs(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result p1

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1
.end method

.method public synthetic lambda$onServiceStarted$0$cz-acrobits-softphone-call-GuiCallHandler(Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;)V
    .locals 0

    .line 74
    invoke-virtual {p1, p0}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->registerLifecycleListener(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V

    return-void
.end method

.method public onActivityStopped(Landroid/app/Activity;)V
    .locals 4

    .line 450
    instance-of p1, p1, Lcz/acrobits/softphone/call/CallActivity;

    if-nez p1, :cond_0

    return-void

    .line 454
    :cond_0
    invoke-static {}, Lcz/acrobits/softphone/call/util/CallUtil;->getTerminalCalls()Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda12;->INSTANCE:Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda12;

    .line 455
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->peek(Lj$/util/function/Consumer;)Lj$/util/stream/Stream;

    move-result-object p1

    const/4 v0, 0x0

    .line 460
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda8;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda8;-><init>(Lcz/acrobits/softphone/call/GuiCallHandler;)V

    sget-object v3, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda9;->INSTANCE:Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda9;

    invoke-interface {p1, v1, v2, v3}, Lj$/util/stream/Stream;->reduce(Ljava/lang/Object;Lj$/util/function/BiFunction;Lj$/util/function/BinaryOperator;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-nez p1, :cond_1

    .line 465
    iget-object p1, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    if-nez p1, :cond_3

    :cond_1
    const/4 p1, 0x0

    .line 467
    invoke-static {p1}, Lcz/acrobits/softphone/call/util/CallUtil;->getAlternativeNonTerminalCall(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p1

    if-eqz p1, :cond_2

    .line 468
    invoke-static {p1}, Lcz/acrobits/softphone/call/util/CallUtil;->isConference(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v1

    if-eqz v1, :cond_2

    const/4 v0, 0x1

    :cond_2
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->setControlledCall(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/Boolean;)V

    :cond_3
    return-void
.end method

.method public onCallRepositoryChanged()V
    .locals 3

    .line 213
    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    const/4 v1, 0x0

    if-eqz v0, :cond_1

    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->isCallInRepository(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 215
    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->getAlternativeNonTerminalCall(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 216
    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->isConference(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v2

    if-eqz v2, :cond_0

    const/4 v2, 0x1

    goto :goto_0

    :cond_0
    move v2, v1

    :goto_0
    invoke-static {v2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v2

    invoke-virtual {p0, v0, v2}, Lcz/acrobits/softphone/call/GuiCallHandler;->setControlledCall(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/Boolean;)V

    .line 219
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->list()[Ljava/lang/String;

    move-result-object v0

    array-length v0, v0

    if-nez v0, :cond_2

    .line 221
    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {p0, v1, v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->setControlledCall(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/Boolean;)V

    .line 222
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/GuiCallHandler;->cancelCallNotifications()V

    .line 223
    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mRedirectListenerDisposable:Lcz/acrobits/commons/Disposable;

    if-eqz v0, :cond_3

    invoke-interface {v0}, Lcz/acrobits/commons/Disposable;->isDisposed()Z

    move-result v0

    if-nez v0, :cond_3

    .line 225
    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mRedirectListenerDisposable:Lcz/acrobits/commons/Disposable;

    invoke-interface {v0}, Lcz/acrobits/commons/Disposable;->dispose()V

    .line 226
    iput-object v1, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mRedirectListenerDisposable:Lcz/acrobits/commons/Disposable;

    goto :goto_1

    .line 229
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mRedirectListenerDisposable:Lcz/acrobits/commons/Disposable;

    if-nez v0, :cond_3

    .line 231
    const-class v0, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    invoke-interface {v0, p0}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->registerOnStateChangedCallback(Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnStateChangedCallback;)Lcz/acrobits/commons/Disposable;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mRedirectListenerDisposable:Lcz/acrobits/commons/Disposable;

    :cond_3
    :goto_1
    return-void
.end method

.method public onCallStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
    .locals 7

    .line 240
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/call/GuiCallHandler;->notifyCallStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V

    .line 242
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->Terminated:Lcz/acrobits/libsoftphone/data/Call$State;

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-ne p2, v0, :cond_0

    .line 243
    sget v0, Lcz/acrobits/gui/softphone/R$string;->call_terminated:I

    new-array v3, v2, [Ljava/lang/Object;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v4

    invoke-static {v4}, Lcz/acrobits/util/Util;->getUserName(Lcz/acrobits/libsoftphone/event/RemoteUser;)Ljava/lang/String;

    move-result-object v4

    aput-object v4, v3, v1

    invoke-static {v0, v3}, Lcz/acrobits/util/ToastUtil;->longToast(I[Ljava/lang/Object;)V

    .line 245
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls;->getNonTerminalCount()I

    move-result v0

    if-nez v0, :cond_1

    move v0, v2

    goto :goto_0

    :cond_1
    move v0, v1

    :goto_0
    if-eqz v0, :cond_2

    .line 247
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDuration()D

    move-result-wide v3

    const-wide/high16 v5, 0x4014000000000000L    # 5.0

    cmpl-double v0, v3, v5

    if-ltz v0, :cond_2

    .line 249
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/GuiCallHandler;->attemptStartRateCallQualityFlow(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    if-nez v0, :cond_2

    .line 250
    invoke-direct {p0}, Lcz/acrobits/softphone/call/GuiCallHandler;->attemptStartRateAppFlow()Z

    .line 253
    :cond_2
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/data/Call$State;->isTerminal()Z

    move-result v0

    if-eqz v0, :cond_7

    .line 255
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/call/GuiCallHandler;->shouldCloseCallInState(Lcz/acrobits/libsoftphone/data/Call$State;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 258
    sget-object v0, Lcz/acrobits/softphone/call/GuiCallHandler;->LOG:Lcz/acrobits/ali/Log;

    const-string v3, "Closing call..."

    invoke-virtual {v0, v3}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 259
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->close(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    .line 262
    :cond_3
    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    if-eqz v0, :cond_5

    .line 263
    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->isCallInRepository(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    if-eqz v0, :cond_5

    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 264
    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->isSameAs(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    if-eqz v0, :cond_4

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/data/Call$State;->isFailed()Z

    move-result p2

    if-nez p2, :cond_4

    goto :goto_1

    :cond_4
    move p2, v1

    goto :goto_2

    :cond_5
    :goto_1
    move p2, v2

    :goto_2
    if-eqz p2, :cond_7

    .line 267
    invoke-static {p1}, Lcz/acrobits/softphone/call/util/CallUtil;->getAlternativeNonTerminalCall(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p1

    if-eqz p1, :cond_6

    .line 268
    invoke-static {p1}, Lcz/acrobits/softphone/call/util/CallUtil;->isConference(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result p2

    if-eqz p2, :cond_6

    move v1, v2

    :cond_6
    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p2

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/call/GuiCallHandler;->setControlledCall(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/Boolean;)V

    :cond_7
    return-void
.end method

.method public onMissedCalls([Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 1

    .line 330
    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mCallNotifier:Lcz/acrobits/softphone/call/CallNotifier;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/CallNotifier;->notifyMissedCalls([Lcz/acrobits/libsoftphone/event/CallEvent;)V

    return-void
.end method

.method public onNewCall(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 1

    .line 204
    invoke-static {p1}, Lcz/acrobits/softphone/call/util/CallUtil;->isConference(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->setControlledCall(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/Boolean;)V

    .line 205
    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mCallNotifier:Lcz/acrobits/softphone/call/CallNotifier;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/CallNotifier;->onNewCall(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    return-void
.end method

.method public onServiceCreated()V
    .locals 2

    .line 65
    new-instance v0, Lcz/acrobits/softphone/call/CallNotifier;

    const-class v1, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/call/GuiCallHandler;->getService(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/call/CallNotifier;-><init>(Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;)V

    iput-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mCallNotifier:Lcz/acrobits/softphone/call/CallNotifier;

    return-void
.end method

.method public onServiceStarted()V
    .locals 2

    .line 73
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/support/Listeners;->register(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    .line 74
    invoke-static {}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->getEventualInstance()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda11;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda11;-><init>(Lcz/acrobits/softphone/call/GuiCallHandler;)V

    invoke-interface {v0, v1}, Lcz/acrobits/commons/ref/Eventual;->onValue(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public onStateChanged(Lcz/acrobits/libsoftphone/call/RedirectType;Lcz/acrobits/libsoftphone/call/RedirectState;)V
    .locals 1

    .line 313
    sget-object v0, Lcz/acrobits/libsoftphone/call/RedirectState;->Succeeded:Lcz/acrobits/libsoftphone/call/RedirectState;

    if-ne p2, v0, :cond_1

    .line 315
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/call/RedirectType;->isTransferType()Z

    move-result p1

    if-eqz p1, :cond_0

    sget p1, Lcz/acrobits/gui/softphone/R$string;->transfer_completed:I

    goto :goto_0

    :cond_0
    sget p1, Lcz/acrobits/gui/softphone/R$string;->forward_completed:I

    :goto_0
    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    goto :goto_2

    .line 317
    :cond_1
    sget-object v0, Lcz/acrobits/libsoftphone/call/RedirectState;->Failed:Lcz/acrobits/libsoftphone/call/RedirectState;

    if-ne p2, v0, :cond_3

    .line 319
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/call/RedirectType;->isTransferType()Z

    move-result p1

    if-eqz p1, :cond_2

    sget p1, Lcz/acrobits/gui/softphone/R$string;->the_transfer_has_failed:I

    goto :goto_1

    :cond_2
    sget p1, Lcz/acrobits/gui/softphone/R$string;->the_forward_has_failed:I

    :goto_1
    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    goto :goto_2

    :cond_3
    const/4 p1, 0x0

    :goto_2
    if-eqz p1, :cond_4

    .line 322
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    :cond_4
    return-void
.end method

.method public onTransferOffered(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 1

    .line 417
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getDesiredMedia(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;

    move-result-object v0

    .line 416
    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->acceptOfferedTransfer(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;)Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    .line 418
    invoke-static {p1}, Lcz/acrobits/softphone/call/util/CallUtil;->isTerminal(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result p1

    if-eqz p1, :cond_0

    return-void

    .line 420
    :cond_0
    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->isConference(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result p1

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/call/GuiCallHandler;->setControlledCall(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/Boolean;)V

    .line 421
    const-class p1, Lcz/acrobits/softphone/call/CallActivity;

    invoke-static {p1}, Lcz/acrobits/app/Activity;->getLast(Ljava/lang/Class;)Lcz/acrobits/app/Activity;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/call/CallActivity;

    if-eqz p1, :cond_1

    .line 422
    invoke-virtual {p1}, Lcz/acrobits/softphone/call/CallActivity;->isActivityResumed()Z

    move-result p1

    if-nez p1, :cond_2

    .line 424
    :cond_1
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/softphone/call/CallActivity;->startCallActivity(Landroid/content/Context;)V

    :cond_2
    return-void
.end method

.method public registerListener(Lcz/acrobits/softphone/call/GuiCallHandler$Listener;)V
    .locals 1

    .line 181
    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mListeners:Ljava/util/HashSet;

    invoke-virtual {v0, p1}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public setControlledCall(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/Boolean;)V
    .locals 3

    .line 108
    sget-object v0, Lcz/acrobits/softphone/call/GuiCallHandler;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Setting controlled call to "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v2, ", present conference "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 109
    iput-object p1, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    if-eqz p2, :cond_0

    .line 110
    invoke-virtual {p2}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    iput-boolean p1, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mShouldPresentConference:Z

    .line 111
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object p2, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mSelectedCallChangedRunnable:Ljava/lang/Runnable;

    invoke-virtual {p1, p2}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 112
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object p2, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mSelectedCallChangedRunnable:Ljava/lang/Runnable;

    invoke-virtual {p1, p2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public setControlledConference(Ljava/lang/String;)V
    .locals 2

    .line 99
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p1

    .line 100
    array-length v0, p1

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    .line 101
    aget-object v1, p1, v0

    aget-object p1, p1, v0

    invoke-static {p1}, Lcz/acrobits/softphone/call/util/CallUtil;->isConference(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result p1

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {p0, v1, p1}, Lcz/acrobits/softphone/call/GuiCallHandler;->setControlledCall(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/Boolean;)V

    :cond_0
    return-void
.end method

.method public setHeldControlledCall(Z)V
    .locals 2

    .line 494
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    .line 498
    :cond_0
    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->isConference(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v1

    if-eqz v1, :cond_2

    if-eqz p1, :cond_1

    const/4 p1, 0x0

    goto :goto_0

    .line 499
    :cond_1
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->get(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object p1

    :goto_0
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->setActive(Ljava/lang/String;)Z

    goto :goto_1

    .line 501
    :cond_2
    invoke-static {v0, p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->setHeld(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    :goto_1
    return-void
.end method

.method public shouldPresentConference()Z
    .locals 1

    .line 133
    iget-boolean v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mShouldPresentConference:Z

    return v0
.end method

.method public switchToConference(Ljava/lang/String;)V
    .locals 2

    .line 543
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/GuiCallHandler;->setControlledConference(Ljava/lang/String;)V

    .line 544
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->setActive(Ljava/lang/String;)Z

    .line 545
    invoke-static {}, Lcz/acrobits/softphone/call/util/CallUtil;->getNonTerminalCalls()Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda15;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda15;-><init>(Ljava/lang/String;)V

    .line 546
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda13;->INSTANCE:Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda13;

    .line 547
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public unregisterListener(Lcz/acrobits/softphone/call/GuiCallHandler$Listener;)V
    .locals 1

    .line 188
    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler;->mListeners:Ljava/util/HashSet;

    invoke-virtual {v0, p1}, Ljava/util/HashSet;->remove(Ljava/lang/Object;)Z

    return-void
.end method
