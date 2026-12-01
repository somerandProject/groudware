.class public Lcz/acrobits/softphone/widget/PlaybackControlsView;
.super Landroid/widget/RelativeLayout;
.source "PlaybackControlsView.java"

# interfaces
.implements Lcz/acrobits/softphone/util/RecordingPlayer$OnStop;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/widget/PlaybackControlsView$OnMenuListener;
    }
.end annotation


# static fields
.field public static final DELAY_IN_MILLIS:I = 0xc8

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final mMap:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/io/File;",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private final mContext:Landroid/content/Context;

.field private mCurrentProgress:I

.field private mDownloaded:Z

.field private mDuration:I

.field private final mMoreIcon:Landroid/widget/ImageView;

.field private mOnMenuListener:Lcz/acrobits/softphone/widget/PlaybackControlsView$OnMenuListener;

.field private final mPlayBackTime:Landroid/widget/TextView;

.field private final mPlayBackgDuration:Landroid/widget/TextView;

.field private final mPlayButton:Landroid/widget/ImageView;

.field mPlayerRunnable:Ljava/lang/Runnable;

.field private final mPlayerSeekBar:Landroid/widget/SeekBar;

.field private mRecording:Ljava/io/File;

.field private final mRecordingPlayer:Lcz/acrobits/softphone/util/RecordingPlayer;

.field private mSeekbarColor:I

.field private mStartPlaying:Z


# direct methods
.method public static synthetic $r8$lambda$8pmumOTmomIkcMO9vEiSL17SyHw(Lcz/acrobits/softphone/widget/PlaybackControlsView;Landroid/view/View;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->showMoreOptions(Landroid/view/View;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$fgetmCurrentProgress(Lcz/acrobits/softphone/widget/PlaybackControlsView;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mCurrentProgress:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmPlayBackTime(Lcz/acrobits/softphone/widget/PlaybackControlsView;)Landroid/widget/TextView;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayBackTime:Landroid/widget/TextView;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmRecordingPlayer(Lcz/acrobits/softphone/widget/PlaybackControlsView;)Lcz/acrobits/softphone/util/RecordingPlayer;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecordingPlayer:Lcz/acrobits/softphone/util/RecordingPlayer;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fputmCurrentProgress(Lcz/acrobits/softphone/widget/PlaybackControlsView;I)V
    .locals 0

    iput p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mCurrentProgress:I

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 48
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/widget/PlaybackControlsView;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->LOG:Lcz/acrobits/ali/Log;

    .line 71
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mMap:Ljava/util/Map;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 8

    .line 77
    invoke-direct {p0, p1, p2}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 361
    new-instance v0, Lcz/acrobits/softphone/widget/PlaybackControlsView$$ExternalSyntheticLambda5;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/widget/PlaybackControlsView$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/widget/PlaybackControlsView;)V

    iput-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayerRunnable:Ljava/lang/Runnable;

    .line 78
    iput-object p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mContext:Landroid/content/Context;

    .line 80
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$layout;->playback_controls:I

    invoke-virtual {v0, v1, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 82
    sget v0, Lcz/acrobits/gui/softphone/R$id;->seek_playback:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/SeekBar;

    iput-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayerSeekBar:Landroid/widget/SeekBar;

    .line 83
    sget v1, Lcz/acrobits/gui/softphone/R$id;->button_play_recording:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/ImageView;

    iput-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayButton:Landroid/widget/ImageView;

    .line 84
    sget v2, Lcz/acrobits/gui/softphone/R$id;->playback_time:I

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/TextView;

    iput-object v2, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayBackTime:Landroid/widget/TextView;

    .line 85
    sget v3, Lcz/acrobits/gui/softphone/R$id;->playback_duration:I

    invoke-virtual {p0, v3}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Landroid/widget/TextView;

    iput-object v3, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayBackgDuration:Landroid/widget/TextView;

    .line 86
    sget v4, Lcz/acrobits/gui/softphone/R$id;->ic_more:I

    invoke-virtual {p0, v4}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->findViewById(I)Landroid/view/View;

    move-result-object v4

    check-cast v4, Landroid/widget/ImageView;

    iput-object v4, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mMoreIcon:Landroid/widget/ImageView;

    .line 88
    const-class v5, Lcz/acrobits/softphone/util/RecordingPlayer;

    invoke-static {v5}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v5

    check-cast v5, Lcz/acrobits/softphone/util/RecordingPlayer;

    iput-object v5, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecordingPlayer:Lcz/acrobits/softphone/util/RecordingPlayer;

    const-wide/16 v5, 0x0

    .line 90
    invoke-static {p1, v5, v6}, Lcz/acrobits/util/DateTimeFormatter;->formatDuration(Landroid/content/Context;J)Ljava/lang/String;

    move-result-object v7

    invoke-virtual {v3, v7}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 91
    invoke-static {p1, v5, v6}, Lcz/acrobits/util/DateTimeFormatter;->formatDuration(Landroid/content/Context;J)Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 93
    new-instance v2, Lcz/acrobits/softphone/widget/PlaybackControlsView$$ExternalSyntheticLambda2;

    invoke-direct {v2, p0, p1}, Lcz/acrobits/softphone/widget/PlaybackControlsView$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/widget/PlaybackControlsView;Landroid/content/Context;)V

    invoke-virtual {v1, v2}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 148
    new-instance v1, Lcz/acrobits/softphone/widget/PlaybackControlsView$$ExternalSyntheticLambda3;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/widget/PlaybackControlsView$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/widget/PlaybackControlsView;)V

    invoke-virtual {v0, v1}, Landroid/widget/SeekBar;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    .line 150
    new-instance v1, Lcz/acrobits/softphone/widget/PlaybackControlsView$1;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/softphone/widget/PlaybackControlsView$1;-><init>(Lcz/acrobits/softphone/widget/PlaybackControlsView;Landroid/content/Context;)V

    invoke-virtual {v0, v1}, Landroid/widget/SeekBar;->setOnSeekBarChangeListener(Landroid/widget/SeekBar$OnSeekBarChangeListener;)V

    .line 182
    new-instance p1, Lcz/acrobits/softphone/widget/PlaybackControlsView$$ExternalSyntheticLambda1;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/widget/PlaybackControlsView$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/widget/PlaybackControlsView;)V

    invoke-virtual {v4, p1}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 183
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->init(Landroid/util/AttributeSet;)V

    return-void
