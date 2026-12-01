.class Lcz/acrobits/util/Permissions$Api31;
.super Lcz/acrobits/util/Permissions$Api23;
.source "Permissions.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/Permissions;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x8
    name = "Api31"
.end annotation


# direct methods
.method constructor <init>()V
    .locals 0

    .line 61
    invoke-direct {p0}, Lcz/acrobits/util/Permissions$Api23;-><init>()V

    return-void
.end method


# virtual methods
.method protected getBluetooth()Lcz/acrobits/libsoftphone/permission/Permission;
    .locals 1

    const-string v0, "android.permission.BLUETOOTH_CONNECT"

    .line 80
    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings(Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    return-object v0
.end method

.method protected getPhone()Lcz/acrobits/libsoftphone/permission/Permission;
    .locals 2

    const-string v0, "android.permission.CALL_PHONE"

    const-string v1, "android.permission.READ_PHONE_STATE"

    .line 70
    filled-new-array {v0, v1}, [Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings([Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    return-object v0
.end method
