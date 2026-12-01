.class Lcz/acrobits/softphone/keypad/KeypadFragment$1;
.super Landroid/view/GestureDetector$SimpleOnGestureListener;
.source "KeypadFragment.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/keypad/KeypadFragment;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/keypad/KeypadFragment;)V
    .locals 0

    .line 344
    iput-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$1;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-direct {p0}, Landroid/view/GestureDetector$SimpleOnGestureListener;-><init>()V

    return-void
.end method


# virtual methods
.method public onDoubleTap(Landroid/view/MotionEvent;)Z
    .locals 1

    .line 361
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$1;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    const-string v0, "double tap"

    invoke-static {p1, v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$mlogGesture(Lcz/acrobits/softphone/keypad/KeypadFragment;Ljava/lang/String;)V

    .line 362
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$1;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    const/4 v0, 0x0

    invoke-static {p1, v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fputmLongPress(Lcz/acrobits/softphone/keypad/KeypadFragment;Z)V

    .line 363
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$1;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->dialActionOnDoubleTap:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-static {p1, v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$mperformCallAction(Lcz/acrobits/softphone/keypad/KeypadFragment;Lcz/acrobits/libsoftphone/data/DialAction;)V

    const/4 p1, 0x1

    return p1
.end method

.method public onLongPress(Landroid/view/MotionEvent;)V
    .locals 2

    .line 350
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$1;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    const-string v1, "long press"

    invoke-static {v0, v1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$mlogGesture(Lcz/acrobits/softphone/keypad/KeypadFragment;Ljava/lang/String;)V

    .line 351
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$1;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    const/4 v1, 0x1

    invoke-static {v0, v1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fputmLongPress(Lcz/acrobits/softphone/keypad/KeypadFragment;Z)V

    .line 352
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$1;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->dialActionOnLongPress:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-static {v0, v1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$mperformCallAction(Lcz/acrobits/softphone/keypad/KeypadFragment;Lcz/acrobits/libsoftphone/data/DialAction;)V

    .line 353
    invoke-super {p0, p1}, Landroid/view/GestureDetector$SimpleOnGestureListener;->onLongPress(Landroid/view/MotionEvent;)V

    return-void
.end method

.method public onSingleTapConfirmed(Landroid/view/MotionEvent;)Z
    .locals 1

    .line 372
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$1;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    const-string v0, "single tap"

    invoke-static {p1, v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$mlogGesture(Lcz/acrobits/softphone/keypad/KeypadFragment;Ljava/lang/String;)V

    .line 373
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$1;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    const/4 v0, 0x0

    invoke-static {p1, v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fputmLongPress(Lcz/acrobits/softphone/keypad/KeypadFragment;Z)V

    .line 374
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$1;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fgetmNumberInput(Lcz/acrobits/softphone/keypad/KeypadFragment;)Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getText()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 375
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$1;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fgetmNumberInput(Lcz/acrobits/softphone/keypad/KeypadFragment;)Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    move-result-object p1

    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->lastDialedUri:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->setText(Ljava/lang/String;)V

    goto :goto_0

    .line 377
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$1;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->dialActionOnTap:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-static {p1, v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$mperformCallAction(Lcz/acrobits/softphone/keypad/KeypadFragment;Lcz/acrobits/libsoftphone/data/DialAction;)V

    :goto_0
    const/4 p1, 0x1

    return p1
.end method