.end method

.method private enableControls(Z)V
    .locals 1

    .line 216
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayButton:Landroid/widget/ImageView;

    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setClickable(Z)V

    .line 217
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayButton:Landroid/widget/ImageView;

    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setEnabled(Z)V

    .line 218
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mMoreIcon:Landroid/widget/ImageView;

    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setClickable(Z)V

    .line 219
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mMoreIcon:Landroid/widget/ImageView;

    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setEnabled(Z)V

    .line 220
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayerSeekBar:Landroid/widget/SeekBar;

    invoke-virtual {v0, p1}, Landroid/widget/SeekBar;->setEnabled(Z)V

    return-void
.end method

.method private getRecordingDuration(Ljava/io/File;Z)I
    .locals 1

    .line 412
    invoke-static {}, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager;->getInstance()Lcz/acrobits/filestorage/MigrationAwareFileStorage;

    move-result-object v0

    invoke-interface {v0, p1}, Lcz/acrobits/filestorage/MigrationAwareFileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p1

    const/4 v0, 0x0

    if-eqz p1, :cond_0

    if-eqz p2, :cond_0

    .line 414
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Playback;->getDuration(Landroid/net/Uri;)Ljava/lang/Integer;

    move-result-object p1

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    invoke-static {p1, p2}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Integer;

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mDuration:I

    return p1

    :cond_0
    return v0
.end method

