.class public Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;
.super Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api21;
.source "PermissionAPI.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/permission/PermissionAPI;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Api23"
.end annotation


# static fields
.field static REQUEST_CODE:I = 0x0

.field static sPermissionCallbacks:Ljava/util/HashMap; = null
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashMap<",
            "Ljava/lang/String;",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/libsoftphone/permission/OnSinglePermissionResult;",
            ">;>;"
        }
    .end annotation
.end field

.field static sPermissionsToRequest:Ljava/util/HashSet; = null
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashSet<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field static sRequestScheduled:Z = false


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 126
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    sput-object v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->sPermissionsToRequest:Ljava/util/HashSet;

    const/4 v0, 0x0

    .line 129
    sput v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->REQUEST_CODE:I

    .line 131
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    sput-object v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->sPermissionCallbacks:Ljava/util/HashMap;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 118
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api21;-><init>()V

    return-void
.end method

.method private invokeCallbacks(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/Permission$Status;)V
    .locals 2

    .line 295
    sget-object v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->sPermissionCallbacks:Ljava/util/HashMap;

    invoke-virtual {v0, p1}, Ljava/util/HashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/ArrayList;

    if-eqz v0, :cond_0

    .line 297
    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/permission/OnSinglePermissionResult;

    .line 298
    invoke-interface {v1, p2}, Lcz/acrobits/libsoftphone/permission/OnSinglePermissionResult;->onPermission(Lcz/acrobits/libsoftphone/permission/Permission$Status;)V

    goto :goto_0

    .line 299
    :cond_0
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/permission/Permission$Status;->isGranted()Z

    move-result p2

    if-nez p2, :cond_1

    .line 300
    invoke-static {p1}, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->-$$Nest$smnotifyDenied(Ljava/lang/String;)V

    :cond_1
    return-void
.end method


