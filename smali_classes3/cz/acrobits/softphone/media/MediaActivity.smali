.class public Lcz/acrobits/softphone/media/MediaActivity;
.super Lcz/acrobits/app/Activity;
.source "MediaActivity.java"

# interfaces
.implements Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;
.implements Lcz/acrobits/softphone/media/PermissionsFragment$PermissionFragmentInterface;
.implements Lcz/acrobits/softphone/media/MediaProviderInterface;
.implements Lcz/acrobits/util/systemUIcontroller/SystemUIControlDelegate;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/media/MediaActivity$OnPermissionListener;,
        Lcz/acrobits/softphone/media/MediaActivity$MeadiaType;
    }
.end annotation


# static fields
.field public static final EXTRA_CROP_AFTER:Ljava/lang/String; = "_crop_after"

.field public static final EXTRA_ENABLE_AUDIO:Ljava/lang/String; = "_enable_audio"

.field public static final EXTRA_ENABLE_IMAGE:Ljava/lang/String; = "_enable_image"

.field public static final EXTRA_ENABLE_VIDEO:Ljava/lang/String; = "_enable_video"

.field public static final EXTRA_MEDIA_SOURCE_TYPE:Ljava/lang/String; = "_media_source_type"

.field public static final EXTRA_SINGLE_IMAGE:Ljava/lang/String; = "_single_image"

.field public static final EXTRA_TITLE:Ljava/lang/String; = "_title"

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final RESULT_EXTRA_GALLERY_ITEMS:Ljava/lang/String; = "gallery_item_list"

.field public static final TYPE_CAMERA:I = 0x2

.field public static final TYPE_CROP:I = 0x3

.field public static final TYPE_DOCUMENT:I = 0x0

.field public static final TYPE_GALLERY:I = 0x1


# instance fields
.field private mContainer:Landroid/widget/FrameLayout;

.field private mFilePicker:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;",
            ">;"
        }
    .end annotation
.end field

.field private mMediaType:I

.field private final mPermissionGroups:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field

.field private mPermissionListener:Lcz/acrobits/softphone/media/MediaActivity$OnPermissionListener;

.field private systemUIController:Lcz/acrobits/util/systemUIcontroller/SystemUIController;

.field private final uiHidden:Z


