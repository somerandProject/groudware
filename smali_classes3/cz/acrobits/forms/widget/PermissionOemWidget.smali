.class public Lcz/acrobits/forms/widget/PermissionOemWidget;
.super Lcz/acrobits/forms/widget/ButtonWidget;
.source "PermissionOemWidget.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/PermissionOemWidget$Attributes;,
        Lcz/acrobits/forms/widget/PermissionOemWidget$FrameLayout;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final XIAOMI_PERMISSION_DRAW_OVER_OTHER_APPS:Ljava/lang/String; = "permission.draw_overlay_xiaomi"


# instance fields
.field private mButton:Landroid/widget/Button;

.field private final mLifecycleCallback:Landroid/app/Application$ActivityLifecycleCallbacks;

.field private final mPermissions:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private mShowIfGranted:Z


# direct methods
.method static bridge synthetic -$$Nest$msetupButton(Lcz/acrobits/forms/widget/PermissionOemWidget;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionOemWidget;->setupButton()V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 1

    .line 40
    const-class v0, Lcz/acrobits/forms/widget/PermissionOemWidget;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Widget;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/widget/PermissionOemWidget;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 6

    .line 125
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/ButtonWidget;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    .line 63
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mPermissions:Ljava/util/List;

    .line 67
    new-instance v1, Lcz/acrobits/forms/widget/PermissionOemWidget$1;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/widget/PermissionOemWidget$1;-><init>(Lcz/acrobits/forms/widget/PermissionOemWidget;)V

    iput-object v1, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mLifecycleCallback:Landroid/app/Application$ActivityLifecycleCallbacks;

    const-string v1, "permission"

    .line 126
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->containsKey(Ljava/lang/Object;)Z

    move-result v2

    const/4 v3, 0x1

    const/4 v4, 0x0

    if-eqz v2, :cond_3

    .line 128
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v2

    .line 129
    invoke-virtual {v2}, Lcz/acrobits/ali/Json;->isString()Z

    move-result v5

    if-eqz v5, :cond_0

    .line 130
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v1

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 131
    :cond_0
    invoke-virtual {v2}, Lcz/acrobits/ali/Json;->isArray()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 133
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 134
    invoke-virtual {v2}, Lcz/acrobits/ali/Json;->asArray()Lcz/acrobits/ali/Json$Array;

    move-result-object v1

    .line 135
    invoke-virtual {v1}, Lcz/acrobits/ali/Json$Array;->iterator()Lcz/acrobits/ali/Json$Array$Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/ali/Json;

    .line 136
    invoke-static {v2}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 137
    :cond_1
    iget-object v1, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mPermissions:Ljava/util/List;

    invoke-interface {v1, v0}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    goto :goto_1

    .line 141
    :cond_2
    sget-object v0, Lcz/acrobits/forms/widget/PermissionOemWidget;->LOG:Lcz/acrobits/ali/Log;

    new-array v1, v3, [Ljava/lang/Object;

    aput-object v2, v1, v4

    const-string v2, "Unsupported permission json %s"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_3
    :goto_1
    if-eqz p1, :cond_4

    const-string v0, "showIfGranted"

    .line 144
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->containsKey(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_4

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-eqz p1, :cond_4

    goto :goto_2

    :cond_4
    move v3, v4

    :goto_2
    iput-boolean v3, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mShowIfGranted:Z

    return-void
.end method

.method private checkOEMMod(Ljava/lang/String;)Z
    .locals 0

    .line 363
    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/OEMUtil;->hasPlatformModOEM(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-static {}, Lcz/acrobits/libsoftphone/internal/OEMUtil;->isDeviceWithModifications()Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method private checkPermission()Z
    .locals 3

    .line 345
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mPermissions:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    return v1

    .line 348
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mPermissions:Ljava/util/List;

    const-string v2, "permission.draw_overlay_xiaomi"

    invoke-interface {v0, v2}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    const-string v0, "xiaomi"

    invoke-direct {p0, v0}, Lcz/acrobits/forms/widget/PermissionOemWidget;->checkOEMMod(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 353
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Landroid/provider/Settings;->canDrawOverlays(Landroid/content/Context;)Z

    move-result v0

    return v0

    :cond_1
    return v1
.end method

.method private launchActivityIntent(Landroid/content/Intent;Ljava/lang/String;)V
    .locals 2

    .line 329
    invoke-static {}, Lcz/acrobits/app/Activity;->getLast()Lcz/acrobits/app/Activity;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 330
    invoke-virtual {v0}, Lcz/acrobits/app/Activity;->isActivityResumed()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 332
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionOemWidget;->registerAppLifecycleCallback()V

    .line 333
    invoke-virtual {v0, p1}, Lcz/acrobits/app/Activity;->startActivity(Landroid/content/Intent;)V

    if-eqz p2, :cond_0

    .line 336
    invoke-static {p2}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method private launchPermissionRequest(Landroid/content/Intent;I)V
    .locals 4

    .line 320
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v0

    .line 321
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object v0, v2, v3

    invoke-virtual {v1, p2, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    .line 322
    invoke-direct {p0, p1, p2}, Lcz/acrobits/forms/widget/PermissionOemWidget;->launchActivityIntent(Landroid/content/Intent;Ljava/lang/String;)V

    return-void
.end method

.method private onButtonClick()V
    .locals 1

    .line 247
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionOemWidget;->checkPermission()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 248
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionOemWidget;->showManagePermissionScreen()V

    goto :goto_0

    .line 250
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionOemWidget;->requestPermission()V

    :goto_0
    return-void
.end method

.method private registerAppLifecycleCallback()V
    .locals 2

    .line 370
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mLifecycleCallback:Landroid/app/Application$ActivityLifecycleCallbacks;

    invoke-virtual {v0, v1}, Lcz/acrobits/app/Application;->registerActivityLifecycleCallbacks(Landroid/app/Application$ActivityLifecycleCallbacks;)V

    return-void
.end method

.method private requestPermission()V
    .locals 4

    .line 286
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mPermissions:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 289
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mPermissions:Ljava/util/List;

    const-string v1, "permission.draw_overlay_xiaomi"

    invoke-interface {v0, v1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    const-string v0, "xiaomi"

    invoke-direct {p0, v0}, Lcz/acrobits/forms/widget/PermissionOemWidget;->checkOEMMod(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_1

    const/4 v0, 0x0

    .line 294
    :try_start_0
    new-instance v1, Landroid/content/Intent;

    const-string v2, "miui.intent.action.APP_PERM_EDITOR"

    invoke-direct {v1, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    const-string v2, "com.miui.securitycenter"

    const-string v3, "com.miui.permcenter.permissions.PermissionsEditorActivity"

    .line 295
    invoke-virtual {v1, v2, v3}, Landroid/content/Intent;->setClassName(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    const-string v2, "extra_pkgname"

    .line 296
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplication()Landroid/app/Application;

    move-result-object v3

    invoke-virtual {v3}, Landroid/app/Application;->getPackageName()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v1, v2, v3}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    .line 300
    :catch_0
    new-instance v1, Landroid/content/Intent;

    const-string v2, "android.settings.APPLICATION_DETAILS_SETTINGS"

    invoke-direct {v1, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    .line 301
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v2

    invoke-virtual {v2}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v2

    const-string v3, "package"

    invoke-static {v3, v2, v0}, Landroid/net/Uri;->fromParts(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v2

    .line 302
    invoke-virtual {v1, v2}, Landroid/content/Intent;->setData(Landroid/net/Uri;)Landroid/content/Intent;

    .line 304
    :goto_0
    invoke-direct {p0, v1, v0}, Lcz/acrobits/forms/widget/PermissionOemWidget;->launchActivityIntent(Landroid/content/Intent;Ljava/lang/String;)V

    return-void

    .line 309
    :cond_1
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mPermissions:Ljava/util/List;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings(Ljava/util/List;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/widget/PermissionOemWidget$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/widget/PermissionOemWidget$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/widget/PermissionOemWidget;)V

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    return-void
.end method

.method private setupButton()V
    .locals 2

    .line 237
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mPermissions:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mButton:Landroid/widget/Button;

    if-nez v0, :cond_0

    goto :goto_0

    .line 240
    :cond_0
    sget v1, Lcz/acrobits/gui/R$string;->grant:I

    invoke-virtual {v0, v1}, Landroid/widget/Button;->setText(I)V

    :cond_1
    :goto_0
    return-void
.end method

.method private showManagePermissionScreen()V
    .locals 4

    .line 257
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mPermissions:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 261
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mPermissions:Ljava/util/List;

    const-string v1, "permission.draw_overlay_xiaomi"

    invoke-interface {v0, v1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_1

    const-string v0, "xiaomi"

    invoke-direct {p0, v0}, Lcz/acrobits/forms/widget/PermissionOemWidget;->checkOEMMod(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 265
    :try_start_0
    new-instance v0, Landroid/content/Intent;

    const-string v2, "miui.intent.action.APP_PERM_EDITOR"

    invoke-direct {v0, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    :try_start_1
    const-string v2, "com.miui.securitycenter"

    const-string v3, "com.miui.permcenter.permissions.PermissionsEditorActivity"

    .line 266
    invoke-virtual {v0, v2, v3}, Landroid/content/Intent;->setClassName(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    const-string v2, "extra_pkgname"

    .line 267
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplication()Landroid/app/Application;

    move-result-object v3

    invoke-virtual {v3}, Landroid/app/Application;->getPackageName()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v0, v2, v3}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_1

    goto :goto_0

    :catch_0
    :cond_1
    move-object v0, v1

    :catch_1
    :goto_0
    if-nez v0, :cond_2

    .line 274
    new-instance v0, Landroid/content/Intent;

    const-string v2, "android.settings.APPLICATION_DETAILS_SETTINGS"

    invoke-direct {v0, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    .line 275
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v2

    invoke-virtual {v2}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v2

    const-string v3, "package"

    invoke-static {v3, v2, v1}, Landroid/net/Uri;->fromParts(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v2

    .line 276
    invoke-virtual {v0, v2}, Landroid/content/Intent;->setData(Landroid/net/Uri;)Landroid/content/Intent;

    .line 279
    :cond_2
    invoke-direct {p0, v0, v1}, Lcz/acrobits/forms/widget/PermissionOemWidget;->launchActivityIntent(Landroid/content/Intent;Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method protected createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 9

    .line 153
    iget-object v0, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mPermissions:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 155
    sget-object p1, Lcz/acrobits/forms/widget/PermissionOemWidget;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "No permission provided"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    const/4 p1, 0x0

    return-object p1

    .line 159
    :cond_0
    new-instance v0, Lcz/acrobits/forms/widget/PermissionOemWidget$FrameLayout;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/forms/widget/PermissionOemWidget$FrameLayout;-><init>(Lcz/acrobits/forms/widget/PermissionOemWidget;Landroid/content/Context;)V

    .line 160
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/PermissionOemWidget;->createParentLayout(Lcz/acrobits/app/Activity;)Landroid/widget/LinearLayout;

    move-result-object v1

    .line 161
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionOemWidget;->checkPermission()Z

    move-result v2

    if-eqz v2, :cond_1

    iget-boolean v2, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mShowIfGranted:Z

    if-nez v2, :cond_1

    const/16 p1, 0x8

    .line 163
    invoke-virtual {v1, p1}, Landroid/widget/LinearLayout;->setVisibility(I)V

    return-object v1

    :cond_1
    const/4 v2, 0x1

    .line 167
    invoke-virtual {v1, v2}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 168
    new-instance v2, Landroid/widget/RelativeLayout;

    invoke-direct {v2, p1}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;)V

    .line 169
    sget v3, Lcz/acrobits/gui/R$dimen;->parent_layout_top_padding:I

    invoke-static {v3}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v3

    const/4 v4, 0x0

    .line 170
    invoke-virtual {v2, v4, v3, v4, v3}, Landroid/widget/RelativeLayout;->setPadding(IIII)V

    .line 171
    new-instance v3, Landroid/widget/RelativeLayout$LayoutParams;

    const/4 v5, -0x1

    const/4 v6, -0x2

    invoke-direct {v3, v5, v6}, Landroid/widget/RelativeLayout$LayoutParams;-><init>(II)V

    .line 174
    invoke-virtual {v2, v3}, Landroid/widget/RelativeLayout;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 176
    sget-object v3, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    sget v5, Lcz/acrobits/gui/R$attr;->settingsPermissionButtonStyle:I

    invoke-virtual {v3, p1, v5}, Lcz/acrobits/util/ViewUtil$Api23;->createButton(Landroid/content/Context;I)Landroid/widget/Button;

    move-result-object v3

    iput-object v3, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mButton:Landroid/widget/Button;

    .line 177
    sget v5, Lcz/acrobits/gui/R$id;->permission_widget_button:I

    invoke-virtual {v3, v5}, Landroid/widget/Button;->setId(I)V

    .line 178
    iget-object v3, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mButton:Landroid/widget/Button;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v5

    sget v7, Lcz/acrobits/gui/R$string;->grant:I

    invoke-virtual {v5, v7}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v3, v5}, Landroid/widget/Button;->setText(Ljava/lang/CharSequence;)V

    .line 179
    iget-object v3, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mButton:Landroid/widget/Button;

    invoke-virtual {v3, p0}, Landroid/widget/Button;->setTag(Ljava/lang/Object;)V

    .line 180
    iget-object v3, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mButton:Landroid/widget/Button;

    sget v5, Lcz/acrobits/gui/R$dimen;->permission_button_elevation:I

    invoke-static {v5}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v5

    int-to-float v5, v5

    invoke-virtual {v3, v5}, Landroid/widget/Button;->setElevation(F)V

    .line 181
    iget-object v3, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mButton:Landroid/widget/Button;

    new-instance v5, Lcz/acrobits/forms/widget/PermissionOemWidget$$ExternalSyntheticLambda0;

    invoke-direct {v5, p0}, Lcz/acrobits/forms/widget/PermissionOemWidget$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/widget/PermissionOemWidget;)V

    invoke-virtual {v3, v5}, Landroid/widget/Button;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 182
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionOemWidget;->setupButton()V

    .line 183
    new-instance v3, Landroid/widget/RelativeLayout$LayoutParams;

    invoke-direct {v3, v6, v6}, Landroid/widget/RelativeLayout$LayoutParams;-><init>(II)V

    const/16 v5, 0x15

    .line 186
    invoke-virtual {v3, v5}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    const/4 v7, 0x4

    .line 187
    invoke-virtual {v3, v7}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    .line 188
    invoke-virtual {v3, v5}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    .line 190
    iget-object v5, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mButton:Landroid/widget/Button;

    invoke-virtual {v2, v5, v3}, Landroid/widget/RelativeLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 192
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/PermissionOemWidget;->createTitleView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v3

    const/16 v5, 0x14

    if-eqz v3, :cond_2

    .line 195
    new-instance v8, Landroid/widget/RelativeLayout$LayoutParams;

    invoke-direct {v8, v6, v6}, Landroid/widget/RelativeLayout$LayoutParams;-><init>(II)V

    .line 198
    invoke-virtual {v8, v5}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    .line 199
    invoke-virtual {v8, v7}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    .line 200
    iget-object v7, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mButton:Landroid/widget/Button;

    invoke-virtual {v7}, Landroid/widget/Button;->getId()I

    move-result v7

    invoke-virtual {v8, v4, v7}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(II)V

    .line 201
    invoke-virtual {v2, v3, v8}, Landroid/widget/RelativeLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 204
    :cond_2
    invoke-virtual {v1, v2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 205
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/PermissionOemWidget;->createDescriptionView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    if-eqz p1, :cond_3

    .line 208
    new-instance v2, Landroid/widget/RelativeLayout$LayoutParams;

    invoke-direct {v2, v6, v6}, Landroid/widget/RelativeLayout$LayoutParams;-><init>(II)V

    .line 211
    invoke-virtual {v2, v5}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(I)V

    const/4 v4, 0x3

    .line 212
    invoke-virtual {v3}, Landroid/view/View;->getId()I

    move-result v3

    invoke-virtual {v2, v4, v3}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(II)V

    .line 213
    invoke-virtual {v1, p1, v2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 216
    :cond_3
    invoke-virtual {v0, v1}, Lcz/acrobits/forms/widget/PermissionOemWidget$FrameLayout;->addView(Landroid/view/View;)V

    return-object v0
.end method

.method public synthetic lambda$createView$0$cz-acrobits-forms-widget-PermissionOemWidget(Landroid/view/View;)V
    .locals 0

    .line 181
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionOemWidget;->onButtonClick()V

    return-void
.end method

.method public synthetic lambda$requestPermission$1$cz-acrobits-forms-widget-PermissionOemWidget(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 0

    .line 311
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    .line 312
    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/PermissionOemWidget;->valueChanged(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method

.method public refreshWidget()V
    .locals 1

    .line 378
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionOemWidget;->setupButton()V

    .line 379
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionOemWidget;->checkPermission()Z

    move-result v0

    if-eqz v0, :cond_0

    iget-boolean v0, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mShowIfGranted:Z

    if-nez v0, :cond_0

    const/4 v0, 0x0

    .line 380
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/PermissionOemWidget;->showView(Z)V

    :cond_0
    return-void
.end method

.method protected valueChanged(Ljava/lang/Object;)V
    .locals 1

    .line 225
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/ButtonWidget;->valueChanged(Ljava/lang/Object;)V

    .line 226
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionOemWidget;->setupButton()V

    .line 227
    invoke-direct {p0}, Lcz/acrobits/forms/widget/PermissionOemWidget;->checkPermission()Z

    move-result p1

    const/4 v0, 0x0

    if-eqz p1, :cond_0

    iget-boolean p1, p0, Lcz/acrobits/forms/widget/PermissionOemWidget;->mShowIfGranted:Z

    if-nez p1, :cond_0

    .line 228
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/PermissionOemWidget;->showView(Z)V

    goto :goto_0

    .line 229
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/PermissionOemWidget;->viewCreated()Z

    move-result p1

    if-eqz p1, :cond_1

    const/4 p1, 0x0

    .line 230
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/PermissionOemWidget;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p1, v0}, Landroid/view/View;->setVisibility(I)V

    :cond_1
    :goto_0
    return-void
.end method