.method private init(Landroid/util/AttributeSet;)V
    .locals 3

    .line 190
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->getContext()Landroid/content/Context;

    move-result-object v0

    sget-object v1, Lcz/acrobits/gui/softphone/R$styleable;->PlaybackControlsView:[I

    .line 191
    invoke-virtual {v0, p1, v1}, Landroid/content/Context;->obtainStyledAttributes(Landroid/util/AttributeSet;[I)Landroid/content/res/TypedArray;

    move-result-object p1

    .line 192
    sget v0, Lcz/acrobits/gui/softphone/R$styleable;->PlaybackControlsView_hideMoreIcon:I

    const/4 v1, 0x0

    .line 193
    invoke-virtual {p1, v0, v1}, Landroid/content/res/TypedArray;->getBoolean(IZ)Z

    move-result v0

    .line 194
    iget-object v2, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mMoreIcon:Landroid/widget/ImageView;

    if-eqz v0, :cond_0

    const/16 v1, 0x8

    :cond_0
    invoke-virtual {v2, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 195
    invoke-virtual {p1}, Landroid/content/res/TypedArray;->recycle()V

    .line 196
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->isEnabled()Z

    move-result p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->enableControls(Z)V

    return-void
.end method

.method private isPlaying()Z
    .locals 2

    .line 227
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecording:Ljava/io/File;

    if-eqz v0, :cond_0

    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecordingPlayer:Lcz/acrobits/softphone/util/RecordingPlayer;

    if-eqz v1, :cond_0

    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/util/RecordingPlayer;->isPlaying(Ljava/io/File;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private removeOrphanRecordings()V
    .locals 4

    .line 438
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 439
    sget-object v1, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mMap:Ljava/util/Map;

    invoke-interface {v1}, Ljava/util/Map;->keySet()Ljava/util/Set;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_0
    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/io/File;

    .line 441
    invoke-virtual {v2}, Ljava/io/File;->exists()Z

    move-result v3

    if-nez v3, :cond_0

    .line 442
    invoke-virtual {v0, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 445
    :cond_1
    invoke-virtual {v0}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v1

    if-nez v1, :cond_2

    .line 446
    sget-object v1, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mMap:Ljava/util/Map;

    invoke-interface {v1}, Ljava/util/Map;->keySet()Ljava/util/Set;

    move-result-object v1

    invoke-interface {v1, v0}, Ljava/util/Set;->removeAll(Ljava/util/Collection;)Z

    :cond_2
    return-void
.end method

.method private setPlayButtonColor()V
    .locals 2

    .line 321
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayButton:Landroid/widget/ImageView;

    invoke-virtual {v0}, Landroid/widget/ImageView;->getDrawable()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    iget v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mSeekbarColor:I

    invoke-static {v0, v1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    return-void
.end method

.method private showMoreOptions(Landroid/view/View;)V
    .locals 3

    .line 243
    new-instance v0, Landroidx/appcompat/widget/PopupMenu;

    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {v0, v1, p1}, Landroidx/appcompat/widget/PopupMenu;-><init>(Landroid/content/Context;Landroid/view/View;)V

    .line 245
    new-instance p1, Lcz/acrobits/theme/MenuInflaterWrapper;

    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v0}, Landroidx/appcompat/widget/PopupMenu;->getMenuInflater()Landroid/view/MenuInflater;

    move-result-object v2

    invoke-direct {p1, v1, v2}, Lcz/acrobits/theme/MenuInflaterWrapper;-><init>(Landroid/content/Context;Landroid/view/MenuInflater;)V

    .line 246
    sget v1, Lcz/acrobits/gui/softphone/R$menu;->recording_menu:I

    invoke-virtual {v0}, Landroidx/appcompat/widget/PopupMenu;->getMenu()Landroid/view/Menu;

    move-result-object v2

    invoke-virtual {p1, v1, v2}, Lcz/acrobits/theme/MenuInflaterWrapper;->inflate(ILandroid/view/Menu;)V

    .line 248
    invoke-virtual {v0}, Landroidx/appcompat/widget/PopupMenu;->getMenu()Landroid/view/Menu;

    move-result-object p1

    sget v1, Lcz/acrobits/gui/softphone/R$id;->protect_recording:I

    invoke-interface {p1, v1}, Landroid/view/Menu;->findItem(I)Landroid/view/MenuItem;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 250
    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mOnMenuListener:Lcz/acrobits/softphone/widget/PlaybackControlsView$OnMenuListener;

    invoke-interface {v1}, Lcz/acrobits/softphone/widget/PlaybackControlsView$OnMenuListener;->isRecordingProtected()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 251
    sget v1, Lcz/acrobits/gui/softphone/R$string;->enable_auto_delete:I

    goto :goto_0

    .line 252
    :cond_0
    sget v1, Lcz/acrobits/gui/softphone/R$string;->prevent_auto_delete:I

    .line 250
    :goto_0
    invoke-interface {p1, v1}, Landroid/view/MenuItem;->setTitle(I)Landroid/view/MenuItem;

    .line 254
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mOnMenuListener:Lcz/acrobits/softphone/widget/PlaybackControlsView$OnMenuListener;

    invoke-interface {p1}, Lcz/acrobits/softphone/widget/PlaybackControlsView$OnMenuListener;->isRecordingProtected()Z

    move-result p1

    if-eqz p1, :cond_2

    .line 255
    invoke-virtual {v0}, Landroidx/appcompat/widget/PopupMenu;->getMenu()Landroid/view/Menu;

    move-result-object p1

    sget v1, Lcz/acrobits/gui/softphone/R$id;->delete_recording:I

    invoke-interface {p1, v1}, Landroid/view/Menu;->removeItem(I)V

    .line 257
    :cond_2
    sget-object p1, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v0}, Landroidx/appcompat/widget/PopupMenu;->getMenu()Landroid/view/Menu;

    move-result-object v1

    const/4 v2, 0x1

    invoke-virtual {p1, v1, v2}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    .line 258
    invoke-virtual {v0}, Landroidx/appcompat/widget/PopupMenu;->show()V

    .line 259
    new-instance p1, Lcz/acrobits/softphone/widget/PlaybackControlsView$$ExternalSyntheticLambda4;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/widget/PlaybackControlsView$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/widget/PlaybackControlsView;)V

    invoke-virtual {v0, p1}, Landroidx/appcompat/widget/PopupMenu;->setOnMenuItemClickListener(Landroidx/appcompat/widget/PopupMenu$OnMenuItemClickListener;)V

    return-void
.end method


# virtual methods
.method public synthetic lambda$new$0$cz-acrobits-softphone-widget-PlaybackControlsView(Landroid/content/Context;Landroid/view/View;)V
    .locals 4

    .line 95
    iget-boolean p2, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mDownloaded:Z

    if-nez p2, :cond_0

    return-void

    .line 98
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->isPlaying()Z

    move-result p2

    const/4 v0, 0x1

    if-nez p2, :cond_8

    .line 100
    iget-object p2, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecording:Ljava/io/File;

    if-eqz p2, :cond_7

    invoke-virtual {p2}, Ljava/io/File;->exists()Z

    move-result p2

    if-nez p2, :cond_1

    goto/16 :goto_4

    .line 106
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Recording;->isRecording()Z

    move-result p2

    if-eqz p2, :cond_2

    .line 108
    sget p1, Lcz/acrobits/gui/softphone/R$string;->history_recording_cannot_play:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    return-void

    :cond_2
    const/4 p2, 0x0

    .line 114
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecordingPlayer:Lcz/acrobits/softphone/util/RecordingPlayer;

    iget-object v2, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecording:Ljava/io/File;

    invoke-virtual {v1, v2, p0}, Lcz/acrobits/softphone/util/RecordingPlayer;->start(Ljava/io/File;Lcz/acrobits/softphone/util/RecordingPlayer$OnStop;)Z

    move-result v1

    if-eqz v1, :cond_3

    .line 116
    iput-boolean v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mStartPlaying:Z

    .line 117
    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecordingPlayer:Lcz/acrobits/softphone/util/RecordingPlayer;

    iget v2, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mCurrentProgress:I

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/util/RecordingPlayer;->seek(I)V

    .line 118
    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayButton:Landroid/widget/ImageView;

    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_pause_circle_fill_48px:I

    invoke-virtual {v1, v2}, Landroid/widget/ImageView;->setImageResource(I)V

    .line 119
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setPlayButtonColor()V

    .line 120
    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecording:Ljava/io/File;

    invoke-direct {p0, v1, v0}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->getRecordingDuration(Ljava/io/File;Z)I

    move-result v1

    iput v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mDuration:I

    .line 121
    iget-object v2, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayerSeekBar:Landroid/widget/SeekBar;

    invoke-virtual {v2, v1}, Landroid/widget/SeekBar;->setMax(I)V

    .line 122
    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayBackgDuration:Landroid/widget/TextView;

    invoke-virtual {v1, p2}, Landroid/widget/TextView;->setVisibility(I)V

    .line 123
    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayBackTime:Landroid/widget/TextView;

    invoke-virtual {v1, p2}, Landroid/widget/TextView;->setVisibility(I)V

    .line 124
    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayBackgDuration:Landroid/widget/TextView;

    iget v2, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mDuration:I

    div-int/lit16 v2, v2, 0x3e8

    int-to-long v2, v2

    invoke-static {p1, v2, v3}, Lcz/acrobits/util/DateTimeFormatter;->formatDuration(Landroid/content/Context;J)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 125
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->updatePlayerSlider()V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 134
    :cond_3
    iget-boolean p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mStartPlaying:Z

    if-nez p1, :cond_9

    .line 136
    invoke-static {}, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager;->getInstance()Lcz/acrobits/filestorage/MigrationAwareFileStorage;

    move-result-object p1

    invoke-interface {p1}, Lcz/acrobits/filestorage/MigrationAwareFileStorage;->isMigrationInProgress()Z

    move-result p1

    if-eqz p1, :cond_4

    .line 137
    :goto_0
    sget p1, Lcz/acrobits/gui/softphone/R$string;->history_recording_cannot_play_migration:I

    goto :goto_1

    .line 138
    :cond_4
    sget p1, Lcz/acrobits/gui/softphone/R$string;->history_recording_play_failed:I

    .line 136
    :goto_1
    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    .line 140
    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->onStopPlayer(Z)V

    goto :goto_5

    :catchall_0
    move-exception p1

    goto :goto_2

    :catch_0
    move-exception p1

    .line 130
    :try_start_1
    sget-object v1, Lcz/acrobits/softphone/widget/PlaybackControlsView;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "Playback failed: %s"

    new-array v0, v0, [Ljava/lang/Object;

    aput-object p1, v0, p2

    invoke-virtual {v1, v2, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 134
    iget-boolean p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mStartPlaying:Z

    if-nez p1, :cond_9

    .line 136
    invoke-static {}, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager;->getInstance()Lcz/acrobits/filestorage/MigrationAwareFileStorage;

    move-result-object p1

    invoke-interface {p1}, Lcz/acrobits/filestorage/MigrationAwareFileStorage;->isMigrationInProgress()Z

    move-result p1

    if-eqz p1, :cond_4

    goto :goto_0

    .line 134
    :goto_2
    iget-boolean v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mStartPlaying:Z

    if-nez v0, :cond_6

    .line 136
    invoke-static {}, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager;->getInstance()Lcz/acrobits/filestorage/MigrationAwareFileStorage;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/filestorage/MigrationAwareFileStorage;->isMigrationInProgress()Z

    move-result v0

    if-eqz v0, :cond_5

    .line 137
    sget v0, Lcz/acrobits/gui/softphone/R$string;->history_recording_cannot_play_migration:I

    goto :goto_3

    .line 138
    :cond_5
    sget v0, Lcz/acrobits/gui/softphone/R$string;->history_recording_play_failed:I

    .line 136
    :goto_3
    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    .line 140
    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->onStopPlayer(Z)V

    .line 142
    :cond_6
    throw p1

    .line 102
    :cond_7
    :goto_4
    sget p1, Lcz/acrobits/gui/softphone/R$string;->history_recording_play_failed:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    return-void

    .line 145
    :cond_8
    iget-object p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecordingPlayer:Lcz/acrobits/softphone/util/RecordingPlayer;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/util/RecordingPlayer;->stop(Z)V

    :cond_9
    :goto_5
    return-void
.end method

.method public synthetic lambda$new$1$cz-acrobits-softphone-widget-PlaybackControlsView(Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 0

    .line 148
    iget-boolean p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mStartPlaying:Z

    xor-int/lit8 p1, p1, 0x1

    return p1
.end method

.method public synthetic lambda$showMoreOptions$2$cz-acrobits-softphone-widget-PlaybackControlsView(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 269
    iget-object p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecordingPlayer:Lcz/acrobits/softphone/util/RecordingPlayer;

    invoke-virtual {p1}, Lcz/acrobits/softphone/util/RecordingPlayer;->isPlaying()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 270
    iget-object p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecordingPlayer:Lcz/acrobits/softphone/util/RecordingPlayer;

    const/4 p2, 0x0

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/util/RecordingPlayer;->stop(Z)V

    .line 271
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mOnMenuListener:Lcz/acrobits/softphone/widget/PlaybackControlsView$OnMenuListener;

    invoke-interface {p1}, Lcz/acrobits/softphone/widget/PlaybackControlsView$OnMenuListener;->onDeleteRecording()V

    return-void
.end method

.method public synthetic lambda$showMoreOptions$3$cz-acrobits-softphone-widget-PlaybackControlsView(Landroid/view/MenuItem;)Z
    .locals 5

    .line 261
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    sget v1, Lcz/acrobits/gui/softphone/R$id;->delete_recording:I

    const/4 v2, 0x1

    if-ne v0, v1, :cond_0

    .line 263
    new-instance p1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-direct {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v0, Lcz/acrobits/gui/softphone/R$string;->delete_recording:I

    .line 264
    invoke-virtual {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->history_recording_delete_message:I

    .line 265
    invoke-virtual {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    const/high16 v0, 0x1040000

    const/4 v1, 0x0

    .line 266
    invoke-virtual {p1, v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->delete:I

    new-instance v1, Lcz/acrobits/softphone/widget/PlaybackControlsView$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/widget/PlaybackControlsView$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/widget/PlaybackControlsView;)V

    .line 267
    invoke-virtual {p1, v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    .line 273
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    .line 274
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 275
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    goto/16 :goto_1

    .line 277
    :cond_0
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    sget v1, Lcz/acrobits/gui/softphone/R$id;->share_recording:I

    if-ne v0, v1, :cond_2

    .line 279
    new-instance p1, Landroid/content/Intent;

    const-string v0, "android.intent.action.SEND"

    invoke-direct {p1, v0}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    .line 280
    invoke-static {}, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager;->getInstance()Lcz/acrobits/filestorage/MigrationAwareFileStorage;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecording:Ljava/io/File;

    invoke-interface {v0, v1}, Lcz/acrobits/filestorage/MigrationAwareFileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object v0

    .line 281
    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecording:Ljava/io/File;

    invoke-static {v1}, Lcz/acrobits/softphone/util/MediaUtils;->getMimeType(Ljava/io/File;)Ljava/lang/String;

    move-result-object v1

    .line 282
    invoke-virtual {p1, v1}, Landroid/content/Intent;->setType(Ljava/lang/String;)Landroid/content/Intent;

    const-string v1, "android.intent.extra.STREAM"

    .line 283
    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Parcelable;)Landroid/content/Intent;

    .line 284
    invoke-virtual {p1, v2}, Landroid/content/Intent;->setFlags(I)Landroid/content/Intent;

    new-array v1, v2, [Ljava/lang/String;

    const/4 v3, 0x0

    .line 286
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v4

    iget-object v4, v4, Lcz/acrobits/content/GuiContext;->lastEmailAddress:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/lang/String;

    aput-object v4, v1, v3

    const-string v3, "android.intent.extra.EMAIL"

    .line 285
    invoke-virtual {p1, v3, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;[Ljava/lang/String;)Landroid/content/Intent;

    .line 288
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v1

    const/high16 v3, 0x10000

    invoke-virtual {v1, p1, v3}, Landroid/content/pm/PackageManager;->queryIntentActivities(Landroid/content/Intent;I)Ljava/util/List;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_1

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Landroid/content/pm/ResolveInfo;

    .line 291
    iget-object v3, v3, Landroid/content/pm/ResolveInfo;->activityInfo:Landroid/content/pm/ActivityInfo;

    iget-object v3, v3, Landroid/content/pm/ActivityInfo;->packageName:Ljava/lang/String;

    .line 292
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v4

    invoke-virtual {v4, v3, v0, v2}, Landroid/content/Context;->grantUriPermission(Ljava/lang/String;Landroid/net/Uri;I)V

    goto :goto_0

    .line 294
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->getContext()Landroid/content/Context;

    move-result-object v1

    sget v3, Lcz/acrobits/gui/softphone/R$string;->share_via:I

    invoke-virtual {v1, v3}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-static {p1, v1}, Landroid/content/Intent;->createChooser(Landroid/content/Intent;Ljava/lang/CharSequence;)Landroid/content/Intent;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    goto :goto_1

    .line 296
    :cond_2
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result p1

    sget v0, Lcz/acrobits/gui/softphone/R$id;->protect_recording:I

    if-ne p1, v0, :cond_3

    .line 298
    iget-object p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mOnMenuListener:Lcz/acrobits/softphone/widget/PlaybackControlsView$OnMenuListener;

    invoke-interface {p1}, Lcz/acrobits/softphone/widget/PlaybackControlsView$OnMenuListener;->onProtectionChange()V

    :cond_3
    :goto_1
    return v2
.end method

.method public onStop(Z)V
    .locals 0

    .line 368
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->onStopPlayer(Z)V

    return-void
.end method

.method public onStopPlayer(Z)V
    .locals 4

    .line 328
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayerRunnable:Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 329
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayButton:Landroid/widget/ImageView;

    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->ic_play_circle_fill_48px:I

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setImageResource(I)V

    const/4 v0, 0x0

    .line 330
    iput-boolean v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mStartPlaying:Z

    if-nez p1, :cond_0

    .line 334
    sget-object p1, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mMap:Ljava/util/Map;

    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecording:Ljava/io/File;

    invoke-interface {p1, v1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 335
    iput v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mCurrentProgress:I

    .line 336
    iget-object p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayerSeekBar:Landroid/widget/SeekBar;

    invoke-virtual {p1, v0}, Landroid/widget/SeekBar;->setProgress(I)V

    .line 337
    iget-object p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayBackTime:Landroid/widget/TextView;

    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mContext:Landroid/content/Context;

    const-wide/16 v2, 0x0

    invoke-static {v1, v2, v3}, Lcz/acrobits/util/DateTimeFormatter;->formatDuration(Landroid/content/Context;J)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 338
    iget-object p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayBackgDuration:Landroid/widget/TextView;

    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mContext:Landroid/content/Context;

    iget v2, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mDuration:I

    div-int/lit16 v2, v2, 0x3e8

    int-to-long v2, v2

    invoke-static {v1, v2, v3}, Lcz/acrobits/util/DateTimeFormatter;->formatDuration(Landroid/content/Context;J)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 341
    :cond_0
    iput v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mDuration:I

    .line 342
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setPlayButtonColor()V

    return-void
.end method

.method public setControlsColor(I)V
    .locals 2

    .line 308
    iput p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mSeekbarColor:I

    .line 309
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mMoreIcon:Landroid/widget/ImageView;

    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->ic_more_black_24dp:I

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setImageResource(I)V

    .line 310
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayButton:Landroid/widget/ImageView;

    invoke-direct {p0}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->isPlaying()Z

    move-result v1

    if-eqz v1, :cond_0

    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->ic_pause_circle_fill_48px:I

    goto :goto_0

    :cond_0
    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->ic_play_circle_fill_48px:I

    :goto_0
    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setImageResource(I)V

    .line 311
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mMoreIcon:Landroid/widget/ImageView;

    invoke-virtual {v0}, Landroid/widget/ImageView;->getDrawable()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-static {v0, p1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    .line 312
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayButton:Landroid/widget/ImageView;

    invoke-virtual {v0}, Landroid/widget/ImageView;->getDrawable()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-static {v0, p1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    .line 313
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayerSeekBar:Landroid/widget/SeekBar;

    invoke-virtual {v0}, Landroid/widget/SeekBar;->getProgressDrawable()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-static {v0, p1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    .line 314
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayerSeekBar:Landroid/widget/SeekBar;

    invoke-virtual {v0}, Landroid/widget/SeekBar;->getThumb()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-static {v0, p1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    return-void
.end method

.method public setEnabled(Z)V
    .locals 2

    .line 204
    invoke-super {p0, p1}, Landroid/widget/RelativeLayout;->setEnabled(Z)V

    if-nez p1, :cond_0

    .line 206
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->isPlaying()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 207
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecordingPlayer:Lcz/acrobits/softphone/util/RecordingPlayer;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/util/RecordingPlayer;->stop(Z)V

    .line 209
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->enableControls(Z)V

    return-void
.end method

.method public setOnMenuListener(Lcz/acrobits/softphone/widget/PlaybackControlsView$OnMenuListener;)V
    .locals 0

    .line 375
    iput-object p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mOnMenuListener:Lcz/acrobits/softphone/widget/PlaybackControlsView$OnMenuListener;

    return-void
.end method

.method public setPlayerProgress()V
    .locals 4

    .line 234
    sget-object v0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mMap:Ljava/util/Map;

    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecording:Ljava/io/File;

    invoke-interface {v0, v1}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecording:Ljava/io/File;

    invoke-interface {v0, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    iput v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mCurrentProgress:I

    .line 235
    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayerSeekBar:Landroid/widget/SeekBar;

    invoke-virtual {v1, v0}, Landroid/widget/SeekBar;->setProgress(I)V

    .line 236
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayBackTime:Landroid/widget/TextView;

    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mContext:Landroid/content/Context;

    iget v2, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mCurrentProgress:I

    div-int/lit16 v2, v2, 0x3e8

    int-to-long v2, v2

    invoke-static {v1, v2, v3}, Lcz/acrobits/util/DateTimeFormatter;->formatDuration(Landroid/content/Context;J)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public setRecording(Ljava/io/File;)V
    .locals 1

    const/4 v0, 0x1

    .line 391
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setRecording(Ljava/io/File;Z)V

    return-void
.end method

.method public setRecording(Ljava/io/File;Z)V
    .locals 2

    .line 398
    iput-object p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecording:Ljava/io/File;

    .line 399
    iput-boolean p2, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mDownloaded:Z

    .line 400
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->getRecordingDuration(Ljava/io/File;Z)I

    .line 401
    invoke-static {}, Lcz/acrobits/softphone/util/MediaUtils;->deleteTempFiles()V

    .line 402
    iget-object p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayerSeekBar:Landroid/widget/SeekBar;

    iget p2, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mDuration:I

    invoke-virtual {p1, p2}, Landroid/widget/SeekBar;->setMax(I)V

    const/4 p1, 0x0

    .line 403
    iput p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mCurrentProgress:I

    .line 404
    iget-object p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayBackgDuration:Landroid/widget/TextView;

    iget-object p2, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mContext:Landroid/content/Context;

    iget v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mDuration:I

    div-int/lit16 v0, v0, 0x3e8

    int-to-long v0, v0

    invoke-static {p2, v0, v1}, Lcz/acrobits/util/DateTimeFormatter;->formatDuration(Landroid/content/Context;J)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 405
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->removeOrphanRecordings()V

    return-void
.end method

.method public setTextColor(I)V
    .locals 1

    .line 422
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayBackTime:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setTextColor(I)V

    .line 423
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayBackgDuration:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setTextColor(I)V

    return-void
.end method

.method public setViewColor(I)V
    .locals 0

    .line 430
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setTextColor(I)V

    .line 431
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setControlsColor(I)V

    return-void
.end method

.method public updatePlayerSlider()V
    .locals 4

    .line 349
    iget v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mCurrentProgress:I

    add-int/lit16 v0, v0, 0xc8

    iput v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mCurrentProgress:I

    .line 350
    sget-object v1, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mMap:Ljava/util/Map;

    iget-object v2, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecording:Ljava/io/File;

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    invoke-interface {v1, v2, v0}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 351
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayerSeekBar:Landroid/widget/SeekBar;

    iget v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mCurrentProgress:I

    invoke-virtual {v0, v1}, Landroid/widget/SeekBar;->setProgress(I)V

    .line 352
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayBackTime:Landroid/widget/TextView;

    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mContext:Landroid/content/Context;

    iget v2, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mCurrentProgress:I

    div-int/lit16 v2, v2, 0x3e8

    int-to-long v2, v2

    invoke-static {v1, v2, v3}, Lcz/acrobits/util/DateTimeFormatter;->formatDuration(Landroid/content/Context;J)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 353
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayBackgDuration:Landroid/widget/TextView;

    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mContext:Landroid/content/Context;

    iget v2, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mDuration:I

    iget v3, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mCurrentProgress:I

    sub-int/2addr v2, v3

    div-int/lit16 v2, v2, 0x3e8

    int-to-long v2, v2

    invoke-static {v1, v2, v3}, Lcz/acrobits/util/DateTimeFormatter;->formatDuration(Landroid/content/Context;J)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 354
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecordingPlayer:Lcz/acrobits/softphone/util/RecordingPlayer;

    invoke-virtual {v0}, Lcz/acrobits/softphone/util/RecordingPlayer;->isPlaying()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 355
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mPlayerRunnable:Ljava/lang/Runnable;

    const-wide/16 v2, 0xc8

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    .line 357
    :cond_0
    iget v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mCurrentProgress:I

    iget v1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mDuration:I

    if-lt v0, v1, :cond_1

    .line 358
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView;->mRecordingPlayer:Lcz/acrobits/softphone/util/RecordingPlayer;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/util/RecordingPlayer;->stop(Z)V

    :cond_1
    return-void
.end method
