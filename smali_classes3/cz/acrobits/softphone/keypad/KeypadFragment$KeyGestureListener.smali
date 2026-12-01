.class Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;
.super Landroid/view/GestureDetector$SimpleOnGestureListener;
.source "KeypadFragment.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/keypad/KeypadFragment;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x2
    name = "KeyGestureListener"
.end annotation


# instance fields
.field private final mChar:C

.field final synthetic this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;


# direct methods
.method static bridge synthetic -$$Nest$fgetmChar(Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;)C
    .locals 0

    iget-char p0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;->mChar:C

    return p0
.end method

.method public constructor <init>(Lcz/acrobits/softphone/keypad/KeypadFragment;C)V
    .locals 0

    .line 892
    iput-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-direct {p0}, Landroid/view/GestureDetector$SimpleOnGestureListener;-><init>()V

    .line 893
    iput-char p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;->mChar:C

    return-void
.end method


# virtual methods
.method public onLongPress(Landroid/view/MotionEvent;)V
    .locals 2

    .line 901
    iget-char p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;->mChar:C

    const/4 v0, 0x0

    const/16 v1, 0x30

    if-ne p1, v1, :cond_0

    .line 903
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fgetmNumberInput(Lcz/acrobits/softphone/keypad/KeypadFragment;)Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->deleteChar()V

    .line 904
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fgetmNumberInput(Lcz/acrobits/softphone/keypad/KeypadFragment;)Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    move-result-object p1

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->performHapticFeedback(I)Z

    .line 905
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Audio;->dtmfOff()V

    .line 906
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fgetmNumberInput(Lcz/acrobits/softphone/keypad/KeypadFragment;)Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    move-result-object p1

    const/16 v1, 0x2b

    invoke-virtual {p1, v1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->addChar(C)V

    .line 908
    :cond_0
    iget-char p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;->mChar:C

    const/16 v1, 0x31

    if-ne p1, v1, :cond_1

    .line 910
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {p1, v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$mtryCallVoicemail(Lcz/acrobits/softphone/keypad/KeypadFragment;Z)Z

    move-result p1

    if-eqz p1, :cond_1

    .line 912
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fgetmNumberInput(Lcz/acrobits/softphone/keypad/KeypadFragment;)Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->deleteChar()V

    .line 913
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Audio;->dtmfOff()V

    .line 916
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$mrefreshContacts(Lcz/acrobits/softphone/keypad/KeypadFragment;)V

    return-void
.end method
