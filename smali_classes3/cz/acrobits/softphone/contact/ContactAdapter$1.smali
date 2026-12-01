.class Lcz/acrobits/softphone/contact/ContactAdapter$1;
.super Ljava/lang/Object;
.source "ContactAdapter.java"

# interfaces
.implements Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$Listener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/contact/ContactAdapter;-><init>(Landroid/content/Context;Landroidx/lifecycle/Lifecycle;Lcz/acrobits/imageloader/ImageLoader;Lcz/acrobits/softphone/contact/ContactLoader;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/contact/ContactAdapter;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/contact/ContactAdapter;)V
    .locals 0

    .line 254
    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter$1;->this$0:Lcz/acrobits/softphone/contact/ContactAdapter;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onDoubleTao(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)V
    .locals 2

    .line 283
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter$1;->this$0:Lcz/acrobits/softphone/contact/ContactAdapter;

    invoke-static {p1}, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->-$$Nest$fgetposition(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)I

    move-result p1

    invoke-static {v0, p1}, Lcz/acrobits/softphone/contact/ContactAdapter;->-$$Nest$mgetContact(Lcz/acrobits/softphone/contact/ContactAdapter;I)Lcz/acrobits/contact/Contact;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 285
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter$1;->this$0:Lcz/acrobits/softphone/contact/ContactAdapter;

    invoke-static {v0}, Lcz/acrobits/softphone/contact/ContactAdapter;->-$$Nest$fgetmOnContactClicked(Lcz/acrobits/softphone/contact/ContactAdapter;)Lcz/acrobits/softphone/contact/ContactAdapter$OnContactClicked;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;->DoubleTap:Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

    invoke-interface {v0, p1, v1}, Lcz/acrobits/softphone/contact/ContactAdapter$OnContactClicked;->onContactClicked(Lcz/acrobits/contact/Contact;Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;)V

    :cond_0
    return-void
.end method

.method public onLongPress(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)V
    .locals 2

    .line 271
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter$1;->this$0:Lcz/acrobits/softphone/contact/ContactAdapter;

    invoke-static {p1}, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->-$$Nest$fgetposition(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)I

    move-result p1

    invoke-static {v0, p1}, Lcz/acrobits/softphone/contact/ContactAdapter;->-$$Nest$mgetContact(Lcz/acrobits/softphone/contact/ContactAdapter;I)Lcz/acrobits/contact/Contact;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 273
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter$1;->this$0:Lcz/acrobits/softphone/contact/ContactAdapter;

    invoke-static {v0}, Lcz/acrobits/softphone/contact/ContactAdapter;->-$$Nest$fgetmOnContactClicked(Lcz/acrobits/softphone/contact/ContactAdapter;)Lcz/acrobits/softphone/contact/ContactAdapter$OnContactClicked;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;->LongPress:Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

    invoke-interface {v0, p1, v1}, Lcz/acrobits/softphone/contact/ContactAdapter$OnContactClicked;->onContactClicked(Lcz/acrobits/contact/Contact;Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;)V

    :cond_0
    return-void
.end method

.method public onSingleTap(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)V
    .locals 2

    .line 260
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter$1;->this$0:Lcz/acrobits/softphone/contact/ContactAdapter;

    invoke-static {p1}, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->-$$Nest$fgetposition(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)I

    move-result p1

    invoke-static {v0, p1}, Lcz/acrobits/softphone/contact/ContactAdapter;->-$$Nest$mgetContact(Lcz/acrobits/softphone/contact/ContactAdapter;I)Lcz/acrobits/contact/Contact;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 262
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter$1;->this$0:Lcz/acrobits/softphone/contact/ContactAdapter;

    invoke-static {v0}, Lcz/acrobits/softphone/contact/ContactAdapter;->-$$Nest$fgetmOnContactClicked(Lcz/acrobits/softphone/contact/ContactAdapter;)Lcz/acrobits/softphone/contact/ContactAdapter$OnContactClicked;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;->SingleTapConfirmed:Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

    invoke-interface {v0, p1, v1}, Lcz/acrobits/softphone/contact/ContactAdapter$OnContactClicked;->onContactClicked(Lcz/acrobits/contact/Contact;Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;)V

    :cond_0
    return-void
.end method
