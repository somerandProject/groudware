.class public Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api33;
.super Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api30;
.source "PermissionAPI.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/permission/PermissionAPI;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Api33"
.end annotation


# static fields
.field static final deprecatedPermissions:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 423
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    sput-object v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api33;->deprecatedPermissions:Ljava/util/Set;

    const-string v1, "android.permission.READ_EXTERNAL_STORAGE"

    .line 428
    invoke-interface {v0, v1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    const-string v1, "android.permission.WRITE_EXTERNAL_STORAGE"

    .line 429
    invoke-interface {v0, v1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 416
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api30;-><init>()V

    return-void
.end method

.method private isDeprecated(Ljava/lang/String;)Z
    .locals 2

    .line 450
    sget-object v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api33;->deprecatedPermissions:Ljava/util/Set;

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api33$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api33$$ExternalSyntheticLambda0;-><init>(Ljava/lang/String;)V

    .line 451
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result p1

    return p1
.end method

.method static synthetic lambda$isDeprecated$0(Ljava/lang/String;Ljava/lang/String;)Z
    .locals 0

    .line 451
    invoke-virtual {p1, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method


# virtual methods
.method public check(Ljava/lang/String;)Z
    .locals 1

    const-string v0, "android.permission.POST_NOTIFICATIONS"

    .line 437
    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 438
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p1

    const-class v0, Landroid/app/NotificationManager;

    invoke-static {p1, v0}, Landroidx/core/content/ContextCompat;->getSystemService(Landroid/content/Context;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/app/NotificationManager;

    invoke-static {p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v0, p1

    check-cast v0, Landroid/app/NotificationManager;

    invoke-virtual {p1}, Landroid/app/NotificationManager;->areNotificationsEnabled()Z

    move-result p1

    return p1

    .line 440
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api33;->isDeprecated(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_1

    const/4 p1, 0x1

    return p1

    .line 443
    :cond_1
    invoke-super {p0, p1}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api30;->check(Ljava/lang/String;)Z

    move-result p1

    return p1
.end method
