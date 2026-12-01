.class public final Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;
.super Ljava/lang/Object;
.source "IncomingCallUiTracking.kt"

# interfaces
.implements Lcz/acrobits/softphone/tracking/Tracking;
.implements Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler$NotificationListener;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nIncomingCallUiTracking.kt\nKotlin\n*S Kotlin\n*F\n+ 1 IncomingCallUiTracking.kt\ncz/acrobits/softphone/tracking/IncomingCallUiTracking\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,49:1\n1#2:50\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u00012\u00020\u0002B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u00a2\u0006\u0002\u0010\u0005J\u0008\u0010\u0008\u001a\u00020\tH\u0002J\u0018\u0010\n\u001a\u00020\u000b2\u0006\u0010\u000c\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000fH\u0016J\u0011\u0010\u0010\u001a\u00020\u000b2\u0006\u0010\u0011\u001a\u00020\u0012H\u0096\u0001R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0013"
    }
    d2 = {
        "Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;",
        "Lcz/acrobits/softphone/tracking/Tracking;",
        "Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler$NotificationListener;",
        "trackingNative",
        "Lcz/acrobits/softphone/tracking/TrackingNative;",
        "(Lcz/acrobits/softphone/tracking/TrackingNative;)V",
        "context",
        "Landroid/content/Context;",
        "isCallScreenShown",
        "",
        "onShown",
        "",
        "type",
        "Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;",
        "notification",
        "Landroid/app/Notification;",
        "submitData",
        "data",
        "Lcz/acrobits/softphone/tracking/Tracking$Data;",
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


# instance fields
.field private final synthetic $$delegate_0:Lcz/acrobits/softphone/tracking/TrackingNative;

.field private final context:Landroid/content/Context;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/tracking/TrackingNative;)V
    .locals 1

    const-string v0, "trackingNative"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 17
    iput-object p1, p0, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;->$$delegate_0:Lcz/acrobits/softphone/tracking/TrackingNative;

    .line 21
    check-cast p1, Landroid/content/Context;

    iput-object p1, p0, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;->context:Landroid/content/Context;

    return-void
.end method

.method public static final synthetic access$getContext$p(Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;)Landroid/content/Context;
    .locals 0

    .line 16
    iget-object p0, p0, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;->context:Landroid/content/Context;

    return-object p0
.end method

.method public static final synthetic access$isCallScreenShown(Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;)Z
    .locals 0

    .line 16
    invoke-direct {p0}, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;->isCallScreenShown()Z

    move-result p0

    return p0
.end method

.method private final isCallScreenShown()Z
    .locals 3

    .line 47
    invoke-static {}, Lcz/acrobits/app/Activity;->getLast()Lcz/acrobits/app/Activity;

    move-result-object v0

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-eqz v0, :cond_0

    instance-of v0, v0, Lcz/acrobits/softphone/call/CallActivity;

    if-ne v0, v1, :cond_0

    goto :goto_0

    :cond_0
    move v1, v2

    :goto_0
    return v1
.end method


# virtual methods
.method public onShown(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V
    .locals 6

    const-string v0, "type"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "notification"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 27
    invoke-interface {p1}, Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;->getId()I

    move-result p1

    sget-object p2, Lcz/acrobits/softphone/notification/NotificationType;->CallIncoming:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-virtual {p2}, Lcz/acrobits/softphone/notification/NotificationType;->getId()I

    move-result p2

    if-ne p1, p2, :cond_0

    .line 29
    invoke-static {}, Lkotlinx/coroutines/CoroutineScopeKt;->MainScope()Lkotlinx/coroutines/CoroutineScope;

    move-result-object v0

    const/4 v1, 0x0

    const/4 v2, 0x0

    new-instance p1, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking$onShown$1;

    const/4 p2, 0x0

    invoke-direct {p1, p0, p2}, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking$onShown$1;-><init>(Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;Lkotlin/coroutines/Continuation;)V

    move-object v3, p1

    check-cast v3, Lkotlin/jvm/functions/Function2;

    const/4 v4, 0x3

    const/4 v5, 0x0

    invoke-static/range {v0 .. v5}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    :cond_0
    return-void
.end method

.method public submitData(Lcz/acrobits/softphone/tracking/Tracking$Data;)V
    .locals 1

    const-string v0, "data"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object v0, p0, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;->$$delegate_0:Lcz/acrobits/softphone/tracking/TrackingNative;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/tracking/TrackingNative;->submitData(Lcz/acrobits/softphone/tracking/Tracking$Data;)V

    return-void
.end method
