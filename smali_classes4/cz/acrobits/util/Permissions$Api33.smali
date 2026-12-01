.class Lcz/acrobits/util/Permissions$Api33;
.super Lcz/acrobits/util/Permissions$Api23;
.source "Permissions.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/Permissions;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x8
    name = "Api33"
.end annotation


# direct methods
.method constructor <init>()V
    .locals 0

    .line 86
    invoke-direct {p0}, Lcz/acrobits/util/Permissions$Api23;-><init>()V

    return-void
.end method


# virtual methods
.method protected getNotification()Lcz/acrobits/libsoftphone/permission/Permission;
    .locals 1

    const-string v0, "android.permission.POST_NOTIFICATIONS"

    .line 95
    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings(Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    return-object v0
.end method
