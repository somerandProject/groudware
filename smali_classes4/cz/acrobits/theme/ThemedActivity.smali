.class public abstract Lcz/acrobits/theme/ThemedActivity;
.super Landroidx/appcompat/app/AppCompatActivity;
.source "ThemedActivity.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/theme/ThemedActivity$Api26;,
        Lcz/acrobits/theme/ThemedActivity$Api23;
    }
.end annotation


# static fields
.field protected static final LIGHT_STATUS_BAR_LUMINANCE_THRESHOLD:D = 0.5


# instance fields
.field private final API:Lcz/acrobits/theme/ThemedActivity$Api23;

.field private mApplyingTheme:Z

.field private mContentContainer:Lcz/acrobits/widget/ContentContainer;

.field private mContentView:Landroid/view/View;

.field private mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

.field private mResources:Landroid/content/res/Resources;


# direct methods
.method public constructor <init>()V
    .locals 2

    .line 42
    invoke-direct {p0}, Landroidx/appcompat/app/AppCompatActivity;-><init>()V

    .line 64
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1a

    if-lt v0, v1, :cond_0

    new-instance v0, Lcz/acrobits/theme/ThemedActivity$Api26;

    invoke-direct {v0, p0}, Lcz/acrobits/theme/ThemedActivity$Api26;-><init>(Lcz/acrobits/theme/ThemedActivity;)V

    goto :goto_0

    :cond_0
    new-instance v0, Lcz/acrobits/theme/ThemedActivity$Api23;

    invoke-direct {v0, p0}, Lcz/acrobits/theme/ThemedActivity$Api23;-><init>(Lcz/acrobits/theme/ThemedActivity;)V

    :goto_0
    iput-object v0, p0, Lcz/acrobits/theme/ThemedActivity;->API:Lcz/acrobits/theme/ThemedActivity$Api23;

    return-void
.end method

.method private isDark(I)Z
    .locals 4

    .line 211
    invoke-static {p1}, Landroidx/core/graphics/ColorUtils;->calculateLuminance(I)D

    move-result-wide v0

    const-wide/high16 v2, 0x3fe0000000000000L    # 0.5

    cmpg-double p1, v0, v2

    if-gez p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method private setContentViewInContainer(Landroid/view/View;)Lcz/acrobits/widget/ContentContainer;
    .locals 1

    .line 131
    iput-object p1, p0, Lcz/acrobits/theme/ThemedActivity;->mContentView:Landroid/view/View;

    .line 132
    sget v0, Lcz/acrobits/gui/R$id;->activity:I

    invoke-virtual {p1, v0, p0}, Landroid/view/View;->setTag(ILjava/lang/Object;)V

    .line 133
    new-instance v0, Lcz/acrobits/widget/ContentContainer;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/widget/ContentContainer;-><init>(Landroid/content/Context;Landroid/view/View;)V

    iput-object v0, p0, Lcz/acrobits/theme/ThemedActivity;->mContentContainer:Lcz/acrobits/widget/ContentContainer;

    .line 134
    invoke-virtual {p0}, Lcz/acrobits/theme/ThemedActivity;->applyTheme()V

    .line 136
    iget-object p1, p0, Lcz/acrobits/theme/ThemedActivity;->mContentContainer:Lcz/acrobits/widget/ContentContainer;

    return-object p1
.end method


# virtual methods
.method public applyTheme()V
    .locals 2

    .line 146
    iget-boolean v0, p0, Lcz/acrobits/theme/ThemedActivity;->mApplyingTheme:Z

    if-nez v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/theme/ThemedActivity;->mContentContainer:Lcz/acrobits/widget/ContentContainer;

    if-eqz v0, :cond_1

    .line 148
    invoke-static {}, Lcz/acrobits/app/Application;->isRunning()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$State;->isTerminating()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    .line 151
    :cond_0
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/theme/ThemedActivity$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/theme/ThemedActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/theme/ThemedActivity;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    const/4 v0, 0x1

    .line 157
    iput-boolean v0, p0, Lcz/acrobits/theme/ThemedActivity;->mApplyingTheme:Z

    :cond_1
    :goto_0
    return-void
.end method

.method protected attachBaseContext(Landroid/content/Context;)V
    .locals 1

    .line 294
    iget-object v0, p0, Lcz/acrobits/theme/ThemedActivity;->API:Lcz/acrobits/theme/ThemedActivity$Api23;

    invoke-virtual {v0, p1}, Lcz/acrobits/theme/ThemedActivity$Api23;->applyLocale(Landroid/content/Context;)Landroid/content/Context;

    move-result-object p1

    invoke-super {p0, p1}, Landroidx/appcompat/app/AppCompatActivity;->attachBaseContext(Landroid/content/Context;)V

    return-void
.end method

