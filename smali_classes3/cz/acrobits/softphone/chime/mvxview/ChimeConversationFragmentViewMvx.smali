.class public interface abstract Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;
.super Ljava/lang/Object;
.source "ChimeConversationFragmentViewMvx.kt"

# interfaces
.implements Lcz/acrobits/common/viewmvx/ObservableViewMvx;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx$Listener;,
        Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx$DefaultImpls;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Lcz/acrobits/common/viewmvx/ObservableViewMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx$Listener;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0008\u0005\u0008f\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u0011J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H&J\u0010\u0010\u0007\u001a\u00020\u00042\u0006\u0010\u0008\u001a\u00020\tH&J*\u0010\n\u001a\u00020\u00042\u000c\u0010\u000b\u001a\u0008\u0012\u0004\u0012\u00020\r0\u000c2\u0008\u0008\u0002\u0010\u000e\u001a\u00020\u00062\u0008\u0008\u0002\u0010\u000f\u001a\u00020\tH&J\u0008\u0010\u0010\u001a\u00020\u0004H&\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;",
        "Lcz/acrobits/common/viewmvx/ObservableViewMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx$Listener;",
        "enableSendMessageView",
        "",
        "enable",
        "",
        "showMessageLengthWarning",
        "overlong",
        "",
        "updateDataChanged",
        "messages",
        "",
        "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
        "nextPageAvailable",
        "newAddedItemSize",
        "updateSize",
        "Listener",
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


# virtual methods
.method public abstract enableSendMessageView(Z)V
.end method

.method public abstract showMessageLengthWarning(I)V
.end method

.method public abstract updateDataChanged(Ljava/util/List;ZI)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
            ">;ZI)V"
        }
    .end annotation
.end method

.method public abstract updateSize()V
.end method
