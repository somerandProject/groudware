.class public final Lcz/acrobits/softphone/tracking/TrackingNative$Factory;
.super Ljava/lang/Object;
.source "TrackingNative.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/tracking/TrackingNative;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Factory"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\n\u0010\u0003\u001a\u00020\u0004*\u00020\u0005J\u000c\u0010\u0006\u001a\u00020\u0007*\u00020\u0005H\u0002J\u0012\u0010\u0008\u001a\u00020\t*\u00020\u00052\u0006\u0010\n\u001a\u00020\u000bJ\u0012\u0010\u0008\u001a\u00020\t*\u00020\u00052\u0006\u0010\n\u001a\u00020\u000cJ\u000c\u0010\r\u001a\u00020\u000e*\u00020\u0005H\u0002\u00a8\u0006\u000f"
    }
    d2 = {
        "Lcz/acrobits/softphone/tracking/TrackingNative$Factory;",
        "",
        "()V",
        "chimeMeeting",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;",
        "Lcz/acrobits/softphone/tracking/TrackingNative;",
        "incomingCallIU",
        "Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler$NotificationListener;",
        "permissionSnack",
        "Lcom/google/android/material/snackbar/Snackbar$Callback;",
        "permission",
        "Lcz/acrobits/libsoftphone/permission/Permission;",
        "",
        "screenView",
        "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityCreated;",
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


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 20
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/tracking/TrackingNative$Factory;-><init>()V

    return-void
.end method

.method public static final synthetic access$incomingCallIU(Lcz/acrobits/softphone/tracking/TrackingNative$Factory;Lcz/acrobits/softphone/tracking/TrackingNative;)Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler$NotificationListener;
    .locals 0

    .line 20
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/tracking/TrackingNative$Factory;->incomingCallIU(Lcz/acrobits/softphone/tracking/TrackingNative;)Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler$NotificationListener;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$screenView(Lcz/acrobits/softphone/tracking/TrackingNative$Factory;Lcz/acrobits/softphone/tracking/TrackingNative;)Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityCreated;
    .locals 0

    .line 20
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/tracking/TrackingNative$Factory;->screenView(Lcz/acrobits/softphone/tracking/TrackingNative;)Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityCreated;

    move-result-object p0

    return-object p0
.end method

.method private final incomingCallIU(Lcz/acrobits/softphone/tracking/TrackingNative;)Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler$NotificationListener;
    .locals 1

    .line 44
    new-instance v0, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;

    invoke-direct {v0, p1}, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;-><init>(Lcz/acrobits/softphone/tracking/TrackingNative;)V

    check-cast v0, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler$NotificationListener;

    return-object v0
.end method

.method private final screenView(Lcz/acrobits/softphone/tracking/TrackingNative;)Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityCreated;
    .locals 1

    .line 39
    new-instance v0, Lcz/acrobits/softphone/tracking/ScreenViewTracking;

    invoke-direct {v0, p1}, Lcz/acrobits/softphone/tracking/ScreenViewTracking;-><init>(Lcz/acrobits/softphone/tracking/TrackingNative;)V

    check-cast v0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityCreated;

    return-object v0
.end method


# virtual methods
.method public final chimeMeeting(Lcz/acrobits/softphone/tracking/TrackingNative;)Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;
    .locals 1

    const-string v0, "<this>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 34
    new-instance v0, Lcz/acrobits/softphone/tracking/ChimeMeetingTracking;

    invoke-direct {v0, p1}, Lcz/acrobits/softphone/tracking/ChimeMeetingTracking;-><init>(Lcz/acrobits/softphone/tracking/TrackingNative;)V

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;

    return-object v0
.end method

.method public final permissionSnack(Lcz/acrobits/softphone/tracking/TrackingNative;Lcz/acrobits/libsoftphone/permission/Permission;)Lcom/google/android/material/snackbar/Snackbar$Callback;
    .locals 1

    const-string v0, "<this>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "permission"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 29
    new-instance v0, Lcz/acrobits/softphone/tracking/PermissionSnackTracking;

    invoke-direct {v0, p1, p2}, Lcz/acrobits/softphone/tracking/PermissionSnackTracking;-><init>(Lcz/acrobits/softphone/tracking/TrackingNative;Lcz/acrobits/libsoftphone/permission/Permission;)V

    check-cast v0, Lcom/google/android/material/snackbar/Snackbar$Callback;

    return-object v0
.end method

.method public final permissionSnack(Lcz/acrobits/softphone/tracking/TrackingNative;Ljava/lang/String;)Lcom/google/android/material/snackbar/Snackbar$Callback;
    .locals 1

    const-string v0, "<this>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "permission"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 24
    new-instance v0, Lcz/acrobits/softphone/tracking/PermissionSnackTracking;

    invoke-direct {v0, p1, p2}, Lcz/acrobits/softphone/tracking/PermissionSnackTracking;-><init>(Lcz/acrobits/softphone/tracking/TrackingNative;Ljava/lang/String;)V

    check-cast v0, Lcom/google/android/material/snackbar/Snackbar$Callback;

    return-object v0
.end method