.method public getAssets()Landroid/content/res/AssetManager;
    .locals 1

    .line 286
    invoke-virtual {p0}, Lcz/acrobits/theme/ThemedActivity;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/res/Resources;->getAssets()Landroid/content/res/AssetManager;

    move-result-object v0

    return-object v0
.end method

.method public getContentContainer()Lcz/acrobits/widget/ContentContainer;
    .locals 1

    .line 117
    iget-object v0, p0, Lcz/acrobits/theme/ThemedActivity;->mContentContainer:Lcz/acrobits/widget/ContentContainer;

    return-object v0
.end method

.method public getContentView()Landroid/view/View;
    .locals 1

    .line 266
    iget-object v0, p0, Lcz/acrobits/theme/ThemedActivity;->mContentView:Landroid/view/View;

    return-object v0
.end method

.method public getDelegate()Landroidx/appcompat/app/AppCompatDelegate;
    .locals 2

    .line 312
    iget-object v0, p0, Lcz/acrobits/theme/ThemedActivity;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    if-nez v0, :cond_0

    .line 313
    new-instance v0, Lcz/acrobits/theme/ThemedAppCompatDelegate;

    invoke-super {p0}, Landroidx/appcompat/app/AppCompatActivity;->getDelegate()Landroidx/appcompat/app/AppCompatDelegate;

    move-result-object v1

    invoke-direct {v0, p0, v1}, Lcz/acrobits/theme/ThemedAppCompatDelegate;-><init>(Landroid/content/Context;Landroidx/appcompat/app/AppCompatDelegate;)V

    iput-object v0, p0, Lcz/acrobits/theme/ThemedActivity;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    .line 314
    :cond_0
    iget-object v0, p0, Lcz/acrobits/theme/ThemedActivity;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    return-object v0
.end method

.method public getResources()Landroid/content/res/Resources;
    .locals 2

    .line 275
    iget-object v0, p0, Lcz/acrobits/theme/ThemedActivity;->mResources:Landroid/content/res/Resources;

    if-nez v0, :cond_0

    .line 276
    invoke-virtual {p0}, Lcz/acrobits/theme/ThemedActivity;->getBaseContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget-object v1, Lcz/acrobits/ali/AndroidUtil;->stringsLoader:Lcz/acrobits/libsoftphone/translations/StringsLoader;

    invoke-static {v0, v1}, Lcz/acrobits/theme/res/ResourcesProvider;->create(Landroid/content/res/Resources;Lcz/acrobits/libsoftphone/translations/StringsLoader;)Lcz/acrobits/theme/res/ResourcesProvider;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/theme/ThemedActivity;->mResources:Landroid/content/res/Resources;

    .line 278
    :cond_0
    iget-object v0, p0, Lcz/acrobits/theme/ThemedActivity;->mResources:Landroid/content/res/Resources;

    return-object v0
.end method

.method public synthetic lambda$applyTheme$0$cz-acrobits-theme-ThemedActivity()V
    .locals 2

    .line 152
    invoke-virtual {p0}, Lcz/acrobits/theme/ThemedActivity;->setDefaultSystemBarColors()V

    .line 153
    invoke-static {}, Lcz/acrobits/theme/Theme;->instance()Lcz/acrobits/theme/Theme;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/theme/ThemedActivity;->mContentContainer:Lcz/acrobits/widget/ContentContainer;

    invoke-virtual {v0, v1}, Lcz/acrobits/theme/Theme;->apply(Landroid/view/View;)V

    const/4 v0, 0x0

    .line 154
    iput-boolean v0, p0, Lcz/acrobits/theme/ThemedActivity;->mApplyingTheme:Z

    .line 155
    invoke-virtual {p0}, Lcz/acrobits/theme/ThemedActivity;->onThemed()V

    return-void
.end method

.method public onCreateContextMenu(Landroid/view/ContextMenu;Landroid/view/View;Landroid/view/ContextMenu$ContextMenuInfo;)V
    .locals 0

    .line 302
    invoke-super {p0, p1, p2, p3}, Landroidx/appcompat/app/AppCompatActivity;->onCreateContextMenu(Landroid/view/ContextMenu;Landroid/view/View;Landroid/view/ContextMenu$ContextMenuInfo;)V

    .line 303
    sget-object p2, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    const/4 p3, 0x1

    invoke-virtual {p2, p1, p3}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    return-void
.end method

.method public onCreatePanelMenu(ILandroid/view/Menu;)Z
    .locals 0

    if-nez p1, :cond_0

    .line 109
    invoke-virtual {p0}, Lcz/acrobits/theme/ThemedActivity;->applyTheme()V

    .line 110
    :cond_0
    invoke-super {p0, p1, p2}, Landroidx/appcompat/app/AppCompatActivity;->onCreatePanelMenu(ILandroid/view/Menu;)Z

    move-result p1

    return p1
