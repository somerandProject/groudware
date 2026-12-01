.class public final Lcz/acrobits/softphone/tracking/TrackingNative;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "TrackingNative.kt"

# interfaces
.implements Lcz/acrobits/softphone/tracking/Tracking;
.implements Lcz/acrobits/app/Application$Service;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/tracking/TrackingNative$Factory;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/app/Application$Service;",
        ">;",
        "Lcz/acrobits/softphone/tracking/Tracking;",
        "Lcz/acrobits/app/Application$Service;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010$\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u0000 \u00102\u00020\u00012\u00020\u00022\u0008\u0012\u0004\u0012\u00020\u00020\u0003:\u0001\u0010B\u0005\u00a2\u0006\u0002\u0010\u0004J\u0008\u0010\u0005\u001a\u00020\u0006H\u0016J\u0008\u0010\u0007\u001a\u00020\u0006H\u0016J%\u0010\u0008\u001a\u00020\u00062\u0006\u0010\t\u001a\u00020\n2\u0012\u0010\u000b\u001a\u000e\u0012\u0004\u0012\u00020\r\u0012\u0004\u0012\u00020\r0\u000cH\u0083 J\u0010\u0010\u000e\u001a\u00020\u00062\u0006\u0010\u000b\u001a\u00020\u000fH\u0016\u00a8\u0006\u0011"
    }
    d2 = {
        "Lcz/acrobits/softphone/tracking/TrackingNative;",
        "Lcz/acrobits/softphone/tracking/Tracking;",
        "Lcz/acrobits/app/Application$Service;",
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;",
        "()V",
        "onServiceCreated",
        "",
        "onServiceStarted",
        "submit",
        "type",
        "Lcz/acrobits/softphone/tracking/TrackingType;",
        "data",
        "",
        "",
        "submitData",
        "Lcz/acrobits/softphone/tracking/Tracking$Data;",
        "Factory",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field public static final Factory:Lcz/acrobits/softphone/tracking/TrackingNative$Factory;


# direct methods
.method public static synthetic $r8$lambda$6jZmbT19iz2zJabUkwi3D037mZc(Lcz/acrobits/softphone/tracking/TrackingNative;Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/tracking/TrackingNative;->onServiceStarted$lambda$0(Lcz/acrobits/softphone/tracking/TrackingNative;Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/tracking/TrackingNative$Factory;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/tracking/TrackingNative$Factory;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/tracking/TrackingNative;->Factory:Lcz/acrobits/softphone/tracking/TrackingNative$Factory;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 17
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    return-void
.end method

.method private static final onServiceStarted$lambda$0(Lcz/acrobits/softphone/tracking/TrackingNative;Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 58
    sget-object v0, Lcz/acrobits/softphone/tracking/TrackingNative;->Factory:Lcz/acrobits/softphone/tracking/TrackingNative$Factory;

    invoke-static {v0, p0}, Lcz/acrobits/softphone/tracking/TrackingNative$Factory;->access$screenView(Lcz/acrobits/softphone/tracking/TrackingNative$Factory;Lcz/acrobits/softphone/tracking/TrackingNative;)Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityCreated;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;

    invoke-virtual {p1, p0}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->registerLifecycleListener(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V

    return-void
.end method

.method private final native submit(Lcz/acrobits/softphone/tracking/TrackingType;Ljava/util/Map;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/tracking/TrackingType;",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation
.end method


# virtual methods
.method public onServiceCreated()V
    .locals 0

    return-void
.end method

.method public onServiceStarted()V
    .locals 2

    .line 57
    invoke-static {}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->getEventualInstance()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/tracking/TrackingNative$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/tracking/TrackingNative$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/tracking/TrackingNative;)V

    invoke-interface {v0, v1}, Lcz/acrobits/commons/ref/Eventual;->onValue(Lj$/util/function/Consumer;)V

    .line 61
    const-class v0, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/tracking/TrackingNative;->getService(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    .line 62
    sget-object v1, Lcz/acrobits/softphone/tracking/TrackingNative;->Factory:Lcz/acrobits/softphone/tracking/TrackingNative$Factory;

    invoke-static {v1, p0}, Lcz/acrobits/softphone/tracking/TrackingNative$Factory;->access$incomingCallIU(Lcz/acrobits/softphone/tracking/TrackingNative$Factory;Lcz/acrobits/softphone/tracking/TrackingNative;)Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler$NotificationListener;

    move-result-object v1

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->addListener(Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler$NotificationListener;)V

    return-void
.end method

.method public submitData(Lcz/acrobits/softphone/tracking/Tracking$Data;)V
    .locals 1

    const-string v0, "data"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 66
    invoke-virtual {p1}, Lcz/acrobits/softphone/tracking/Tracking$Data;->getType()Lcz/acrobits/softphone/tracking/TrackingType;

    move-result-object v0

    invoke-virtual {p1}, Lcz/acrobits/softphone/tracking/Tracking$Data;->toMap()Ljava/util/Map;

    move-result-object p1

    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/tracking/TrackingNative;->submit(Lcz/acrobits/softphone/tracking/TrackingType;Ljava/util/Map;)V

    return-void
.end method
