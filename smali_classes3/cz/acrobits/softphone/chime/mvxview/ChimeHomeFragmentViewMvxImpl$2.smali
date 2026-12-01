.class public final Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvxImpl$2;
.super Ljava/lang/Object;
.source "ChimeHomeFragmentViewMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/widget/ChimeDualButton$Listener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0013\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002*\u0001\u0000\u0008\n\u0018\u00002\u00020\u0001J\u0008\u0010\u0002\u001a\u00020\u0003H\u0016J\u0008\u0010\u0004\u001a\u00020\u0003H\u0016\u00a8\u0006\u0005"
    }
    d2 = {
        "cz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvxImpl$2",
        "Lcz/acrobits/softphone/chime/widget/ChimeDualButton$Listener;",
        "onLeftButtonClicked",
        "",
        "onRightButtonClicked",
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
.field final synthetic this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvxImpl;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvxImpl;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvxImpl$2;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvxImpl;

    .line 36
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onLeftButtonClicked()V
    .locals 1

    .line 38
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvxImpl$2;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvxImpl;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvxImpl;->access$onPersonalMeetingClicked(Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvxImpl;)V

    return-void
.end method

.method public onRightButtonClicked()V
    .locals 1

    .line 39
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvxImpl$2;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvxImpl;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvxImpl;->access$onSharePersonalMeetingClicked(Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvxImpl;)V

    return-void
.end method
