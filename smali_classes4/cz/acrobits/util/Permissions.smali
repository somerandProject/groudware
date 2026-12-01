.class public Lcz/acrobits/util/Permissions;
.super Ljava/lang/Object;
.source "Permissions.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/Permissions$Api33;,
        Lcz/acrobits/util/Permissions$Api31;,
        Lcz/acrobits/util/Permissions$Api23;,
        Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;
    }
.end annotation


# static fields
.field private static final API:Lcz/acrobits/util/Permissions$Api23;

.field public static final BLUETOOTH:Lcz/acrobits/libsoftphone/permission/Permission;

.field public static final CALENDAR:Lcz/acrobits/libsoftphone/permission/Permission;

.field public static final CAMERA:Lcz/acrobits/libsoftphone/permission/Permission;

.field public static final CONTACT:Lcz/acrobits/libsoftphone/permission/Permission;

.field public static final DND:Lcz/acrobits/libsoftphone/permission/Permission;

.field public static final LOCATION:Lcz/acrobits/libsoftphone/permission/Permission;

.field public static final MICROPHONE:Lcz/acrobits/libsoftphone/permission/Permission;

.field public static final NOTIFICATION:Lcz/acrobits/libsoftphone/permission/Permission;

.field public static final PHONE:Lcz/acrobits/libsoftphone/permission/Permission;