# direct methods
.method public static synthetic $r8$lambda$7d_-cmPeHM5wtOfUjTkj3wnnSEo(Lcz/acrobits/softphone/media/MediaActivity;Ljava/util/List;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/media/MediaActivity;->onFilesSelected(Ljava/util/List;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 73
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/media/MediaActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/media/MediaActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 66
    invoke-direct {p0}, Lcz/acrobits/app/Activity;-><init>()V

    const/4 v0, 0x0

    .line 126
    iput-boolean v0, p0, Lcz/acrobits/softphone/media/MediaActivity;->uiHidden:Z

    .line 128
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/media/MediaActivity;->mPermissionGroups:Ljava/util/List;

    return-void
.end method

.method private finishWithResult(ILandroid/content/Intent;)V
    .locals 0

    .line 371
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/media/MediaActivity;->setResult(ILandroid/content/Intent;)V

    .line 372
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->finish()V

    return-void
.end method

.method private onFilesSelected(Ljava/util/List;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Landroid/net/Uri;",
            ">;)V"
        }
    .end annotation

    .line 467
    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 469
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->onDiscard()V

    return-void

    .line 473
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Intent;->getExtras()Landroid/os/Bundle;

    move-result-object v0

    const-string v1, "_crop_after"

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/os/Bundle;->getBoolean(Ljava/lang/String;Z)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 474
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/media/MediaActivity;->getGalleryItems(Ljava/util/List;)[Lcz/acrobits/softphone/message/data/GalleryItem;

    move-result-object p1

    aget-object p1, p1, v2

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/GalleryItem;->getUri()Landroid/net/Uri;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/media/MediaActivity;->onCropRequested(Landroid/net/Uri;)V

    goto :goto_0

    .line 476
    :cond_1
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/media/MediaActivity;->getGalleryItems(Ljava/util/List;)[Lcz/acrobits/softphone/message/data/GalleryItem;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/media/MediaActivity;->onProvideMedia([Lcz/acrobits/softphone/message/data/GalleryItem;)V

    :goto_0
    return-void
.end method

.method private removeFragment(Ljava/lang/Class;Z)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "+",
            "Landroidx/fragment/app/Fragment;",
            ">;Z)V"
        }
    .end annotation

    .line 307
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentManager;->beginTransaction()Landroidx/fragment/app/FragmentTransaction;

    move-result-object v0

    .line 308
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v1

    invoke-virtual {v1}, Landroidx/fragment/app/FragmentManager;->getFragments()Ljava/util/List;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Landroidx/fragment/app/Fragment;

    .line 310
    invoke-virtual {v2}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v3

    invoke-virtual {v3, p1}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_0

    .line 312
    invoke-virtual {v0, v2}, Landroidx/fragment/app/FragmentTransaction;->remove(Landroidx/fragment/app/Fragment;)Landroidx/fragment/app/FragmentTransaction;

    move-result-object p1

    invoke-virtual {p1}, Landroidx/fragment/app/FragmentTransaction;->commit()I

    if-eqz p2, :cond_1

    .line 314
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object p1

    const/4 p2, 0x0

    const/4 v0, 0x1

    invoke-virtual {p1, p2, v0}, Landroidx/fragment/app/FragmentManager;->popBackStack(Ljava/lang/String;I)V

    :cond_1
    return-void
.end method

.method private requestFragment(Ljava/lang/Class;Landroid/os/Bundle;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "+",
            "Landroidx/fragment/app/Fragment;",
            ">;",
            "Landroid/os/Bundle;",
            ")V"
        }
    .end annotation

    .line 272
    invoke-virtual {p1}, Ljava/lang/Class;->getName()Ljava/lang/String;

    move-result-object v0

    .line 273
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v1

    invoke-virtual {v1, v0}, Landroidx/fragment/app/FragmentManager;->findFragmentByTag(Ljava/lang/String;)Landroidx/fragment/app/Fragment;

    move-result-object v1

    if-eqz v1, :cond_0

    move-object p1, v1

    goto :goto_0

    .line 281
    :cond_0
    :try_start_0
    invoke-virtual {p1}, Ljava/lang/Class;->newInstance()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroidx/fragment/app/Fragment;
    :try_end_0
    .catch Ljava/lang/IllegalAccessException; {:try_start_0 .. :try_end_0} :catch_1
    .catch Ljava/lang/InstantiationException; {:try_start_0 .. :try_end_0} :catch_0

    :goto_0
    if-eqz p2, :cond_1

    .line 291
    invoke-virtual {p2}, Landroid/os/Bundle;->isEmpty()Z

    move-result v2

    if-nez v2, :cond_1

    .line 292
    invoke-virtual {p1, p2}, Landroidx/fragment/app/Fragment;->setArguments(Landroid/os/Bundle;)V

    .line 294
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object p2

    invoke-virtual {p2}, Landroidx/fragment/app/FragmentManager;->beginTransaction()Landroidx/fragment/app/FragmentTransaction;

    move-result-object p2

    .line 295
    iget-object v2, p0, Lcz/acrobits/softphone/media/MediaActivity;->mContainer:Landroid/widget/FrameLayout;

    invoke-virtual {v2}, Landroid/widget/FrameLayout;->getId()I

    move-result v2

    invoke-virtual {p2, v2, p1, v0}, Landroidx/fragment/app/FragmentTransaction;->replace(ILandroidx/fragment/app/Fragment;Ljava/lang/String;)Landroidx/fragment/app/FragmentTransaction;

    if-nez v1, :cond_2

    .line 297
    instance-of v0, p1, Lcz/acrobits/softphone/media/PermissionsFragment;

    if-nez v0, :cond_2

    .line 298
    invoke-virtual {p1}, Landroidx/fragment/app/Fragment;->getTag()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p2, p1}, Landroidx/fragment/app/FragmentTransaction;->addToBackStack(Ljava/lang/String;)Landroidx/fragment/app/FragmentTransaction;

    .line 300
    :cond_2
    invoke-virtual {p2}, Landroidx/fragment/app/FragmentTransaction;->commit()I

    return-void

    :catch_0
    move-exception p1

    goto :goto_1

    :catch_1
    move-exception p1

    .line 285
    :goto_1
    sget-object p2, Lcz/acrobits/softphone/media/MediaActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "wrong fragment requested"

    invoke-virtual {p2, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 286
    invoke-virtual {p1}, Ljava/lang/ReflectiveOperationException;->printStackTrace()V

    return-void
.end method

.method private requestPermissions(Lcz/acrobits/softphone/media/MediaActivity$OnPermissionListener;)V
    .locals 1

    .line 324
    iput-object p1, p0, Lcz/acrobits/softphone/media/MediaActivity;->mPermissionListener:Lcz/acrobits/softphone/media/MediaActivity$OnPermissionListener;

    .line 325
    iget-object p1, p0, Lcz/acrobits/softphone/media/MediaActivity;->mPermissionGroups:Ljava/util/List;

    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result p1

    if-nez p1, :cond_0

    .line 326
    const-class p1, Lcz/acrobits/softphone/media/PermissionsFragment;

    const/4 v0, 0x0

    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/media/MediaActivity;->requestFragment(Ljava/lang/Class;Landroid/os/Bundle;)V

    :cond_0
    return-void
.end method


# virtual methods
.method public cancelActivity()V
    .locals 3

    .line 336
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    const/4 v1, 0x0

    const/4 v2, 0x1

    invoke-virtual {v0, v1, v2}, Landroidx/fragment/app/FragmentManager;->popBackStack(Ljava/lang/String;I)V

    const/4 v0, 0x0

    .line 337
    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/media/MediaActivity;->finishWithResult(ILandroid/content/Intent;)V

    return-void
.end method

.method public finishWithResult(Lcz/acrobits/softphone/message/data/GalleryItem;)V
    .locals 3

    .line 347
    new-instance v0, Landroid/content/Intent;

    invoke-direct {v0}, Landroid/content/Intent;-><init>()V

    const/4 v1, 0x1

    new-array v1, v1, [Lcz/acrobits/softphone/message/data/GalleryItem;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    const-string p1, "gallery_item_list"

    .line 348
    invoke-virtual {v0, p1, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;[Landroid/os/Parcelable;)Landroid/content/Intent;

    const/4 p1, -0x1

    .line 350
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/media/MediaActivity;->finishWithResult(ILandroid/content/Intent;)V

    return-void
.end method

.method public finishWithResult([Lcz/acrobits/softphone/message/data/GalleryItem;)V
    .locals 2

    .line 360
    new-instance v0, Landroid/content/Intent;

    invoke-direct {v0}, Landroid/content/Intent;-><init>()V

    const-string v1, "gallery_item_list"

    .line 361
    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;[Landroid/os/Parcelable;)Landroid/content/Intent;

    const/4 p1, -0x1

    .line 363
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/media/MediaActivity;->finishWithResult(ILandroid/content/Intent;)V

    return-void
.end method

.method public getCameraUseCase()I
    .locals 1

    const/4 v0, 0x7

    return v0
.end method

.method public getFlashUiModeSetting()I
    .locals 1

    const/4 v0, 0x1

    return v0
.end method

.method public getGalleryItems(Ljava/util/List;)[Lcz/acrobits/softphone/message/data/GalleryItem;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Landroid/net/Uri;",
            ">;)[",
            "Lcz/acrobits/softphone/message/data/GalleryItem;"
        }
    .end annotation

    .line 379
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 381
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/net/Uri;

    .line 382
    new-instance v2, Lcz/acrobits/softphone/message/data/GalleryItem;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getMimeType(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v3

    invoke-direct {v2, v1, v3}, Lcz/acrobits/softphone/message/data/GalleryItem;-><init>(Landroid/net/Uri;Ljava/lang/String;)V

    invoke-interface {v0, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    new-array p1, p1, [Lcz/acrobits/softphone/message/data/GalleryItem;

    .line 384
    invoke-interface {v0, p1}, Ljava/util/List;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object p1

    check-cast p1, [Lcz/acrobits/softphone/message/data/GalleryItem;

    return-object p1
.end method

.method public getSystemUIController()Lcz/acrobits/util/systemUIcontroller/SystemUIController;
    .locals 1

    .line 447
    iget-object v0, p0, Lcz/acrobits/softphone/media/MediaActivity;->systemUIController:Lcz/acrobits/util/systemUIcontroller/SystemUIController;

    return-object v0
.end method

.method public synthetic lambda$onCreate$0$cz-acrobits-softphone-media-MediaActivity(Landroid/os/Bundle;ZLjava/util/List;)V
    .locals 0

    .line 175
    const-class p2, Lcz/acrobits/camera/CameraFragment;

    invoke-direct {p0, p2, p1}, Lcz/acrobits/softphone/media/MediaActivity;->requestFragment(Ljava/lang/Class;Landroid/os/Bundle;)V

    return-void
.end method

.method public synthetic lambda$onCreate$1$cz-acrobits-softphone-media-MediaActivity(Ljava/util/Set;ZZZLjava/util/List;)V
    .locals 0

    .line 198
    iget-object p4, p0, Lcz/acrobits/softphone/media/MediaActivity;->mFilePicker:Landroidx/activity/result/ActivityResultLauncher;

    new-instance p5, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;

    invoke-direct {p5}, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;-><init>()V

    .line 199
    invoke-virtual {p5, p1}, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;->setMediaTypes(Ljava/util/Set;)Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;

    move-result-object p1

    .line 200
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;->setSingleSelect(Z)Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;

    move-result-object p1

    .line 201
    invoke-virtual {p1, p3}, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;->setSupportVirtualFiles(Z)Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;

    move-result-object p1

    .line 202
    invoke-virtual {p1}, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;->build()Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;

    move-result-object p1

    .line 198
    invoke-virtual {p4, p1}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    return-void
.end method

.method public onBackPressed()V
    .locals 1

    .line 261
    invoke-super {p0}, Lcz/acrobits/app/Activity;->onBackPressed()V

    .line 263
    iget-object v0, p0, Lcz/acrobits/softphone/media/MediaActivity;->mContainer:Landroid/widget/FrameLayout;

    invoke-virtual {v0}, Landroid/widget/FrameLayout;->getChildCount()I

    move-result v0

    if-nez v0, :cond_0

    .line 264
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->cancelActivity()V

    :cond_0
    return-void
.end method

.method public onCameraResult(Ljava/io/File;Lcz/acrobits/libsoftphone/internal/MediaType;)V
    .locals 1

    .line 455
    new-instance p2, Landroid/os/Bundle;

    invoke-direct {p2}, Landroid/os/Bundle;-><init>()V

    .line 456
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 458
    invoke-virtual {p1}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object p1

    const-string v0, "mediaUri"

    invoke-virtual {p2, v0, p1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 459
    :cond_0
    const-class p1, Lcz/acrobits/softphone/media/camera/CameraResultFragment;

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/media/MediaActivity;->requestFragment(Ljava/lang/Class;Landroid/os/Bundle;)V

    return-void
.end method

.method public synthetic onCameraStarted()V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface$-CC;->$default$onCameraStarted(Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;)V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 9

    .line 145
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 146
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->media_activity:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/media/MediaActivity;->setContentView(I)V

    .line 147
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->startImmersiveMode()V

    .line 148
    sget p1, Lcz/acrobits/gui/softphone/R$id;->fragment_container:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/media/MediaActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/FrameLayout;

    iput-object p1, p0, Lcz/acrobits/softphone/media/MediaActivity;->mContainer:Landroid/widget/FrameLayout;

    .line 149
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "_media_source_type"

    const/4 v1, -0x1

    invoke-virtual {p1, v0, v1}, Landroid/content/Intent;->getIntExtra(Ljava/lang/String;I)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/media/MediaActivity;->mMediaType:I

    .line 150
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "_enable_image"

    const/4 v2, 0x1

    invoke-virtual {p1, v0, v2}, Landroid/content/Intent;->getBooleanExtra(Ljava/lang/String;Z)Z

    move-result p1

    .line 151
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v3, "_enable_video"

    invoke-virtual {v0, v3, v2}, Landroid/content/Intent;->getBooleanExtra(Ljava/lang/String;Z)Z

    move-result v0

    .line 152
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->getIntent()Landroid/content/Intent;

    move-result-object v3

    const-string v4, "_enable_audio"

    invoke-virtual {v3, v4, v2}, Landroid/content/Intent;->getBooleanExtra(Ljava/lang/String;Z)Z

    move-result v3

    .line 153
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->getIntent()Landroid/content/Intent;

    move-result-object v4

    const-string v5, "_single_image"

    const/4 v6, 0x0

    invoke-virtual {v4, v5, v6}, Landroid/content/Intent;->getBooleanExtra(Ljava/lang/String;Z)Z

    move-result v4

    .line 154
    sget v5, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v7, 0x18

    if-lt v5, v7, :cond_0

    iget v5, p0, Lcz/acrobits/softphone/media/MediaActivity;->mMediaType:I

    if-nez v5, :cond_0

    move v5, v2

    goto :goto_0

    :cond_0
    move v5, v6

    .line 155
    :goto_0
    new-instance v7, Ljava/util/HashSet;

    invoke-direct {v7}, Ljava/util/HashSet;-><init>()V

    .line 157
    iget v8, p0, Lcz/acrobits/softphone/media/MediaActivity;->mMediaType:I

    if-ne v8, v1, :cond_1

    .line 159
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->cancelActivity()V

    .line 160
    sget-object p1, Lcz/acrobits/softphone/media/MediaActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Media Type was not set to MediaActivity"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-void

    .line 164
    :cond_1
    new-instance v1, Lcz/acrobits/softphone/media/SAFContracts$GetFiles;

    invoke-direct {v1}, Lcz/acrobits/softphone/media/SAFContracts$GetFiles;-><init>()V

    new-instance v8, Lcz/acrobits/softphone/media/MediaActivity$$ExternalSyntheticLambda0;

    invoke-direct {v8, p0}, Lcz/acrobits/softphone/media/MediaActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/media/MediaActivity;)V

    invoke-virtual {p0, v1, v8}, Lcz/acrobits/softphone/media/MediaActivity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/softphone/media/MediaActivity;->mFilePicker:Landroidx/activity/result/ActivityResultLauncher;

    .line 168
    iget v1, p0, Lcz/acrobits/softphone/media/MediaActivity;->mMediaType:I

    if-eqz v1, :cond_5

    if-eq v1, v2, :cond_3

    const/4 v2, 0x2

    if-eq v1, v2, :cond_2

    goto :goto_1

    .line 171
    :cond_2
    iget-object v1, p0, Lcz/acrobits/softphone/media/MediaActivity;->mPermissionGroups:Ljava/util/List;

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-interface {v1, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 172
    new-instance v1, Landroid/os/Bundle;

    invoke-direct {v1}, Landroid/os/Bundle;-><init>()V

    const-string v2, "_capture_image"

    .line 173
    invoke-virtual {v1, v2, p1}, Landroid/os/Bundle;->putBoolean(Ljava/lang/String;Z)V

    const-string p1, "_capture_video"

    .line 174
    invoke-virtual {v1, p1, v0}, Landroid/os/Bundle;->putBoolean(Ljava/lang/String;Z)V

    .line 175
    new-instance p1, Lcz/acrobits/softphone/media/MediaActivity$$ExternalSyntheticLambda1;

    invoke-direct {p1, p0, v1}, Lcz/acrobits/softphone/media/MediaActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/media/MediaActivity;Landroid/os/Bundle;)V

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/media/MediaActivity;->requestPermissions(Lcz/acrobits/softphone/media/MediaActivity$OnPermissionListener;)V

    goto :goto_1

    :cond_3
    if-eqz p1, :cond_4

    .line 180
    sget-object p1, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-interface {v7, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    :cond_4
    if-eqz v0, :cond_5

    .line 182
    sget-object p1, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-interface {v7, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 189
    :cond_5
    iget-object p1, p0, Lcz/acrobits/softphone/media/MediaActivity;->mPermissionGroups:Ljava/util/List;

    invoke-static {v6}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    invoke-interface {p1, v0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 190
    iget p1, p0, Lcz/acrobits/softphone/media/MediaActivity;->mMediaType:I

    if-nez p1, :cond_6

    .line 192
    sget-object p1, Lcz/acrobits/libsoftphone/internal/MediaType;->TEXT:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-interface {v7, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 193
    sget-object p1, Lcz/acrobits/libsoftphone/internal/MediaType;->APPLICATION:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-interface {v7, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    if-eqz v3, :cond_6

    .line 195
    sget-object p1, Lcz/acrobits/libsoftphone/internal/MediaType;->AUDIO:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-interface {v7, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 198
    :cond_6
    new-instance p1, Lcz/acrobits/softphone/media/MediaActivity$$ExternalSyntheticLambda2;

    invoke-direct {p1, p0, v7, v4, v5}, Lcz/acrobits/softphone/media/MediaActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/media/MediaActivity;Ljava/util/Set;ZZ)V

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/media/MediaActivity;->requestPermissions(Lcz/acrobits/softphone/media/MediaActivity$OnPermissionListener;)V

    .line 208
    :goto_1
    new-instance p1, Lcz/acrobits/softphone/media/MediaActivity$1;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/media/MediaActivity$1;-><init>(Lcz/acrobits/softphone/media/MediaActivity;)V

    iput-object p1, p0, Lcz/acrobits/softphone/media/MediaActivity;->systemUIController:Lcz/acrobits/util/systemUIcontroller/SystemUIController;

    return-void
.end method

.method public onCropRequested(Landroid/net/Uri;)V
    .locals 2

    .line 497
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    .line 498
    invoke-virtual {p1}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object p1

    const-string v1, "mediaUri"

    invoke-virtual {v0, v1, p1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 499
    const-class p1, Lcz/acrobits/softphone/media/crop/CropFragment;

    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/media/MediaActivity;->requestFragment(Ljava/lang/Class;Landroid/os/Bundle;)V

    return-void
.end method

.method public onDiscard()V
    .locals 0

    .line 515
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->cancelActivity()V

    return-void
.end method

.method public onPermissionResult(ZLjava/util/List;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(Z",
            "Ljava/util/List<",
            "Ljava/lang/Integer;",
            ">;)V"
        }
    .end annotation

    .line 404
    const-class v0, Lcz/acrobits/softphone/media/PermissionsFragment;

    const/4 v1, 0x1

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/media/MediaActivity;->removeFragment(Ljava/lang/Class;Z)V

    if-nez p1, :cond_0

    .line 408
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->cancelActivity()V

    .line 409
    sget-object p1, Lcz/acrobits/softphone/media/MediaActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "missing permissions in MediaActivity"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-void

    .line 412
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/media/MediaActivity;->mPermissionListener:Lcz/acrobits/softphone/media/MediaActivity$OnPermissionListener;

    if-eqz v0, :cond_1

    .line 413
    invoke-interface {v0, p1, p2}, Lcz/acrobits/softphone/media/MediaActivity$OnPermissionListener;->onPermission(ZLjava/util/List;)V

    :cond_1
    return-void
.end method

.method public onProvideMedia([Lcz/acrobits/softphone/message/data/GalleryItem;)V
    .locals 2

    .line 486
    array-length v0, p1

    const/4 v1, 0x1

    if-le v0, v1, :cond_0

    .line 487
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/media/MediaActivity;->finishWithResult([Lcz/acrobits/softphone/message/data/GalleryItem;)V

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    .line 489
    aget-object p1, p1, v0

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/media/MediaActivity;->finishWithResult(Lcz/acrobits/softphone/message/data/GalleryItem;)V

    :goto_0
    return-void
.end method

.method public onRetryProvider()V
    .locals 0

    .line 507
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->onBackPressed()V

    return-void
.end method

.method protected onStart()V
    .locals 3

    .line 247
    :try_start_0
    invoke-super {p0}, Lcz/acrobits/app/Activity;->onStart()V
    :try_end_0
    .catch Ljava/lang/SecurityException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    .line 251
    :catch_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    const/4 v1, 0x0

    const/4 v2, 0x1

    invoke-virtual {v0, v1, v2}, Landroidx/fragment/app/FragmentManager;->popBackStack(Ljava/lang/String;I)V

    .line 252
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/MediaActivity;->recreate()V

    :goto_0
    return-void
.end method

.method public requestPermissions()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation

    .line 396
    iget-object v0, p0, Lcz/acrobits/softphone/media/MediaActivity;->mPermissionGroups:Ljava/util/List;

    return-object v0
.end method

.method public shouldShowCapturingUi()Z
    .locals 1

    const/4 v0, 0x1

    return v0
.end method
