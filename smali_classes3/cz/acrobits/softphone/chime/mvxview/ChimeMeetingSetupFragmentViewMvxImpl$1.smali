.class public final Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$1;
.super Ljava/lang/Object;
.source "ChimeMeetingSetupFragmentViewMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/widget/ChimeDualButton$Listener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Ljava/lang/String;Ljava/lang/String;)V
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
        "cz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$1",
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
.field final synthetic this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;

    .line 60
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onLeftButtonClicked()V
    .locals 1

    .line 62
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->access$onShareMeetingClicked(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;)V

    return-void
.end method

.method public onRightButtonClicked()V
    .locals 3

    .line 63
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->access$getRoom$p(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;)Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getId()J

    move-result-wide v1

    invoke-static {v0, v1, v2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->access$onJoinClicked(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;J)V

    return-void
.end method
