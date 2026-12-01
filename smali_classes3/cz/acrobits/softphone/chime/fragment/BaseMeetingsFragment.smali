.class public abstract Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;
.super Lcz/acrobits/softphone/app/HomeFragment;
.source "BaseMeetingsFragment.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx$Listener;
.implements Lcz/acrobits/app/ClientFragment;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Lcz/acrobits/softphone/app/HomeFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx$Listener;",
        "Lcz/acrobits/app/ClientFragment<",
        "Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000R\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010 \n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0010\t\n\u0002\u0008\u0003\n\u0002\u0010\u001e\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0003\u0008&\u0018\u0000*\u0004\u0008\u0000\u0010\u00012\u00020\u00022\u00020\u00032\u0008\u0012\u0004\u0012\u00020\u00050\u0004B\u0005\u00a2\u0006\u0002\u0010\u0006J\u0008\u0010\t\u001a\u00020\nH$J\u000e\u0010\u000b\u001a\u0008\u0012\u0004\u0012\u00028\u00000\u000cH$J\n\u0010\r\u001a\u0004\u0018\u00010\u0005H\u0016J\u0008\u0010\u000e\u001a\u00020\nH\u0014J\u0010\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012H\u0004J\u0008\u0010\u0013\u001a\u00020\u0010H$J\u0010\u0010\u0014\u001a\u00020\u00102\u0006\u0010\u0015\u001a\u00020\u0016H\u0016J\u0008\u0010\u0017\u001a\u00020\u0010H\u0016J\u001e\u0010\u0018\u001a\u00020\u00102\u000c\u0010\u0019\u001a\u0008\u0012\u0004\u0012\u00028\u00000\u001a2\u0006\u0010\u001b\u001a\u00020\u001cH\u0004J\u0014\u0010\u001d\u001a\u00020\u00102\u000c\u0010\u001e\u001a\u0008\u0012\u0004\u0012\u00028\u00000\u0008R\u0014\u0010\u0007\u001a\u0008\u0012\u0004\u0012\u00028\u00000\u0008X\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u001f"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;",
        "T",
        "Lcz/acrobits/softphone/app/HomeFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx$Listener;",
        "Lcz/acrobits/app/ClientFragment;",
        "Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;",
        "()V",
        "baseMeetingsFragmentViewMvx",
        "Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx;",
        "getErrorRes",
        "",
        "getItems",
        "",
        "getParentInterface",
        "getSoftInputMode",
        "handleFailure",
        "",
        "error",
        "",
        "loadNextPage",
        "onJoinMeetingClicked",
        "meetingId",
        "",
        "onLoadNextPage",
        "onRefreshed",
        "items",
        "",
        "nextPageAvailable",
        "",
        "setBaseView",
        "baseViewMvx",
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
.field private baseMeetingsFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx<",
            "TT;>;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 11
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeFragment;-><init>()V

    return-void
.end method


# virtual methods
.method protected abstract getErrorRes()I
.end method

.method protected abstract getItems()Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "TT;>;"
        }
    .end annotation
.end method

.method public getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;
    .locals 2

    .line 20
    const-class v0, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-object v1, p0

    check-cast v1, Landroidx/fragment/app/Fragment;

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    return-object v0
.end method

.method public getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;",
            ">;",
            "Landroidx/fragment/app/Fragment;",
            ")",
            "Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;"
        }
    .end annotation

    .line 11
    invoke-static {p0, p1, p2}, Lcz/acrobits/app/ClientFragment$DefaultImpls;->getParentInterface(Lcz/acrobits/app/ClientFragment;Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    return-object p1
.end method

.method public bridge synthetic getParentInterface()Ljava/lang/Object;
    .locals 1

    .line 11
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    return-object v0
.end method

.method public bridge synthetic getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;
    .locals 0

    .line 11
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object p1

    return-object p1
.end method

.method protected getSoftInputMode()I
    .locals 1

    const/16 v0, 0x30

    return v0
.end method

.method protected final handleFailure(Ljava/lang/String;)V
    .locals 3

    const-string v0, "error"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 50
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;->getItems()Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/util/Collection;

    const/4 v1, 0x0

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;->onRefreshed(Ljava/util/Collection;Z)V

    .line 51
    move-object v0, p1

    check-cast v0, Ljava/lang/CharSequence;

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    const/4 v2, 0x1

    if-lez v0, :cond_0

    move v1, v2

    :cond_0
    if-ne v1, v2, :cond_1

    .line 53
    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    if-nez v1, :cond_2

    .line 54
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;->getErrorRes()I

    move-result p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    :cond_2
    :goto_0
    return-void
.end method

.method protected abstract loadNextPage()V
.end method

.method public onJoinMeetingClicked(J)V
    .locals 1

    .line 24
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-interface {v0, p1, p2}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onJoinMeeting(J)V

    :cond_0
    return-void
.end method

.method public onLoadNextPage()V
    .locals 0

    .line 28
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;->loadNextPage()V

    return-void
.end method

.method protected final onRefreshed(Ljava/util/Collection;Z)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "+TT;>;Z)V"
        }
    .end annotation

    const-string v0, "items"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 36
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;->baseMeetingsFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx;

    if-nez v0, :cond_0

    const-string v0, "baseMeetingsFragmentViewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx;->onRefreshed(Ljava/util/Collection;Z)V

    return-void
.end method

.method public final setBaseView(Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx<",
            "TT;>;)V"
        }
    .end annotation

    const-string v0, "baseViewMvx"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 43
    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;->baseMeetingsFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx;

    return-void
.end method
