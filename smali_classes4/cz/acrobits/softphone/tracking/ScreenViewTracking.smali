.class public final Lcz/acrobits/softphone/tracking/ScreenViewTracking;
.super Landroidx/fragment/app/FragmentManager$FragmentLifecycleCallbacks;
.source "ScreenViewTracking.kt"

# interfaces
.implements Lcz/acrobits/softphone/tracking/Tracking;
.implements Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityCreated;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/tracking/ScreenViewTracking$Companion;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000R\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u0000 \u001a2\u00020\u00012\u00020\u00022\u00020\u0003:\u0001\u001aB\r\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006J\u001a\u0010\u0007\u001a\u00020\u00082\u0006\u0010\t\u001a\u00020\n2\u0008\u0010\u000b\u001a\u0004\u0018\u00010\u000cH\u0016J*\u0010\r\u001a\u00020\u00082\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u00132\u0008\u0010\u000b\u001a\u0004\u0018\u00010\u000cH\u0016J\u0010\u0010\u0014\u001a\u00020\u00082\u0006\u0010\u0015\u001a\u00020\u0016H\u0002J\u0011\u0010\u0017\u001a\u00020\u00082\u0006\u0010\u0018\u001a\u00020\u0019H\u0096\u0001\u00a8\u0006\u001b"
    }
    d2 = {
        "Lcz/acrobits/softphone/tracking/ScreenViewTracking;",
        "Lcz/acrobits/softphone/tracking/Tracking;",
        "Landroidx/fragment/app/FragmentManager$FragmentLifecycleCallbacks;",
        "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityCreated;",
        "trackingNative",
        "Lcz/acrobits/softphone/tracking/TrackingNative;",
        "(Lcz/acrobits/softphone/tracking/TrackingNative;)V",
        "onActivityCreated",
        "",
        "activity",
        "Landroid/app/Activity;",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "onFragmentViewCreated",
        "fm",
        "Landroidx/fragment/app/FragmentManager;",
        "f",
        "Landroidx/fragment/app/Fragment;",
        "v",
        "Landroid/view/View;",
        "onScreenView",
        "screenName",
        "",
        "submitData",
        "data",
        "Lcz/acrobits/softphone/tracking/Tracking$Data;",
        "Companion",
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
.field private static final Companion:Lcz/acrobits/softphone/tracking/ScreenViewTracking$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;
    .annotation runtime Ljava/lang/Deprecated;
    .end annotation
.end field


# instance fields
.field private final synthetic $$delegate_0:Lcz/acrobits/softphone/tracking/TrackingNative;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/tracking/ScreenViewTracking$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/tracking/ScreenViewTracking$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/tracking/ScreenViewTracking;->Companion:Lcz/acrobits/softphone/tracking/ScreenViewTracking$Companion;

    .line 21
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/tracking/ScreenViewTracking;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/tracking/ScreenViewTracking;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/softphone/tracking/TrackingNative;)V
    .locals 1

    const-string v0, "trackingNative"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 15
    invoke-direct {p0}, Landroidx/fragment/app/FragmentManager$FragmentLifecycleCallbacks;-><init>()V

    .line 14
    iput-object p1, p0, Lcz/acrobits/softphone/tracking/ScreenViewTracking;->$$delegate_0:Lcz/acrobits/softphone/tracking/TrackingNative;

    return-void
.end method

.method public static final synthetic access$getLOG$cp()Lcz/acrobits/ali/Log;
    .locals 1

    .line 13
    sget-object v0, Lcz/acrobits/softphone/tracking/ScreenViewTracking;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method private final onScreenView(Ljava/lang/String;)V
    .locals 3

    .line 53
    new-instance v0, Lcz/acrobits/softphone/tracking/Tracking$Data;

    sget-object v1, Lcz/acrobits/softphone/tracking/TrackingType;->ScreenView:Lcz/acrobits/softphone/tracking/TrackingType;

    invoke-direct {v0, v1, p1}, Lcz/acrobits/softphone/tracking/Tracking$Data;-><init>(Lcz/acrobits/softphone/tracking/TrackingType;Ljava/lang/String;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/tracking/ScreenViewTracking;->submitData(Lcz/acrobits/softphone/tracking/Tracking$Data;)V

    .line 54
    sget-object v0, Lcz/acrobits/softphone/tracking/ScreenViewTracking;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "screen view : "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    const/4 v1, 0x0

    new-array v1, v1, [Ljava/lang/Object;

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method


# virtual methods
.method public onActivityCreated(Landroid/app/Activity;Landroid/os/Bundle;)V
    .locals 2

    const-string p2, "activity"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 29
    instance-of p2, p1, Landroidx/fragment/app/FragmentActivity;

    if-eqz p2, :cond_0

    move-object p2, p1

    check-cast p2, Landroidx/fragment/app/FragmentActivity;

    goto :goto_0

    :cond_0
    const/4 p2, 0x0

    :goto_0
    if-eqz p2, :cond_1

    .line 30
    invoke-virtual {p2}, Landroidx/fragment/app/FragmentActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object p2

    if-eqz p2, :cond_1

    .line 31
    move-object v0, p0

    check-cast v0, Landroidx/fragment/app/FragmentManager$FragmentLifecycleCallbacks;

    const/4 v1, 0x1

    invoke-virtual {p2, v0, v1}, Landroidx/fragment/app/FragmentManager;->registerFragmentLifecycleCallbacks(Landroidx/fragment/app/FragmentManager$FragmentLifecycleCallbacks;Z)V

    .line 33
    :cond_1
    invoke-virtual {p1}, Landroid/app/Activity;->isChangingConfigurations()Z

    move-result p2

    if-eqz p2, :cond_2

    return-void

    .line 36
    :cond_2
    invoke-virtual {p1}, Landroid/app/Activity;->getLocalClassName()Ljava/lang/String;

    move-result-object p1

    const-string p2, "activity.localClassName"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/tracking/ScreenViewTracking;->onScreenView(Ljava/lang/String;)V

    return-void
.end method

.method public onFragmentViewCreated(Landroidx/fragment/app/FragmentManager;Landroidx/fragment/app/Fragment;Landroid/view/View;Landroid/os/Bundle;)V
    .locals 0

    const-string p4, "fm"

    invoke-static {p1, p4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p1, "f"

    invoke-static {p2, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p1, "v"

    invoke-static {p3, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 43
    invoke-virtual {p2}, Landroidx/fragment/app/Fragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object p1

    const/4 p3, 0x1

    const/4 p4, 0x0

    if-eqz p1, :cond_0

    invoke-virtual {p1}, Landroidx/fragment/app/FragmentActivity;->isChangingConfigurations()Z

    move-result p1

    if-ne p1, p3, :cond_0

    goto :goto_0

    :cond_0
    move p3, p4

    :goto_0
    if-eqz p3, :cond_1

    return-void

    .line 46
    :cond_1
    invoke-virtual {p2}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object p1

    const-string p2, "f.javaClass.simpleName"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/tracking/ScreenViewTracking;->onScreenView(Ljava/lang/String;)V

    return-void
.end method

.method public submitData(Lcz/acrobits/softphone/tracking/Tracking$Data;)V
    .locals 1

    const-string v0, "data"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object v0, p0, Lcz/acrobits/softphone/tracking/ScreenViewTracking;->$$delegate_0:Lcz/acrobits/softphone/tracking/TrackingNative;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/tracking/TrackingNative;->submitData(Lcz/acrobits/softphone/tracking/Tracking$Data;)V

    return-void
.end method
