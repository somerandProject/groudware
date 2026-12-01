.class final synthetic Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter$loadNextPage$1;
.super Lkotlin/jvm/internal/FunctionReferenceImpl;
.source "ChimeHistoryFragmentPresenter.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function3;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;->loadNextPage()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1000
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/FunctionReferenceImpl;",
        "Lkotlin/jvm/functions/Function3<",
        "[",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;",
        "Lcz/acrobits/softphone/chime/data/PageInfo;",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "Lkotlin/Unit;",
        ">;"
    }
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


# direct methods
.method constructor <init>(Ljava/lang/Object;)V
    .locals 7

    const-class v3, Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;

    const/4 v1, 0x3

    const-string v4, "onGetHistoryResponse"

    const-string v5, "onGetHistoryResponse([Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V"

    const/4 v6, 0x0

    move-object v0, p0

    move-object v2, p1

    invoke-direct/range {v0 .. v6}, Lkotlin/jvm/internal/FunctionReferenceImpl;-><init>(ILjava/lang/Object;Ljava/lang/Class;Ljava/lang/String;Ljava/lang/String;I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 27
    check-cast p1, [Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;

    check-cast p2, Lcz/acrobits/softphone/chime/data/PageInfo;

    check-cast p3, Lcz/acrobits/softphone/chime/data/StatusInfo;

    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter$loadNextPage$1;->invoke([Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke([Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 1

    const-string v0, "p0"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "p1"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "p2"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 27
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter$loadNextPage$1;->receiver:Ljava/lang/Object;

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;

    invoke-static {v0, p1, p2, p3}, Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;->access$onGetHistoryResponse(Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method
