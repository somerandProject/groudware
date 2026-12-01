.class Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$1;
.super Landroid/view/GestureDetector$SimpleOnGestureListener;
.source "ContactAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;-><init>(Landroid/view/LayoutInflater;Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$Listener;Landroidx/lifecycle/Lifecycle;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)V
    .locals 0

    .line 159
    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$1;->this$0:Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;

    invoke-direct {p0}, Landroid/view/GestureDetector$SimpleOnGestureListener;-><init>()V

    return-void
.end method


# virtual methods
.method public onDoubleTap(Landroid/view/MotionEvent;)Z
    .locals 1

    .line 174
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$1;->this$0:Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;

    invoke-static {p1}, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->-$$Nest$fgetgestureListener(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$Listener;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 175
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$1;->this$0:Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;

    invoke-static {p1}, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->-$$Nest$fgetgestureListener(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$Listener;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$1;->this$0:Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$Listener;->onDoubleTao(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)V

    :cond_0
    const/4 p1, 0x1

    return p1
.end method

.method public onLongPress(Landroid/view/MotionEvent;)V
    .locals 1

    .line 165
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$1;->this$0:Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;

    invoke-static {p1}, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->-$$Nest$fgetgestureListener(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$Listener;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 166
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$1;->this$0:Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;

    invoke-static {p1}, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->-$$Nest$fgetgestureListener(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$Listener;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$1;->this$0:Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$Listener;->onLongPress(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)V

    :cond_0
    return-void
.end method

.method public onSingleTapConfirmed(Landroid/view/MotionEvent;)Z
    .locals 1

    .line 184
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$1;->this$0:Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;

    invoke-static {p1}, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->-$$Nest$fgetgestureListener(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$Listener;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 185
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$1;->this$0:Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;

    invoke-static {p1}, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->-$$Nest$fgetgestureListener(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$Listener;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$1;->this$0:Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$Listener;->onSingleTap(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)V

    :cond_0
    const/4 p1, 0x1

    return p1
.end method
