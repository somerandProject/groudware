.class public final Lcz/acrobits/softphone/tracking/PermissionSnackTracking;
.super Lcom/google/android/material/snackbar/Snackbar$Callback;
.source "PermissionSnackTracking.kt"

# interfaces
.implements Lcz/acrobits/softphone/tracking/Tracking;


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u00012\u00020\u0002B\u0017\u0008\u0016\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u00a2\u0006\u0002\u0010\u0007B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0008\u00a2\u0006\u0002\u0010\tJ\u0012\u0010\n\u001a\u00020\u000b2\u0008\u0010\u000c\u001a\u0004\u0018\u00010\rH\u0016J\u0011\u0010\u000e\u001a\u00020\u000b2\u0006\u0010\u000f\u001a\u00020\u0010H\u0096\u0001R\u000e\u0010\u0005\u001a\u00020\u0008X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0011"
    }
    d2 = {
        "Lcz/acrobits/softphone/tracking/PermissionSnackTracking;",
        "Lcz/acrobits/softphone/tracking/Tracking;",
        "Lcom/google/android/material/snackbar/Snackbar$Callback;",
        "trackingNative",
        "Lcz/acrobits/softphone/tracking/TrackingNative;",
        "permission",
        "Lcz/acrobits/libsoftphone/permission/Permission;",
        "(Lcz/acrobits/softphone/tracking/TrackingNative;Lcz/acrobits/libsoftphone/permission/Permission;)V",
        "",
        "(Lcz/acrobits/softphone/tracking/TrackingNative;Ljava/lang/String;)V",
        "onShown",
        "",
        "sb",
        "Lcom/google/android/material/snackbar/Snackbar;",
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

.field private final permission:Ljava/lang/String;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/tracking/TrackingNative;Lcz/acrobits/libsoftphone/permission/Permission;)V
    .locals 10

    const-string v0, "trackingNative"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "permission"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 15
    invoke-interface {p2}, Lcz/acrobits/libsoftphone/permission/Permission;->getPermissionStrings()[Ljava/lang/String;

    move-result-object p2

    const-string v0, "permission.permissionStrings"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    move-object v1, p2

    check-cast v1, [Ljava/lang/Object;

    const-string p2, ";"

    .line 16
    move-object v2, p2

    check-cast v2, Ljava/lang/CharSequence;

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/16 v8, 0x3e

    const/4 v9, 0x0

    invoke-static/range {v1 .. v9}, Lkotlin/collections/ArraysKt;->joinToString$default([Ljava/lang/Object;Ljava/lang/CharSequence;Ljava/lang/CharSequence;Ljava/lang/CharSequence;ILjava/lang/CharSequence;Lkotlin/jvm/functions/Function1;ILjava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    .line 15
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/tracking/PermissionSnackTracking;-><init>(Lcz/acrobits/softphone/tracking/TrackingNative;Ljava/lang/String;)V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/softphone/tracking/TrackingNative;Ljava/lang/String;)V
    .locals 1

    const-string v0, "trackingNative"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "permission"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 11
    invoke-direct {p0}, Lcom/google/android/material/snackbar/Snackbar$Callback;-><init>()V

    .line 9
    iput-object p2, p0, Lcz/acrobits/softphone/tracking/PermissionSnackTracking;->permission:Ljava/lang/String;

    .line 10
    iput-object p1, p0, Lcz/acrobits/softphone/tracking/PermissionSnackTracking;->$$delegate_0:Lcz/acrobits/softphone/tracking/TrackingNative;

    return-void
.end method


# virtual methods
.method public onShown(Lcom/google/android/material/snackbar/Snackbar;)V
    .locals 2

    .line 22
    new-instance p1, Lcz/acrobits/softphone/tracking/Tracking$Data;

    sget-object v0, Lcz/acrobits/softphone/tracking/TrackingType;->Event:Lcz/acrobits/softphone/tracking/TrackingType;

    const-string v1, "missingPermission"

    invoke-direct {p1, v0, v1}, Lcz/acrobits/softphone/tracking/Tracking$Data;-><init>(Lcz/acrobits/softphone/tracking/TrackingType;Ljava/lang/String;)V

    .line 23
    iget-object v0, p0, Lcz/acrobits/softphone/tracking/PermissionSnackTracking;->permission:Ljava/lang/String;

    invoke-virtual {p1, v1, v0}, Lcz/acrobits/softphone/tracking/Tracking$Data;->addDetail(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/tracking/Tracking$Data;

    move-result-object p1

    .line 25
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/tracking/PermissionSnackTracking;->submitData(Lcz/acrobits/softphone/tracking/Tracking$Data;)V

    return-void
.end method

.method public bridge synthetic onShown(Ljava/lang/Object;)V
    .locals 0

    .line 7
    check-cast p1, Lcom/google/android/material/snackbar/Snackbar;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/tracking/PermissionSnackTracking;->onShown(Lcom/google/android/material/snackbar/Snackbar;)V

    return-void
.end method

.method public submitData(Lcz/acrobits/softphone/tracking/Tracking$Data;)V
    .locals 1

    const-string v0, "data"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object v0, p0, Lcz/acrobits/softphone/tracking/PermissionSnackTracking;->$$delegate_0:Lcz/acrobits/softphone/tracking/TrackingNative;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/tracking/TrackingNative;->submitData(Lcz/acrobits/softphone/tracking/Tracking$Data;)V

    return-void
.end method
