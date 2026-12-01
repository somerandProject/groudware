.class public Lcz/acrobits/libsoftphone/permission/AlwaysGrantedPermission;
.super Ljava/lang/Object;
.source "AlwaysGrantedPermission.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/Permission;


# static fields
.field private static final EMPTY_PERMISSION_STRINGS:[Ljava/lang/String;

.field public static final INSTANCE:Lcz/acrobits/libsoftphone/permission/Permission;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 14
    new-instance v0, Lcz/acrobits/libsoftphone/permission/AlwaysGrantedPermission;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/permission/AlwaysGrantedPermission;-><init>()V

    sput-object v0, Lcz/acrobits/libsoftphone/permission/AlwaysGrantedPermission;->INSTANCE:Lcz/acrobits/libsoftphone/permission/Permission;

    const/4 v0, 0x0

    new-array v0, v0, [Ljava/lang/String;

    .line 17
    sput-object v0, Lcz/acrobits/libsoftphone/permission/AlwaysGrantedPermission;->EMPTY_PERMISSION_STRINGS:[Ljava/lang/String;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 11
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public checkCurrentStatus()Lcz/acrobits/libsoftphone/permission/Permission$Status;
    .locals 1

    .line 41
    sget-object v0, Lcz/acrobits/libsoftphone/permission/Permission$Status;->Granted:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    return-object v0
.end method

.method public contains(Ljava/lang/String;)Z
    .locals 0

    .line 58
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    return p1
.end method

.method public getPermissionStrings()[Ljava/lang/String;
    .locals 1

    .line 25
    sget-object v0, Lcz/acrobits/libsoftphone/permission/AlwaysGrantedPermission;->EMPTY_PERMISSION_STRINGS:[Ljava/lang/String;

    return-object v0
.end method

.method public isGranted()Z
    .locals 1

    const/4 v0, 0x1

    return v0
.end method

.method public request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V
    .locals 1

    if-eqz p1, :cond_0

    .line 50
    invoke-static {}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$-CC;->granted()Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;

    move-result-object v0

    invoke-interface {p1, v0}, Lcz/acrobits/libsoftphone/permission/OnPermissionResult;->onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    :cond_0
    return-void
.end method
