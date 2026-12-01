.class public Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;
.super Landroidx/appcompat/app/AppCompatDelegate;
.source "ThemedAppCompatDelegateWrapper.java"


# instance fields
.field private final mDelegate:Landroidx/appcompat/app/AppCompatDelegate;


# direct methods
.method public constructor <init>(Landroidx/appcompat/app/AppCompatDelegate;)V
    .locals 0

    .line 31
    invoke-direct {p0}, Landroidx/appcompat/app/AppCompatDelegate;-><init>()V

    .line 32
    iput-object p1, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    return-void
.end method


# virtual methods
.method public addContentView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V
    .locals 1

    .line 155
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0, p1, p2}, Landroidx/appcompat/app/AppCompatDelegate;->addContentView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method

.method public applyDayNight()Z
    .locals 1

    .line 279
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0}, Landroidx/appcompat/app/AppCompatDelegate;->applyDayNight()Z

    move-result v0

    return v0
.end method

.method public attachBaseContext2(Landroid/content/Context;)Landroid/content/Context;
    .locals 2

    .line 164
    new-instance v0, Lcz/acrobits/theme/ThemedContextWrapper;

    iget-object v1, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-super {p0, p1}, Landroidx/appcompat/app/AppCompatDelegate;->attachBaseContext2(Landroid/content/Context;)Landroid/content/Context;

    move-result-object p1

    invoke-virtual {v1, p1}, Landroidx/appcompat/app/AppCompatDelegate;->attachBaseContext2(Landroid/content/Context;)Landroid/content/Context;

    move-result-object p1

    invoke-direct {v0, p1}, Lcz/acrobits/theme/ThemedContextWrapper;-><init>(Landroid/content/Context;)V

    return-object v0
.end method

.method public attachBaseContext3(Landroid/content/Context;)Landroid/content/Context;
    .locals 1

    .line 172
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-super {p0, p1}, Landroidx/appcompat/app/AppCompatDelegate;->attachBaseContext2(Landroid/content/Context;)Landroid/content/Context;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AppCompatDelegate;->attachBaseContext2(Landroid/content/Context;)Landroid/content/Context;

    move-result-object p1

    return-object p1
.end method

.method public createView(Landroid/view/View;Ljava/lang/String;Landroid/content/Context;Landroid/util/AttributeSet;)Landroid/view/View;
    .locals 1

    .line 247
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0, p1, p2, p3, p4}, Landroidx/appcompat/app/AppCompatDelegate;->createView(Landroid/view/View;Ljava/lang/String;Landroid/content/Context;Landroid/util/AttributeSet;)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public findViewById(I)Landroid/view/View;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Landroid/view/View;",
            ">(I)TT;"
        }
    .end annotation

    .line 123
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AppCompatDelegate;->findViewById(I)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method protected getDelegate()Landroidx/appcompat/app/AppCompatDelegate;
    .locals 1

    .line 39
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    return-object v0
.end method

.method public getDrawerToggleDelegate()Landroidx/appcompat/app/ActionBarDrawerToggle$Delegate;
    .locals 1

    .line 206
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0}, Landroidx/appcompat/app/AppCompatDelegate;->getDrawerToggleDelegate()Landroidx/appcompat/app/ActionBarDrawerToggle$Delegate;

    move-result-object v0

    return-object v0
.end method

.method public getMenuInflater()Landroid/view/MenuInflater;
    .locals 1

    .line 64
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0}, Landroidx/appcompat/app/AppCompatDelegate;->getMenuInflater()Landroid/view/MenuInflater;

    move-result-object v0

    return-object v0
.end method

.method public getSupportActionBar()Landroidx/appcompat/app/ActionBar;
    .locals 1

    .line 48
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0}, Landroidx/appcompat/app/AppCompatDelegate;->getSupportActionBar()Landroidx/appcompat/app/ActionBar;

    move-result-object v0

    return-object v0
.end method

.method public hasWindowFeature(I)Z
    .locals 1

    .line 222
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AppCompatDelegate;->hasWindowFeature(I)Z

    move-result p1

    return p1
.end method

.method public installViewFactory()V
    .locals 1

    .line 239
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0}, Landroidx/appcompat/app/AppCompatDelegate;->installViewFactory()V

    return-void
