.class public final Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil;
.super Ljava/lang/Object;
.source "AppOpsManagerUtil.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;
    }
.end annotation


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 22
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static checkOpNoThrow(Landroid/content/Context;Landroid/app/AppOpsManager;Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;
    .locals 2

    .line 30
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1d

    if-lt v0, v1, :cond_0

    .line 31
    invoke-static {}, Landroid/os/Process;->myUid()I

    move-result v0

    invoke-virtual {p0}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {p1, p2, v0, p0}, Landroid/app/AppOpsManager;->unsafeCheckOpNoThrow(Ljava/lang/String;ILjava/lang/String;)I

    move-result p0

    goto :goto_0

    .line 33
    :cond_0
    invoke-static {}, Landroid/os/Process;->myUid()I

    move-result v0

    invoke-virtual {p0}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {p1, p2, v0, p0}, Landroid/app/AppOpsManager;->checkOpNoThrow(Ljava/lang/String;ILjava/lang/String;)I

    move-result p0

    .line 34
    :goto_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->fromAppOpsManagerConstant(I)Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    move-result-object p0

    return-object p0
.end method

.method public static checkOpNoThrow(Landroid/content/Context;Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;
    .locals 2

    .line 76
    const-class v0, Landroid/app/AppOpsManager;

    invoke-static {p0, v0}, Landroidx/core/content/ContextCompat;->getSystemService(Landroid/content/Context;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/AppOpsManager;

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v1, v0

    check-cast v1, Landroid/app/AppOpsManager;

    .line 77
    invoke-static {p0, v0, p1}, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil;->checkOpNoThrow(Landroid/content/Context;Landroid/app/AppOpsManager;Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    move-result-object p0

    return-object p0
.end method

.method public static finishOp(Landroid/content/Context;Landroid/app/AppOpsManager;Ljava/lang/String;)V
    .locals 2

    .line 66
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1e

    if-lt v0, v1, :cond_0

    .line 67
    invoke-static {}, Landroid/os/Process;->myUid()I

    move-result v0

    invoke-virtual {p0}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p0}, Landroid/content/Context;->getAttributionTag()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {p1, p2, v0, v1, p0}, Landroid/app/AppOpsManager;->finishOp(Ljava/lang/String;ILjava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    .line 69
    :cond_0
    invoke-static {}, Landroid/os/Process;->myUid()I

    move-result v0

    invoke-virtual {p0}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {p1, p2, v0, p0}, Landroid/app/AppOpsManager;->finishOp(Ljava/lang/String;ILjava/lang/String;)V

    :goto_0
    return-void
.end method

.method public static finishOp(Landroid/content/Context;Ljava/lang/String;)V
    .locals 2

    .line 100
    const-class v0, Landroid/app/AppOpsManager;

    invoke-static {p0, v0}, Landroidx/core/content/ContextCompat;->getSystemService(Landroid/content/Context;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/AppOpsManager;

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v1, v0

    check-cast v1, Landroid/app/AppOpsManager;

    .line 101
    invoke-static {p0, v0, p1}, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil;->finishOp(Landroid/content/Context;Landroid/app/AppOpsManager;Ljava/lang/String;)V

    return-void
.end method

.method public static noteOpNoThrow(Landroid/content/Context;Landroid/app/AppOpsManager;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;
    .locals 8

    .line 42
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1e

    if-lt v0, v1, :cond_0

    .line 43
    invoke-static {}, Landroid/os/Process;->myUid()I

    move-result v4

    invoke-virtual {p0}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v5

    invoke-virtual {p0}, Landroid/content/Context;->getAttributionTag()Ljava/lang/String;

    move-result-object v6

    move-object v2, p1

    move-object v3, p2

    move-object v7, p3

    invoke-virtual/range {v2 .. v7}, Landroid/app/AppOpsManager;->noteOpNoThrow(Ljava/lang/String;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;)I

    move-result p0

    goto :goto_0

    .line 45
    :cond_0
    invoke-static {}, Landroid/os/Process;->myUid()I

    move-result p3

    invoke-virtual {p0}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {p1, p2, p3, p0}, Landroid/app/AppOpsManager;->noteOpNoThrow(Ljava/lang/String;ILjava/lang/String;)I

    move-result p0

    .line 46
    :goto_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->fromAppOpsManagerConstant(I)Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    move-result-object p0

    return-object p0
.end method

.method public static noteOpNoThrow(Landroid/content/Context;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;
    .locals 2

    .line 84
    const-class v0, Landroid/app/AppOpsManager;

    invoke-static {p0, v0}, Landroidx/core/content/ContextCompat;->getSystemService(Landroid/content/Context;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/AppOpsManager;

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v1, v0

    check-cast v1, Landroid/app/AppOpsManager;

    .line 85
    invoke-static {p0, v0, p1, p2}, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil;->noteOpNoThrow(Landroid/content/Context;Landroid/app/AppOpsManager;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    move-result-object p0

    return-object p0
.end method

.method public static startOpNoThrow(Landroid/content/Context;Landroid/app/AppOpsManager;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;
    .locals 8

    .line 54
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1e

    if-lt v0, v1, :cond_0

    .line 56
    invoke-static {}, Landroid/os/Process;->myUid()I

    move-result v4

    invoke-virtual {p0}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v5

    invoke-virtual {p0}, Landroid/content/Context;->getAttributionTag()Ljava/lang/String;

    move-result-object v6

    move-object v2, p1

    move-object v3, p2

    move-object v7, p3

    invoke-virtual/range {v2 .. v7}, Landroid/app/AppOpsManager;->startOpNoThrow(Ljava/lang/String;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;)I

    move-result p0

    goto :goto_0

    .line 58
    :cond_0
    invoke-static {}, Landroid/os/Process;->myUid()I

    move-result p3

    invoke-virtual {p0}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {p1, p2, p3, p0}, Landroid/app/AppOpsManager;->startOpNoThrow(Ljava/lang/String;ILjava/lang/String;)I

    move-result p0

    .line 59
    :goto_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;->fromAppOpsManagerConstant(I)Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    move-result-object p0

    return-object p0
.end method

.method public static startOpNoThrow(Landroid/content/Context;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;
    .locals 2

    .line 92
    const-class v0, Landroid/app/AppOpsManager;

    invoke-static {p0, v0}, Landroidx/core/content/ContextCompat;->getSystemService(Landroid/content/Context;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/AppOpsManager;

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v1, v0

    check-cast v1, Landroid/app/AppOpsManager;

    .line 93
    invoke-static {p0, v0, p1, p2}, Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil;->startOpNoThrow(Landroid/content/Context;Landroid/app/AppOpsManager;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/AppOpsManagerUtil$OpMode;

    move-result-object p0

    return-object p0
.end method
