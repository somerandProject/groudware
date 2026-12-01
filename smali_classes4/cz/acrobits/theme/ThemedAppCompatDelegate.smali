.class public Lcz/acrobits/theme/ThemedAppCompatDelegate;
.super Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;
.source "ThemedAppCompatDelegate.java"


# instance fields
.field private final mContext:Landroid/content/Context;

.field private mMenuInflater:Landroid/view/MenuInflater;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroidx/appcompat/app/AppCompatDelegate;)V
    .locals 0

    .line 29
    invoke-direct {p0, p2}, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;-><init>(Landroidx/appcompat/app/AppCompatDelegate;)V

    .line 30
    iput-object p1, p0, Lcz/acrobits/theme/ThemedAppCompatDelegate;->mContext:Landroid/content/Context;

    return-void
.end method


# virtual methods
.method public getMenuInflater()Landroid/view/MenuInflater;
    .locals 3

    .line 61
    iget-object v0, p0, Lcz/acrobits/theme/ThemedAppCompatDelegate;->mMenuInflater:Landroid/view/MenuInflater;

    if-nez v0, :cond_0

    .line 62
    new-instance v0, Lcz/acrobits/theme/MenuInflaterWrapper;

    iget-object v1, p0, Lcz/acrobits/theme/ThemedAppCompatDelegate;->mContext:Landroid/content/Context;

    invoke-super {p0}, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->getMenuInflater()Landroid/view/MenuInflater;

    move-result-object v2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/theme/MenuInflaterWrapper;-><init>(Landroid/content/Context;Landroid/view/MenuInflater;)V

    iput-object v0, p0, Lcz/acrobits/theme/ThemedAppCompatDelegate;->mMenuInflater:Landroid/view/MenuInflater;

    .line 63
    :cond_0
    iget-object v0, p0, Lcz/acrobits/theme/ThemedAppCompatDelegate;->mMenuInflater:Landroid/view/MenuInflater;

    return-object v0
.end method

.method public installViewFactory()V
    .locals 3

    .line 38
    iget-object v0, p0, Lcz/acrobits/theme/ThemedAppCompatDelegate;->mContext:Landroid/content/Context;

    invoke-static {v0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    .line 39
    invoke-virtual {v0}, Landroid/view/LayoutInflater;->getFactory2()Landroid/view/LayoutInflater$Factory2;

    move-result-object v1

    if-nez v1, :cond_1

    .line 41
    invoke-virtual {p0}, Lcz/acrobits/theme/ThemedAppCompatDelegate;->getDelegate()Landroidx/appcompat/app/AppCompatDelegate;

    move-result-object v1

    .line 43
    instance-of v2, v1, Landroid/view/LayoutInflater$Factory2;

    if-eqz v2, :cond_0

    .line 45
    new-instance v2, Landroid/view/ThemedFactory2Wrapper;

    check-cast v1, Landroid/view/LayoutInflater$Factory2;

    invoke-direct {v2, v0, v1}, Landroid/view/ThemedFactory2Wrapper;-><init>(Landroid/view/LayoutInflater;Landroid/view/LayoutInflater$Factory2;)V

    invoke-static {v0, v2}, Landroidx/core/view/LayoutInflaterCompat;->setFactory2(Landroid/view/LayoutInflater;Landroid/view/LayoutInflater$Factory2;)V

    goto :goto_0

    .line 44
    :cond_0
    new-instance v0, Ljava/lang/RuntimeException;

    const-string v1, "Wrapped delegate isn\'t a factory"

    invoke-direct {v0, v1}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw v0

    .line 49
    :cond_1
    invoke-virtual {v0}, Landroid/view/LayoutInflater;->getFactory2()Landroid/view/LayoutInflater$Factory2;

    move-result-object v0

    instance-of v0, v0, Landroid/view/ThemedFactory2Wrapper;

    if-eqz v0, :cond_2

    :goto_0
    return-void

    .line 51
    :cond_2
    new-instance v0, Ljava/lang/RuntimeException;

    const-string v1, "Cannot install factory wrapper"

    invoke-direct {v0, v1}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw v0
.end method
