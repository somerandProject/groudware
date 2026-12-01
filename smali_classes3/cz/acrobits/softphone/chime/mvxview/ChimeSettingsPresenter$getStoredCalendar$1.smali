.class final Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$getStoredCalendar$1;
.super Lkotlin/coroutines/jvm/internal/ContinuationImpl;
.source "ChimeSettingsPresenter.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->getStoredCalendar(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation runtime Lkotlin/Metadata;
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation

.annotation runtime Lkotlin/coroutines/jvm/internal/DebugMetadata;
    c = "cz.acrobits.softphone.chime.mvxview.ChimeSettingsPresenter"
    f = "ChimeSettingsPresenter.kt"
    i = {
        0x0
    }
    l = {
        0x42,
        0x43
    }
    m = "getStoredCalendar"
    n = {
        "this"
    }
    s = {
        "L$0"
    }
.end annotation


# instance fields
.field L$0:Ljava/lang/Object;

.field label:I

.field synthetic result:Ljava/lang/Object;

.field final synthetic this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$getStoredCalendar$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$getStoredCalendar$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;

    invoke-direct {p0, p2}, Lkotlin/coroutines/jvm/internal/ContinuationImpl;-><init>(Lkotlin/coroutines/Continuation;)V

    return-void
.end method


# virtual methods
.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 1

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$getStoredCalendar$1;->result:Ljava/lang/Object;

    iget p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$getStoredCalendar$1;->label:I

    const/high16 v0, -0x80000000

    or-int/2addr p1, v0

    iput p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$getStoredCalendar$1;->label:I

    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$getStoredCalendar$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;

    move-object v0, p0

    check-cast v0, Lkotlin/coroutines/Continuation;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->getStoredCalendar(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method
