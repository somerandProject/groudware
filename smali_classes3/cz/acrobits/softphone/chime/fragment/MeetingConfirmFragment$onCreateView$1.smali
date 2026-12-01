.class public final Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$onCreateView$1;
.super Landroidx/activity/OnBackPressedCallback;
.source "MeetingConfirmFragment.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;->onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0011\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000*\u0001\u0000\u0008\n\u0018\u00002\u00020\u0001J\u0008\u0010\u0002\u001a\u00020\u0003H\u0016\u00a8\u0006\u0004"
    }
    d2 = {
        "cz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$onCreateView$1",
        "Landroidx/activity/OnBackPressedCallback;",
        "handleOnBackPressed",
        "",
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
.field final synthetic this$0:Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$onCreateView$1;->this$0:Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;

    const/4 p1, 0x1

    .line 35
    invoke-direct {p0, p1}, Landroidx/activity/OnBackPressedCallback;-><init>(Z)V

    return-void
.end method


# virtual methods
.method public handleOnBackPressed()V
    .locals 1

    .line 37
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$onCreateView$1;->this$0:Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;->access$goBack(Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;)V

    return-void
.end method
