.class public Lcz/acrobits/softphone/content/SoftphonCallActionSheetConfigDialogActivity;
.super Lcz/acrobits/content/CallActionSheetConfigDialogActivity;
.source "SoftphonCallActionSheetConfigDialogActivity.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 12
    invoke-direct {p0}, Lcz/acrobits/content/CallActionSheetConfigDialogActivity;-><init>()V

    return-void
.end method

.method private clearDialedNumber()V
    .locals 1

    .line 20
    const-class v0, Lcz/acrobits/softphone/app/HomeActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/content/SoftphonCallActionSheetConfigDialogActivity;->getLast(Ljava/lang/Class;)Lcz/acrobits/app/Activity;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/app/HomeActivity;

    if-eqz v0, :cond_0

    .line 22
    invoke-virtual {v0}, Lcz/acrobits/softphone/app/HomeActivity;->clearDialedNumber()V

    :cond_0
    return-void
.end method


# virtual methods
.method protected onDismissEvent(Lcz/acrobits/libsoftphone/event/Event;)V
    .locals 1

    .line 41
    instance-of v0, p1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    if-eqz v0, :cond_0

    .line 42
    check-cast p1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    const/4 v0, 0x4

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->setResult(I)V

    :cond_0
    return-void
.end method

.method protected onPostEvent(Lcz/acrobits/libsoftphone/event/Event;)V
    .locals 1

    .line 30
    instance-of v0, p1, Lcz/acrobits/libsoftphone/event/CallEvent;

    if-eqz v0, :cond_0

    .line 31
    invoke-direct {p0}, Lcz/acrobits/softphone/content/SoftphonCallActionSheetConfigDialogActivity;->clearDialedNumber()V

    .line 33
    :cond_0
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Events;->post(Lcz/acrobits/libsoftphone/event/Event;)I

    return-void
.end method
