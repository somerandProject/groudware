.class public interface abstract Lcz/acrobits/libsoftphone/permission/Permission;
.super Ljava/lang/Object;
.source "Permission.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/permission/Permission$Status;
    }
.end annotation


# static fields
.field public static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 23
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/permission/Permission;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method


# virtual methods
.method public abstract checkCurrentStatus()Lcz/acrobits/libsoftphone/permission/Permission$Status;
.end method

.method public abstract contains(Ljava/lang/String;)Z
.end method

.method public abstract getPermissionStrings()[Ljava/lang/String;
.end method

.method public abstract isGranted()Z
.end method

.method public abstract request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V
.end method
