.class public Lcz/acrobits/ali/AndroidUtil;
.super Lcz/acrobits/ali/Util;
.source "AndroidUtil.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/ali/AndroidUtil$RendezvousRunnable;
    }
.end annotation


# static fields
.field static final synthetic $assertionsDisabled:Z

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final handler:Landroid/os/Handler;

.field private static sContext:Landroid/content/Context;

.field public static stringsLoader:Lcz/acrobits/libsoftphone/translations/StringsLoader;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 71
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/ali/AndroidUtil;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/ali/AndroidUtil;->LOG:Lcz/acrobits/ali/Log;

    .line 74
    new-instance v0, Landroid/os/Handler;

    invoke-static {}, Landroid/os/Looper;->getMainLooper()Landroid/os/Looper;

    move-result-object v1

    invoke-direct {v0, v1}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    sput-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    .line 77
    new-instance v0, Lcz/acrobits/libsoftphone/translations/StringsHolder;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/translations/StringsHolder;-><init>()V

    sput-object v0, Lcz/acrobits/ali/AndroidUtil;->stringsLoader:Lcz/acrobits/libsoftphone/translations/StringsLoader;

    const/4 v0, 0x0

    .line 81
    sput-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 66
    invoke-direct {p0}, Lcz/acrobits/ali/Util;-><init>()V

    return-void
.end method

.method public static areWeInForeground()Z
    .locals 1

    .line 955
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return v0

    .line 957
    :cond_0
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->areWeInForeground(Landroid/content/Context;)Z

    move-result v0

    return v0
.end method

