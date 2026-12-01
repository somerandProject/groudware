.class public abstract Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvxImpl;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "BaseCallViewMvxImpl.java"

# interfaces
.implements Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx;
.implements Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$OnClickListener;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "<",
        "ListenerType::Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx$Listener;",
        ">",
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "T",
        "ListenerType;",
        ">;",
        "Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx;",
        "Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$OnClickListener;"
    }
.end annotation


# direct methods
.method public constructor <init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;I)V
    .locals 1

    .line 24
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    const/4 v0, 0x0

    .line 25
    invoke-virtual {p1, p3, p2, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvxImpl;->setRootView(Landroid/view/View;)V

    return-void
.end method


# virtual methods
.method public getBaseListeners()Ljava/util/Set;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx$Listener;",
            ">;"
        }
    .end annotation

    .line 95
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    return-object v0
.end method

.method public onAnswerClicked()V
    .locals 2

    .line 68
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvxImpl;->getBaseListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx$Listener;

    .line 69
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx$Listener;->onAnswerClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onAnswerVideoClicked()V
    .locals 2

    .line 77
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvxImpl;->getBaseListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx$Listener;

    .line 78
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx$Listener;->onAnswerVideoClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onCameraClicked()V
    .locals 2

    .line 50
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvxImpl;->getBaseListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx$Listener;

    .line 51
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx$Listener;->onCameraClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onHangupClicked(Ljava/lang/String;)V
    .locals 2

    .line 41
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvxImpl;->getBaseListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx$Listener;

    .line 42
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx$Listener;->onHangupClicked(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onMuteClicked()V
    .locals 2

    .line 59
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvxImpl;->getBaseListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx$Listener;

    .line 60
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx$Listener;->onMuteClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onRejectClicked(Ljava/lang/String;)V
    .locals 2

    .line 86
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvxImpl;->getBaseListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx$Listener;

    .line 87
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx$Listener;->onRejectClicked(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public prepareLayoutForSnackBar()V
    .locals 0

    return-void
.end method
