.class public final Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter;
.super Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;
.source "BroadsoftHistoryFragmentViewPresenter.kt"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnCallRepositoryChanged;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter$Companion;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\u0018\u0000 \n2\u00020\u00012\u00020\u0002:\u0001\nB\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u00a2\u0006\u0002\u0010\u0005J\u0008\u0010\u0008\u001a\u00020\tH\u0016R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u000b"
    }
    d2 = {
        "Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter;",
        "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnCallRepositoryChanged;",
        "lifecycleOwner",
        "Landroidx/lifecycle/LifecycleOwner;",
        "(Landroidx/lifecycle/LifecycleOwner;)V",
        "broadsoftHistoryModel",
        "Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;",
        "onCallRepositoryChanged",
        "",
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
.field public static final Companion:Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final broadsoftHistoryModel:Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter;->Companion:Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter$Companion;

    .line 15
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 1

    const-string v0, "lifecycleOwner"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 10
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    .line 17
    new-instance p1, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;

    move-object v0, p0

    check-cast v0, Lcz/acrobits/softphone/history/model/CallLogModel$Listener;

    invoke-direct {p1, v0}, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;-><init>(Lcz/acrobits/softphone/history/model/CallLogModel$Listener;)V

    iput-object p1, p0, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter;->broadsoftHistoryModel:Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;

    .line 21
    move-object v0, p1

    check-cast v0, Lcz/acrobits/softphone/history/model/BaseHistoryModel;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter;->setBaseModel(Lcz/acrobits/softphone/history/model/BaseHistoryModel;)V

    .line 22
    invoke-virtual {p1}, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;->reloadAllEvents()V

    return-void
.end method


# virtual methods
.method public onCallRepositoryChanged()V
    .locals 3

    .line 29
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->list()[Ljava/lang/String;

    move-result-object v0

    const-string v1, "list()"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, [Ljava/lang/Object;

    array-length v0, v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    move v0, v1

    :goto_0
    if-eqz v0, :cond_1

    .line 30
    sget-object v0, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter;->LOG:Lcz/acrobits/ali/Log;

    new-array v1, v1, [Ljava/lang/Object;

    const-string v2, "Call repository empty"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 32
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls;->getNonTerminalCount()I

    move-result v0

    if-nez v0, :cond_2

    .line 33
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter;->reloadAllEvents()V

    :cond_2
    return-void
.end method
