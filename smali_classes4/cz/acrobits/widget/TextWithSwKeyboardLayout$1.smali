.class Lcz/acrobits/widget/TextWithSwKeyboardLayout$1;
.super Ljava/lang/Object;
.source "TextWithSwKeyboardLayout.java"

# interfaces
.implements Landroid/view/View$OnAttachStateChangeListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/widget/TextWithSwKeyboardLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/widget/TextWithSwKeyboardLayout;


# direct methods
.method constructor <init>(Lcz/acrobits/widget/TextWithSwKeyboardLayout;)V
    .locals 0

    .line 125
    iput-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout$1;->this$0:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onViewAttachedToWindow(Landroid/view/View;)V
    .locals 5

    .line 131
    iget-object p1, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout$1;->this$0:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    invoke-static {p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->-$$Nest$fgetmEditText(Lcz/acrobits/widget/TextWithSwKeyboardLayout;)Lcz/acrobits/widget/AutoAdjustFontEditText;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/widget/AutoAdjustFontEditText;->createAccessibilityNodeInfo()Landroid/view/accessibility/AccessibilityNodeInfo;

    move-result-object p1

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->keypad_input_field:I

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    iget-object v3, p0, Lcz/acrobits/widget/TextWithSwKeyboardLayout$1;->this$0:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    invoke-static {v3}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->-$$Nest$fgetmText(Lcz/acrobits/widget/TextWithSwKeyboardLayout;)Ljava/lang/String;

    move-result-object v3

    const/4 v4, 0x0

    aput-object v3, v2, v4

    invoke-virtual {v0, v1, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/view/accessibility/AccessibilityNodeInfo;->setContentDescription(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public onViewDetachedFromWindow(Landroid/view/View;)V
    .locals 0

    return-void
.end method