.end method

.method public invalidateOptionsMenu()V
    .locals 1

    .line 188
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0}, Landroidx/appcompat/app/AppCompatDelegate;->invalidateOptionsMenu()V

    return-void
.end method

.method public isHandleNativeActionModesEnabled()Z
    .locals 1

    .line 263
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0}, Landroidx/appcompat/app/AppCompatDelegate;->isHandleNativeActionModesEnabled()Z

    move-result v0

    return v0
.end method

.method public onConfigurationChanged(Landroid/content/res/Configuration;)V
    .locals 1

    .line 90
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AppCompatDelegate;->onConfigurationChanged(Landroid/content/res/Configuration;)V

    return-void
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 72
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AppCompatDelegate;->onCreate(Landroid/os/Bundle;)V

    .line 73
    iget-object p1, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-static {p1}, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->removeActivityDelegate(Landroidx/appcompat/app/AppCompatDelegate;)V

    .line 74
    invoke-static {p0}, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->addActiveDelegate(Landroidx/appcompat/app/AppCompatDelegate;)V

    return-void
.end method

.method public onDestroy()V
    .locals 1

    .line 196
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0}, Landroidx/appcompat/app/AppCompatDelegate;->onDestroy()V

    .line 197
    invoke-static {p0}, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->removeActivityDelegate(Landroidx/appcompat/app/AppCompatDelegate;)V

    return-void
.end method

.method public onPostCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 82
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AppCompatDelegate;->onPostCreate(Landroid/os/Bundle;)V

    return-void
.end method

.method public onPostResume()V
    .locals 1

    .line 114
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0}, Landroidx/appcompat/app/AppCompatDelegate;->onPostResume()V

    return-void
.end method

.method public onSaveInstanceState(Landroid/os/Bundle;)V
    .locals 1

    .line 271
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AppCompatDelegate;->onSaveInstanceState(Landroid/os/Bundle;)V

    return-void
.end method

.method public onStart()V
    .locals 1

    .line 98
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0}, Landroidx/appcompat/app/AppCompatDelegate;->onStart()V

    return-void
.end method

.method public onStop()V
    .locals 1

    .line 106
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0}, Landroidx/appcompat/app/AppCompatDelegate;->onStop()V

    return-void
.end method

.method public requestWindowFeature(I)Z
    .locals 1

    .line 214
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AppCompatDelegate;->requestWindowFeature(I)Z

    move-result p1

    return p1
.end method

.method public setContentView(I)V
    .locals 1

    .line 139
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AppCompatDelegate;->setContentView(I)V

    return-void
.end method

.method public setContentView(Landroid/view/View;)V
    .locals 1

    .line 131
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AppCompatDelegate;->setContentView(Landroid/view/View;)V

    return-void
.end method

.method public setContentView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V
    .locals 1

    .line 147
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0, p1, p2}, Landroidx/appcompat/app/AppCompatDelegate;->setContentView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method

.method public setHandleNativeActionModesEnabled(Z)V
    .locals 1

    .line 255
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AppCompatDelegate;->setHandleNativeActionModesEnabled(Z)V

    return-void
.end method

.method public setLocalNightMode(I)V
    .locals 1

    .line 287
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AppCompatDelegate;->setLocalNightMode(I)V

    return-void
.end method

.method public setSupportActionBar(Landroidx/appcompat/widget/Toolbar;)V
    .locals 1

    .line 56
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AppCompatDelegate;->setSupportActionBar(Landroidx/appcompat/widget/Toolbar;)V

    return-void
.end method

.method public setTitle(Ljava/lang/CharSequence;)V
    .locals 1

    .line 180
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AppCompatDelegate;->setTitle(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public startSupportActionMode(Landroidx/appcompat/view/ActionMode$Callback;)Landroidx/appcompat/view/ActionMode;
    .locals 1

    .line 231
    iget-object v0, p0, Landroidx/appcompat/app/ThemedAppCompatDelegateWrapper;->mDelegate:Landroidx/appcompat/app/AppCompatDelegate;

    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AppCompatDelegate;->startSupportActionMode(Landroidx/appcompat/view/ActionMode$Callback;)Landroidx/appcompat/view/ActionMode;

    move-result-object p1

    return-object p1
.end method
