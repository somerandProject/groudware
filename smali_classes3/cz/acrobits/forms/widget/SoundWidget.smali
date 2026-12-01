.class public abstract Lcz/acrobits/forms/widget/SoundWidget;
.super Lcz/acrobits/forms/widget/BaseSelect;
.source "SoundWidget.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/SoundWidget$Attributes;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final STORAGE:Lcz/acrobits/libsoftphone/permission/Permission;


# instance fields
.field private mActivity:Lcz/acrobits/app/Activity;

.field private mAddRingtoneImageView:Landroid/widget/ImageView;

.field private mAddToneView:Landroid/widget/TextView;

.field private mCurrentDefault:Lcz/acrobits/data/RingtoneItem;

.field private mCurrentGlobal:Lcz/acrobits/data/RingtoneItem;

.field private mCustomMessageText:Landroid/widget/TextView;

.field private mDefaultPosition:I

.field private mDefaultTone:Lcz/acrobits/data/RingtoneItem;

.field private mFilePicker:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field protected mGlobal:Z

.field private mGlobalPosition:I

.field private mGlobalTone:Lcz/acrobits/data/RingtoneItem;

.field private mGrantPermissionButton:Landroid/widget/Button;

.field private mImportRingtoneLayout:Landroid/widget/LinearLayout;

.field private mMediaPlayer:Landroid/media/MediaPlayer;

.field private mPermissionLayout:Landroid/widget/LinearLayout;

.field protected mPreview:Landroid/media/Ringtone;

.field protected mRingtones:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/data/RingtoneItem;",
            ">;"
        }
    .end annotation
.end field

.field private mSilentPosition:I

.field private mSilentTone:Lcz/acrobits/data/RingtoneItem;


