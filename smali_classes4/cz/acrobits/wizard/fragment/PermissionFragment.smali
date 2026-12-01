.class public abstract Lcz/acrobits/wizard/fragment/PermissionFragment;
.super Lcz/acrobits/wizard/fragment/WizardFragment;
.source "PermissionFragment.java"


# instance fields
.field private final mPermission:Lcz/acrobits/libsoftphone/permission/Permission;

.field private final mPermissionName:Ljava/lang/String;

.field private mPermissionRequestLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "[",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method constructor <init>(Lcz/acrobits/libsoftphone/permission/Permission;Ljava/lang/String;)V
    .locals 0

    .line 27
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/WizardFragment;-><init>()V

    .line 28
    iput-object p1, p0, Lcz/acrobits/wizard/fragment/PermissionFragment;->mPermission:Lcz/acrobits/libsoftphone/permission/Permission;

    .line 29
    iput-object p2, p0, Lcz/acrobits/wizard/fragment/PermissionFragment;->mPermissionName:Ljava/lang/String;

    return-void
.end method

.method private permissionGranted()Z
    .locals 7

    .line 56
    invoke-static {}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->getManifestPermissions()Ljava/util/List;

    move-result-object v0

    .line 57
    iget-object v1, p0, Lcz/acrobits/wizard/fragment/PermissionFragment;->mPermission:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v1}, Lcz/acrobits/libsoftphone/permission/Permission;->getPermissionStrings()[Ljava/lang/String;

    move-result-object v1

    array-length v2, v1

    const/4 v3, 0x0

    move v4, v3

    :goto_0
    if-ge v4, v2, :cond_1

    aget-object v5, v1, v4

    .line 58
    invoke-interface {v0, v5}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v6

    if-eqz v6, :cond_0

    .line 59
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v6

    invoke-static {v6, v5}, Landroidx/core/content/ContextCompat;->checkSelfPermission(Landroid/content/Context;Ljava/lang/String;)I

    move-result v5

    if-eqz v5, :cond_0

    return v3

    :cond_0
    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    :cond_1
    const/4 v0, 0x1

    return v0
.end method


# virtual methods
.method public getPermission()Lcz/acrobits/libsoftphone/permission/Permission;
    .locals 1

    .line 93
    iget-object v0, p0, Lcz/acrobits/wizard/fragment/PermissionFragment;->mPermission:Lcz/acrobits/libsoftphone/permission/Permission;

    return-object v0
.end method

.method public getPermissionName()Ljava/lang/String;
    .locals 1

    .line 100
    iget-object v0, p0, Lcz/acrobits/wizard/fragment/PermissionFragment;->mPermissionName:Ljava/lang/String;

    return-object v0
.end method

.method public onAgree()Z
    .locals 2

    .line 71
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/PermissionFragment;->permissionGranted()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    return v0

    .line 74
    :cond_0
    iget-object v0, p0, Lcz/acrobits/wizard/fragment/PermissionFragment;->mPermissionRequestLauncher:Landroidx/activity/result/ActivityResultLauncher;

    iget-object v1, p0, Lcz/acrobits/wizard/fragment/PermissionFragment;->mPermission:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v1}, Lcz/acrobits/libsoftphone/permission/Permission;->getPermissionStrings()[Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    const/4 v0, 0x0

    return v0
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 37
    invoke-super {p0, p1}, Lcz/acrobits/wizard/fragment/WizardFragment;->onCreate(Landroid/os/Bundle;)V

    .line 39
    new-instance p1, Landroidx/activity/result/contract/ActivityResultContracts$RequestMultiplePermissions;

    invoke-direct {p1}, Landroidx/activity/result/contract/ActivityResultContracts$RequestMultiplePermissions;-><init>()V

    new-instance v0, Lcz/acrobits/wizard/fragment/PermissionFragment$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/wizard/fragment/PermissionFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/wizard/fragment/PermissionFragment;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/wizard/fragment/PermissionFragment;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/wizard/fragment/PermissionFragment;->mPermissionRequestLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-void
.end method

.method protected onPermissionsGrantResult(Ljava/util/Map;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/Boolean;",
            ">;)V"
        }
    .end annotation

    .line 82
    iget-object v0, p0, Lcz/acrobits/wizard/fragment/PermissionFragment;->mPermission:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result v0

    if-nez v0, :cond_0

    .line 84
    invoke-interface {p1}, Ljava/util/Map;->keySet()Ljava/util/Set;

    move-result-object p1

    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    new-instance v0, Lcz/acrobits/wizard/fragment/PermissionFragment$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/wizard/fragment/PermissionFragment$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/wizard/fragment/PermissionFragment;)V

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result p1

    .line 85
    invoke-virtual {p0}, Lcz/acrobits/wizard/fragment/PermissionFragment;->getListener()Lcz/acrobits/wizard/fragment/WizardFragment$Listener;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/wizard/fragment/PermissionFragment;->mPermissionName:Ljava/lang/String;

    xor-int/lit8 p1, p1, 0x1

    invoke-interface {v0, p0, v1, p1}, Lcz/acrobits/wizard/fragment/WizardFragment$Listener;->showClarificationDialog(Lcz/acrobits/wizard/fragment/WizardFragment;Ljava/lang/String;Z)V

    :cond_0
    return-void
.end method

.method public shouldBeShown()Z
    .locals 1

    .line 49
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/PermissionFragment;->permissionGranted()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    return v0
.end method
