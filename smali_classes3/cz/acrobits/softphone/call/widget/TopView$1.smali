.class Lcz/acrobits/softphone/call/widget/TopView$1;
.super Ljava/lang/Object;
.source "TopView.java"

# interfaces
.implements Landroid/view/animation/Animation$AnimationListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/widget/TopView;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/call/widget/TopView;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/call/widget/TopView;)V
    .locals 0

    .line 274
    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/TopView$1;->this$0:Lcz/acrobits/softphone/call/widget/TopView;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onAnimationEnd(Landroid/view/animation/Animation;)V
    .locals 0

    return-void
.end method

.method public onAnimationRepeat(Landroid/view/animation/Animation;)V
    .locals 0

    return-void
.end method

.method public onAnimationStart(Landroid/view/animation/Animation;)V
    .locals 1

    .line 280
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/TopView$1;->this$0:Lcz/acrobits/softphone/call/widget/TopView;

    iget-object p1, p1, Lcz/acrobits/softphone/call/widget/TopView;->mListenerType:Lcz/acrobits/softphone/call/widget/TopView$AnimationListenerType;

    sget-object v0, Lcz/acrobits/softphone/call/widget/TopView$AnimationListenerType;->CallInfo:Lcz/acrobits/softphone/call/widget/TopView$AnimationListenerType;

    if-ne p1, v0, :cond_0

    .line 281
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/TopView$1;->this$0:Lcz/acrobits/softphone/call/widget/TopView;

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/call/widget/TopView;->animateCallActionsView(Z)V

    goto :goto_0

    .line 282
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/TopView$1;->this$0:Lcz/acrobits/softphone/call/widget/TopView;

    iget-object p1, p1, Lcz/acrobits/softphone/call/widget/TopView;->mListenerType:Lcz/acrobits/softphone/call/widget/TopView$AnimationListenerType;

    sget-object v0, Lcz/acrobits/softphone/call/widget/TopView$AnimationListenerType;->CallActions:Lcz/acrobits/softphone/call/widget/TopView$AnimationListenerType;

    if-ne p1, v0, :cond_1

    .line 283
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/TopView$1;->this$0:Lcz/acrobits/softphone/call/widget/TopView;

    invoke-static {p1}, Lcz/acrobits/softphone/call/widget/TopView;->-$$Nest$fgetmCallActionsView(Lcz/acrobits/softphone/call/widget/TopView;)Lcz/acrobits/softphone/call/widget/CallActionsView;

    move-result-object p1

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/call/widget/CallActionsView;->setVisibility(I)V

    :cond_1
    :goto_0
    return-void
.end method
