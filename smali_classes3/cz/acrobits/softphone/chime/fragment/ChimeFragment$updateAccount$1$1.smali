.class final Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1$1;
.super Lkotlin/jvm/internal/Lambda;
.source "ChimeFragment.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1;->invoke(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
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
        "account",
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

    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeFragment;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1$1;->$accountId:Ljava/lang/String;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1$1;->$fieldChanges:[Lcz/acrobits/softphone/chime/data/FieldChange;

    iput-object p4, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1$1;->$callback:Lkotlin/jvm/functions/Function2;

    const/4 p1, 0x2

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 377
    check-cast p1, Lcz/acrobits/softphone/chime/data/ChimeAccount;

    check-cast p2, Lcz/acrobits/softphone/chime/data/StatusInfo;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1$1;->invoke(Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 8

    const-string v0, "account"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "info"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 378
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result p2

    const/4 v0, 0x1

    if-ne p2, v0, :cond_1

    .line 380
    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeFragment;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1$1;->$accountId:Ljava/lang/String;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeAccount;->getVersion()J

    move-result-wide v3

    iget-object v5, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1$1;->$fieldChanges:[Lcz/acrobits/softphone/chime/data/FieldChange;

    iget-object v6, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1$1;->$callback:Lkotlin/jvm/functions/Function2;

    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeFragment;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->access$getUpdateAccountError$p(Lcz/acrobits/softphone/chime/fragment/ChimeFragment;)Lkotlin/jvm/functions/Function1;

    move-result-object p1

    if-nez p1, :cond_0

    const-string p1, "updateAccountError"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 p1, 0x0

    :cond_0
    move-object v7, p1

    invoke-static/range {v1 .. v7}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->access$updateAccount(Lcz/acrobits/softphone/chime/fragment/ChimeFragment;Ljava/lang/String;J[Lcz/acrobits/softphone/chime/data/FieldChange;Lkotlin/jvm/functions/Function2;Lkotlin/jvm/functions/Function1;)V

    goto :goto_0

    :cond_1
    if-nez p2, :cond_2

    .line 381
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_settings_save_error_text:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    :cond_2
    :goto_0
    return-void
.end method
