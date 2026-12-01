.class public Lcz/acrobits/softphone/push/FirebasePushHandler;
.super Ljava/lang/Object;
.source "FirebasePushHandler.java"

# interfaces
.implements Lcz/acrobits/push/PushHandler;
.implements Lcom/google/android/gms/tasks/OnCompleteListener;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Lcz/acrobits/push/PushHandler;",
        "Lcom/google/android/gms/tasks/OnCompleteListener<",
        "Ljava/lang/String;",
        ">;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mRegistered:Z


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 21
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/push/FirebasePushHandler;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/push/FirebasePushHandler;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 18
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 23
    iput-boolean v0, p0, Lcz/acrobits/softphone/push/FirebasePushHandler;->mRegistered:Z

    return-void
.end method

.method static synthetic lambda$onComplete$0(Ljava/lang/String;)V
    .locals 0

    .line 59
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Notifications$Push;->setRegistrationId(Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method public isAvailable()Z
    .locals 1

    const/4 v0, 0x0

    .line 45
    invoke-static {v0}, Lcz/acrobits/util/GoogleApiUtilKt;->isGooglePlayServicesAvailable(Ljava/lang/Integer;)Z

    move-result v0

    return v0
.end method

.method public isRegistered()Z
    .locals 1

    .line 68
    iget-boolean v0, p0, Lcz/acrobits/softphone/push/FirebasePushHandler;->mRegistered:Z

    return v0
.end method

.method public onComplete(Lcom/google/android/gms/tasks/Task;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/google/android/gms/tasks/Task<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    .line 53
    invoke-virtual {p1}, Lcom/google/android/gms/tasks/Task;->isSuccessful()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 56
    :cond_0
    invoke-virtual {p1}, Lcom/google/android/gms/tasks/Task;->getResult()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    .line 57
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 59
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/softphone/push/FirebasePushHandler$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/push/FirebasePushHandler$$ExternalSyntheticLambda0;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    const/4 p1, 0x1

    .line 60
    iput-boolean p1, p0, Lcz/acrobits/softphone/push/FirebasePushHandler;->mRegistered:Z

    :cond_1
    return-void
.end method

.method public register()V
    .locals 2

    .line 30
    invoke-virtual {p0}, Lcz/acrobits/softphone/push/FirebasePushHandler;->isAvailable()Z

    move-result v0

    if-nez v0, :cond_0

    .line 32
    sget-object v0, Lcz/acrobits/softphone/push/FirebasePushHandler;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Play services not available on this device."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 33
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/content/GuiContext;->ensureICMInValidState()V

    return-void

    .line 37
    :cond_0
    invoke-static {}, Lcom/google/firebase/messaging/FirebaseMessaging;->getInstance()Lcom/google/firebase/messaging/FirebaseMessaging;

    move-result-object v0

    invoke-virtual {v0}, Lcom/google/firebase/messaging/FirebaseMessaging;->getToken()Lcom/google/android/gms/tasks/Task;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcom/google/android/gms/tasks/Task;->addOnCompleteListener(Lcom/google/android/gms/tasks/OnCompleteListener;)Lcom/google/android/gms/tasks/Task;

    return-void
.end method
