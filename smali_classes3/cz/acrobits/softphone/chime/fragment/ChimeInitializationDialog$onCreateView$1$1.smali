.class final synthetic Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog$onCreateView$1$1;
.super Lkotlin/jvm/internal/FunctionReferenceImpl;
.source "ChimeInitializationDialog.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;->onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1000
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/FunctionReferenceImpl;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result<",
        "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
        ">;",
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

    const-class v3, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;

    const/4 v1, 0x1

    const-string v4, "onAccountResult"

    const-string v5, "onAccountResult(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;)V"

    const/4 v6, 0x0

    move-object v0, p0

    move-object v2, p1

    invoke-direct/range {v0 .. v6}, Lkotlin/jvm/internal/FunctionReferenceImpl;-><init>(ILjava/lang/Object;Ljava/lang/Class;Ljava/lang/String;Ljava/lang/String;I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 30
    check-cast p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog$onCreateView$1$1;->invoke(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result<",
            "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
            ">;)V"
        }
    .end annotation

    const-string v0, "p0"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 30
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog$onCreateView$1$1;->receiver:Ljava/lang/Object;

    check-cast v0, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;->access$onAccountResult(Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;)V

    return-void
.end method
