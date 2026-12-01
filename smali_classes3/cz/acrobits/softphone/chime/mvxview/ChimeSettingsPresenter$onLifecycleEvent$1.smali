.class final Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$onLifecycleEvent$1;
.super Lkotlin/jvm/internal/Lambda;
.source "ChimeSettingsPresenter.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->onLifecycleEvent(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Lifecycle$Event;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function2<",
        "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0014\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H\n\u00a2\u0006\u0002\u0008\u0006"
    }
    d2 = {
        "<anonymous>",
        "",
        "chimeAccount",
        "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
        "info",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "invoke"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$onLifecycleEvent$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;

    const/4 p1, 0x2

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 42
    check-cast p1, Lcz/acrobits/softphone/chime/data/ChimeAccount;

    check-cast p2, Lcz/acrobits/softphone/chime/data/StatusInfo;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$onLifecycleEvent$1;->invoke(Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 1

    const-string v0, "chimeAccount"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "info"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 43
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result p2

    if-eqz p2, :cond_0

    .line 44
    iget-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$onLifecycleEvent$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;

    invoke-static {p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->access$getAccount$p(Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;)Lcz/acrobits/util/InternalLiveData;

    move-result-object p2

    invoke-virtual {p2, p1}, Lcz/acrobits/util/InternalLiveData;->setValue(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method
