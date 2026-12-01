.class final synthetic Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment$onCreateView$2;
.super Lkotlin/jvm/internal/FunctionReferenceImpl;
.source "ChimeConversationFragment.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1000
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/FunctionReferenceImpl;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcz/acrobits/softphone/chime/controller/ChatMessages;",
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

    const-class v3, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;

    const/4 v1, 0x1

    const-string v4, "onLoadMessagesResponse"

    const-string v5, "onLoadMessagesResponse(Lcz/acrobits/softphone/chime/controller/ChatMessages;)V"

    const/4 v6, 0x0

    move-object v0, p0

    move-object v2, p1

    invoke-direct/range {v0 .. v6}, Lkotlin/jvm/internal/FunctionReferenceImpl;-><init>(ILjava/lang/Object;Ljava/lang/Class;Ljava/lang/String;Ljava/lang/String;I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 73
    check-cast p1, Lcz/acrobits/softphone/chime/controller/ChatMessages;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment$onCreateView$2;->invoke(Lcz/acrobits/softphone/chime/controller/ChatMessages;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/softphone/chime/controller/ChatMessages;)V
    .locals 1

    const-string v0, "p0"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 73
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment$onCreateView$2;->receiver:Ljava/lang/Object;

    check-cast v0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->access$onLoadMessagesResponse(Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;Lcz/acrobits/softphone/chime/controller/ChatMessages;)V

    return-void
.end method
