.class public Lcz/acrobits/softphone/media/PermissionsFragment;
.super Landroidx/fragment/app/Fragment;
.source "PermissionsFragment.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/media/PermissionsFragment$PermissionFragmentInterface;,
        Lcz/acrobits/softphone/media/PermissionsFragment$Permission;
    }
.end annotation


# static fields
.field public static final CAMERA:I = 0x2

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final PERMISSIONS_REQUIRED:Ljava/util/HashMap;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashMap<",
            "Ljava/lang/Integer;",
            "[",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public static final STORAGE:I = 0x1

.field public static final STORAGE_READ:I


# instance fields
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
.method public static synthetic $r8$lambda$h2OBHerUOTq8R4vkswJ0lK8_s_M(Lcz/acrobits/softphone/media/PermissionsFragment;Ljava/util/Map;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/media/PermissionsFragment;->onPermissionsGrantResult(Ljava/util/Map;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 39
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/media/PermissionsFragment;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/media/PermissionsFragment;->LOG:Lcz/acrobits/ali/Log;

    .line 51
    new-instance v0, Lcz/acrobits/softphone/media/PermissionsFragment$1;

    invoke-direct {v0}, Lcz/acrobits/softphone/media/PermissionsFragment$1;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/media/PermissionsFragment;->PERMISSIONS_REQUIRED:Ljava/util/HashMap;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 36
    invoke-direct {p0}, Landroidx/fragment/app/Fragment;-><init>()V

    return-void
.end method

.method private getFragmentInterface()Lcz/acrobits/softphone/media/PermissionsFragment$PermissionFragmentInterface;
    .locals 1

    .line 154
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/PermissionsFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/media/PermissionsFragment$PermissionFragmentInterface;

    return-object v0
.end method

.method private static hasPermissions([Ljava/lang/String;)Z
    .locals 4

    .line 129
    array-length v0, p0

    const/4 v1, 0x0

    move v2, v1

    :goto_0
    if-ge v2, v0, :cond_1

    aget-object v3, p0, v2

    .line 131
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

.method static synthetic lambda$onPermissionsGrantResult$0(Ljava/lang/Boolean;)Z
    .locals 0

    .line 143
    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    return p0
.end method

.method private onPermissionsGrantResult(Ljava/util/Map;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/Boolean;",
            ">;)V"
        }
    .end annotation

    .line 143
    invoke-interface {p1}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object p1

    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/softphone/media/PermissionsFragment$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/softphone/media/PermissionsFragment$$ExternalSyntheticLambda3;

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->allMatch(Lj$/util/function/Predicate;)Z

    move-result p1

    if-nez p1, :cond_0

    .line 145
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/PermissionsFragment;->getContext()Landroid/content/Context;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->missing_permission:I

    const/4 v2, 0x1

    invoke-static {v0, v1, v2}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object v0

    invoke-virtual {v0}, Landroid/widget/Toast;->show()V

    .line 147
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/media/PermissionsFragment;->getFragmentInterface()Lcz/acrobits/softphone/media/PermissionsFragment$PermissionFragmentInterface;

    move-result-object v0

    invoke-direct {p0}, Lcz/acrobits/softphone/media/PermissionsFragment;->getFragmentInterface()Lcz/acrobits/softphone/media/PermissionsFragment$PermissionFragmentInterface;

    move-result-object v1

    invoke-interface {v1}, Lcz/acrobits/softphone/media/PermissionsFragment$PermissionFragmentInterface;->requestPermissions()Ljava/util/List;

    move-result-object v1

    invoke-interface {v0, p1, v1}, Lcz/acrobits/softphone/media/PermissionsFragment$PermissionFragmentInterface;->onPermissionResult(ZLjava/util/List;)V

    return-void
.end method


# virtual methods
.method public onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 87
    invoke-super {p0, p1}, Landroidx/fragment/app/Fragment;->onCreate(Landroid/os/Bundle;)V

    .line 89
    new-instance p1, Landroidx/activity/result/contract/ActivityResultContracts$RequestMultiplePermissions;

    invoke-direct {p1}, Landroidx/activity/result/contract/ActivityResultContracts$RequestMultiplePermissions;-><init>()V

    new-instance v0, Lcz/acrobits/softphone/media/PermissionsFragment$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/media/PermissionsFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/media/PermissionsFragment;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/media/PermissionsFragment;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/media/PermissionsFragment;->mPermissionRequestLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 4

    .line 100
    invoke-direct {p0}, Lcz/acrobits/softphone/media/PermissionsFragment;->getFragmentInterface()Lcz/acrobits/softphone/media/PermissionsFragment$PermissionFragmentInterface;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/softphone/media/PermissionsFragment$PermissionFragmentInterface;->requestPermissions()Ljava/util/List;

    move-result-object v0

    .line 102
    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v1

    if-nez v1, :cond_1

    .line 105
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v1

    sget-object v2, Lcz/acrobits/softphone/media/PermissionsFragment;->PERMISSIONS_REQUIRED:Ljava/util/HashMap;

    .line 106
    invoke-static {v2}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v3, Lcz/acrobits/softphone/media/PermissionsFragment$$ExternalSyntheticLambda1;

    invoke-direct {v3, v2}, Lcz/acrobits/softphone/media/PermissionsFragment$$ExternalSyntheticLambda1;-><init>(Ljava/util/HashMap;)V

    invoke-interface {v1, v3}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v1

    sget-object v2, Lcz/acrobits/softphone/media/PermissionsFragment$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/softphone/media/PermissionsFragment$$ExternalSyntheticLambda4;

    .line 107
    invoke-interface {v1, v2}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v1

    sget-object v2, Lcz/acrobits/softphone/media/PermissionsFragment$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/softphone/media/PermissionsFragment$$ExternalSyntheticLambda2;

    .line 108
    invoke-interface {v1, v2}, Lj$/util/stream/Stream;->flatMap(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v1

    .line 109
    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v2

    invoke-interface {v1, v2}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Set;

    const/4 v2, 0x0

    new-array v3, v2, [Ljava/lang/String;

    .line 111
    invoke-interface {v1, v3}, Ljava/util/Set;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v3

    check-cast v3, [Ljava/lang/String;

    invoke-static {v3}, Lcz/acrobits/softphone/media/PermissionsFragment;->hasPermissions([Ljava/lang/String;)Z

    move-result v3

    if-nez v3, :cond_0

    .line 114
    iget-object v0, p0, Lcz/acrobits/softphone/media/PermissionsFragment;->mPermissionRequestLauncher:Landroidx/activity/result/ActivityResultLauncher;

    new-array v2, v2, [Ljava/lang/String;

    invoke-interface {v1, v2}, Ljava/util/Set;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v1

    check-cast v1, [Ljava/lang/String;

    invoke-virtual {v0, v1}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    goto :goto_0

    .line 119
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/media/PermissionsFragment;->getFragmentInterface()Lcz/acrobits/softphone/media/PermissionsFragment$PermissionFragmentInterface;

    move-result-object v1

    const/4 v2, 0x1

    invoke-interface {v1, v2, v0}, Lcz/acrobits/softphone/media/PermissionsFragment$PermissionFragmentInterface;->onPermissionResult(ZLjava/util/List;)V

    .line 122
    :goto_0
    invoke-super {p0, p1, p2, p3}, Landroidx/fragment/app/Fragment;->onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;

    move-result-object p1

    return-object p1

    .line 103
    :cond_1
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string p2, "Activity type was not set!"

    invoke-direct {p1, p2}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method
