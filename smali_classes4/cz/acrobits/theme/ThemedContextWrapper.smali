.class public Lcz/acrobits/theme/ThemedContextWrapper;
.super Landroid/content/ContextWrapper;
.source "ThemedContextWrapper.java"


# instance fields
.field private mResources:Landroid/content/res/Resources;


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 0

    .line 27
    invoke-direct {p0, p1}, Landroid/content/ContextWrapper;-><init>(Landroid/content/Context;)V

    return-void
.end method


# virtual methods
.method public getAssets()Landroid/content/res/AssetManager;
    .locals 1

    .line 35
    invoke-virtual {p0}, Lcz/acrobits/theme/ThemedContextWrapper;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/res/Resources;->getAssets()Landroid/content/res/AssetManager;

    move-result-object v0

    return-object v0
.end method

.method public getResources()Landroid/content/res/Resources;
    .locals 2

    .line 43
    iget-object v0, p0, Lcz/acrobits/theme/ThemedContextWrapper;->mResources:Landroid/content/res/Resources;

    if-nez v0, :cond_0

    .line 44
    invoke-virtual {p0}, Lcz/acrobits/theme/ThemedContextWrapper;->getBaseContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget-object v1, Lcz/acrobits/ali/AndroidUtil;->stringsLoader:Lcz/acrobits/libsoftphone/translations/StringsLoader;

    invoke-static {v0, v1}, Lcz/acrobits/theme/res/ResourcesProvider;->create(Landroid/content/res/Resources;Lcz/acrobits/libsoftphone/translations/StringsLoader;)Lcz/acrobits/theme/res/ResourcesProvider;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/theme/ThemedContextWrapper;->mResources:Landroid/content/res/Resources;

    .line 46
    :cond_0
    iget-object v0, p0, Lcz/acrobits/theme/ThemedContextWrapper;->mResources:Landroid/content/res/Resources;

    return-object v0
.end method
