.class public final Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;
.super Ljava/lang/Object;
.source "DefaultConferencingCapability.kt"

# interfaces
.implements Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$Conferencing;


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u000b\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0018\u00002\u00020\u0001B%\u0012\u000e\u0008\u0002\u0010\u0002\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003\u0012\u000e\u0008\u0002\u0010\u0005\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003\u00a2\u0006\u0002\u0010\u0006J\u0008\u0010\u000e\u001a\u00020\u0004H\u0016J\u0008\u0010\u000f\u001a\u00020\u0004H\u0016R\u0014\u0010\u0002\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0005\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001e\u0010\t\u001a\u00020\u00082\u0006\u0010\u0007\u001a\u00020\u0008@BX\u0086\u000e\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\n\u0010\u000bR\u000e\u0010\u000c\u001a\u00020\rX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0010"
    }
    d2 = {
        "Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;",
        "Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$Conferencing;",
        "conferenceJoined",
        "Lkotlin/Function0;",
        "",
        "conferenceLeft",
        "(Lkotlin/jvm/functions/Function0;Lkotlin/jvm/functions/Function0;)V",
        "<set-?>",
        "",
        "inConference",
        "getInConference",
        "()Z",
        "togetherStateService",
        "Lcz/acrobits/softphone/call/TogetherStateService;",
        "onJoiningConference",
        "onLeavingConference",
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
.field private final conferenceJoined:Lkotlin/jvm/functions/Function0;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function0<",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field private final conferenceLeft:Lkotlin/jvm/functions/Function0;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function0<",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field private inConference:Z

.field private final togetherStateService:Lcz/acrobits/softphone/call/TogetherStateService;


# direct methods
.method public constructor <init>()V
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x3

    invoke-direct {p0, v0, v0, v1, v0}, Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;-><init>(Lkotlin/jvm/functions/Function0;Lkotlin/jvm/functions/Function0;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Lkotlin/jvm/functions/Function0;Lkotlin/jvm/functions/Function0;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function0<",
            "Lkotlin/Unit;",
            ">;",
            "Lkotlin/jvm/functions/Function0<",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "conferenceJoined"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "conferenceLeft"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 7
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;->conferenceJoined:Lkotlin/jvm/functions/Function0;

    iput-object p2, p0, Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;->conferenceLeft:Lkotlin/jvm/functions/Function0;

    .line 12
    const-class p1, Lcz/acrobits/softphone/call/TogetherStateService;

    invoke-static {p1}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p1

    const-string p2, "getService(TogetherStateService::class.java)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Lcz/acrobits/softphone/call/TogetherStateService;

    iput-object p1, p0, Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;->togetherStateService:Lcz/acrobits/softphone/call/TogetherStateService;

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/functions/Function0;Lkotlin/jvm/functions/Function0;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p4, p3, 0x1

    if-eqz p4, :cond_0

    .line 7
    sget-object p1, Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability$1;->INSTANCE:Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability$1;

    check-cast p1, Lkotlin/jvm/functions/Function0;

    :cond_0
    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_1

    sget-object p2, Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability$2;->INSTANCE:Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability$2;

    check-cast p2, Lkotlin/jvm/functions/Function0;

    :cond_1
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;-><init>(Lkotlin/jvm/functions/Function0;Lkotlin/jvm/functions/Function0;)V

    return-void
.end method


# virtual methods
.method public final getInConference()Z
    .locals 1

    .line 9
    iget-boolean v0, p0, Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;->inConference:Z

    return v0
.end method

.method public onJoiningConference()V
    .locals 1

    .line 16
    iget-boolean v0, p0, Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;->inConference:Z

    if-eqz v0, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x1

    .line 19
    iput-boolean v0, p0, Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;->inConference:Z

    .line 21
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;->conferenceJoined:Lkotlin/jvm/functions/Function0;

    invoke-interface {v0}, Lkotlin/jvm/functions/Function0;->invoke()Ljava/lang/Object;

    .line 23
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;->togetherStateService:Lcz/acrobits/softphone/call/TogetherStateService;

    invoke-interface {v0}, Lcz/acrobits/softphone/call/TogetherStateService;->notifyConferenceStarted()V

    return-void
.end method

.method public onLeavingConference()V
    .locals 1

    .line 28
    iget-boolean v0, p0, Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;->inConference:Z

    if-nez v0, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x0

    .line 31
    iput-boolean v0, p0, Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;->inConference:Z

    .line 33
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;->conferenceLeft:Lkotlin/jvm/functions/Function0;

    invoke-interface {v0}, Lkotlin/jvm/functions/Function0;->invoke()Ljava/lang/Object;

    .line 35
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;->togetherStateService:Lcz/acrobits/softphone/call/TogetherStateService;

    invoke-interface {v0}, Lcz/acrobits/softphone/call/TogetherStateService;->notifyConferenceEnded()V

    return-void
.end method
