.class public final Lcz/acrobits/theme/ThemeUtil;
.super Ljava/lang/Object;
.source "ThemeUtil.java"


# static fields
.field public static final THEME_PATH_PROPERTY:Ljava/lang/String; = "theme_path"

.field public static final TRANSLATIONS_HOT_RELOAD:Ljava/lang/String; = "cz.acrobits.translations.hot_reload"


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 20
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static apply()V
    .locals 1

    .line 50
    invoke-static {}, Lcz/acrobits/theme/Theme;->instance()Lcz/acrobits/theme/Theme;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/theme/Theme;->reload()V

    .line 51
    sget-object v0, Lcz/acrobits/theme/ThemeUtil$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/theme/ThemeUtil$$ExternalSyntheticLambda1;

    invoke-static {v0}, Lcz/acrobits/app/Activity;->forEach(Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList$Action;)V

    return-void
.end method

.method public static extract(Ljava/io/File;)Z
    .locals 1

    .line 39
    invoke-static {}, Lcz/acrobits/theme/ThemeUtil;->getThemePath()Ljava/io/File;

    move-result-object v0

    if-nez v0, :cond_0

    const/4 p0, 0x1

    return p0

    .line 43
    :cond_0
    invoke-static {p0, v0}, Lcz/acrobits/util/UnzipUtil;->unzip(Ljava/io/File;Ljava/io/File;)Z

    move-result p0

    return p0
.end method

.method public static getThemePath()Ljava/io/File;
    .locals 2

    .line 28
    sget-object v0, Lcz/acrobits/app/Application;->PROPERTIES:Ljava/util/Properties;

    const-string v1, "theme_path"

    invoke-virtual {v0, v1}, Ljava/util/Properties;->getProperty(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return-object v0

    .line 32
    :cond_0
    new-instance v1, Ljava/io/File;

    invoke-direct {v1, v0}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    return-object v1
.end method

.method static synthetic lambda$apply$0(Landroid/app/Activity;)V
    .locals 1

    .line 52
    instance-of v0, p0, Lcz/acrobits/app/Activity;

    if-eqz v0, :cond_0

    .line 53
    check-cast p0, Lcz/acrobits/app/Activity;

    invoke-virtual {p0}, Lcz/acrobits/app/Activity;->applyTheme()V

    :cond_0
    return-void
.end method

.method static synthetic lambda$translationsHotReload$1(Landroid/app/Activity;)V
    .locals 3

    .line 71
    instance-of v0, p0, Lcz/acrobits/app/Activity;

    if-eqz v0, :cond_0

    move-object v0, p0

    check-cast v0, Lcz/acrobits/app/Activity;

    invoke-virtual {v0}, Lcz/acrobits/app/Activity;->getMetaData()Landroid/os/Bundle;

    move-result-object v0

    const/4 v1, 0x1

    const-string v2, "cz.acrobits.translations.hot_reload"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->getBoolean(Ljava/lang/String;Z)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 72
    invoke-virtual {p0}, Landroid/app/Activity;->recreate()V

    :cond_0
    return-void
.end method

.method public static reloadAndRefresh()V
    .locals 1

    .line 61
    invoke-static {}, Lcz/acrobits/theme/Theme;->instance()Lcz/acrobits/theme/Theme;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/theme/Theme;->reload()V

    .line 62
    sget-object v0, Lcz/acrobits/theme/ThemeUtil$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/theme/ThemeUtil$$ExternalSyntheticLambda0;

    invoke-static {v0}, Lcz/acrobits/app/Activity;->forEach(Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList$Action;)V

    return-void
.end method

.method public static translationsHotReload()V
    .locals 1

    .line 69
    invoke-static {}, Lcz/acrobits/theme/Theme;->instance()Lcz/acrobits/theme/Theme;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/theme/Theme;->reload()V

    .line 70
    sget-object v0, Lcz/acrobits/theme/ThemeUtil$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/theme/ThemeUtil$$ExternalSyntheticLambda2;

    invoke-static {v0}, Lcz/acrobits/app/Activity;->forEach(Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList$Action;)V

    return-void
.end method
