.class public abstract Lcz/acrobits/softphone/app/HomeFragment;
.super Lcz/acrobits/app/Fragment;
.source "HomeFragment.java"

# interfaces
.implements Lcz/acrobits/softphone/widget/SearchView$Listener;
.implements Lcz/acrobits/libsoftphone/permission/OnPermissionResult;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mDeniedSnack:Lcom/google/android/material/snackbar/Snackbar;

.field private mFragmentTag:Ljava/lang/String;

.field private mLastUrlCommand:Lcz/acrobits/browser/UrlCommandService$URLCommand;

.field private mSelected:Z

.field private mVoiceSearchLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Landroid/content/Intent;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 46
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/app/HomeFragment;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/app/HomeFragment;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 42
    invoke-direct {p0}, Lcz/acrobits/app/Fragment;-><init>()V

    return-void
.end method

.method private getVoiceSearchResult(Landroidx/activity/result/ActivityResult;)Ljava/lang/String;
    .locals 3

    .line 230
    invoke-virtual {p1}, Landroidx/activity/result/ActivityResult;->getResultCode()I

    move-result v0

    const/4 v1, 0x0

    const/4 v2, -0x1

    if-eq v0, v2, :cond_0

    return-object v1

    .line 233
    :cond_0
    invoke-virtual {p1}, Landroidx/activity/result/ActivityResult;->getData()Landroid/content/Intent;

    move-result-object p1

    if-nez p1, :cond_1

    return-object v1

    :cond_1
    const-string v0, "android.speech.extra.RESULTS"

    .line 237
    invoke-virtual {p1, v0}, Landroid/content/Intent;->getStringArrayListExtra(Ljava/lang/String;)Ljava/util/ArrayList;

    move-result-object p1

    if-nez p1, :cond_2

    return-object v1

    .line 241
    :cond_2
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    invoke-interface {p1}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p1

    invoke-virtual {p1, v1}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    return-object p1
.end method

.method private hidePermissionDeniedSnack()V
    .locals 1

    .line 205
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeFragment;->mDeniedSnack:Lcom/google/android/material/snackbar/Snackbar;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcom/google/android/material/snackbar/Snackbar;->isShownOrQueued()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 206
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeFragment;->mDeniedSnack:Lcom/google/android/material/snackbar/Snackbar;

    invoke-virtual {v0}, Lcom/google/android/material/snackbar/Snackbar;->dismiss()V

    :cond_0
    const/4 v0, 0x0

    .line 207
    iput-object v0, p0, Lcz/acrobits/softphone/app/HomeFragment;->mDeniedSnack:Lcom/google/android/material/snackbar/Snackbar;

    return-void
.end method

