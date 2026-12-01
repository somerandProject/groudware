.class public final synthetic Lcz/acrobits/util/ChromeClientHandler$ChromeClient$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/OnPermissionResult;


# instance fields
.field public final synthetic f$0:Landroid/webkit/GeolocationPermissions$Callback;

.field public final synthetic f$1:Ljava/lang/String;


# direct methods
.method public synthetic constructor <init>(Landroid/webkit/GeolocationPermissions$Callback;Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$$ExternalSyntheticLambda0;->f$0:Landroid/webkit/GeolocationPermissions$Callback;

    iput-object p2, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$$ExternalSyntheticLambda0;->f$1:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public final onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$$ExternalSyntheticLambda0;->f$0:Landroid/webkit/GeolocationPermissions$Callback;

    iget-object v1, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$$ExternalSyntheticLambda0;->f$1:Ljava/lang/String;

    invoke-static {v0, v1, p1}, Lcz/acrobits/util/ChromeClientHandler$ChromeClient;->lambda$onGeolocationPermissionsShowPrompt$1(Landroid/webkit/GeolocationPermissions$Callback;Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    return-void
.end method
