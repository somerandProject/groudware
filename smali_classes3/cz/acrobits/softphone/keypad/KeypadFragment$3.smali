.class Lcz/acrobits/softphone/keypad/KeypadFragment$3;
.super Ljava/lang/Object;
.source "KeypadFragment.java"

# interfaces
.implements Ljava/lang/Runnable;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/keypad/KeypadFragment;-><init>()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field sleepTime:I

.field final startTimeReduce:I

.field final synthetic this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/keypad/KeypadFragment;)V
    .locals 0

    .line 944
    iput-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$3;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/16 p1, 0x1f4

    .line 945
    iput p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$3;->sleepTime:I

    const/16 p1, 0x50

    .line 946
    iput p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$3;->startTimeReduce:I

    return-void
.end method


# virtual methods
.method public run()V
    .locals 5

    .line 953
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$3;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fgetmNumberInput(Lcz/acrobits/softphone/keypad/KeypadFragment;)Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getText()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/String;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 955
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$3;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    const/4 v1, 0x0

    invoke-static {v0, v1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fputmDeleteRunnable(Lcz/acrobits/softphone/keypad/KeypadFragment;Ljava/lang/Runnable;)V

    return-void

    .line 959
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$3;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fgetmNumberInput(Lcz/acrobits/softphone/keypad/KeypadFragment;)Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->deleteChar()V

    .line 961
    iget v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$3;->sleepTime:I

    int-to-long v1, v0

    const-wide/16 v3, 0x50

    cmp-long v1, v1, v3

    if-lez v1, :cond_1

    add-int/lit8 v0, v0, -0x50

    .line 962
    iput v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$3;->sleepTime:I

    .line 966
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$3;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fgetmLastAction(Lcz/acrobits/softphone/keypad/KeypadFragment;)I

    move-result v0

    const/4 v1, 0x1

    if-eq v0, v1, :cond_3

    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$3;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fgetmLastAction(Lcz/acrobits/softphone/keypad/KeypadFragment;)I

    move-result v0

    const/4 v2, 0x3

    if-ne v0, v2, :cond_2

    goto :goto_0

    .line 973
    :cond_2
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget v2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$3;->sleepTime:I

    int-to-long v2, v2

    invoke-virtual {v0, p0, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    goto :goto_1

    .line 969
    :cond_3
    :goto_0
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$3;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$mremoveDeleteRunnable(Lcz/acrobits/softphone/keypad/KeypadFragment;)V

    .line 975
    :goto_1
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$3;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-static {v0, v1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$fputisDeleteExecuted(Lcz/acrobits/softphone/keypad/KeypadFragment;Z)V

    return-void
.end method
