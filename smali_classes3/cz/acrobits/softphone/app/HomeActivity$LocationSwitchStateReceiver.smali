.class Lcz/acrobits/softphone/app/HomeActivity$LocationSwitchStateReceiver;
.super Landroid/content/BroadcastReceiver;
.source "HomeActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/app/HomeActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x2
    name = "LocationSwitchStateReceiver"
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/app/HomeActivity;


# direct methods
.method private constructor <init>(Lcz/acrobits/softphone/app/HomeActivity;)V
    .locals 0

    .line 1389
    iput-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity$LocationSwitchStateReceiver;->this$0:Lcz/acrobits/softphone/app/HomeActivity;

    invoke-direct {p0}, Landroid/content/BroadcastReceiver;-><init>()V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/softphone/app/HomeActivity;Lcz/acrobits/softphone/app/HomeActivity$LocationSwitchStateReceiver-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/app/HomeActivity$LocationSwitchStateReceiver;-><init>(Lcz/acrobits/softphone/app/HomeActivity;)V

    return-void
.end method


# virtual methods
.method public onReceive(Landroid/content/Context;Landroid/content/Intent;)V
    .locals 0

    .line 1397
    invoke-virtual {p2}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object p1

    const-string p2, "android.location.PROVIDERS_CHANGED"

    invoke-virtual {p2, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_1

    .line 1399
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity$LocationSwitchStateReceiver;->this$0:Lcz/acrobits/softphone/app/HomeActivity;

    invoke-static {p1}, Lcz/acrobits/softphone/app/HomeActivity;->-$$Nest$misLocationEnabled(Lcz/acrobits/softphone/app/HomeActivity;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 1400
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity$LocationSwitchStateReceiver;->this$0:Lcz/acrobits/softphone/app/HomeActivity;

    invoke-static {p1}, Lcz/acrobits/softphone/app/HomeActivity;->-$$Nest$mcloseEnableGpsLocationDialog(Lcz/acrobits/softphone/app/HomeActivity;)V

    goto :goto_0

    .line 1401
    :cond_0
    sget-object p1, Lcz/acrobits/util/Permissions;->LOCATION:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Lcz/acrobits/libsoftphone/permission/Permission;)Z

    move-result p1

    if-eqz p1, :cond_1

    .line 1402
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity$LocationSwitchStateReceiver;->this$0:Lcz/acrobits/softphone/app/HomeActivity;

    invoke-static {p1}, Lcz/acrobits/softphone/app/HomeActivity;->-$$Nest$mshowEnableGpsLocationDialog(Lcz/acrobits/softphone/app/HomeActivity;)V

    :cond_1
    :goto_0
    return-void
.end method
