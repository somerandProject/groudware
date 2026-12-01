.class public final Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;
.super Lcz/acrobits/softphone/chime/adapter/ChimeConversationHolder;
.source "ChimeConversationAdapter.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0005\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0006\u0010\u0007\u00a8\u0006\u0008"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;",
        "Lcz/acrobits/softphone/chime/adapter/ChimeConversationHolder;",
        "viewBinding",
        "Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;",
        "(Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;)V",
        "conversationItemBinding",
        "getConversationItemBinding",
        "()Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;",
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


# instance fields
.field private final conversationItemBinding:Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;


# direct methods
.method public constructor <init>(Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;)V
    .locals 2

    const-string v0, "viewBinding"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 129
    invoke-virtual {p1}, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    const-string v1, "viewBinding.root"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Landroid/view/View;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationHolder;-><init>(Landroid/view/View;)V

    .line 132
    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;->conversationItemBinding:Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;

    return-void
.end method


# virtual methods
.method public final getConversationItemBinding()Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;
    .locals 1

    .line 132
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;->conversationItemBinding:Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;

    return-object v0
.end method