.field public static final STORAGE:Lcz/acrobits/libsoftphone/permission/Permission;


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 24
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x21

    if-lt v0, v1, :cond_0

    new-instance v0, Lcz/acrobits/util/Permissions$Api33;

    invoke-direct {v0}, Lcz/acrobits/util/Permissions$Api33;-><init>()V

    goto :goto_0

    .line 25
    :cond_0
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1f

    if-lt v0, v1, :cond_1

    new-instance v0, Lcz/acrobits/util/Permissions$Api31;

    invoke-direct {v0}, Lcz/acrobits/util/Permissions$Api31;-><init>()V

    goto :goto_0

    .line 26
    :cond_1
    new-instance v0, Lcz/acrobits/util/Permissions$Api23;

    invoke-direct {v0}, Lcz/acrobits/util/Permissions$Api23;-><init>()V

    :goto_0
    sput-object v0, Lcz/acrobits/util/Permissions;->API:Lcz/acrobits/util/Permissions$Api23;

    const-string v1, "android.permission.CAMERA"

    .line 99
    invoke-static {v1}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings(Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v1

    sput-object v1, Lcz/acrobits/util/Permissions;->CAMERA:Lcz/acrobits/libsoftphone/permission/Permission;

    const-string v1, "android.permission.READ_CONTACTS"

    const-string v2, "android.permission.WRITE_CONTACTS"

    .line 101
    filled-new-array {v1, v2}, [Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings([Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v1

    sput-object v1, Lcz/acrobits/util/Permissions;->CONTACT:Lcz/acrobits/libsoftphone/permission/Permission;

    const-string v1, "android.permission.RECORD_AUDIO"

    .line 104
    invoke-static {v1}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings(Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v1

    sput-object v1, Lcz/acrobits/util/Permissions;->MICROPHONE:Lcz/acrobits/libsoftphone/permission/Permission;

    .line 106
    invoke-virtual {v0}, Lcz/acrobits/util/Permissions$Api23;->getPhone()Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v1

    sput-object v1, Lcz/acrobits/util/Permissions;->PHONE:Lcz/acrobits/libsoftphone/permission/Permission;

    const-string v1, "android.permission.READ_EXTERNAL_STORAGE"

    const-string v2, "android.permission.WRITE_EXTERNAL_STORAGE"

    .line 108
    filled-new-array {v1, v2}, [Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings([Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v1

    sput-object v1, Lcz/acrobits/util/Permissions;->STORAGE:Lcz/acrobits/libsoftphone/permission/Permission;

    const-string v1, "android.permission.ACCESS_FINE_LOCATION"

    const-string v2, "android.permission.ACCESS_COARSE_LOCATION"

    .line 111
    filled-new-array {v1, v2}, [Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings([Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v1

    sput-object v1, Lcz/acrobits/util/Permissions;->LOCATION:Lcz/acrobits/libsoftphone/permission/Permission;

    const-string v1, "android.permission.READ_CALENDAR"

    const-string v2, "android.permission.WRITE_CALENDAR"

    .line 114
    filled-new-array {v1, v2}, [Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings([Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v1

    sput-object v1, Lcz/acrobits/util/Permissions;->CALENDAR:Lcz/acrobits/libsoftphone/permission/Permission;

    const-string v1, "android.permission.ACCESS_NOTIFICATION_POLICY"

    .line 117
    invoke-static {v1}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings(Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v1

    sput-object v1, Lcz/acrobits/util/Permissions;->DND:Lcz/acrobits/libsoftphone/permission/Permission;

    .line 119
    invoke-virtual {v0}, Lcz/acrobits/util/Permissions$Api23;->getBluetooth()Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v1

    sput-object v1, Lcz/acrobits/util/Permissions;->BLUETOOTH:Lcz/acrobits/libsoftphone/permission/Permission;

    .line 121
    invoke-virtual {v0}, Lcz/acrobits/util/Permissions$Api23;->getNotification()Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    sput-object v0, Lcz/acrobits/util/Permissions;->NOTIFICATION:Lcz/acrobits/libsoftphone/permission/Permission;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 20
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static buildPermissionDeniedSnack(Landroid/view/View;Ljava/lang/String;Ljava/lang/String;Ljava/lang/Runnable;Ljava/util/Set;)Lcom/google/android/material/snackbar/Snackbar;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/view/View;",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            "Ljava/lang/Runnable;",
            "Ljava/util/Set<",
            "Lcom/google/android/material/snackbar/Snackbar$Callback;",
            ">;)",
            "Lcom/google/android/material/snackbar/Snackbar;"
        }
    .end annotation

    const/4 v0, -0x2

    .line 165
    invoke-static {p0, p1, v0}, Lcom/google/android/material/snackbar/Snackbar;->make(Landroid/view/View;Ljava/lang/CharSequence;I)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object p0

    .line 166
    invoke-virtual {p0}, Lcom/google/android/material/snackbar/Snackbar;->getView()Landroid/view/View;

    move-result-object p1

    .line 167
    sget v0, Lcz/acrobits/gui/R$color;->permission_snackbar:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    invoke-virtual {p1, v0}, Landroid/view/View;->setBackgroundColor(I)V

    .line 168
    sget p1, Lcz/acrobits/gui/R$color;->actionbar_background_color:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p1

    invoke-virtual {p0, p1}, Lcom/google/android/material/snackbar/Snackbar;->setActionTextColor(I)Lcom/google/android/material/snackbar/Snackbar;

    if-eqz p3, :cond_0

    .line 171
    new-instance p1, Lcz/acrobits/util/Permissions$$ExternalSyntheticLambda0;

    invoke-direct {p1, p3}, Lcz/acrobits/util/Permissions$$ExternalSyntheticLambda0;-><init>(Ljava/lang/Runnable;)V

    invoke-virtual {p0, p2, p1}, Lcom/google/android/material/snackbar/Snackbar;->setAction(Ljava/lang/CharSequence;Landroid/view/View$OnClickListener;)Lcom/google/android/material/snackbar/Snackbar;

    :cond_0
    if-eqz p4, :cond_1

    .line 174
    invoke-static {p4}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    invoke-static {p0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance p2, Lcz/acrobits/util/Permissions$$ExternalSyntheticLambda1;

    invoke-direct {p2, p0}, Lcz/acrobits/util/Permissions$$ExternalSyntheticLambda1;-><init>(Lcom/google/android/material/snackbar/Snackbar;)V

    invoke-interface {p1, p2}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    .line 176
    :cond_1
    invoke-static {p0}, Lcz/acrobits/util/ViewUtil;->applyFontToSnackbar(Lcom/google/android/material/snackbar/Snackbar;)V

    return-object p0
.end method

.method public static getPermissionDeniedMessage(Landroid/content/Context;Lcz/acrobits/libsoftphone/permission/Permission;)Ljava/lang/String;
    .locals 1

    .line 184
    sget-object v0, Lcz/acrobits/util/Permissions;->PHONE:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-virtual {v0, p1}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 185
    sget p1, Lcz/acrobits/gui/R$string;->permission_phone_denied:I

    invoke-virtual {p0, p1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 186
    :cond_0
    sget-object v0, Lcz/acrobits/util/Permissions;->CAMERA:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-virtual {v0, p1}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 187
    sget p1, Lcz/acrobits/gui/R$string;->permission_camera_denied:I

    invoke-virtual {p0, p1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 188
    :cond_1
    sget-object v0, Lcz/acrobits/util/Permissions;->CONTACT:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-virtual {v0, p1}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 189
    sget p1, Lcz/acrobits/gui/R$string;->permission_contact_denied:I

    invoke-virtual {p0, p1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 190
    :cond_2
    sget-object v0, Lcz/acrobits/util/Permissions;->MICROPHONE:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-virtual {v0, p1}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 191
    sget p1, Lcz/acrobits/gui/R$string;->permission_microphone_denied:I

    invoke-virtual {p0, p1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 192
    :cond_3
    sget-object v0, Lcz/acrobits/util/Permissions;->STORAGE:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-virtual {v0, p1}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_4

    .line 193
    sget p1, Lcz/acrobits/gui/R$string;->permission_storage_denied:I

    invoke-virtual {p0, p1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 194
    :cond_4
    sget-object v0, Lcz/acrobits/util/Permissions;->LOCATION:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-virtual {v0, p1}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_5

    .line 195
    sget p1, Lcz/acrobits/gui/R$string;->permission_location_denied:I

    invoke-virtual {p0, p1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 196
    :cond_5
    sget-object v0, Lcz/acrobits/util/Permissions;->CALENDAR:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-virtual {v0, p1}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_6

    .line 197
    sget p1, Lcz/acrobits/gui/R$string;->permission_calendar_denied:I

    invoke-virtual {p0, p1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 198
    :cond_6
    sget-object v0, Lcz/acrobits/util/Permissions;->DND:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-virtual {v0, p1}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_7

    .line 199
    sget p1, Lcz/acrobits/gui/R$string;->permission_dnd_denied:I

    invoke-virtual {p0, p1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 200
    :cond_7
    sget-object v0, Lcz/acrobits/util/Permissions;->BLUETOOTH:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-virtual {v0, p1}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_8

    .line 201
    sget p1, Lcz/acrobits/gui/R$string;->permission_bluetooth_denied:I

    invoke-virtual {p0, p1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 202
    :cond_8
    sget-object v0, Lcz/acrobits/util/Permissions;->NOTIFICATION:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-virtual {v0, p1}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_9

    .line 203
    sget p1, Lcz/acrobits/gui/R$string;->permission_notification_denied:I

    invoke-virtual {p0, p1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 205
    :cond_9
    sget p1, Lcz/acrobits/gui/R$string;->permission_denied:I

    invoke-virtual {p0, p1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$buildPermissionDeniedSnack$0(Ljava/lang/Runnable;Landroid/view/View;)V
    .locals 0

    .line 171
    invoke-interface {p0}, Ljava/lang/Runnable;->run()V

    return-void
.end method

.method public static shouldShowPermissionDeniedSnack(Lcz/acrobits/libsoftphone/permission/Permission;)Z
    .locals 4

    .line 135
    invoke-interface {p0}, Lcz/acrobits/libsoftphone/permission/Permission;->getPermissionStrings()[Ljava/lang/String;

    move-result-object p0

    array-length v0, p0

    const/4 v1, 0x0

    move v2, v1

    :goto_0
    if-ge v2, v0, :cond_1

    aget-object v3, p0, v2

    .line 137
    invoke-static {v3}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result v3

    if-nez v3, :cond_0

    const/4 p0, 0x1

    return p0

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_1
    return v1
.end method

.method public static shouldShowPermissionDeniedSnack(Ljava/lang/String;)Z
    .locals 0

    .line 128
    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result p0

    xor-int/lit8 p0, p0, 0x1

    return p0
.end method
