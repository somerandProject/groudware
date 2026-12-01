.class public Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api30;
.super Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;
.source "PermissionAPI.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/permission/PermissionAPI;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Api30"
.end annotation


# static fields
.field private static final checkFailurePermissions:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 320
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    sput-object v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api30;->checkFailurePermissions:Ljava/util/Map;

    const-string v1, "android.permission.READ_PHONE_STATE"

    const-string v2, "android:read_phone_state"

    .line 321
    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 309
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;-><init>()V

    return-void
.end method

.method private checkWithAppOps(Ljava/lang/String;)Z
    .locals 3
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;
        }
    .end annotation

    .line 352
    const-class v0, Landroid/app/AppOpsManager;

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/AppOpsManager;

    if-eqz v0, :cond_1

    .line 358
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationUid()I

    move-result v1

    .line 359
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationId()Ljava/lang/String;

    move-result-object v2

    .line 356
    invoke-virtual {v0, p1, v1, v2}, Landroid/app/AppOpsManager;->unsafeCheckOpNoThrow(Ljava/lang/String;ILjava/lang/String;)I

    move-result p1

    if-nez p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1

    .line 354
    :cond_1
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "Missing app ops manager."

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method private testPermission(Ljava/lang/String;)Z
    .locals 4

    .line 370
    invoke-super {p0, p1}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->check(Ljava/lang/String;)Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 375
    :cond_0
    invoke-virtual {p1}, Ljava/lang/String;->hashCode()I

    const-string v0, "android.permission.READ_PHONE_STATE"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    const/4 v2, 0x1

    if-nez v0, :cond_1

    goto :goto_0

    .line 380
    :cond_1
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getTelecomManager()Landroid/telecom/TelecomManager;

    move-result-object v0

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v3, v0

    check-cast v3, Landroid/telecom/TelecomManager;

    invoke-virtual {v0}, Landroid/telecom/TelecomManager;->getSelfManagedPhoneAccounts()Ljava/util/List;
    :try_end_0
    .catch Ljava/lang/SecurityException; {:try_start_0 .. :try_end_0} :catch_0
    .catch Ljava/lang/NullPointerException; {:try_start_0 .. :try_end_0} :catch_0

    :goto_0
    move v0, v2

    goto :goto_1

    :catch_0
    move v0, v1

    :goto_1
    if-nez v0, :cond_2

    .line 391
    invoke-static {}, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v3

    new-array v2, v2, [Ljava/lang/Object;

    aput-object p1, v2, v1

    const-string p1, "Permission granted test failed : %s "

    invoke-virtual {v3, p1, v2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_2
    return v0
.end method


# virtual methods
.method public check(Ljava/lang/String;)Z
    .locals 4

    .line 329
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1e

    if-ne v0, v1, :cond_0

    sget-object v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api30;->checkFailurePermissions:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 333
    :try_start_0
    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api30;->checkWithAppOps(Ljava/lang/String;)Z

    move-result p1
    :try_end_0
    .catch Ljava/lang/IllegalStateException; {:try_start_0 .. :try_end_0} :catch_0

    return p1

    :catch_0
    move-exception v0

    .line 337
    invoke-static {}, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v1

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p1, v2, v3

    const/4 v3, 0x1

    invoke-virtual {v0}, Ljava/lang/IllegalStateException;->getMessage()Ljava/lang/String;

    move-result-object v0

    aput-object v0, v2, v3

    const-string v0, "Failed to confirm app ops permission for : %s due to %s"

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 341
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api30;->testPermission(Ljava/lang/String;)Z

    move-result p1

    return p1

    .line 345
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->check(Ljava/lang/String;)Z

    move-result p1

    return p1
.end method

.method public isOneTimePermission(Ljava/lang/String;)Z
    .locals 5

    .line 402
    invoke-super {p0, p1}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->isOneTimePermission(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 p1, 0x1

    return p1

    :cond_0
    const-string v0, "android.permission.RECORD_AUDIO"

    const-string v1, "android.permission.CAMERA"

    const-string v2, "android.permission.ACCESS_FINE_LOCATION"

    const-string v3, "android.permission.ACCESS_COARSE_LOCATION"

    const-string v4, "android.permission.ACCESS_BACKGROUND_LOCATION"

    .line 405
    invoke-static {v0, v1, v2, v3, v4}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api30$$ExternalSyntheticBackport0;->m(Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;)Ljava/util/List;

    move-result-object v0

    .line 410
    invoke-interface {v0, p1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result p1

    return p1
.end method
