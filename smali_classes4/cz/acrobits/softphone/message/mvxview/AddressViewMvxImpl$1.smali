.class Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$1;
.super Ljava/lang/Object;
.source "AddressViewMvxImpl.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;-><init>(Landroid/content/Context;Landroidx/lifecycle/Lifecycle;Landroid/view/ViewGroup;Lcz/acrobits/softphone/contact/ContactLoader;Lcz/acrobits/imageloader/ImageLoader;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field previousQuery:Ljava/lang/String;

.field final synthetic this$0:Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;)V
    .locals 0

    .line 173
    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-string p1, ""

    .line 174
    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$1;->previousQuery:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public synthetic afterTextChanged(Landroid/text/Editable;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/internal/util/TextChangedListener$-CC;->$default$afterTextChanged(Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;Landroid/text/Editable;)V

    return-void
.end method

.method public synthetic beforeTextChanged(Ljava/lang/CharSequence;III)V
    .locals 0

    invoke-static {p0, p1, p2, p3, p4}, Lcz/acrobits/libsoftphone/internal/util/TextChangedListener$-CC;->$default$beforeTextChanged(Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;Ljava/lang/CharSequence;III)V

    return-void
.end method

.method public synthetic lambda$onChanged$0$cz-acrobits-softphone-message-mvxview-AddressViewMvxImpl$1(Ljava/lang/String;)V
    .locals 2

    .line 193
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;

    invoke-static {v0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->-$$Nest$fgetmContactLoader(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;)Lcz/acrobits/softphone/contact/ContactLoader;

    move-result-object v0

    const/16 v1, 0x32

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/contact/ContactLoader;->searchContacts(Ljava/lang/String;Ljava/lang/Integer;)V

    return-void
.end method

.method public onChanged(Ljava/lang/String;)V
    .locals 4

    .line 182
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$1;->previousQuery:Ljava/lang/String;

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 185
    :cond_0
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;

    invoke-static {v1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->-$$Nest$fgetmSearchRunnable(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;)Ljava/lang/Runnable;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 187
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 188
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;

    const/4 v1, 0x1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->showContactList(Z)V

    :cond_1
    const-string v0, ", "

    .line 190
    invoke-virtual {p1, v0}, Ljava/lang/String;->lastIndexOf(Ljava/lang/String;)I

    move-result v0

    const/4 v1, -0x1

    if-ne v0, v1, :cond_2

    .line 193
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;

    new-instance v1, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$1$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$1$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$1;Ljava/lang/String;)V

    invoke-static {v0, v1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->-$$Nest$fputmSearchRunnable(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;Ljava/lang/Runnable;)V

    .line 194
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;

    invoke-static {v1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->-$$Nest$fgetmSearchRunnable(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;)Ljava/lang/Runnable;

    move-result-object v1

    const-wide/16 v2, 0xc8

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    goto :goto_0

    :cond_2
    const/4 v1, 0x0

    .line 198
    invoke-virtual {p1, v1, v0}, Ljava/lang/String;->substring(II)Ljava/lang/String;

    move-result-object v0

    .line 199
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_3

    .line 200
    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;

    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->addNumberToRecipientsList(Ljava/lang/String;)V

    .line 201
    :cond_3
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;

    invoke-static {v0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->-$$Nest$fgetmAddressInput(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;)Lcz/acrobits/softphone/message/AddressEditText;

    move-result-object v0

    const-string v1, ""

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/AddressEditText;->setText(Ljava/lang/CharSequence;)V

    .line 204
    :goto_0
    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$1;->previousQuery:Ljava/lang/String;

    .line 205
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;

    invoke-static {p1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->-$$Nest$fgetmAddressInput(Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;)Lcz/acrobits/softphone/message/AddressEditText;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/AddressEditText;->requestLayout()V

    return-void
.end method

.method public synthetic onTextChanged(Ljava/lang/CharSequence;III)V
    .locals 0

    invoke-static {p0, p1, p2, p3, p4}, Lcz/acrobits/libsoftphone/internal/util/TextChangedListener$-CC;->$default$onTextChanged(Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;Ljava/lang/CharSequence;III)V

    return-void
.end method
