.class final Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1;
.super Lkotlin/jvm/internal/Lambda;
.source "ChimeFragment.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->updateAccount(Ljava/lang/String;J[Lcz/acrobits/softphone/chime/data/FieldChange;Lkotlin/jvm/functions/Function2;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "it",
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
.field final synthetic $accountId:Ljava/lang/String;

.field final synthetic $callback:Lkotlin/jvm/functions/Function2;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function2<",
            "Ljava/lang/Boolean;",
            "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field final synthetic $fieldChanges:[Lcz/acrobits/softphone/chime/data/FieldChange;

.field final synthetic this$0:Lcz/acrobits/softphone/chime/fragment/ChimeFragment;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/fragment/ChimeFragment;Ljava/lang/String;[Lcz/acrobits/softphone/chime/data/FieldChange;Lkotlin/jvm/functions/Function2;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/fragment/ChimeFragment;",
            "Ljava/lang/String;",
            "[",
            "Lcz/acrobits/softphone/chime/data/FieldChange;",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Ljava/lang/Boolean;",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeFragment;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1;->$accountId:Ljava/lang/String;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1;->$fieldChanges:[Lcz/acrobits/softphone/chime/data/FieldChange;

    iput-object p4, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1;->$callback:Lkotlin/jvm/functions/Function2;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 376
    check-cast p1, Lcz/acrobits/softphone/chime/data/StatusInfo;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1;->invoke(Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 5

    const-string v0, "it"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 377
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeFragment;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->getMeetingHandler()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object p1

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1$1;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeFragment;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1;->$accountId:Ljava/lang/String;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1;->$fieldChanges:[Lcz/acrobits/softphone/chime/data/FieldChange;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1;->$callback:Lkotlin/jvm/functions/Function2;

    invoke-direct {v0, v1, v2, v3, v4}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1$1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeFragment;Ljava/lang/String;[Lcz/acrobits/softphone/chime/data/FieldChange;Lkotlin/jvm/functions/Function2;)V

    check-cast v0, Lkotlin/jvm/functions/Function2;

    const/4 v1, 0x1

    invoke-virtual {p1, v1, v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getAccount(ZLkotlin/jvm/functions/Function2;)V

    return-void
.end method
