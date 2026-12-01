.class Lcz/acrobits/softphone/call/CallNotifier$Api30;
.super Lcz/acrobits/softphone/call/CallNotifier$Api28;
.source "CallNotifier.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/CallNotifier;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "Api30"
.end annotation


# direct methods
.method private constructor <init>()V
    .locals 1

    const/4 v0, 0x0

    .line 146
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/CallNotifier$Api28;-><init>(Lcz/acrobits/softphone/call/CallNotifier$Api28-IA;)V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/softphone/call/CallNotifier$Api30-IA;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/call/CallNotifier$Api30;-><init>()V

    return-void
.end method


# virtual methods
.method public isAppInBackground()Z
    .locals 3

    .line 217
    invoke-super {p0}, Lcz/acrobits/softphone/call/CallNotifier$Api28;->isAppInBackground()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    return v0

    .line 226
    :cond_0
    invoke-static {}, Lcz/acrobits/app/Activity;->getActivityList()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/commons/ref/Eventual;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;

    .line 228
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->getActive()Ljava/util/LinkedList;

    move-result-object v1

    invoke-static {v1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v1

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->getInactive()Ljava/util/LinkedList;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    invoke-static {v1, v0}, Lj$/util/stream/Stream$-CC;->concat(Lj$/util/stream/Stream;Lj$/util/stream/Stream;)Lj$/util/stream/Stream;

    move-result-object v0

    const-class v1, Lcz/acrobits/softphone/overlay/BlankOverlayActivity;

    .line 229
    new-instance v2, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda5;

    invoke-direct {v2, v1}, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda5;-><init>(Ljava/lang/Class;)V

    invoke-interface {v0, v2}, Lj$/util/stream/Stream;->allMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    return v0
.end method

.method public onNewIncomingCall(Landroid/content/Context;Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 2

    .line 201
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->isSystemManagedCallIntegrationEnabled()Z

    move-result v0

    if-nez v0, :cond_0

    .line 203
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->isCallIntegrationEnabled()Z

    move-result v0

    if-eqz v0, :cond_1

    const-string v0, "android:record_audio"

    .line 204
    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil;->checkOpNoThrow(Landroid/content/Context;Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->Allowed:Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    if-eq v0, v1, :cond_1

    const-class v0, Landroid/app/KeyguardManager;

    .line 205
    invoke-static {p1, v0}, Landroidx/core/content/ContextCompat;->getSystemService(Landroid/content/Context;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/KeyguardManager;

    invoke-virtual {v0}, Landroid/app/KeyguardManager;->isKeyguardLocked()Z

    move-result v0

    if-nez v0, :cond_1

    .line 208
    :cond_0
    invoke-static {p1}, Lcz/acrobits/softphone/overlay/BlankOverlayActivity;->start(Landroid/content/Context;)V

    .line 210
    :cond_1
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/call/CallNotifier$Api28;->onNewIncomingCall(Landroid/content/Context;Lcz/acrobits/libsoftphone/event/CallEvent;)V

    return-void
.end method
