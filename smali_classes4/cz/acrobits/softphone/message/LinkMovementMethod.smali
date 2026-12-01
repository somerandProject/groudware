.class public Lcz/acrobits/softphone/message/LinkMovementMethod;
.super Landroid/text/method/LinkMovementMethod;
.source "LinkMovementMethod.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/LinkMovementMethod$LongClickableSpan;
    }
.end annotation


# static fields
.field private static sInstance:Lcz/acrobits/softphone/message/LinkMovementMethod;


# instance fields
.field private mIsLongPressed:Z


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 15
    invoke-direct {p0}, Landroid/text/method/LinkMovementMethod;-><init>()V

    return-void
.end method

.method public static getInstance()Lcz/acrobits/softphone/message/LinkMovementMethod;
    .locals 1

    .line 82
    sget-object v0, Lcz/acrobits/softphone/message/LinkMovementMethod;->sInstance:Lcz/acrobits/softphone/message/LinkMovementMethod;

    if-nez v0, :cond_0

    .line 83
    new-instance v0, Lcz/acrobits/softphone/message/LinkMovementMethod;

    invoke-direct {v0}, Lcz/acrobits/softphone/message/LinkMovementMethod;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/message/LinkMovementMethod;->sInstance:Lcz/acrobits/softphone/message/LinkMovementMethod;

    .line 85
    :cond_0
    sget-object v0, Lcz/acrobits/softphone/message/LinkMovementMethod;->sInstance:Lcz/acrobits/softphone/message/LinkMovementMethod;

    return-object v0
.end method


# virtual methods
.method public synthetic lambda$onTouchEvent$0$cz-acrobits-softphone-message-LinkMovementMethod([Lcz/acrobits/softphone/message/LinkMovementMethod$LongClickableSpan;Landroid/widget/TextView;)V
    .locals 1

    const/4 v0, 0x0

    .line 66
    aget-object p1, p1, v0

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/message/LinkMovementMethod$LongClickableSpan;->onLongClick(Landroid/view/View;)V

    const/4 p1, 0x1

    .line 67
    iput-boolean p1, p0, Lcz/acrobits/softphone/message/LinkMovementMethod;->mIsLongPressed:Z

    return-void
.end method

.method public onTouchEvent(Landroid/widget/TextView;Landroid/text/Spannable;Landroid/view/MotionEvent;)Z
    .locals 6

    .line 27
    invoke-virtual {p3}, Landroid/view/MotionEvent;->getAction()I

    move-result v0

    const/4 v1, 0x0

    const/4 v2, 0x3

    if-ne v0, v2, :cond_0

    .line 30
    sget-object v2, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    invoke-virtual {v2, v1}, Landroid/os/Handler;->removeCallbacksAndMessages(Ljava/lang/Object;)V

    :cond_0
    const/4 v2, 0x1

    if-eq v0, v2, :cond_1

    if-nez v0, :cond_4

    .line 35
    :cond_1
    invoke-virtual {p3}, Landroid/view/MotionEvent;->getX()F

    move-result v3

    float-to-int v3, v3

    .line 36
    invoke-virtual {p3}, Landroid/view/MotionEvent;->getY()F

    move-result v4

    float-to-int v4, v4

    .line 38
    invoke-virtual {p1}, Landroid/widget/TextView;->getTotalPaddingLeft()I

    move-result v5

    sub-int/2addr v3, v5

    .line 39
    invoke-virtual {p1}, Landroid/widget/TextView;->getTotalPaddingTop()I

    move-result v5

    sub-int/2addr v4, v5

    .line 41
    invoke-virtual {p1}, Landroid/widget/TextView;->getScrollX()I

    move-result v5

    add-int/2addr v3, v5

    .line 42
    invoke-virtual {p1}, Landroid/widget/TextView;->getScrollY()I

    move-result v5

    add-int/2addr v4, v5

    .line 44
    invoke-virtual {p1}, Landroid/widget/TextView;->getLayout()Landroid/text/Layout;

    move-result-object v5

    .line 45
    invoke-virtual {v5, v4}, Landroid/text/Layout;->getLineForVertical(I)I

    move-result v4

    int-to-float v3, v3

    .line 46
    invoke-virtual {v5, v4, v3}, Landroid/text/Layout;->getOffsetForHorizontal(IF)I

    move-result v3

    .line 47
    const-class v4, Lcz/acrobits/softphone/message/LinkMovementMethod$LongClickableSpan;

    invoke-interface {p2, v3, v3, v4}, Landroid/text/Spannable;->getSpans(IILjava/lang/Class;)[Ljava/lang/Object;

    move-result-object v3

    check-cast v3, [Lcz/acrobits/softphone/message/LinkMovementMethod$LongClickableSpan;

    .line 49
    array-length v4, v3

    if-lez v4, :cond_4

    const/4 p3, 0x0

    if-ne v0, v2, :cond_3

    .line 53
    sget-object p2, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    invoke-virtual {p2, v1}, Landroid/os/Handler;->removeCallbacksAndMessages(Ljava/lang/Object;)V

    .line 54
    iget-boolean p2, p0, Lcz/acrobits/softphone/message/LinkMovementMethod;->mIsLongPressed:Z

    if-nez p2, :cond_2

    .line 55
    aget-object p2, v3, p3

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/message/LinkMovementMethod$LongClickableSpan;->onClick(Landroid/view/View;)V

    .line 57
    :cond_2
    iput-boolean p3, p0, Lcz/acrobits/softphone/message/LinkMovementMethod;->mIsLongPressed:Z

    goto :goto_0

    .line 61
    :cond_3
    aget-object v0, v3, p3

    .line 62
    invoke-interface {p2, v0}, Landroid/text/Spannable;->getSpanStart(Ljava/lang/Object;)I

    move-result v0

    aget-object p3, v3, p3

    .line 63
    invoke-interface {p2, p3}, Landroid/text/Spannable;->getSpanEnd(Ljava/lang/Object;)I

    move-result p3

    .line 61
    invoke-static {p2, v0, p3}, Landroid/text/Selection;->setSelection(Landroid/text/Spannable;II)V

    .line 64
    sget-object p2, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance p3, Lcz/acrobits/softphone/message/LinkMovementMethod$$ExternalSyntheticLambda0;

    invoke-direct {p3, p0, v3, p1}, Lcz/acrobits/softphone/message/LinkMovementMethod$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/LinkMovementMethod;[Lcz/acrobits/softphone/message/LinkMovementMethod$LongClickableSpan;Landroid/widget/TextView;)V

    .line 69
    invoke-static {}, Landroid/view/ViewConfiguration;->getLongPressTimeout()I

    move-result p1

    int-to-long v0, p1

    .line 64
    invoke-virtual {p2, p3, v0, v1}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    :goto_0
    return v2

    .line 75
    :cond_4
    invoke-super {p0, p1, p2, p3}, Landroid/text/method/LinkMovementMethod;->onTouchEvent(Landroid/widget/TextView;Landroid/text/Spannable;Landroid/view/MotionEvent;)Z

    move-result p1

    return p1
.end method
