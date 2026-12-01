.class Lcz/acrobits/libsoftphone/internal/DndUtil$Api23;
.super Lcz/acrobits/libsoftphone/internal/DndUtil$Api21;
.source "DndUtil.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/DndUtil;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "Api23"
.end annotation


# static fields
.field static final synthetic $assertionsDisabled:Z


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 132
    const-class v0, Lcz/acrobits/libsoftphone/internal/DndUtil;

    return-void
.end method

.method private constructor <init>()V
    .locals 1

    const/4 v0, 0x0

    .line 133
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/DndUtil$Api21;-><init>(Lcz/acrobits/libsoftphone/internal/DndUtil$Api21-IA;)V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/DndUtil$Api23-IA;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/DndUtil$Api23;-><init>()V

    return-void
.end method


# virtual methods
.method public canRequestDndAccess()Z
    .locals 2

    .line 242
    new-instance v0, Landroid/content/Intent;

    const-string v1, "android.settings.NOTIFICATION_POLICY_ACCESS_SETTINGS"

    invoke-direct {v0, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    .line 243
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/content/Intent;->resolveActivity(Landroid/content/pm/PackageManager;)Landroid/content/ComponentName;

    move-result-object v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public hasDndAccess()Z
    .locals 2

    .line 228
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-class v1, Landroid/app/NotificationManager;

    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/NotificationManager;

    .line 230
    invoke-virtual {v0}, Landroid/app/NotificationManager;->isNotificationPolicyAccessGranted()Z

    move-result v0

    return v0
.end method

.method public isDndOn()Z
    .locals 2

    .line 147
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-class v1, Landroid/app/NotificationManager;

    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/NotificationManager;

    .line 151
    invoke-virtual {v0}, Landroid/app/NotificationManager;->getCurrentInterruptionFilter()I

    move-result v0

    const/4 v1, 0x2

    if-eq v0, v1, :cond_0

    const/4 v1, 0x3

    if-eq v0, v1, :cond_0

    const/4 v1, 0x4

    if-eq v0, v1, :cond_0

    const/4 v0, 0x0

    return v0

    :cond_0
    const/4 v0, 0x1

    return v0
.end method

.method public isPriorityCall(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 5

    .line 177
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/DndUtil$Api23;->canCheckPriorityNumberCalling()Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    .line 181
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/DndUtil;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string v0, "Missing permission to check priority call"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return v1

    .line 184
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-class v2, Landroid/app/NotificationManager;

    invoke-virtual {v0, v2}, Landroid/content/Context;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/NotificationManager;

    .line 188
    invoke-virtual {v0}, Landroid/app/NotificationManager;->getCurrentInterruptionFilter()I

    move-result v2

    const/4 v3, 0x2

    if-eq v2, v3, :cond_1

    return v1

    .line 193
    :cond_1
    invoke-virtual {v0}, Landroid/app/NotificationManager;->getNotificationPolicy()Landroid/app/NotificationManager$Policy;

    move-result-object v0

    .line 195
    iget v2, v0, Landroid/app/NotificationManager$Policy;->priorityCategories:I

    and-int/lit8 v2, v2, 0x10

    const/4 v4, 0x1

    if-eqz v2, :cond_2

    if-eqz p1, :cond_2

    .line 197
    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/DndUtil;->-$$Nest$smisRepeatCaller(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v2

    if-eqz v2, :cond_2

    return v4

    .line 201
    :cond_2
    iget v2, v0, Landroid/app/NotificationManager$Policy;->priorityCategories:I

    and-int/lit8 v2, v2, 0x8

    if-eqz v2, :cond_6

    .line 203
    iget v0, v0, Landroid/app/NotificationManager$Policy;->priorityCallSenders:I

    if-eqz v0, :cond_5

    if-eq v0, v4, :cond_4

    if-eq v0, v3, :cond_3

    goto :goto_0

    .line 209
    :cond_3
    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->isFavouriteContact(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result p1

    return p1

    .line 206
    :cond_4
    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->isInContacts(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result p1

    return p1

    :cond_5
    return v4

    :cond_6
    :goto_0
    return v1
.end method

.method public requestDndAccess()V
    .locals 3

    .line 254
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->hasContext()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/DndUtil$Api23;->canRequestDndAccess()Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    .line 256
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 257
    new-instance v1, Landroid/content/Intent;

    const-string v2, "android.settings.NOTIFICATION_POLICY_ACCESS_SETTINGS"

    invoke-direct {v1, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    .line 258
    invoke-virtual {v0, v1}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    :cond_1
    :goto_0
    return-void
.end method
