.class final Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment$requestPasswordAndJoin$requestPasswordFragment$1;
.super Lkotlin/jvm/internal/Lambda;
.source "ChimeBaseFragment.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->requestPasswordAndJoin()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Ljava/lang/String;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "password",
        "",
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
.field final synthetic this$0:Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment$requestPasswordAndJoin$requestPasswordFragment$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 135
    check-cast p1, Ljava/lang/String;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment$requestPasswordAndJoin$requestPasswordFragment$1;->invoke(Ljava/lang/String;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Ljava/lang/String;)V
    .locals 3

    const-string v0, "password"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 135
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment$requestPasswordAndJoin$requestPasswordFragment$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->getMeetingId()J

    move-result-wide v1

    invoke-virtual {v0, v1, v2, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->joinMeeting(JLjava/lang/String;)V

    return-void
.end method
