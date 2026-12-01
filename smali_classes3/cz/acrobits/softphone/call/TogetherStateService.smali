.class public interface abstract Lcz/acrobits/softphone/call/TogetherStateService;
.super Ljava/lang/Object;
.source "TogetherStateService.kt"

# interfaces
.implements Lcz/acrobits/app/Application$Service;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/TogetherStateService$InConference;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008f\u0018\u00002\u00020\u0001:\u0001\u000bJ\u0008\u0010\u0002\u001a\u00020\u0003H&J\u0008\u0010\u0004\u001a\u00020\u0005H&J\u0008\u0010\u0006\u001a\u00020\u0005H&J\u001c\u0010\u0007\u001a\u00020\u00082\u0012\u0010\t\u001a\u000e\u0012\u0004\u0012\u00020\u0003\u0012\u0004\u0012\u00020\u00050\nH&\u00a8\u0006\u000c"
    }
    d2 = {
        "Lcz/acrobits/softphone/call/TogetherStateService;",
        "Lcz/acrobits/app/Application$Service;",
        "isInConference",
        "Lcz/acrobits/softphone/call/TogetherStateService$InConference;",
        "notifyConferenceEnded",
        "",
        "notifyConferenceStarted",
        "registerOnConferenceStateChangedListener",
        "Lcz/acrobits/commons/Disposable;",
        "listener",
        "Lkotlin/Function1;",
        "InConference",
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


# virtual methods
.method public abstract isInConference()Lcz/acrobits/softphone/call/TogetherStateService$InConference;
.end method

.method public abstract notifyConferenceEnded()V
.end method

.method public abstract notifyConferenceStarted()V
.end method

.method public abstract registerOnConferenceStateChangedListener(Lkotlin/jvm/functions/Function1;)Lcz/acrobits/commons/Disposable;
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
.end method