.end method

.method public onThemed()V
    .locals 0

    return-void
.end method

.method public setContentView(I)V
    .locals 2

    .line 229
    invoke-virtual {p0}, Lcz/acrobits/theme/ThemedActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/theme/ThemedActivity;->setContentView(Landroid/view/View;)V

    return-void
.end method

.method public setContentView(Landroid/view/View;)V
    .locals 0

    .line 243
    invoke-direct {p0, p1}, Lcz/acrobits/theme/ThemedActivity;->setContentViewInContainer(Landroid/view/View;)Lcz/acrobits/widget/ContentContainer;

    move-result-object p1

    invoke-super {p0, p1}, Landroidx/appcompat/app/AppCompatActivity;->setContentView(Landroid/view/View;)V

    return-void
.end method

.method public setContentView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V
    .locals 0

    .line 259
    invoke-direct {p0, p1}, Lcz/acrobits/theme/ThemedActivity;->setContentViewInContainer(Landroid/view/View;)Lcz/acrobits/widget/ContentContainer;

    move-result-object p1

    invoke-super {p0, p1, p2}, Landroidx/appcompat/app/AppCompatActivity;->setContentView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method

.method public setDefaultSystemBarColors()V
    .locals 4

    const-string v0, "@status_bar"

    .line 173
    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result v0

    .line 174
    invoke-static {v0}, Landroid/graphics/Color;->alpha(I)I

    move-result v1

    if-eqz v1, :cond_0

    const/16 v1, 0xff

    .line 175
    invoke-static {v0}, Landroid/graphics/Color;->red(I)I

    move-result v2

    invoke-static {v0}, Landroid/graphics/Color;->green(I)I

    move-result v3

    invoke-static {v0}, Landroid/graphics/Color;->blue(I)I

    move-result v0

    invoke-static {v1, v2, v3, v0}, Landroid/graphics/Color;->argb(IIII)I

    move-result v0

    invoke-virtual {p0, v0}, Lcz/acrobits/theme/ThemedActivity;->setStatusBarColor(I)V

    goto :goto_0

    .line 177
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/theme/ThemedActivity;->getWindow()Landroid/view/Window;

    move-result-object v1

    invoke-virtual {p0, v1, v0}, Lcz/acrobits/theme/ThemedActivity;->setStatusBarTranslucent(Landroid/view/Window;I)V

    :goto_0
    return-void
.end method

.method public final setStatusBarColor(I)V
    .locals 2

    .line 202
    invoke-virtual {p0}, Lcz/acrobits/theme/ThemedActivity;->getWindow()Landroid/view/Window;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/theme/ThemedActivity;->getContentView()Landroid/view/View;

    move-result-object v1

    invoke-static {v0, v1}, Landroidx/core/view/WindowCompat;->getInsetsController(Landroid/view/Window;Landroid/view/View;)Landroidx/core/view/WindowInsetsControllerCompat;

    move-result-object v0

    .line 203
    invoke-direct {p0, p1}, Lcz/acrobits/theme/ThemedActivity;->isDark(I)Z

    move-result v1

    xor-int/lit8 v1, v1, 0x1

    invoke-virtual {v0, v1}, Landroidx/core/view/WindowInsetsControllerCompat;->setAppearanceLightStatusBars(Z)V

    .line 204
    invoke-virtual {p0}, Lcz/acrobits/theme/ThemedActivity;->getWindow()Landroid/view/Window;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroid/view/Window;->setStatusBarColor(I)V

    return-void
.end method

.method public setStatusBarTranslucent(Landroid/view/Window;I)V
    .locals 2

    .line 185
    invoke-virtual {p0}, Lcz/acrobits/theme/ThemedActivity;->getWindow()Landroid/view/Window;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/theme/ThemedActivity;->getContentView()Landroid/view/View;

    move-result-object v1

    invoke-static {v0, v1}, Landroidx/core/view/WindowCompat;->getInsetsController(Landroid/view/Window;Landroid/view/View;)Landroidx/core/view/WindowInsetsControllerCompat;

    move-result-object v0

    .line 186
    invoke-direct {p0, p2}, Lcz/acrobits/theme/ThemedActivity;->isDark(I)Z

    move-result p2

    xor-int/lit8 p2, p2, 0x1

    invoke-virtual {v0, p2}, Landroidx/core/view/WindowInsetsControllerCompat;->setAppearanceLightStatusBars(Z)V

    const p2, 0x106000d

    .line 187
    invoke-virtual {p0, p2}, Lcz/acrobits/theme/ThemedActivity;->getColor(I)I

    move-result p2

    invoke-virtual {p1, p2}, Landroid/view/Window;->setStatusBarColor(I)V

    return-void
.end method
