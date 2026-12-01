.class public Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;
.super Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate;
.source "KeypadFragment.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/keypad/KeypadFragment;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "TalkBackKeyGestureDetector"
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/keypad/KeypadFragment;)V
    .locals 0

    .line 740
    iput-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate;-><init>()V

    return-void
.end method


# virtual methods
.method public getKeyData(Landroid/view/View;)Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;
    .locals 5

    .line 749
    invoke-virtual {p1}, Landroid/view/View;->getContentDescription()Ljava/lang/CharSequence;

    move-result-object v0

    invoke-interface {v0}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object v0

    .line 751
    iget-object v1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getDigitFromButton(Landroid/view/View;)C

    move-result p1

    const/16 v1, 0x23

    const/4 v2, 0x0

    if-eq p1, v1, :cond_2

    const/16 v1, 0x2a

    if-eq p1, v1, :cond_2

    const/16 v1, 0x30

    if-eq p1, v1, :cond_1

    const/16 v1, 0x31

    if-eq p1, v1, :cond_0

    .line 767
    new-instance p1, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;

    invoke-direct {p1, v0, v0, v2}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;-><init>(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;)V

    return-object p1

    .line 754
    :cond_0
    new-instance p1, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;

    new-instance v1, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;

    iget-object v2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    sget v3, Lcz/acrobits/gui/softphone/R$string;->voice_mail_key_accessibility_announcement:I

    .line 755
    invoke-virtual {v2, v3}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getString(I)Ljava/lang/String;

    move-result-object v2

    iget-object v3, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    sget v4, Lcz/acrobits/gui/softphone/R$string;->voice_mail_key_accessibility_description:I

    invoke-virtual {v3, v4}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getString(I)Ljava/lang/String;

    move-result-object v3

    invoke-direct {v1, v2, v3}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    invoke-direct {p1, v0, v0, v1}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;-><init>(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;)V

    return-object p1

    .line 758
    :cond_1
    new-instance p1, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;

    new-instance v1, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;

    iget-object v2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    sget v3, Lcz/acrobits/gui/softphone/R$string;->plus_key_accessibility_announcement:I

    .line 759
    invoke-virtual {v2, v3}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getString(I)Ljava/lang/String;

    move-result-object v2

    iget-object v3, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    sget v4, Lcz/acrobits/gui/softphone/R$string;->plus_key_accessibility_description:I

    invoke-virtual {v3, v4}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getString(I)Ljava/lang/String;

    move-result-object v3

    invoke-direct {v1, v2, v3}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    invoke-direct {p1, v0, v0, v1}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;-><init>(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;)V

    return-object p1

    .line 763
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fgetmNumberInput(Lcz/acrobits/softphone/keypad/KeypadFragment;)Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getText()Ljava/lang/String;

    move-result-object p1

    const-string v1, "\\d+[*|#]$"

    .line 764
    invoke-virtual {p1, v1}, Ljava/lang/String;->matches(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_3

    const-string v1, ""

    const-string v3, " "

    invoke-virtual {p1, v1, v3}, Ljava/lang/String;->replace(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    :cond_3
    move-object p1, v0

    .line 765
    :goto_0
    new-instance v1, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;

    invoke-direct {v1, v0, p1, v2}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;-><init>(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;)V

    return-object v1
.end method

.method public onClick(Landroid/view/View;)V
    .locals 1

    .line 776
    invoke-virtual {p1}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Ljava/lang/String;->charAt(I)C

    move-result p1

    .line 777
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fgetmNumberInput(Lcz/acrobits/softphone/keypad/KeypadFragment;)Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->addChar(C)V

    .line 778
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$mrefreshContacts(Lcz/acrobits/softphone/keypad/KeypadFragment;)V

    return-void
.end method

.method public onLongClick(Landroid/view/View;)Z
    .locals 4

    .line 786
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getDigitFromButton(Landroid/view/View;)C

    move-result v0

    const/16 v1, 0x30

    const/4 v2, 0x1

    const/4 v3, 0x0

    if-ne v0, v1, :cond_1

    .line 788
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fgetmNumberInput(Lcz/acrobits/softphone/keypad/KeypadFragment;)Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getText()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/String;->length()I

    move-result p1

    if-lez p1, :cond_0

    .line 789
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fgetmNumberInput(Lcz/acrobits/softphone/keypad/KeypadFragment;)Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getText()Ljava/lang/String;

    move-result-object v0

    sub-int/2addr p1, v2

    invoke-virtual {v0, p1}, Ljava/lang/String;->charAt(I)C

    move-result p1

    if-ne p1, v1, :cond_0

    .line 790
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fgetmNumberInput(Lcz/acrobits/softphone/keypad/KeypadFragment;)Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->deleteChar()V

    .line 791
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fgetmNumberInput(Lcz/acrobits/softphone/keypad/KeypadFragment;)Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    move-result-object p1

    invoke-virtual {p1, v3}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->performHapticFeedback(I)Z

    .line 792
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Audio;->dtmfOff()V

    .line 793
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fgetmNumberInput(Lcz/acrobits/softphone/keypad/KeypadFragment;)Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    move-result-object p1

    const/16 v0, 0x2b

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->addChar(C)V

    return v2

    .line 796
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getDigitFromButton(Landroid/view/View;)C

    move-result p1

    const/16 v0, 0x31

    if-ne p1, v0, :cond_3

    .line 798
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {p1, v3}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$mtryCallVoicemail(Lcz/acrobits/softphone/keypad/KeypadFragment;Z)Z

    move-result p1

    if-eqz p1, :cond_2

    .line 799
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fgetmNumberInput(Lcz/acrobits/softphone/keypad/KeypadFragment;)Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->deleteChar()V

    :cond_2
    return v2

    :cond_3
    return v3
.end method
