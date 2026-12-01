.class Lcz/acrobits/softphone/message/handler/MessageReceiver$1;
.super Lcz/acrobits/softphone/app/NotifyTimeOutFilter;
.source "MessageReceiver.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/handler/MessageReceiver;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/message/handler/MessageReceiver;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/message/handler/MessageReceiver;[II)V
    .locals 0

    .line 49
    iput-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageReceiver$1;->this$0:Lcz/acrobits/softphone/message/handler/MessageReceiver;

    invoke-direct {p0, p2, p3}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;-><init>([II)V

    return-void
.end method


# virtual methods
.method public doNotification(Lcz/acrobits/libsoftphone/event/Event;)V
    .locals 1

    .line 55
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageReceiver$1;->this$0:Lcz/acrobits/softphone/message/handler/MessageReceiver;

    check-cast p1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageReceiver;->processNotification(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    return-void
.end method