# virtual methods
.method public handleResult(Ljava/lang/String;I)V
    .locals 4

    .line 146
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 147
    instance-of v1, v0, Landroid/app/Activity;

    if-nez v1, :cond_0

    .line 149
    invoke-static {}, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string p2, "Can\'t handle permission result without activity"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->bug(Ljava/lang/Object;)V

    return-void

    .line 152
    :cond_0
    check-cast v0, Landroid/app/Activity;

    if-nez p2, :cond_1

    .line 154
    sget-object p2, Lcz/acrobits/libsoftphone/permission/Permission$Status;->Granted:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    goto :goto_1

    .line 155
    :cond_1
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->isOneTimePermission(Ljava/lang/String;)Z

    move-result p2

    if-nez p2, :cond_3

    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->shouldShowPermissionRationale(Ljava/lang/String;Landroid/app/Activity;)Z

    move-result p2

    if-eqz p2, :cond_2

    goto :goto_0

    .line 157
    :cond_2
    sget-object p2, Lcz/acrobits/libsoftphone/permission/Permission$Status;->DeniedPermanently:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    goto :goto_1

    .line 156
    :cond_3
    :goto_0
    sget-object p2, Lcz/acrobits/libsoftphone/permission/Permission$Status;->DeniedForNow:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    .line 159
    :goto_1
    sget-object v0, Lcz/acrobits/libsoftphone/permission/Permission$Status;->Granted:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    if-eq p2, v0, :cond_5

    .line 160
    invoke-static {}, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    const/4 v1, 0x2

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    sget-object v3, Lcz/acrobits/libsoftphone/permission/Permission$Status;->DeniedPermanently:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    if-ne p2, v3, :cond_4

    const-string v3, " permanently"

    goto :goto_2

    :cond_4
    const-string v3, ""

    :goto_2
    aput-object v3, v1, v2

    const/4 v2, 0x1

    aput-object p1, v1, v2

    const-string v2, "Permission %s denied%s"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 162
    :cond_5
    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->invokeCallbacks(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/Permission$Status;)V

    .line 163
    sget-object p2, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->sPermissionCallbacks:Ljava/util/HashMap;

    invoke-virtual {p2, p1}, Ljava/util/HashMap;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method public onRequestPermissionResult(I[Ljava/lang/String;[I)V
    .locals 3

    const/4 p1, 0x0

    move v0, p1

    .line 175
    :goto_0
    array-length v1, p2

    if-ge v0, v1, :cond_0

    .line 176
    aget-object v1, p2, v0

    aget v2, p3, v0

    invoke-virtual {p0, v1, v2}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->handleResult(Ljava/lang/String;I)V

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    .line 179
    :cond_0
    sget-object p2, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->sPermissionsToRequest:Ljava/util/HashSet;

    invoke-virtual {p2}, Ljava/util/HashSet;->isEmpty()Z

    move-result p2

    if-nez p2, :cond_1

    .line 180
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance p2, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;)V

    invoke-virtual {p1, p2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    goto :goto_1

    .line 182
    :cond_1
    sput-boolean p1, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->sRequestScheduled:Z

    :goto_1
    return-void
.end method

.method public request(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/OnSinglePermissionResult;)V
    .locals 2

    .line 204
    invoke-static {p1}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->check(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_1

    if-eqz p2, :cond_0

    .line 207
    sget-object p1, Lcz/acrobits/libsoftphone/permission/Permission$Status;->Granted:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    invoke-interface {p2, p1}, Lcz/acrobits/libsoftphone/permission/OnSinglePermissionResult;->onPermission(Lcz/acrobits/libsoftphone/permission/Permission$Status;)V

    :cond_0
    return-void

    .line 211
    :cond_1
    sget-object v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->sPermissionCallbacks:Ljava/util/HashMap;

    invoke-virtual {v0, p1}, Ljava/util/HashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/ArrayList;

    if-nez v0, :cond_2

    .line 214
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 215
    sget-object v1, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->sPermissionCallbacks:Ljava/util/HashMap;

    invoke-virtual {v1, p1, v0}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    :cond_2
    if-eqz p2, :cond_3

    .line 218
    invoke-virtual {v0, p2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 220
    :cond_3
    sget-object p2, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->sPermissionsToRequest:Ljava/util/HashSet;

    invoke-virtual {p2, p1}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    .line 226
    sget-boolean p1, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->sRequestScheduled:Z

    if-nez p1, :cond_4

    const/4 p1, 0x1

    .line 228
    sput-boolean p1, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->sRequestScheduled:Z

    .line 229
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance p2, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;)V

    const-wide/16 v0, 0x190

    invoke-virtual {p1, p2, v0, v1}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    :cond_4
    return-void
.end method

.method public requestPermissions()V
    .locals 7

    .line 240
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 241
    instance-of v1, v0, Landroid/app/Activity;

    if-nez v1, :cond_0

    .line 243
    invoke-static {}, Lcz/acrobits/libsoftphone/permission/PermissionAPI;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    const-string v1, "Activity context required to process permission request. Request ignored."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    :cond_0
    const/4 v1, 0x0

    .line 247
    sput-boolean v1, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->sRequestScheduled:Z

    .line 249
    check-cast v0, Landroid/app/Activity;

    .line 251
    new-instance v2, Ljava/util/ArrayList;

    invoke-direct {v2}, Ljava/util/ArrayList;-><init>()V

    .line 252
    new-instance v3, Ljava/util/ArrayList;

    invoke-direct {v3}, Ljava/util/ArrayList;-><init>()V

    .line 254
    sget-object v4, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->sPermissionsToRequest:Ljava/util/HashSet;

    invoke-virtual {v4}, Ljava/util/HashSet;->iterator()Ljava/util/Iterator;

    move-result-object v4

    :goto_0
    invoke-interface {v4}, Ljava/util/Iterator;->hasNext()Z

    move-result v5

    if-eqz v5, :cond_2

    invoke-interface {v4}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Ljava/lang/String;

    .line 255
    invoke-static {v5}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->check(Ljava/lang/String;)Z

    move-result v6

    if-eqz v6, :cond_1

    .line 256
    invoke-virtual {v3, v5}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 258
    :cond_1
    invoke-virtual {v2, v5}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 260
    :cond_2
    sget-object v4, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->sPermissionsToRequest:Ljava/util/HashSet;

    invoke-virtual {v4}, Ljava/util/HashSet;->clear()V

    .line 262
    invoke-virtual {v3}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v3

    :goto_1
    invoke-interface {v3}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_3

    invoke-interface {v3}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/lang/String;

    .line 265
    sget-object v5, Lcz/acrobits/libsoftphone/permission/Permission$Status;->Granted:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    invoke-direct {p0, v4, v5}, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->invokeCallbacks(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/Permission$Status;)V

    .line 266
    sget-object v5, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->sPermissionCallbacks:Ljava/util/HashMap;

    invoke-virtual {v5, v4}, Ljava/util/HashMap;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_1

    .line 269
    :cond_3
    invoke-virtual {v2}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v3

    if-nez v3, :cond_4

    .line 272
    invoke-virtual {v2}, Ljava/util/ArrayList;->size()I

    move-result v1

    new-array v1, v1, [Ljava/lang/String;

    invoke-virtual {v2, v1}, Ljava/util/ArrayList;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v1

    check-cast v1, [Ljava/lang/String;

    sget v2, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->REQUEST_CODE:I

    .line 271
    invoke-static {v0, v1, v2}, Landroidx/core/app/ActivityCompat;->requestPermissions(Landroid/app/Activity;[Ljava/lang/String;I)V

    .line 274
    sget v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->REQUEST_CODE:I

    add-int/lit8 v0, v0, 0x1

    sput v0, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->REQUEST_CODE:I

    goto :goto_2

    .line 277
    :cond_4
    sput-boolean v1, Lcz/acrobits/libsoftphone/permission/PermissionAPI$Api23;->sRequestScheduled:Z

    :goto_2
    return-void
.end method

.method public shouldShowRationale(Ljava/lang/String;Landroid/app/Activity;)Z
    .locals 0

    .line 288
    invoke-virtual {p2, p1}, Landroid/app/Activity;->shouldShowRequestPermissionRationale(Ljava/lang/String;)Z

    move-result p1

    return p1
.end method
