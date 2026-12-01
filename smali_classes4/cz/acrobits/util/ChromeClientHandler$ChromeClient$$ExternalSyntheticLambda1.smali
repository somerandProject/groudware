.class public final synthetic Lcz/acrobits/util/ChromeClientHandler$ChromeClient$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/OnPermissionResult;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/util/ChromeClientHandler$ChromeClient;

.field public final synthetic f$1:Landroid/webkit/ValueCallback;

.field public final synthetic f$2:Landroid/webkit/WebChromeClient$FileChooserParams;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/util/ChromeClientHandler$ChromeClient;Landroid/webkit/ValueCallback;Landroid/webkit/WebChromeClient$FileChooserParams;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/util/ChromeClientHandler$ChromeClient;

    iput-object p2, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$$ExternalSyntheticLambda1;->f$1:Landroid/webkit/ValueCallback;

    iput-object p3, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$$ExternalSyntheticLambda1;->f$2:Landroid/webkit/WebChromeClient$FileChooserParams;

    return-void
.end method


# virtual methods
.method public final onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/util/ChromeClientHandler$ChromeClient;

    iget-object v1, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$$ExternalSyntheticLambda1;->f$1:Landroid/webkit/ValueCallback;

    iget-object v2, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$$ExternalSyntheticLambda1;->f$2:Landroid/webkit/WebChromeClient$FileChooserParams;

    invoke-virtual {v0, v1, v2, p1}, Lcz/acrobits/util/ChromeClientHandler$ChromeClient;->lambda$onShowFileChooser$0$cz-acrobits-util-ChromeClientHandler$ChromeClient(Landroid/webkit/ValueCallback;Landroid/webkit/WebChromeClient$FileChooserParams;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    return-void
.end method
