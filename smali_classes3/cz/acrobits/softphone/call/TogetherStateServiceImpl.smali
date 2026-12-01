.class public final Lcz/acrobits/softphone/call/TogetherStateServiceImpl;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "TogetherStateServiceImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/call/TogetherStateService;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/TogetherStateServiceImpl$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/app/Application$Service;",
        ">;",
        "Lcz/acrobits/softphone/call/TogetherStateService;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0008\n\u0002\u0018\u0002\n\u0002\u0008\u0004\u0018\u0000 \u00172\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003:\u0001\u0017B\u0005\u00a2\u0006\u0002\u0010\u0004J\u0018\u0010\u000c\u001a\u00020\t2\u0006\u0010\r\u001a\u00020\u000b2\u0006\u0010\u000e\u001a\u00020\u000bH\u0002J\u0008\u0010\u000f\u001a\u00020\u0008H\u0016J\u0008\u0010\u0010\u001a\u00020\tH\u0016J\u0008\u0010\u0011\u001a\u00020\tH\u0016J\u0008\u0010\u0012\u001a\u00020\tH\u0016J\u001c\u0010\u0013\u001a\u00020\u00142\u0012\u0010\u0015\u001a\u000e\u0012\u0004\u0012\u00020\u0008\u0012\u0004\u0012\u00020\t0\u0007H\u0016J\u000c\u0010\u0016\u001a\u00020\u0008*\u00020\u000bH\u0002R \u0010\u0005\u001a\u0014\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u00020\u0008\u0012\u0004\u0012\u00020\t0\u00070\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0018"
    }
    d2 = {
        "Lcz/acrobits/softphone/call/TogetherStateServiceImpl;",
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;",
        "Lcz/acrobits/app/Application$Service;",
        "Lcz/acrobits/softphone/call/TogetherStateService;",
        "()V",
        "conferenceStateChangedListeners",
        "Lcz/acrobits/libsoftphone/internal/ListenerHolder;",
        "Lkotlin/Function1;",
        "Lcz/acrobits/softphone/call/TogetherStateService$InConference;",
        "",
        "startedConferenceCount",
        "",
        "emitConferenceStateChanged",
        "oldCount",
        "newCount",
        "isInConference",
        "notifyConferenceEnded",
        "notifyConferenceStarted",
        "onServiceCreated",
        "registerOnConferenceStateChangedListener",
        "Lcz/acrobits/commons/Disposable;",
        "listener",
        "toConferenceState",
        "Companion",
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
.field public static final Companion:Lcz/acrobits/softphone/call/TogetherStateServiceImpl$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final conferenceStateChangedListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/internal/ListenerHolder<",
            "Lkotlin/jvm/functions/Function1<",
            "Lcz/acrobits/softphone/call/TogetherStateService$InConference;",
            "Lkotlin/Unit;",
            ">;>;"
        }
    .end annotation
.end field

.field private startedConferenceCount:I


# direct methods
.method public static synthetic $r8$lambda$7-P-gSsAmREGzDbZZdNcjYeaboI(Lcz/acrobits/softphone/call/TogetherStateService$InConference;Lkotlin/jvm/functions/Function1;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;->emitConferenceStateChanged$lambda$0(Lcz/acrobits/softphone/call/TogetherStateService$InConference;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/call/TogetherStateServiceImpl$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/call/TogetherStateServiceImpl$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;->Companion:Lcz/acrobits/softphone/call/TogetherStateServiceImpl$Companion;

    .line 13
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 9
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    .line 18
    new-instance v0, Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;->conferenceStateChangedListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    return-void
.end method

.method private final emitConferenceStateChanged(II)V
    .locals 3

    .line 60
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;->toConferenceState(I)Lcz/acrobits/softphone/call/TogetherStateService$InConference;

    move-result-object p1

    .line 61
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;->toConferenceState(I)Lcz/acrobits/softphone/call/TogetherStateService$InConference;

    move-result-object p2

    if-ne p1, p2, :cond_0

    return-void

    .line 66
    :cond_0
    sget-object v0, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Conference state changed from "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string p1, " to "

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    const/4 v1, 0x0

    new-array v1, v1, [Ljava/lang/Object;

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 68
    iget-object p1, p0, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;->conferenceStateChangedListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    new-instance v0, Lcz/acrobits/softphone/call/TogetherStateServiceImpl$$ExternalSyntheticLambda0;

    invoke-direct {v0, p2}, Lcz/acrobits/softphone/call/TogetherStateServiceImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/TogetherStateService$InConference;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->apply(Lj$/util/function/Consumer;)V

    return-void
.end method

.method private static final emitConferenceStateChanged$lambda$0(Lcz/acrobits/softphone/call/TogetherStateService$InConference;Lkotlin/jvm/functions/Function1;)V
    .locals 1

    const-string v0, "$newState"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 68
    invoke-interface {p1, p0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private final toConferenceState(I)Lcz/acrobits/softphone/call/TogetherStateService$InConference;
    .locals 0

    if-nez p1, :cond_0

    .line 77
    sget-object p1, Lcz/acrobits/softphone/call/TogetherStateService$InConference;->No:Lcz/acrobits/softphone/call/TogetherStateService$InConference;

    goto :goto_0

    .line 78
    :cond_0
    sget-object p1, Lcz/acrobits/softphone/call/TogetherStateService$InConference;->Yes:Lcz/acrobits/softphone/call/TogetherStateService$InConference;

    :goto_0
    return-object p1
.end method


# virtual methods
.method public isInConference()Lcz/acrobits/softphone/call/TogetherStateService$InConference;
    .locals 1

    .line 22
    iget v0, p0, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;->startedConferenceCount:I

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;->toConferenceState(I)Lcz/acrobits/softphone/call/TogetherStateService$InConference;

    move-result-object v0

    return-object v0
.end method

.method public notifyConferenceEnded()V
    .locals 3

    .line 46
    iget v0, p0, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;->startedConferenceCount:I

    if-nez v0, :cond_0

    .line 48
    sget-object v0, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x0

    new-array v1, v1, [Ljava/lang/Object;

    const-string v2, "notifyConferenceEnded called when no conference is started"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void

    :cond_0
    add-int/lit8 v1, v0, -0x1

    .line 53
    iput v1, p0, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;->startedConferenceCount:I

    .line 55
    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;->emitConferenceStateChanged(II)V

    return-void
.end method

.method public notifyConferenceStarted()V
    .locals 3

    .line 32
    iget v0, p0, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;->startedConferenceCount:I

    const v1, 0x7fffffff

    if-ne v0, v1, :cond_0

    .line 34
    sget-object v0, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x0

    new-array v1, v1, [Ljava/lang/Object;

    const-string v2, "notifyConferenceStarted called when conference count is already at max value"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void

    :cond_0
    add-int/lit8 v1, v0, 0x1

    .line 39
    iput v1, p0, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;->startedConferenceCount:I

    .line 41
    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;->emitConferenceStateChanged(II)V

    return-void
.end method

.method public onServiceCreated()V
    .locals 0

    return-void
.end method

.method public registerOnConferenceStateChangedListener(Lkotlin/jvm/functions/Function1;)Lcz/acrobits/commons/Disposable;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/call/TogetherStateService$InConference;",
            "Lkotlin/Unit;",
            ">;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation

    const-string v0, "listener"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 27
    iget-object v0, p0, Lcz/acrobits/softphone/call/TogetherStateServiceImpl;->conferenceStateChangedListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->add(Ljava/lang/Object;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    const-string v0, "conferenceStateChangedListeners.add(listener)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p1
.end method
