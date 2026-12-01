.class Lcz/acrobits/softphone/message/AddressEditText$AddressInputConnection;
.super Landroid/view/inputmethod/InputConnectionWrapper;
.source "AddressEditText.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/AddressEditText;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = "AddressInputConnection"
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/message/AddressEditText;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/message/AddressEditText;Landroid/view/inputmethod/InputConnection;Z)V
    .locals 0

    .line 65
    iput-object p1, p0, Lcz/acrobits/softphone/message/AddressEditText$AddressInputConnection;->this$0:Lcz/acrobits/softphone/message/AddressEditText;

    .line 66
    invoke-direct {p0, p2, p3}, Landroid/view/inputmethod/InputConnectionWrapper;-><init>(Landroid/view/inputmethod/InputConnection;Z)V

    return-void
.end method


# virtual methods
.method public deleteSurroundingText(II)Z
    .locals 0

    .line 84
    invoke-super {p0, p1, p2}, Landroid/view/inputmethod/InputConnectionWrapper;->deleteSurroundingText(II)Z

    move-result p1

    return p1
.end method

.method public sendKeyEvent(Landroid/view/KeyEvent;)Z
    .locals 1

    .line 74
    iget-object v0, p0, Lcz/acrobits/softphone/message/AddressEditText$AddressInputConnection;->this$0:Lcz/acrobits/softphone/message/AddressEditText;

    invoke-static {v0}, Lcz/acrobits/softphone/message/AddressEditText;->-$$Nest$fgetmOnSoftKeyListener(Lcz/acrobits/softphone/message/AddressEditText;)Lcz/acrobits/softphone/message/AddressEditText$OnSoftKeyListener;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 75
    iget-object v0, p0, Lcz/acrobits/softphone/message/AddressEditText$AddressInputConnection;->this$0:Lcz/acrobits/softphone/message/AddressEditText;

    invoke-static {v0}, Lcz/acrobits/softphone/message/AddressEditText;->-$$Nest$fgetmOnSoftKeyListener(Lcz/acrobits/softphone/message/AddressEditText;)Lcz/acrobits/softphone/message/AddressEditText$OnSoftKeyListener;

    move-result-object v0

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/message/AddressEditText$OnSoftKeyListener;->onKeyPressed(Landroid/view/KeyEvent;)V

    .line 76
    :cond_0
    invoke-super {p0, p1}, Landroid/view/inputmethod/InputConnectionWrapper;->sendKeyEvent(Landroid/view/KeyEvent;)Z

    move-result p1

    return p1
.end method
