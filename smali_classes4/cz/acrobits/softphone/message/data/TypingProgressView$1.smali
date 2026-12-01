.class Lcz/acrobits/softphone/message/data/TypingProgressView$1;
.super Ljava/lang/Object;
.source "TypingProgressView.java"

# interfaces
.implements Landroid/view/animation/Animation$AnimationListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/message/data/TypingProgressView;->startAnimation()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/message/data/TypingProgressView;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/message/data/TypingProgressView;)V
    .locals 0

    .line 153
    iput-object p1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView$1;->this$0:Lcz/acrobits/softphone/message/data/TypingProgressView;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onAnimationEnd(Landroid/view/animation/Animation;)V
    .locals 0

    return-void
.end method

.method public onAnimationRepeat(Landroid/view/animation/Animation;)V
    .locals 1

    .line 171
    iget-object p1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView$1;->this$0:Lcz/acrobits/softphone/message/data/TypingProgressView;

    invoke-static {p1}, Lcz/acrobits/softphone/message/data/TypingProgressView;->-$$Nest$fgetmDotPosition(Lcz/acrobits/softphone/message/data/TypingProgressView;)I

    move-result v0

    add-int/lit8 v0, v0, 0x1

    invoke-static {p1, v0}, Lcz/acrobits/softphone/message/data/TypingProgressView;->-$$Nest$fputmDotPosition(Lcz/acrobits/softphone/message/data/TypingProgressView;I)V

    iget-object p1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView$1;->this$0:Lcz/acrobits/softphone/message/data/TypingProgressView;

    invoke-static {p1}, Lcz/acrobits/softphone/message/data/TypingProgressView;->-$$Nest$fgetmDotCount(Lcz/acrobits/softphone/message/data/TypingProgressView;)I

    move-result p1

    if-lt v0, p1, :cond_0

    .line 173
    iget-object p1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView$1;->this$0:Lcz/acrobits/softphone/message/data/TypingProgressView;

    const/4 v0, 0x0

    invoke-static {p1, v0}, Lcz/acrobits/softphone/message/data/TypingProgressView;->-$$Nest$fputmDotPosition(Lcz/acrobits/softphone/message/data/TypingProgressView;I)V

    :cond_0
    return-void
.end method

.method public onAnimationStart(Landroid/view/animation/Animation;)V
    .locals 0

    return-void
.end method
