.class public Landroid/view/WebViewContextWrapper;
.super Lcz/acrobits/theme/ThemedContextWrapper;
.source "WebViewContextWrapper.java"


# instance fields
.field private final mResourcesContext:Landroid/content/Context;


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    .line 24
    invoke-direct {p0, p1}, Lcz/acrobits/theme/ThemedContextWrapper;-><init>(Landroid/content/Context;)V

    .line 27
    :goto_0
    invoke-virtual {p1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    instance-of v0, v0, Landroid/content/res/ThemedResourcesWrapper;

    if-eqz v0, :cond_1

    .line 29
    instance-of v0, p1, Landroid/content/ContextWrapper;

    if-eqz v0, :cond_0

    .line 31
    check-cast p1, Landroid/content/ContextWrapper;

    invoke-virtual {p1}, Landroid/content/ContextWrapper;->getBaseContext()Landroid/content/Context;

    move-result-object p1

    goto :goto_0

    .line 30
    :cond_0
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "Provided context has non-wrapper in its parent chain"

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 33
    :cond_1
    iput-object p1, p0, Landroid/view/WebViewContextWrapper;->mResourcesContext:Landroid/content/Context;

    return-void
.end method

.method public static wrap(Landroid/content/Context;)Landroid/content/Context;
    .locals 1

    .line 40
    instance-of v0, p0, Landroid/view/WebViewContextWrapper;

    if-eqz v0, :cond_0

    return-object p0

    .line 43
    :cond_0
    new-instance v0, Landroid/view/WebViewContextWrapper;

    invoke-direct {v0, p0}, Landroid/view/WebViewContextWrapper;-><init>(Landroid/content/Context;)V

    return-object v0
.end method


# virtual methods
.method public getResources()Landroid/content/res/Resources;
    .locals 1

    .line 51
    iget-object v0, p0, Landroid/view/WebViewContextWrapper;->mResourcesContext:Landroid/content/Context;

    invoke-virtual {v0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    return-object v0
.end method

.method public getTheme()Landroid/content/res/Resources$Theme;
    .locals 1

    .line 59
    iget-object v0, p0, Landroid/view/WebViewContextWrapper;->mResourcesContext:Landroid/content/Context;

    invoke-virtual {v0}, Landroid/content/Context;->getTheme()Landroid/content/res/Resources$Theme;

    move-result-object v0

    return-object v0
.end method