# direct methods
.method public static synthetic $r8$lambda$HfWVmMWYyNw_fxw8YUPV1t2dYNQ(Lcz/acrobits/forms/widget/SoundWidget;Landroid/net/Uri;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/SoundWidget;->onImportRingtone(Landroid/net/Uri;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 54
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/forms/widget/SoundWidget;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/forms/widget/SoundWidget;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "android.permission.READ_EXTERNAL_STORAGE"

    const-string v1, "android.permission.WRITE_EXTERNAL_STORAGE"

    .line 68
    filled-new-array {v0, v1}, [Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings([Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/widget/SoundWidget;->STORAGE:Lcz/acrobits/libsoftphone/permission/Permission;

    return-void
.end method

.method protected constructor <init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V
    .locals 2

    .line 109
    invoke-direct {p0, p1, p2}, Lcz/acrobits/forms/widget/BaseSelect;-><init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V

    const/4 p1, 0x0

    if-eqz p2, :cond_0

    const-string v0, "global"

    .line 111
    invoke-virtual {p2, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p2

    invoke-static {p2, p1}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;Z)Z

    move-result p2

    iput-boolean p2, p0, Lcz/acrobits/forms/widget/SoundWidget;->mGlobal:Z

    .line 113
    :cond_0
    new-instance p2, Lcz/acrobits/data/RingtoneItem;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->default_lbl:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    const-string v1, "default"

    invoke-direct {p2, v0, v1}, Lcz/acrobits/data/RingtoneItem;-><init>(Ljava/lang/String;Ljava/lang/Object;)V

    iput-object p2, p0, Lcz/acrobits/forms/widget/SoundWidget;->mDefaultTone:Lcz/acrobits/data/RingtoneItem;

    .line 114
    new-instance p2, Lcz/acrobits/data/RingtoneItem;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->ringtone_silent:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    const-string v1, "silent"

    invoke-direct {p2, v0, v1}, Lcz/acrobits/data/RingtoneItem;-><init>(Ljava/lang/String;Ljava/lang/Object;)V

    iput-object p2, p0, Lcz/acrobits/forms/widget/SoundWidget;->mSilentTone:Lcz/acrobits/data/RingtoneItem;

    .line 116
    iget-boolean p2, p0, Lcz/acrobits/forms/widget/SoundWidget;->mGlobal:Z

    if-eqz p2, :cond_1

    .line 117
    iput p1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mDefaultPosition:I

    goto :goto_0

    .line 120
    :cond_1
    iput p1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mGlobalPosition:I

    const/4 p1, 0x0

    add-int/lit8 p1, p1, 0x1

    .line 121
    iput p1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mDefaultPosition:I

    .line 122
    new-instance p1, Lcz/acrobits/data/RingtoneItem;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/R$string;->use_global_setting:I

    invoke-virtual {p2, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p2

    const-string v0, ""

    invoke-direct {p1, p2, v0}, Lcz/acrobits/data/RingtoneItem;-><init>(Ljava/lang/String;Ljava/lang/Object;)V

    iput-object p1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mGlobalTone:Lcz/acrobits/data/RingtoneItem;

    .line 125
    :goto_0
    iget p1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mDefaultPosition:I

    add-int/lit8 p1, p1, 0x1

    iput p1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mSilentPosition:I

    .line 126
    invoke-direct {p0}, Lcz/acrobits/forms/widget/SoundWidget;->loadTitles()V

    return-void
.end method

.method private displayRingtoneFailureMessage()V
    .locals 3

    .line 461
    invoke-direct {p0}, Lcz/acrobits/forms/widget/SoundWidget;->stopPreview()V

    .line 462
    iget-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mCustomMessageText:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->ringtone_failure_message:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 463
    iget-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mGrantPermissionButton:Landroid/widget/Button;

    const/4 v1, 0x4

    invoke-virtual {v0, v1}, Landroid/widget/Button;->setVisibility(I)V

    const/4 v0, 0x0

    .line 464
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/SoundWidget;->setBottomToolbarVisibility(I)V

    return-void
.end method

.method private importRingtone()V
    .locals 2

    .line 176
    iget-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mAlertDialog:Landroidx/appcompat/app/AlertDialog;

    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->dismiss()V

    .line 177
    iget-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mFilePicker:Landroidx/activity/result/ActivityResultLauncher;

    const-string v1, "audio/*"

    invoke-virtual {v0, v1}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    return-void
.end method

.method private loadTitles()V
    .locals 7

    .line 260
    new-instance v0, Ljava/util/ArrayList;

    invoke-static {}, Lcz/acrobits/ringtone/RingtoneHandler;->getInstance()Lcz/acrobits/ringtone/RingtoneHandler;

    move-result-object v1

    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SoundWidget;->getRingtoneType()I

    move-result v2

    invoke-virtual {v1, v2}, Lcz/acrobits/ringtone/RingtoneHandler;->getRingtones(I)Ljava/util/List;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(Ljava/util/Collection;)V

    iput-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mRingtones:Ljava/util/List;

    .line 261
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SoundWidget;->getTone()Ljava/lang/String;

    move-result-object v0

    .line 263
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SoundWidget;->getDefaultSoundUri()Landroid/net/Uri;

    move-result-object v1

    if-eqz v1, :cond_0

    .line 266
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v2

    invoke-static {v2, v1}, Landroid/media/RingtoneManager;->getRingtone(Landroid/content/Context;Landroid/net/Uri;)Landroid/media/Ringtone;

    move-result-object v2

    if-eqz v2, :cond_0

    .line 269
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v3

    invoke-virtual {v2, v3}, Landroid/media/Ringtone;->getTitle(Landroid/content/Context;)Ljava/lang/String;

    move-result-object v2

    .line 270
    new-instance v3, Lcz/acrobits/data/RingtoneItem;

    invoke-direct {v3, v2, v1}, Lcz/acrobits/data/RingtoneItem;-><init>(Ljava/lang/String;Ljava/lang/Object;)V

    iput-object v3, p0, Lcz/acrobits/forms/widget/SoundWidget;->mCurrentDefault:Lcz/acrobits/data/RingtoneItem;

    .line 275
    :cond_0
    iget-object v1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mRingtones:Ljava/util/List;

    invoke-interface {v1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v1

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    const/4 v5, 0x1

    if-eqz v4, :cond_2

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/data/RingtoneItem;

    .line 277
    iget-boolean v6, p0, Lcz/acrobits/forms/widget/SoundWidget;->mGlobal:Z

    if-nez v6, :cond_1

    invoke-virtual {v4}, Lcz/acrobits/data/RingtoneItem;->getResource()Ljava/lang/Object;

    move-result-object v6

    invoke-virtual {v6}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v6

    invoke-virtual {v0, v6}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-eqz v6, :cond_1

    .line 280
    iput-object v4, p0, Lcz/acrobits/forms/widget/SoundWidget;->mCurrentGlobal:Lcz/acrobits/data/RingtoneItem;

    move v3, v5

    .line 282
    :cond_1
    iget-object v5, p0, Lcz/acrobits/forms/widget/SoundWidget;->mTitles:Ljava/util/List;

    invoke-virtual {v4}, Lcz/acrobits/data/RingtoneItem;->getTitle()Ljava/lang/String;

    move-result-object v4

    invoke-interface {v5, v4}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 286
    :cond_2
    iget-boolean v1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mGlobal:Z

    if-nez v1, :cond_8

    if-nez v3, :cond_7

    const/4 v1, -0x1

    .line 290
    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    move-result v3

    const v4, -0x35c86bab

    if-eq v3, v4, :cond_4

    const v2, 0x5c13d641

    if-eq v3, v2, :cond_3

    goto :goto_1

    :cond_3
    const-string v2, "default"

    invoke-virtual {v0, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_5

    move v2, v5

    goto :goto_2

    :cond_4
    const-string v3, "silent"

    invoke-virtual {v0, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_5

    goto :goto_2

    :cond_5
    :goto_1
    move v2, v1

    :goto_2
    if-eqz v2, :cond_6

    .line 297
    iget-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mCurrentDefault:Lcz/acrobits/data/RingtoneItem;

    iput-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mCurrentGlobal:Lcz/acrobits/data/RingtoneItem;

    goto :goto_3

    .line 293
    :cond_6
    iget-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mSilentTone:Lcz/acrobits/data/RingtoneItem;

    iput-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mCurrentGlobal:Lcz/acrobits/data/RingtoneItem;

    .line 300
    :cond_7
    :goto_3
    iget-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mGlobalTone:Lcz/acrobits/data/RingtoneItem;

    invoke-virtual {v0}, Lcz/acrobits/data/RingtoneItem;->getTitle()Ljava/lang/String;

    move-result-object v1

    iget v2, p0, Lcz/acrobits/forms/widget/SoundWidget;->mGlobalPosition:I

    invoke-virtual {p0, v0, v1, v2}, Lcz/acrobits/forms/widget/SoundWidget;->addRingtone(Lcz/acrobits/data/RingtoneItem;Ljava/lang/String;I)V

    .line 303
    :cond_8
    iget-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mDefaultTone:Lcz/acrobits/data/RingtoneItem;

    invoke-virtual {v0}, Lcz/acrobits/data/RingtoneItem;->getTitle()Ljava/lang/String;

    move-result-object v1

    iget v2, p0, Lcz/acrobits/forms/widget/SoundWidget;->mDefaultPosition:I

    invoke-virtual {p0, v0, v1, v2}, Lcz/acrobits/forms/widget/SoundWidget;->addRingtone(Lcz/acrobits/data/RingtoneItem;Ljava/lang/String;I)V

    .line 305
    iget-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mSilentTone:Lcz/acrobits/data/RingtoneItem;

    invoke-virtual {v0}, Lcz/acrobits/data/RingtoneItem;->getTitle()Ljava/lang/String;

    move-result-object v1

    iget v2, p0, Lcz/acrobits/forms/widget/SoundWidget;->mSilentPosition:I

    invoke-virtual {p0, v0, v1, v2}, Lcz/acrobits/forms/widget/SoundWidget;->addRingtone(Lcz/acrobits/data/RingtoneItem;Ljava/lang/String;I)V

    return-void
.end method

.method private onImportRingtone(Landroid/net/Uri;)V
    .locals 4

    if-nez p1, :cond_0

    return-void

    .line 187
    :cond_0
    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getFileNameFromUri(Landroid/content/Context;Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v0

    .line 188
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_2

    .line 190
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->ringtone_custom:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 191
    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getFileExtension(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v1

    const-string v2, "."

    const-string v3, ""

    invoke-virtual {v1, v2, v3}, Ljava/lang/String;->replace(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Ljava/lang/String;

    move-result-object v1

    .line 192
    invoke-virtual {v1}, Ljava/lang/String;->isEmpty()Z

    move-result v2

    if-eqz v2, :cond_1

    .line 194
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/R$string;->error_downloading_file:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    return-void

    :cond_1
    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object v0, v2, v3

    const/4 v0, 0x1

    aput-object v1, v2, v0

    const-string v0, "%s.%s"

    .line 197
    invoke-static {v0, v2}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    .line 200
    :cond_2
    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v1, v0

    check-cast v1, Ljava/lang/String;

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/forms/widget/SoundWidget;->onImportRingtone(Ljava/lang/String;Landroid/net/Uri;)V

    .line 201
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SoundWidget;->refreshWidget()V

    return-void
.end method

.method private playRingtone(Ljava/lang/Object;)V
    .locals 2

    .line 447
    invoke-static {}, Lcz/acrobits/ringtone/RingtoneHandler;->getInstance()Lcz/acrobits/ringtone/RingtoneHandler;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mActivity:Lcz/acrobits/app/Activity;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/ringtone/RingtoneHandler;->getRingtonePlayer(Landroid/content/Context;Ljava/lang/Object;)Landroid/media/MediaPlayer;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mMediaPlayer:Landroid/media/MediaPlayer;

    if-eqz p1, :cond_0

    const/4 v0, 0x0

    .line 450
    invoke-virtual {p1, v0}, Landroid/media/MediaPlayer;->setLooping(Z)V

    .line 451
    iget-object p1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mMediaPlayer:Landroid/media/MediaPlayer;

    invoke-virtual {p1}, Landroid/media/MediaPlayer;->start()V

    goto :goto_0

    .line 454
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/forms/widget/SoundWidget;->displayRingtoneFailureMessage()V

    :goto_0
    return-void
.end method

.method private reloadRingtones()V
    .locals 1

    .line 243
    iget-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mRingtones:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 244
    iget-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mTitles:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->clear()V

    const/4 v0, -0x1

    .line 245
    iput v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mActivePosition:I

    .line 246
    invoke-static {}, Lcz/acrobits/ringtone/RingtoneHandler;->reload()V

    .line 247
    invoke-direct {p0}, Lcz/acrobits/forms/widget/SoundWidget;->loadTitles()V

    .line 248
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SoundWidget;->notifyDatasetChanged()V

    return-void
.end method

.method private stopPreview()V
    .locals 1

    .line 401
    iget-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mMediaPlayer:Landroid/media/MediaPlayer;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Landroid/media/MediaPlayer;->isPlaying()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 402
    iget-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mMediaPlayer:Landroid/media/MediaPlayer;

    invoke-virtual {v0}, Landroid/media/MediaPlayer;->stop()V

    .line 404
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Playback;->isPlaying()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 405
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Playback;->stop()V

    :cond_1
    return-void
.end method


# virtual methods
.method addRingtone(Lcz/acrobits/data/RingtoneItem;Ljava/lang/String;I)V
    .locals 1

    .line 318
    iget-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mRingtones:Ljava/util/List;

    invoke-interface {v0, p3, p1}, Ljava/util/List;->add(ILjava/lang/Object;)V

    .line 319
    iget-object p1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mTitles:Ljava/util/List;

    invoke-interface {p1, p3, p2}, Ljava/util/List;->add(ILjava/lang/Object;)V

    return-void
.end method

.method public createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 2

    const/4 v0, 0x1

    .line 349
    iput-boolean v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mDoNotHandleInBase:Z

    .line 351
    new-instance v0, Landroidx/activity/result/contract/ActivityResultContracts$GetContent;

    invoke-direct {v0}, Landroidx/activity/result/contract/ActivityResultContracts$GetContent;-><init>()V

    new-instance v1, Lcz/acrobits/forms/widget/SoundWidget$$ExternalSyntheticLambda4;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/widget/SoundWidget$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/forms/widget/SoundWidget;)V

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/app/Activity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mFilePicker:Landroidx/activity/result/ActivityResultLauncher;

    .line 355
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/BaseSelect;->createView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method protected getAddToneText()I
    .locals 1

    .line 478
    sget v0, Lcz/acrobits/gui/R$string;->ringtone_add:I

    return v0
.end method

.method protected getBottomToolbar(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 2

    .line 148
    iput-object p1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mActivity:Lcz/acrobits/app/Activity;

    .line 149
    invoke-virtual {p1}, Lcz/acrobits/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/R$layout;->permission_layout_handler:I

    const/4 v1, 0x0

    .line 150
    invoke-virtual {p1, v0, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p1

    .line 151
    sget v0, Lcz/acrobits/gui/R$id;->permission_layout:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/LinearLayout;

    iput-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mPermissionLayout:Landroid/widget/LinearLayout;

    .line 152
    sget v0, Lcz/acrobits/gui/R$id;->import_ringtone_layout:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/LinearLayout;

    iput-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mImportRingtoneLayout:Landroid/widget/LinearLayout;

    .line 153
    sget v0, Lcz/acrobits/gui/R$id;->import_ringtone:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    iput-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mAddRingtoneImageView:Landroid/widget/ImageView;

    .line 154
    sget v0, Lcz/acrobits/gui/R$id;->custom_message:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mCustomMessageText:Landroid/widget/TextView;

    .line 155
    sget v0, Lcz/acrobits/gui/R$id;->import_ringtone_message:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mAddToneView:Landroid/widget/TextView;

    .line 156
    sget v0, Lcz/acrobits/gui/R$id;->permission_switch:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/Button;

    iput-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mGrantPermissionButton:Landroid/widget/Button;

    .line 157
    new-instance v1, Lcz/acrobits/forms/widget/SoundWidget$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/widget/SoundWidget$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/widget/SoundWidget;)V

    invoke-virtual {v0, v1}, Landroid/widget/Button;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 165
    iget-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mAddToneView:Landroid/widget/TextView;

    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SoundWidget;->getAddToneText()I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(I)V

    .line 166
    iget-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mImportRingtoneLayout:Landroid/widget/LinearLayout;

    new-instance v1, Lcz/acrobits/forms/widget/SoundWidget$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/widget/SoundWidget$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/widget/SoundWidget;)V

    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 167
    iget-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mAddRingtoneImageView:Landroid/widget/ImageView;

    new-instance v1, Lcz/acrobits/forms/widget/SoundWidget$$ExternalSyntheticLambda3;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/widget/SoundWidget$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/forms/widget/SoundWidget;)V

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    const/4 v0, 0x0

    .line 168
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/SoundWidget;->setBottomToolbarVisibility(I)V

    return-object p1
.end method

.method protected abstract getDefaultSoundUri()Landroid/net/Uri;
.end method

.method protected getImportToneActivityTitle()Ljava/lang/String;
    .locals 2

    .line 471
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->ringtone_select:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method protected getItemPositionByValue(Ljava/lang/Object;)I
    .locals 4

    .line 335
    iget-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mRingtones:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    const/4 v1, 0x0

    move v2, v1

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/data/RingtoneItem;

    .line 337
    invoke-virtual {v3}, Lcz/acrobits/data/RingtoneItem;->getResource()Ljava/lang/Object;

    move-result-object v3

    invoke-virtual {v3}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-static {p1, v3}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_0

    return v2

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_1
    return v1
.end method

.method protected abstract getRingtoneType()I
.end method

.method protected abstract getTone()Ljava/lang/String;
.end method

.method public isGlobal()Z
    .locals 1

    .line 326
    iget-boolean v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mGlobal:Z

    return v0
.end method

.method public synthetic lambda$getBottomToolbar$0$cz-acrobits-forms-widget-SoundWidget(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 1

    .line 159
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 160
    invoke-direct {p0}, Lcz/acrobits/forms/widget/SoundWidget;->reloadRingtones()V

    .line 162
    :cond_0
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result p1

    xor-int/lit8 p1, p1, 0x1

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/SoundWidget;->showPermissionRingtoneView(Z)V

    return-void
.end method

.method public synthetic lambda$getBottomToolbar$1$cz-acrobits-forms-widget-SoundWidget(Landroid/view/View;)V
    .locals 1

    .line 157
    sget-object p1, Lcz/acrobits/forms/widget/SoundWidget;->STORAGE:Lcz/acrobits/libsoftphone/permission/Permission;

    new-instance v0, Lcz/acrobits/forms/widget/SoundWidget$$ExternalSyntheticLambda5;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/widget/SoundWidget$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/forms/widget/SoundWidget;)V

    invoke-interface {p1, v0}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    return-void
.end method

.method public synthetic lambda$getBottomToolbar$2$cz-acrobits-forms-widget-SoundWidget(Landroid/view/View;)V
    .locals 0

    .line 166
    invoke-direct {p0}, Lcz/acrobits/forms/widget/SoundWidget;->importRingtone()V

    return-void
.end method

.method public synthetic lambda$getBottomToolbar$3$cz-acrobits-forms-widget-SoundWidget(Landroid/view/View;)V
    .locals 0

    .line 167
    invoke-direct {p0}, Lcz/acrobits/forms/widget/SoundWidget;->importRingtone()V

    return-void
.end method

.method public synthetic lambda$setBuilderPositiveButton$4$cz-acrobits-forms-widget-SoundWidget(Landroid/content/DialogInterface;I)V
    .locals 1

    .line 365
    iget p2, p0, Lcz/acrobits/forms/widget/SoundWidget;->mActivePosition:I

    if-ltz p2, :cond_1

    iget p2, p0, Lcz/acrobits/forms/widget/SoundWidget;->mActivePosition:I

    iget-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mRingtones:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    if-lt p2, v0, :cond_0

    goto :goto_0

    .line 371
    :cond_0
    iget-object p2, p0, Lcz/acrobits/forms/widget/SoundWidget;->mRingtones:Ljava/util/List;

    iget v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mActivePosition:I

    invoke-interface {p2, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/data/RingtoneItem;

    .line 372
    invoke-virtual {p2}, Lcz/acrobits/data/RingtoneItem;->getResource()Ljava/lang/Object;

    move-result-object p2

    invoke-virtual {p2}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p2

    .line 373
    invoke-virtual {p0, p2}, Lcz/acrobits/forms/widget/SoundWidget;->valueChanged(Ljava/lang/Object;)V

    goto :goto_1

    .line 367
    :cond_1
    :goto_0
    sget-object p2, Lcz/acrobits/forms/widget/SoundWidget;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "SoundWidget selected ringtone was out of range!"

    invoke-virtual {p2, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 375
    :goto_1
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SoundWidget;->setSelectedValue()V

    .line 376
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method protected onDialogDismiss()V
    .locals 0

    .line 385
    invoke-direct {p0}, Lcz/acrobits/forms/widget/SoundWidget;->stopPreview()V

    return-void
.end method

.method protected onImportRingtone(Ljava/lang/String;Landroid/net/Uri;)V
    .locals 2

    .line 208
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    const/4 v1, 0x2

    invoke-interface {v0, p2, p1, v1, v1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->save(Landroid/net/Uri;Ljava/lang/String;II)Landroid/net/Uri;

    return-void
.end method

.method protected onItemSelected(I)V
    .locals 2

    .line 413
    invoke-direct {p0}, Lcz/acrobits/forms/widget/SoundWidget;->stopPreview()V

    .line 414
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/DndUtil;->isDndOn()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x0

    .line 418
    iget v1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mSilentPosition:I

    if-ne p1, v1, :cond_1

    return-void

    .line 421
    :cond_1
    iget v1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mDefaultPosition:I

    if-ne p1, v1, :cond_2

    .line 423
    iget-object p1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mCurrentDefault:Lcz/acrobits/data/RingtoneItem;

    if-eqz p1, :cond_4

    .line 424
    invoke-virtual {p1}, Lcz/acrobits/data/RingtoneItem;->getResource()Ljava/lang/Object;

    move-result-object v0

    goto :goto_0

    .line 426
    :cond_2
    iget-boolean v1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mGlobal:Z

    if-nez v1, :cond_3

    iget v1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mGlobalPosition:I

    if-ne p1, v1, :cond_3

    .line 428
    iget-object p1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mCurrentGlobal:Lcz/acrobits/data/RingtoneItem;

    if-eqz p1, :cond_4

    .line 429
    invoke-virtual {p1}, Lcz/acrobits/data/RingtoneItem;->getResource()Ljava/lang/Object;

    move-result-object v0

    goto :goto_0

    .line 433
    :cond_3
    iget-object v0, p0, Lcz/acrobits/forms/widget/SoundWidget;->mRingtones:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/data/RingtoneItem;

    .line 434
    invoke-virtual {p1}, Lcz/acrobits/data/RingtoneItem;->getResource()Ljava/lang/Object;

    move-result-object v0

    :cond_4
    :goto_0
    if-nez v0, :cond_5

    .line 438
    invoke-direct {p0}, Lcz/acrobits/forms/widget/SoundWidget;->displayRingtoneFailureMessage()V

    .line 440
    :cond_5
    invoke-direct {p0, v0}, Lcz/acrobits/forms/widget/SoundWidget;->playRingtone(Ljava/lang/Object;)V

    return-void
.end method

.method protected onPermissionResult(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 1

    .line 485
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/SoundWidget;->showPermissionRingtoneView(Z)V

    .line 487
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 488
    invoke-direct {p0}, Lcz/acrobits/forms/widget/SoundWidget;->reloadRingtones()V

    .line 490
    :cond_0
    invoke-super {p0}, Lcz/acrobits/forms/widget/BaseSelect;->showDialog()V

    return-void
.end method

.method public refreshWidget()V
    .locals 0

    .line 236
    invoke-direct {p0}, Lcz/acrobits/forms/widget/SoundWidget;->reloadRingtones()V

    return-void
.end method

.method public save(Lcz/acrobits/forms/storage/Storage;)V
    .locals 0

    .line 393
    invoke-direct {p0}, Lcz/acrobits/forms/widget/SoundWidget;->stopPreview()V

    .line 394
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/BaseSelect;->save(Lcz/acrobits/forms/storage/Storage;)V

    return-void
.end method

.method protected setBuilderPositiveButton(Landroidx/appcompat/app/AlertDialog$Builder;)V
    .locals 2

    .line 363
    new-instance v0, Lcz/acrobits/forms/widget/SoundWidget$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/widget/SoundWidget$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/widget/SoundWidget;)V

    const v1, 0x104000a

    invoke-virtual {p1, v1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    return-void
.end method

.method protected showDialog()V
    .locals 2

    .line 134
    sget-object v0, Lcz/acrobits/forms/widget/SoundWidget;->STORAGE:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result v1

    if-eqz v1, :cond_0

    const/4 v0, 0x0

    .line 136
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/SoundWidget;->showPermissionRingtoneView(Z)V

    .line 137
    invoke-super {p0}, Lcz/acrobits/forms/widget/BaseSelect;->showDialog()V

    goto :goto_0

    .line 140
    :cond_0
    new-instance v1, Lcz/acrobits/forms/widget/SoundWidget$$ExternalSyntheticLambda6;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/widget/SoundWidget$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/forms/widget/SoundWidget;)V

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    :goto_0
    return-void
.end method

.method protected showPermissionRingtoneView(Z)V
    .locals 2

    const/16 v0, 0x8

    const/4 v1, 0x0

    if-eqz p1, :cond_0

    .line 217
    iget-object p1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mImportRingtoneLayout:Landroid/widget/LinearLayout;

    invoke-virtual {p1, v0}, Landroid/widget/LinearLayout;->setVisibility(I)V

    .line 218
    iget-object p1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mPermissionLayout:Landroid/widget/LinearLayout;

    invoke-virtual {p1, v1}, Landroid/widget/LinearLayout;->setVisibility(I)V

    goto :goto_0

    .line 222
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mImportRingtoneLayout:Landroid/widget/LinearLayout;

    invoke-virtual {p1, v1}, Landroid/widget/LinearLayout;->setVisibility(I)V

    .line 223
    iget-object p1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mPermissionLayout:Landroid/widget/LinearLayout;

    invoke-virtual {p1, v0}, Landroid/widget/LinearLayout;->setVisibility(I)V

    .line 224
    iget-object p1, p0, Lcz/acrobits/forms/widget/SoundWidget;->mAddRingtoneImageView:Landroid/widget/ImageView;

    invoke-virtual {p1}, Landroid/widget/ImageView;->getDrawable()Landroid/graphics/drawable/Drawable;

    move-result-object p1

    const-string v0, "@toolbar_background"

    .line 225
    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result v0

    .line 224
    invoke-static {p1, v0}, Lcz/acrobits/util/Util;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    .line 226
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SoundWidget;->getBottomToolbarContainer()Landroid/view/ViewGroup;

    move-result-object p1

    .line 227
    invoke-virtual {p1, v1}, Landroid/view/ViewGroup;->setBackgroundColor(I)V

    :goto_0
    return-void
.end method
