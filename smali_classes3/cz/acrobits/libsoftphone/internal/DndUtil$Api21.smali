.class Lcz/acrobits/libsoftphone/internal/DndUtil$Api21;
.super Ljava/lang/Object;
.source "DndUtil.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/DndUtil;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "Api21"
.end annotation


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 44
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/DndUtil$Api21-IA;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/DndUtil$Api21;-><init>()V

    return-void
.end method


# virtual methods
.method public canCheckPriorityNumberCalling()Z
    .locals 1

    .line 94
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/DndUtil$Api21;->hasDndAccess()Z

    move-result v0

    return v0
.end method

.method public canRequestDndAccess()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public hasDndAccess()Z
    .locals 1

    const/4 v0, 0x1

    return v0
.end method

.method public isDndOn()Z
    .locals 3

    .line 108
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v0

    const-string v1, "zen_mode"

    invoke-static {v0, v1}, Landroid/provider/Settings$Global;->getInt(Landroid/content/ContentResolver;Ljava/lang/String;)I

    move-result v0
    :try_end_0
    .catch Landroid/provider/Settings$SettingNotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    const/4 v1, 0x1

    if-eq v0, v1, :cond_0

    const/4 v2, 0x2

    if-eq v0, v2, :cond_0

    const/4 v2, 0x3

    if-eq v0, v2, :cond_0

    goto :goto_0

    :cond_0
    return v1

    :catch_0
    move-exception v0

    .line 121
    invoke-virtual {v0}, Landroid/provider/Settings$SettingNotFoundException;->printStackTrace()V

    :goto_0
    const/4 v0, 0x0

    return v0
.end method

.method public isPriorityCall(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 0

    const/4 p1, 0x0

    return p1
.end method

.method public requestDndAccess()V
    .locals 0

    return-void
.end method
