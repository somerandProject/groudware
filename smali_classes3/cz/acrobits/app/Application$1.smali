.class Lcz/acrobits/app/Application$1;
.super Lcz/acrobits/libsoftphone/support/Listeners;
.source "Application.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/app/Application;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field private final callRingingTones:Lcz/acrobits/ringtone/CallRingingTones;


# direct methods
.method constructor <init>()V
    .locals 1

    .line 279
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/support/Listeners;-><init>()V

    .line 280
    new-instance v0, Lcz/acrobits/ringtone/CallRingingTones;

    invoke-direct {v0, p0}, Lcz/acrobits/ringtone/CallRingingTones;-><init>(Lcz/acrobits/libsoftphone/support/Listeners;)V

    iput-object v0, p0, Lcz/acrobits/app/Application$1;->callRingingTones:Lcz/acrobits/ringtone/CallRingingTones;

    return-void
.end method


# virtual methods
.method public getRingtone(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/Object;
    .locals 1

    .line 287
    iget-object v0, p0, Lcz/acrobits/app/Application$1;->callRingingTones:Lcz/acrobits/ringtone/CallRingingTones;

    invoke-virtual {v0, p1}, Lcz/acrobits/ringtone/CallRingingTones;->findRingtone(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/data/RingtoneItem;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 289
    invoke-virtual {p1}, Lcz/acrobits/data/RingtoneItem;->getResource()Ljava/lang/Object;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method public onPermissionRequested(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V
    .locals 1

    .line 298
    invoke-static {}, Lcz/acrobits/app/Activity;->getLast()Lcz/acrobits/app/Activity;

    move-result-object v0

    .line 299
    invoke-virtual {v0}, Lcz/acrobits/app/Activity;->shouldAskPermissionFromSdk()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 300
    invoke-super {p0, p1, p2}, Lcz/acrobits/libsoftphone/support/Listeners;->onPermissionRequested(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V

    :cond_0
    return-void
.end method