.method public static areWeInForeground(Landroid/content/Context;)Z
    .locals 3

    const-string v0, "context is null"

    .line 932
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "activity"

    .line 934
    invoke-virtual {p0, v0}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/ActivityManager;

    .line 935
    invoke-virtual {v0}, Landroid/app/ActivityManager;->getRunningAppProcesses()Ljava/util/List;

    move-result-object v0

    const/4 v1, 0x0

    if-eqz v0, :cond_3

    .line 938
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v2

    if-nez v2, :cond_0

    goto :goto_0

    .line 941
    :cond_0
    invoke-interface {v0, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/ActivityManager$RunningAppProcessInfo;

    if-nez v0, :cond_1

    return v1

    .line 945
    :cond_1
    iget-object v2, v0, Landroid/app/ActivityManager$RunningAppProcessInfo;->processName:Ljava/lang/String;

    if-eqz v2, :cond_3

    iget-object v2, v0, Landroid/app/ActivityManager$RunningAppProcessInfo;->processName:Ljava/lang/String;

    invoke-virtual {p0}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {v2, p0}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result p0

    if-nez p0, :cond_2

    goto :goto_0

    .line 948
    :cond_2
    iget p0, v0, Landroid/app/ActivityManager$RunningAppProcessInfo;->importance:I

    const/16 v0, 0x64

    if-ne p0, v0, :cond_3

    const/4 v1, 0x1

    :cond_3
    :goto_0
    return v1
.end method

.method public static checkPermission(Lcz/acrobits/libsoftphone/permission/Permission;)Z
    .locals 4

    .line 154
    invoke-interface {p0}, Lcz/acrobits/libsoftphone/permission/Permission;->getPermissionStrings()[Ljava/lang/String;

    move-result-object p0

    array-length v0, p0

    const/4 v1, 0x0

    move v2, v1

    :goto_0
    if-ge v2, v0, :cond_1

    aget-object v3, p0, v2

    .line 156
    invoke-static {v3}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result v3

    if-nez v3, :cond_0

    return v1

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_1
    const/4 p0, 0x1

    return p0
.end method

.method public static checkPermission(Ljava/lang/String;)Z
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 146
    invoke-static {p0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->check(Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method public static getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;
    .locals 3

    .line 531
    new-instance v0, Lcz/acrobits/ali/AndroidMetrics;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getWindowManager()Landroid/view/WindowManager;

    move-result-object v1

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/ali/AndroidMetrics;-><init>(Landroid/view/WindowManager;Landroid/content/res/Resources;)V

    return-object v0
.end method

.method public static getApplication()Landroid/app/Application;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 179
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    check-cast v0, Landroid/app/Application;

    return-object v0
.end method

.method public static getApplicationContext()Landroid/content/Context;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 204
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    invoke-virtual {v0}, Landroid/content/Context;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    return-object v0
.end method

.method public static getApplicationIcon()Landroid/graphics/drawable/Icon;
    .locals 2

    .line 321
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    invoke-virtual {v0}, Landroid/content/Context;->getApplicationInfo()Landroid/content/pm/ApplicationInfo;

    move-result-object v1

    iget v1, v1, Landroid/content/pm/ApplicationInfo;->icon:I

    invoke-static {v0, v1}, Landroid/graphics/drawable/Icon;->createWithResource(Landroid/content/Context;I)Landroid/graphics/drawable/Icon;

    move-result-object v0

    return-object v0
.end method

.method public static getApplicationIconDrawable()Landroid/graphics/drawable/Drawable;
    .locals 1

    .line 302
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    invoke-virtual {v0}, Landroid/content/Context;->getApplicationInfo()Landroid/content/pm/ApplicationInfo;

    move-result-object v0

    iget v0, v0, Landroid/content/pm/ApplicationInfo;->icon:I

    if-nez v0, :cond_0

    const/4 v0, 0x0

    goto :goto_0

    .line 303
    :cond_0
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    :goto_0
    return-object v0
.end method

.method public static getApplicationId()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 240
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    invoke-virtual {v0}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public static getApplicationName()Ljava/lang/String;
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 340
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    invoke-virtual {v0}, Landroid/content/Context;->getApplicationInfo()Landroid/content/pm/ApplicationInfo;

    move-result-object v0

    iget v0, v0, Landroid/content/pm/ApplicationInfo;->labelRes:I

    if-nez v0, :cond_0

    const/4 v0, 0x0

    goto :goto_0

    .line 341
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    invoke-virtual {v1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    :goto_0
    return-object v0
.end method

.method public static getApplicationUid()I
    .locals 1

    .line 381
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    invoke-virtual {v0}, Landroid/content/Context;->getApplicationInfo()Landroid/content/pm/ApplicationInfo;

    move-result-object v0

    iget v0, v0, Landroid/content/pm/ApplicationInfo;->uid:I

    return v0
.end method

.method public static getApplicationVersion()Ljava/lang/String;
    .locals 5
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const/4 v0, 0x0

    .line 361
    :try_start_0
    sget-object v1, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    invoke-virtual {v1}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v1

    sget-object v2, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    invoke-virtual {v2}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2, v0}, Landroid/content/pm/PackageManager;->getPackageInfo(Ljava/lang/String;I)Landroid/content/pm/PackageInfo;

    move-result-object v1

    iget-object v0, v1, Landroid/content/pm/PackageInfo;->versionName:Ljava/lang/String;
    :try_end_0
    .catch Landroid/content/pm/PackageManager$NameNotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    return-object v0

    :catch_0
    move-exception v1

    .line 365
    sget-object v2, Lcz/acrobits/ali/AndroidUtil;->LOG:Lcz/acrobits/ali/Log;

    new-instance v3, Lcz/acrobits/ali/Location;

    invoke-direct {v3}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v3}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v3

    const/4 v4, 0x1

    new-array v4, v4, [Ljava/lang/Object;

    aput-object v1, v4, v0

    const-string v0, "Can\'t find my own package: %s"

    invoke-virtual {v2, v3, v0, v4}, Lcz/acrobits/ali/Log;->fail(Lcz/acrobits/ali/Location;Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 v0, 0x0

    return-object v0
.end method

.method public static getAsset(Ljava/io/File;)Ljava/io/InputStream;
    .locals 0

    .line 396
    invoke-virtual {p0}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->getAsset(Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object p0

    return-object p0
.end method

.method public static getAsset(Ljava/lang/String;)Ljava/io/InputStream;
    .locals 7
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const/4 v0, 0x1

    const/4 v1, 0x0

    const/4 v2, 0x0

    .line 415
    :try_start_0
    sget-object v3, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    invoke-virtual {v3}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v3

    invoke-virtual {v3}, Landroid/content/res/Resources;->getAssets()Landroid/content/res/AssetManager;

    move-result-object v3

    invoke-virtual {v3, p0}, Landroid/content/res/AssetManager;->open(Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object p0
    :try_end_0
    .catch Ljava/io/FileNotFoundException; {:try_start_0 .. :try_end_0} :catch_1
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p0

    :catch_0
    move-exception v3

    .line 427
    sget-object v4, Lcz/acrobits/ali/AndroidUtil;->LOG:Lcz/acrobits/ali/Log;

    new-instance v5, Lcz/acrobits/ali/Location;

    invoke-direct {v5}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v5}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v5

    const/4 v6, 0x2

    new-array v6, v6, [Ljava/lang/Object;

    aput-object p0, v6, v1

    aput-object v3, v6, v0

    const-string p0, "Failed to open asset: %s\n%s"

    invoke-virtual {v4, v5, p0, v6}, Lcz/acrobits/ali/Log;->error(Lcz/acrobits/ali/Location;Ljava/lang/String;[Ljava/lang/Object;)V

    return-object v2

    :catch_1
    const-string v3, "scripts/autoCall.lua"

    .line 419
    invoke-virtual {p0, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_0

    return-object v2

    .line 422
    :cond_0
    sget-object v3, Lcz/acrobits/ali/AndroidUtil;->LOG:Lcz/acrobits/ali/Log;

    new-instance v4, Lcz/acrobits/ali/Location;

    invoke-direct {v4}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v4}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v4

    new-array v0, v0, [Ljava/lang/Object;

    aput-object p0, v0, v1

    const-string p0, "Asset not found: %s"

    invoke-virtual {v3, v4, p0, v0}, Lcz/acrobits/ali/Log;->warning(Lcz/acrobits/ali/Location;Ljava/lang/String;[Ljava/lang/Object;)V

    return-object v2
.end method

.method public static getBitmap(I)Landroid/graphics/Bitmap;
    .locals 4
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Landroid/content/res/Resources$NotFoundException;
        }
    .end annotation

    .line 445
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    invoke-virtual {v0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-static {v0, p0}, Landroid/graphics/BitmapFactory;->decodeResource(Landroid/content/res/Resources;I)Landroid/graphics/Bitmap;

    move-result-object v0

    if-eqz v0, :cond_0

    return-object v0

    .line 447
    :cond_0
    new-instance v0, Landroid/content/res/Resources$NotFoundException;

    sget-object v1, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    invoke-static {p0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p0

    aput-object p0, v2, v3

    const-string p0, "Invalid bitmap resource %x"

    invoke-static {v1, p0, v2}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Landroid/content/res/Resources$NotFoundException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static getBuildCommitId()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "7f76bae"

    return-object v0
.end method

.method public static getBuildTimestamp()I
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const v0, 0x1fa245

    return v0
.end method

.method public static getCIBuildNumber()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "157712"

    return-object v0
.end method

.method public static getColor(I)I
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Landroid/content/res/Resources$NotFoundException;
        }
    .end annotation

    .line 464
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    invoke-static {v0, p0}, Landroidx/core/content/ContextCompat;->getColor(Landroid/content/Context;I)I

    move-result p0

    return p0
.end method

.method public static getContext()Landroid/content/Context;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 496
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    return-object v0
.end method

.method public static getCurrentIncomingCallEvent()Lcz/acrobits/libsoftphone/event/CallEvent;
    .locals 2

    .line 909
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingRinging:Lcz/acrobits/libsoftphone/data/Call$State;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCallByState(Lcz/acrobits/libsoftphone/data/Call$State;)Lj$/util/Optional;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/event/CallEvent;

    return-object v0
.end method

.method public static getCurrentLocales()Ljava/util/List;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;"
        }
    .end annotation

    .line 599
    invoke-static {}, Lcz/acrobits/libsoftphone/compat/ResourcesCompat$-CC;->getInstance()Lcz/acrobits/libsoftphone/compat/ResourcesCompat;

    move-result-object v0

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/compat/ResourcesCompat;->getCurrentLocales(Landroid/content/res/Resources;)Ljava/util/List;

    move-result-object v0

    return-object v0
.end method

.method public static getDimension(I)I
    .locals 4
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Landroid/content/res/Resources$NotFoundException;
        }
    .end annotation

    .line 512
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    invoke-virtual {v0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, p0}, Landroid/content/res/Resources;->getDimension(I)F

    move-result p0

    const/4 v0, 0x0

    cmpl-float v0, p0, v0

    if-nez v0, :cond_0

    const/4 p0, 0x0

    return p0

    :cond_0
    const/high16 v0, 0x3f800000    # 1.0f

    cmpg-float v0, p0, v0

    if-gez v0, :cond_1

    const/4 p0, 0x1

    return p0

    :cond_1
    float-to-double v0, p0

    const-wide/high16 v2, 0x3fe0000000000000L    # 0.5

    add-double/2addr v0, v2

    double-to-int p0, v0

    return p0
.end method

.method public static getDrawable(I)Landroid/graphics/drawable/Drawable;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Landroid/content/res/Resources$NotFoundException;
        }
    .end annotation

    .line 548
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    invoke-virtual {v0, p0}, Landroid/content/Context;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    return-object p0
.end method

.method public static getLibraryVersion()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "6.0.6-rc.3+git.2013.7f76bae"

    return-object v0
.end method

.method public static getQuantityText(Ljava/lang/String;I)Ljava/lang/String;
    .locals 2

    const-string v0, "name is null"

    .line 220
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 222
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->stringsLoader:Lcz/acrobits/libsoftphone/translations/StringsLoader;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getCurrentLocales()Ljava/util/List;

    move-result-object v1

    invoke-interface {v0, v1, p0, p1}, Lcz/acrobits/libsoftphone/translations/StringsLoader;->getQuantityText(Ljava/util/List;Ljava/lang/String;I)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getReleaseSecret()Ljava/lang/String;
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 285
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    sget v1, Lcz/acrobits/libsoftphone/R$string;->release_secret:I

    invoke-virtual {v0, v1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public static getResources()Landroid/content/res/Resources;
    .locals 1

    .line 561
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    invoke-virtual {v0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    return-object v0
.end method

.method public static getRingtoneAttributes()Landroid/media/AudioAttributes;
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 922
    new-instance v0, Landroid/media/AudioAttributes$Builder;

    invoke-direct {v0}, Landroid/media/AudioAttributes$Builder;-><init>()V

    const/4 v1, 0x6

    .line 923
    invoke-virtual {v0, v1}, Landroid/media/AudioAttributes$Builder;->setUsage(I)Landroid/media/AudioAttributes$Builder;

    move-result-object v0

    const/4 v1, 0x4

    .line 924
    invoke-virtual {v0, v1}, Landroid/media/AudioAttributes$Builder;->setContentType(I)Landroid/media/AudioAttributes$Builder;

    move-result-object v0

    .line 925
    invoke-virtual {v0}, Landroid/media/AudioAttributes$Builder;->build()Landroid/media/AudioAttributes;

    move-result-object v0

    return-object v0
.end method

.method public static getScreenHeight()I
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 576
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/ali/AndroidMetrics;->getScreenHeight()I

    move-result v0

    return v0
.end method

.method public static getScreenWidth()I
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 591
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/ali/AndroidMetrics;->getScreenWidth()I

    move-result v0

    return v0
.end method

.method public static getSystemService(Ljava/lang/Class;)Ljava/lang/Object;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Ljava/lang/Class<",
            "TT;>;)TT;"
        }
    .end annotation

    .line 613
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0, p0}, Landroidx/core/content/ContextCompat;->getSystemService(Landroid/content/Context;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method public static getSystemService(Ljava/lang/String;)Ljava/lang/Object;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 629
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    invoke-virtual {v0, p0}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method public static getTelecomManager()Landroid/telecom/TelecomManager;
    .locals 2

    .line 657
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    const-string v1, "telecom"

    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/telecom/TelecomManager;

    return-object v0
.end method

.method public static getTelephonyManager()Landroid/telephony/TelephonyManager;
    .locals 2

    .line 643
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    const-string v1, "phone"

    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/telephony/TelephonyManager;

    return-object v0
.end method

.method public static getText(Ljava/lang/String;)Ljava/lang/String;
    .locals 2

    const-string v0, "name is null"

    .line 211
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 213
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->stringsLoader:Lcz/acrobits/libsoftphone/translations/StringsLoader;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getCurrentLocales()Ljava/util/List;

    move-result-object v1

    invoke-interface {v0, v1, p0}, Lcz/acrobits/libsoftphone/translations/StringsLoader;->getText(Ljava/util/List;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getTypedArray(I)Landroid/content/res/TypedArray;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Landroid/content/res/Resources$NotFoundException;
        }
    .end annotation

    .line 673
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    invoke-virtual {v0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, p0}, Landroid/content/res/Resources;->obtainTypedArray(I)Landroid/content/res/TypedArray;

    move-result-object p0

    return-object p0
.end method

.method public static getWindowManager()Landroid/view/WindowManager;
    .locals 2

    .line 686
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    const-string v1, "window"

    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/view/WindowManager;

    return-object v0
.end method

.method public static hasContext()Z
    .locals 1

    .line 709
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static isCallIntegrationEnabled()Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "android.permission.READ_PHONE_STATE"

    .line 881
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    .line 882
    invoke-static {v0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->findApplicablePhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object v0

    invoke-virtual {v0}, Lj$/util/Optional;->isPresent()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static isLikelyTablet()Z
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 966
    const-class v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;->resolveDeviceType()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    .line 967
    invoke-interface {v0}, Lcz/acrobits/commons/ref/Eventual;->hasValue()Z

    move-result v1

    const/4 v2, 0x0

    if-eqz v1, :cond_0

    .line 969
    invoke-interface {v0}, Lcz/acrobits/commons/ref/Eventual;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;

    .line 970
    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;->fromResolvedDeviceType(Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;)Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;->Tablet:Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

    if-ne v0, v1, :cond_0

    const/4 v2, 0x1

    :cond_0
    return v2
.end method

.method public static isLocationEnabled()Z
    .locals 3

    const-string v0, "location"

    .line 894
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/location/LocationManager;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    :cond_0
    const-string v2, "gps"

    .line 897
    invoke-virtual {v0, v2}, Landroid/location/LocationManager;->isProviderEnabled(Ljava/lang/String;)Z

    move-result v2

    if-nez v2, :cond_1

    const-string v2, "network"

    .line 898
    invoke-virtual {v0, v2}, Landroid/location/LocationManager;->isProviderEnabled(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_2

    :cond_1
    const/4 v1, 0x1

    :cond_2
    return v1
.end method

.method public static isMainThread()Z
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 724
    invoke-static {}, Landroid/os/Looper;->getMainLooper()Landroid/os/Looper;

    move-result-object v0

    invoke-static {}, Landroid/os/Looper;->myLooper()Landroid/os/Looper;

    move-result-object v1

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static isSelfManagedCallIntegrationEnabled()Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "android.permission.READ_PHONE_STATE"

    .line 865
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    .line 866
    invoke-static {v0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->findSelfManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object v0

    invoke-virtual {v0}, Lj$/util/Optional;->isPresent()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static isSystemManagedCallIntegrationEnabled()Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "android.permission.READ_PHONE_STATE"

    .line 849
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    .line 850
    invoke-static {v0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->findSystemManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object v0

    invoke-virtual {v0}, Lj$/util/Optional;->isPresent()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static rendezvous(Landroid/os/Handler;Ljava/lang/Runnable;)V
    .locals 2

    if-eqz p0, :cond_2

    .line 780
    invoke-static {}, Landroid/os/Looper;->myLooper()Landroid/os/Looper;

    move-result-object v0

    invoke-virtual {p0}, Landroid/os/Handler;->getLooper()Landroid/os/Looper;

    move-result-object v1

    if-ne v0, v1, :cond_0

    goto :goto_1

    .line 786
    :cond_0
    new-instance v0, Lcz/acrobits/ali/AndroidUtil$RendezvousRunnable;

    const/4 v1, 0x0

    invoke-direct {v0, p1, v1}, Lcz/acrobits/ali/AndroidUtil$RendezvousRunnable;-><init>(Ljava/lang/Runnable;Lcz/acrobits/ali/AndroidUtil$RendezvousRunnable-IA;)V

    .line 787
    monitor-enter v0

    .line 789
    :try_start_0
    invoke-virtual {p0, v0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 792
    :try_start_1
    invoke-virtual {v0}, Ljava/lang/Object;->wait()V
    :try_end_1
    .catch Ljava/lang/InterruptedException; {:try_start_1 .. :try_end_1} :catch_0
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    goto :goto_0

    .line 796
    :catch_0
    :try_start_2
    invoke-static {}, Ljava/lang/Thread;->currentThread()Ljava/lang/Thread;

    move-result-object p0

    invoke-virtual {p0}, Ljava/lang/Thread;->interrupt()V

    .line 798
    :goto_0
    iget-object p0, v0, Lcz/acrobits/ali/AndroidUtil$RendezvousRunnable;->mException:Ljava/lang/RuntimeException;

    if-nez p0, :cond_1

    .line 800
    monitor-exit v0

    return-void

    .line 799
    :cond_1
    iget-object p0, v0, Lcz/acrobits/ali/AndroidUtil$RendezvousRunnable;->mException:Ljava/lang/RuntimeException;

    throw p0

    :catchall_0
    move-exception p0

    .line 800
    monitor-exit v0
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    throw p0

    .line 782
    :cond_2
    :goto_1
    invoke-interface {p1}, Ljava/lang/Runnable;->run()V

    return-void
.end method

.method public static rendezvous(Ljava/lang/Runnable;)V
    .locals 1

    .line 755
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    invoke-static {v0, p0}, Lcz/acrobits/ali/AndroidUtil;->rendezvous(Landroid/os/Handler;Ljava/lang/Runnable;)V

    return-void
.end method

.method public static setContext(Landroid/content/Context;)V
    .locals 0

    .line 834
    sput-object p0, Lcz/acrobits/ali/AndroidUtil;->sContext:Landroid/content/Context;

    return-void
.end method