.method private showPermissionDeniedSnack(Lcz/acrobits/libsoftphone/permission/Permission;)V
    .locals 3

    .line 191
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeFragment;->mDeniedSnack:Lcom/google/android/material/snackbar/Snackbar;

    if-nez v0, :cond_0

    .line 193
    new-instance v0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeFragment;->requireContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeFragment;->requireView()Landroid/view/View;

    move-result-object v2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;-><init>(Landroid/content/Context;Landroid/view/View;)V

    .line 194
    invoke-virtual {v0, p1, p0}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->withMessageAndActionForPermission(Lcz/acrobits/libsoftphone/permission/Permission;Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/tracking/TrackingNative;->Factory:Lcz/acrobits/softphone/tracking/TrackingNative$Factory;

    const-class v2, Lcz/acrobits/softphone/tracking/TrackingNative;

    .line 195
    invoke-static {v2}, Lcz/acrobits/softphone/app/HomeFragment;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/tracking/TrackingNative;

    invoke-virtual {v1, v2, p1}, Lcz/acrobits/softphone/tracking/TrackingNative$Factory;->permissionSnack(Lcz/acrobits/softphone/tracking/TrackingNative;Lcz/acrobits/libsoftphone/permission/Permission;)Lcom/google/android/material/snackbar/Snackbar$Callback;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->withCallback(Lcom/google/android/material/snackbar/Snackbar$Callback;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    move-result-object p1

    .line 196
    invoke-virtual {p1}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->build()Lcom/google/android/material/snackbar/Snackbar;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/app/HomeFragment;->mDeniedSnack:Lcom/google/android/material/snackbar/Snackbar;

    .line 198
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/app/HomeFragment;->mDeniedSnack:Lcom/google/android/material/snackbar/Snackbar;

    invoke-virtual {p1}, Lcom/google/android/material/snackbar/Snackbar;->show()V

    return-void
.end method


# virtual methods
.method public getFragmentTag()Ljava/lang/String;
    .locals 1

    .line 303
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeFragment;->mFragmentTag:Ljava/lang/String;

    return-object v0
.end method

.method protected getHomeActionBarAdapter()Lcz/acrobits/softphone/widget/HomeActionBarAdapter;
    .locals 2

    .line 214
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    .line 215
    instance-of v1, v0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter$HomeActionBarActivity;

    if-eqz v1, :cond_0

    .line 217
    check-cast v0, Lcz/acrobits/softphone/widget/HomeActionBarAdapter$HomeActionBarActivity;

    invoke-interface {v0}, Lcz/acrobits/softphone/widget/HomeActionBarAdapter$HomeActionBarActivity;->getHomeActionBarAdapter()Lcz/acrobits/softphone/widget/HomeActionBarAdapter;

    move-result-object v0

    return-object v0

    .line 221
    :cond_0
    sget-object v0, Lcz/acrobits/softphone/app/HomeFragment;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Could not obtain HomeActionBarAdapter."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    const/4 v0, 0x0

    return-object v0
.end method

.method protected getNeededPermissions()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/libsoftphone/permission/Permission;",
            ">;"
        }
    .end annotation

    .line 317
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    return-object v0
.end method

.method protected abstract getSoftInputMode()I
.end method

.method protected final getUrlCommand()Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Lcz/acrobits/browser/UrlCommandService$URLCommand;",
            ">;"
        }
    .end annotation

    .line 342
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeFragment;->mLastUrlCommand:Lcz/acrobits/browser/UrlCommandService$URLCommand;

    invoke-static {v0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method

.method protected handlePermissionState()V
    .locals 2

    .line 169
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeFragment;->getNeededPermissions()Ljava/util/List;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->merge(Ljava/lang/Iterable;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    .line 171
    invoke-interface {v0}, Lcz/acrobits/libsoftphone/permission/Permission;->checkCurrentStatus()Lcz/acrobits/libsoftphone/permission/Permission$Status;

    move-result-object v1

    .line 172
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/permission/Permission$Status;->isGranted()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 173
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeFragment;->hidePermissionDeniedSnack()V

    goto :goto_0

    .line 175
    :cond_0
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/app/HomeFragment;->showPermissionDeniedSnack(Lcz/acrobits/libsoftphone/permission/Permission;)V

    :goto_0
    return-void
.end method

.method public final handleUrlCommand(Lcz/acrobits/browser/UrlCommandService$URLCommand;)V
    .locals 0

    .line 324
    iput-object p1, p0, Lcz/acrobits/softphone/app/HomeFragment;->mLastUrlCommand:Lcz/acrobits/browser/UrlCommandService$URLCommand;

    if-nez p1, :cond_0

    return-void

    .line 329
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/HomeFragment;->onUrlCommand(Lcz/acrobits/browser/UrlCommandService$URLCommand;)V

    return-void
.end method

.method public isSelected()Z
    .locals 1

    .line 296
    iget-boolean v0, p0, Lcz/acrobits/softphone/app/HomeFragment;->mSelected:Z

    return v0
.end method

.method public synthetic lambda$onCreate$0$cz-acrobits-softphone-app-HomeFragment(Landroidx/activity/result/ActivityResult;)V
    .locals 3

    .line 63
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/app/HomeFragment;->getVoiceSearchResult(Landroidx/activity/result/ActivityResult;)Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    .line 66
    sget-object v0, Lcz/acrobits/softphone/app/HomeFragment;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    invoke-virtual {p1}, Landroidx/activity/result/ActivityResult;->getResultCode()I

    move-result p1

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    aput-object p1, v1, v2

    const-string p1, "Recognition failed, result code %d"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void

    .line 69
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeFragment;->getHomeActionBarAdapter()Lcz/acrobits/softphone/widget/HomeActionBarAdapter;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->getSearchView()Lcz/acrobits/softphone/widget/SearchView;

    move-result-object p1

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/SearchView;->setText(Ljava/lang/String;)V

    return-void
.end method

.method public onBackPressed()Z
    .locals 2

    .line 157
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeFragment;->getHomeActionBarAdapter()Lcz/acrobits/softphone/widget/HomeActionBarAdapter;

    move-result-object v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeFragment;->getHomeActionBarAdapter()Lcz/acrobits/softphone/widget/HomeActionBarAdapter;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->isSearchViewShowing()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 159
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeFragment;->getHomeActionBarAdapter()Lcz/acrobits/softphone/widget/HomeActionBarAdapter;

    move-result-object v0

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->showSearchView(Z)V

    const/4 v0, 0x1

    return v0

    :cond_0
    return v1
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 57
    invoke-super {p0, p1}, Lcz/acrobits/app/Fragment;->onCreate(Landroid/os/Bundle;)V

    .line 59
    new-instance p1, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;

    invoke-direct {p1}, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;-><init>()V

    new-instance v0, Lcz/acrobits/softphone/app/HomeFragment$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/app/HomeFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/app/HomeFragment;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/app/HomeFragment;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/app/HomeFragment;->mVoiceSearchLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-void
.end method

.method public onCreateContextMenu(Landroid/view/ContextMenu;Landroid/view/View;Landroid/view/ContextMenu$ContextMenuInfo;)V
    .locals 0

    .line 288
    invoke-super {p0, p1, p2, p3}, Lcz/acrobits/app/Fragment;->onCreateContextMenu(Landroid/view/ContextMenu;Landroid/view/View;Landroid/view/ContextMenu$ContextMenuInfo;)V

    .line 289
    sget-object p2, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    const/4 p3, 0x1

    invoke-virtual {p2, p1, p3}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    return-void
.end method

.method public onCreateOptionsMenu(Landroid/view/Menu;Landroid/view/MenuInflater;)V
    .locals 2

    .line 277
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    const/4 v1, 0x0

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    .line 278
    invoke-super {p0, p1, p2}, Lcz/acrobits/app/Fragment;->onCreateOptionsMenu(Landroid/view/Menu;Landroid/view/MenuInflater;)V

    return-void
.end method

.method protected onDeselected()V
    .locals 1

    const/4 v0, 0x0

    .line 138
    iput-boolean v0, p0, Lcz/acrobits/softphone/app/HomeFragment;->mSelected:Z

    .line 139
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeFragment;->isAdded()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 140
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeFragment;->hidePermissionDeniedSnack()V

    :cond_0
    return-void
.end method

.method public onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 0

    .line 184
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeFragment;->handlePermissionState()V

    return-void
.end method

.method protected onSelected()V
    .locals 4

    .line 104
    invoke-static {}, Lcz/acrobits/app/Activity;->getLast()Lcz/acrobits/app/Activity;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 107
    invoke-virtual {v0}, Lcz/acrobits/app/Activity;->getWindow()Landroid/view/Window;

    move-result-object v1

    if-eqz v1, :cond_0

    .line 113
    invoke-virtual {v0}, Lcz/acrobits/app/Activity;->getContentView()Landroid/view/View;

    move-result-object v0

    invoke-static {v1, v0}, Landroidx/core/view/WindowCompat;->getInsetsController(Landroid/view/Window;Landroid/view/View;)Landroidx/core/view/WindowInsetsControllerCompat;

    move-result-object v0

    .line 114
    invoke-virtual {v0}, Landroidx/core/view/WindowInsetsControllerCompat;->isAppearanceLightStatusBars()Z

    move-result v2

    .line 116
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeFragment;->getSoftInputMode()I

    move-result v3

    invoke-virtual {v1, v3}, Landroid/view/Window;->setSoftInputMode(I)V

    .line 117
    invoke-virtual {v0, v2}, Landroidx/core/view/WindowInsetsControllerCompat;->setAppearanceLightStatusBars(Z)V

    :cond_0
    const/4 v0, 0x1

    .line 121
    iput-boolean v0, p0, Lcz/acrobits/softphone/app/HomeFragment;->mSelected:Z

    .line 122
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeFragment;->getHomeActionBarAdapter()Lcz/acrobits/softphone/widget/HomeActionBarAdapter;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 124
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeFragment;->getHomeActionBarAdapter()Lcz/acrobits/softphone/widget/HomeActionBarAdapter;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->onFragmentSelected(Lcz/acrobits/app/Fragment;)V

    .line 126
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeFragment;->isAdded()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 127
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeFragment;->handlePermissionState()V

    :cond_2
    return-void
.end method

.method public onStart()V
    .locals 1

    .line 148
    invoke-super {p0}, Lcz/acrobits/app/Fragment;->onStart()V

    .line 149
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeFragment;->isAdded()Z

    move-result v0

    if-eqz v0, :cond_0

    iget-boolean v0, p0, Lcz/acrobits/softphone/app/HomeFragment;->mSelected:Z

    if-eqz v0, :cond_0

    .line 150
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeFragment;->handlePermissionState()V

    :cond_0
    return-void
.end method

.method protected onUrlCommand(Lcz/acrobits/browser/UrlCommandService$URLCommand;)V
    .locals 0

    return-void
.end method

.method public onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V
    .locals 0

    .line 80
    invoke-super {p0, p1, p2}, Lcz/acrobits/app/Fragment;->onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V

    .line 81
    iget-boolean p1, p0, Lcz/acrobits/softphone/app/HomeFragment;->mSelected:Z

    if-eqz p1, :cond_0

    .line 83
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeFragment;->getHomeActionBarAdapter()Lcz/acrobits/softphone/widget/HomeActionBarAdapter;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 85
    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->onFragmentSelected(Lcz/acrobits/app/Fragment;)V

    :cond_0
    return-void
.end method

.method public setFragmentTag(Ljava/lang/String;)V
    .locals 0

    .line 310
    iput-object p1, p0, Lcz/acrobits/softphone/app/HomeFragment;->mFragmentTag:Ljava/lang/String;

    return-void
.end method

.method public startVoiceSearch()V
    .locals 3

    .line 249
    new-instance v0, Landroid/content/Intent;

    const-string v1, "android.speech.action.RECOGNIZE_SPEECH"

    invoke-direct {v0, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    .line 250
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/content/Intent;->resolveActivity(Landroid/content/pm/PackageManager;)Landroid/content/ComponentName;

    move-result-object v1

    if-nez v1, :cond_0

    .line 252
    sget-object v0, Lcz/acrobits/softphone/app/HomeFragment;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Voice search intent not available."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return-void

    :cond_0
    const-string v1, "android.speech.extra.LANGUAGE_MODEL"

    const-string v2, "free_form"

    .line 255
    invoke-virtual {v0, v1, v2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    const/4 v1, 0x1

    const-string v2, "android.speech.extra.MAX_RESULTS"

    .line 257
    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;I)Landroid/content/Intent;

    .line 259
    iget-object v1, p0, Lcz/acrobits/softphone/app/HomeFragment;->mVoiceSearchLauncher:Landroidx/activity/result/ActivityResultLauncher;

    invoke-virtual {v1, v0}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    return-void
.end method

.method public updateQueryString(Ljava/lang/String;)V
    .locals 0

    return-void
.end method
