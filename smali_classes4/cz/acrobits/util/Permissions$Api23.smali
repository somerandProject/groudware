.class Lcz/acrobits/util/Permissions$Api23;
.super Ljava/lang/Object;
.source "Permissions.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/Permissions;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x8
    name = "Api23"
.end annotation


# direct methods
.method constructor <init>()V
    .locals 0

    .line 30
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method protected getBluetooth()Lcz/acrobits/libsoftphone/permission/Permission;
    .locals 1

    const-string v0, "android.permission.BLUETOOTH"

    .line 47
    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings(Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    return-object v0
.end method

.method protected getNotification()Lcz/acrobits/libsoftphone/permission/Permission;
    .locals 1

    .line 55
    invoke-static {}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->alwaysGranted()Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    return-object v0
.end method

.method protected getPhone()Lcz/acrobits/libsoftphone/permission/Permission;
    .locals 2

    const-string v0, "android.permission.CALL_PHONE"

    const-string v1, "android.permission.READ_PHONE_STATE"

    .line 38
    filled-new-array {v0, v1}, [Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings([Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    return-object v0
.end method
