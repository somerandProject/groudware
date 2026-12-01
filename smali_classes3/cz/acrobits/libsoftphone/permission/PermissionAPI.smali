.class final Lcz/acrobits/libsoftphone/permission/PermissionAPI;
.super Ljava/lang/Object;
.source "PermissionAPI.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api21;,
        Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api33;,
        Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api30;,
        Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;
    }
.end annotation


# static fields
.field private static final API:Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api21;

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final sOnDenied:Ljava/util/HashMap;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashMap<",
            "Ljava/lang/String;",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/libsoftphone/permission/OnPermissionDenied;",
            ">;>;"
        }
    .end annotation
.end field


# direct methods
.method static bridge synthetic -$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;
    .locals 1

    sget-object v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method static bridge synthetic -$$Nest$smnotifyDenied(Ljava/lang/String;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->notifyDenied(Ljava/lang/String;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 4

    .line 34
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x21

    if-lt v0, v1, :cond_0

    new-instance v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api33;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api33;-><init>()V

    goto :goto_0

    .line 35
    :cond_0
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1e

    if-lt v0, v1, :cond_1

    new-instance v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api30;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api30;-><init>()V

    goto :goto_0

    .line 36
    :cond_1
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x17

    if-lt v0, v1, :cond_2

    new-instance v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;-><init>()V

    goto :goto_0

    .line 37
    :cond_2
    new-instance v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api21;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api21;-><init>()V

    :goto_0
    sput-object v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->API:Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api21;

    .line 39
    new-instance v1, Lcz/acrobits/ali/Log;

    const-class v2, Lcz/acrobits/libsoftphone/permission/PermissionAPI;

    invoke-direct {v1, v2}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v1, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->LOG:Lcz/acrobits/ali/Log;

    .line 41
    new-instance v2, Ljava/util/HashMap;

    invoke-direct {v2}, Ljava/util/HashMap;-><init>()V

    sput-object v2, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->sOnDenied:Ljava/util/HashMap;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    .line 45
    invoke-virtual {v0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object v0

    aput-object v0, v2, v3

    const-string v0, "Using permission API %s"

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method constructor <init>()V
    .locals 0

    .line 29
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static check(Ljava/lang/String;)Z
    .locals 1

    .line 470
    sget-object v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->API:Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api21;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api21;->check(Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method public static isOneTimePermission(Ljava/lang/String;)Z
    .locals 1

    .line 514
    sget-object v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->API:Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api21;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api21;->isOneTimePermission(Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method private static notifyDenied(Ljava/lang/String;)V
    .locals 2

    .line 459
    sget-object v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->sOnDenied:Ljava/util/HashMap;

    invoke-virtual {v0, p0}, Ljava/util/HashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/ArrayList;

    if-eqz v0, :cond_0

    .line 461
    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/permission/OnPermissionDenied;

    .line 462
    invoke-interface {v1, p0}, Lcz/acrobits/libsoftphone/permission/OnPermissionDenied;->onPermissionDenied(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public static onRequestPermissionResult(I[Ljava/lang/String;[I)V
    .locals 1

    .line 500
    sget-object v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->API:Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api21;

    invoke-virtual {v0, p0, p1, p2}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api21;->onRequestPermissionResult(I[Ljava/lang/String;[I)V

    return-void
.end method

.method static register(Lcz/acrobits/libsoftphone/permission/OnPermissionDenied;Ljava/lang/String;Z)V
    .locals 2

    .line 526
    sget-object v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->sOnDenied:Ljava/util/HashMap;

    invoke-virtual {v0, p1}, Ljava/util/HashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/ArrayList;

    if-nez v1, :cond_0

    .line 528
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    .line 529
    :cond_0
    invoke-virtual {v1, p0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 530
    invoke-virtual {v0, p1, v1}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    if-eqz p2, :cond_1

    .line 532
    invoke-static {p1}, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->check(Ljava/lang/String;)Z

    move-result p2

    if-nez p2, :cond_1

    .line 533
    invoke-interface {p0, p1}, Lcz/acrobits/libsoftphone/permission/OnPermissionDenied;->onPermissionDenied(Ljava/lang/String;)V

    :cond_1
    return-void
.end method

.method public static request(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/OnSinglePermissionResult;)V
    .locals 1

    .line 489
    sget-object v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->API:Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api21;

    invoke-virtual {v0, p0, p1}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api21;->request(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/OnSinglePermissionResult;)V

    return-void
.end method

.method public static shouldShowRationale(Ljava/lang/String;Landroid/app/Activity;)Z
    .locals 1

    .line 507
    sget-object v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->API:Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api21;

    invoke-virtual {v0, p0, p1}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api21;->shouldShowRationale(Ljava/lang/String;Landroid/app/Activity;)Z

    move-result p0

    return p0
.end method

.method static unregister(Lcz/acrobits/libsoftphone/permission/OnPermissionDenied;Ljava/lang/String;)V
    .locals 1

    .line 544
    sget-object v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->sOnDenied:Ljava/util/HashMap;

    invoke-virtual {v0, p1}, Ljava/util/HashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/ArrayList;

    if-eqz p1, :cond_0

    .line 546
    invoke-virtual {p1, p0}, Ljava/util/ArrayList;->remove(Ljava/lang/Object;)Z

    :cond_0
    return-void
.end method
