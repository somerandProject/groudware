.class public Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureDetector;
.super Landroid/view/GestureDetector;
.source "KeypadFragment.java"

# interfaces
.implements Landroid/view/View$OnTouchListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/keypad/KeypadFragment;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "KeyGestureDetector"
.end annotation


# instance fields
.field private mDownFocusX:F

.field private mDownFocusY:F

.field private final mListener:Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;

.field private final mTouchSlopSquare:I

.field final synthetic this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/keypad/KeypadFragment;Landroid/content/Context;Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;)V
    .locals 0

    .line 818
    iput-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureDetector;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    .line 819
    invoke-direct {p0, p2, p3}, Landroid/view/GestureDetector;-><init>(Landroid/content/Context;Landroid/view/GestureDetector$OnGestureListener;)V

    .line 820
    iput-object p3, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureDetector;->mListener:Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;

    .line 821
    invoke-static {p2}, Landroid/view/ViewConfiguration;->get(Landroid/content/Context;)Landroid/view/ViewConfiguration;

    move-result-object p1

    .line 822
    invoke-virtual {p1}, Landroid/view/ViewConfiguration;->getScaledTouchSlop()I

    move-result p1

    mul-int/lit8 p1, p1, 0x2

    .line 823
    iput p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureDetector;->mTouchSlopSquare:I

    return-void
.end method


# virtual methods
.method public determineFocalPoint(Landroid/view/MotionEvent;)[F
    .locals 6

    .line 831
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getPointerCount()I

    move-result v0

    const/4 v1, 0x0

    const/4 v2, 0x0

    move v4, v1

    move v3, v2

    :goto_0
    if-ge v4, v0, :cond_1

    .line 834
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getActionIndex()I

    move-result v5

    if-ne v5, v4, :cond_0

    goto :goto_1

    .line 835
    :cond_0
    invoke-virtual {p1, v4}, Landroid/view/MotionEvent;->getX(I)F

    move-result v5

    add-float/2addr v2, v5

    .line 836
    invoke-virtual {p1, v4}, Landroid/view/MotionEvent;->getY(I)F

    move-result v5

    add-float/2addr v3, v5

    :goto_1
    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    :cond_1
    int-to-float p1, v0

    div-float/2addr v2, p1

    div-float/2addr v3, p1

    const/4 p1, 0x2

    new-array p1, p1, [F

    aput v2, p1, v1

    const/4 v0, 0x1

    aput v3, p1, v0

    return-object p1
.end method

.method public onTouch(Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 3

    .line 848
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getAction()I

    move-result p1

    and-int/lit16 p1, p1, 0xff

    .line 850
    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureDetector;->determineFocalPoint(Landroid/view/MotionEvent;)[F

    move-result-object v0

    const/4 v1, 0x0

    .line 851
    aget v1, v0, v1

    const/4 v2, 0x1

    .line 852
    aget v0, v0, v2

    if-eqz p1, :cond_1

    const/4 v2, 0x2

    if-eq p1, v2, :cond_0

    .line 876
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Audio;->dtmfOff()V

    goto :goto_0

    .line 868
    :cond_0
    iget p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureDetector;->mDownFocusX:F

    sub-float/2addr v1, p1

    float-to-int p1, v1

    .line 869
    iget v1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureDetector;->mDownFocusY:F

    sub-float/2addr v0, v1

    float-to-int v0, v0

    mul-int/2addr p1, p1

    mul-int/2addr v0, v0

    add-int/2addr p1, v0

    .line 871
    iget v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureDetector;->mTouchSlopSquare:I

    if-le p1, v0, :cond_4

    .line 873
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Audio;->dtmfOff()V

    goto :goto_0

    .line 857
    :cond_1
    iput v1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureDetector;->mDownFocusX:F

    .line 858
    iput v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureDetector;->mDownFocusY:F

    .line 859
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureDetector;->mListener:Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;

    invoke-static {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;->-$$Nest$fgetmChar(Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;)C

    move-result p1

    if-eqz p1, :cond_4

    .line 861
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureDetector;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fgetmNumberInput(Lcz/acrobits/softphone/keypad/KeypadFragment;)Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureDetector;->mListener:Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;

    invoke-static {v0}, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;->-$$Nest$fgetmChar(Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;)C

    move-result v0

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->addChar(C)V

    .line 862
    invoke-static {}, Lcz/acrobits/softphone/call/util/CallUtil;->getGroupsWithNonTerminalCallsCount()I

    move-result p1

    if-lez p1, :cond_2

    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->sendDtmfCodesFromMainKeypad:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-eqz p1, :cond_3

    .line 863
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureDetector;->mListener:Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;

    invoke-static {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;->-$$Nest$fgetmChar(Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;)C

    move-result p1

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Audio;->dtmfOn(C)V

    .line 864
    :cond_3
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureDetector;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$mrefreshContacts(Lcz/acrobits/softphone/keypad/KeypadFragment;)V

    .line 879
    :cond_4
    :goto_0
    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureDetector;->onTouchEvent(Landroid/view/MotionEvent;)Z

    move-result p1

    return p1
.end method
