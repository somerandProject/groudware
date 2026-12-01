.class public Lcz/acrobits/forms/activity/MusicOnHoldActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "MusicOnHoldActivity.java"


# static fields
.field private static final KEY_ENABLED:Ljava/lang/String;

.field private static final KEY_FILE:Ljava/lang/String;


# instance fields
.field private mFilePicker:Lcz/acrobits/forms/widget/FilePickerWidget;

.field private mFilePickerView:Landroid/view/View;

.field private final mStorage:Lcz/acrobits/forms/storage/PreferencesStorage;

.field private mSwitch:Lcz/acrobits/widget/SwitchBar;


# direct methods
.method static bridge synthetic -$$Nest$mupdatePicker(Lcz/acrobits/forms/activity/MusicOnHoldActivity;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->updatePicker()V

    return-void
.end method

.method static bridge synthetic -$$Nest$mvalidateFile(Lcz/acrobits/forms/activity/MusicOnHoldActivity;Landroid/net/Uri;)Z
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->validateFile(Landroid/net/Uri;)Z

    move-result p0

    return p0
.end method

.method static constructor <clinit>()V
    .locals 1

    .line 37
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->musicOnHold:Lcz/acrobits/libsoftphone/Preferences$Key;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences$Key;->name:Ljava/lang/String;

    sput-object v0, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->KEY_FILE:Ljava/lang/String;

    .line 38
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->musicOnHoldEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences$Key;->name:Ljava/lang/String;

    sput-object v0, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->KEY_ENABLED:Ljava/lang/String;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 33
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    .line 39
    new-instance v0, Lcz/acrobits/forms/storage/PreferencesStorage;

    invoke-direct {v0}, Lcz/acrobits/forms/storage/PreferencesStorage;-><init>()V

    iput-object v0, p0, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->mStorage:Lcz/acrobits/forms/storage/PreferencesStorage;

    return-void
.end method

.method private clearFile()V
    .locals 3

    .line 216
    invoke-direct {p0}, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->loadFile()Ljava/io/File;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 218
    invoke-virtual {v0}, Ljava/io/File;->exists()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 219
    invoke-virtual {v0}, Ljava/io/File;->delete()Z

    .line 221
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->mStorage:Lcz/acrobits/forms/storage/PreferencesStorage;

    sget-object v1, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->KEY_FILE:Ljava/lang/String;

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2, v2}, Lcz/acrobits/forms/storage/PreferencesStorage;->save(Ljava/lang/String;Ljava/lang/Object;Ljava/lang/Integer;)V

    return-void
.end method

.method static synthetic lambda$validateFile$1(Ljava/lang/String;Ljava/lang/String;)Z
    .locals 1

    .line 173
    invoke-static {p0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v0, p0

    check-cast v0, Ljava/lang/String;

    invoke-virtual {p0, p1}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method private loadEnabled()Z
    .locals 2

    .line 142
    iget-object v0, p0, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->mStorage:Lcz/acrobits/forms/storage/PreferencesStorage;

    sget-object v1, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->KEY_ENABLED:Ljava/lang/String;

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/storage/PreferencesStorage;->load(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->toBool(Ljava/lang/Object;)Ljava/lang/Boolean;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 143
    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private loadFile()Ljava/io/File;
    .locals 3

    .line 157
    iget-object v0, p0, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->mStorage:Lcz/acrobits/forms/storage/PreferencesStorage;

    sget-object v1, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->KEY_FILE:Ljava/lang/String;

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/storage/PreferencesStorage;->load(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    .line 158
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_0

    new-instance v1, Ljava/io/File;

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v2, v0

    check-cast v2, Ljava/lang/String;

    invoke-direct {v1, v0}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    return-object v1
.end method

.method private saveEnabled(Z)V
    .locals 3

    .line 150
    iget-object v0, p0, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->mStorage:Lcz/acrobits/forms/storage/PreferencesStorage;

    sget-object v1, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->KEY_ENABLED:Ljava/lang/String;

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    const/4 v2, 0x0

    invoke-virtual {v0, v1, p1, v2}, Lcz/acrobits/forms/storage/PreferencesStorage;->save(Ljava/lang/String;Ljava/lang/Object;Ljava/lang/Integer;)V

    return-void
.end method

.method private updatePicker()V
    .locals 3

    .line 128
    invoke-direct {p0}, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->loadEnabled()Z

    move-result v0

    if-nez v0, :cond_0

    .line 131
    invoke-direct {p0}, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->clearFile()V

    .line 133
    :cond_0
    iget-object v1, p0, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->mFilePicker:Lcz/acrobits/forms/widget/FilePickerWidget;

    invoke-direct {p0}, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->loadFile()Ljava/io/File;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/forms/widget/FilePickerWidget;->showFileName(Ljava/io/File;)V

    .line 134
    iget-object v1, p0, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->mFilePickerView:Landroid/view/View;

    if-eqz v0, :cond_1

    const/high16 v2, 0x3f800000    # 1.0f

    goto :goto_0

    :cond_1
    const/high16 v2, 0x3f000000    # 0.5f

    :goto_0
    invoke-virtual {v1, v2}, Landroid/view/View;->setAlpha(F)V

    .line 135
    iget-object v1, p0, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->mFilePickerView:Landroid/view/View;

    invoke-virtual {v1, v0}, Landroid/view/View;->setClickable(Z)V

    return-void
.end method

.method private validateFile(Landroid/net/Uri;)Z
    .locals 4

    .line 165
    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getFileNameFromUri(Landroid/content/Context;Landroid/net/Uri;)Ljava/lang/String;

    move-result-object p1

    .line 166
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 168
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/R$string;->cant_use_file:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    const/4 p1, 0x0

    return p1

    :cond_0
    const-string v0, "wav"

    const-string v1, "opus"

    const-string v2, "mp3"

    const-string v3, "ogg"

    .line 172
    filled-new-array {v0, v1, v2, v3}, [Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lj$/util/stream/Stream$-CC;->of([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/activity/MusicOnHoldActivity$$ExternalSyntheticLambda1;

    invoke-direct {v1, p1}, Lcz/acrobits/forms/activity/MusicOnHoldActivity$$ExternalSyntheticLambda1;-><init>(Ljava/lang/String;)V

    .line 173
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result p1

    if-nez p1, :cond_1

    .line 176
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->ftype_not_supported:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    :cond_1
    return p1
.end method


# virtual methods
.method public synthetic lambda$onCreate$0$cz-acrobits-forms-activity-MusicOnHoldActivity(Z)V
    .locals 0

    .line 58
    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->saveEnabled(Z)V

    .line 59
    invoke-direct {p0}, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->updatePicker()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 2

    .line 49
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 51
    sget p1, Lcz/acrobits/gui/R$layout;->music_on_hold:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->setContentView(I)V

    .line 52
    sget p1, Lcz/acrobits/gui/R$id;->toolbar:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    const/high16 v0, 0x40000000    # 2.0f

    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    int-to-float v0, v0

    invoke-static {p1, v0}, Landroidx/core/view/ViewCompat;->setElevation(Landroid/view/View;F)V

    .line 54
    sget p1, Lcz/acrobits/gui/R$id;->switch_bar:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/widget/SwitchBar;

    iput-object p1, p0, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->mSwitch:Lcz/acrobits/widget/SwitchBar;

    .line 56
    new-instance v0, Lcz/acrobits/forms/activity/MusicOnHoldActivity$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/MusicOnHoldActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/MusicOnHoldActivity;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/SwitchBar;->setOnCheckedChangedListener(Lcz/acrobits/widget/SwitchBar$OnCheckedChangedListener;)V

    .line 62
    new-instance p1, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {p1}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    .line 63
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->select_moh_file:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    const-string v1, "title"

    invoke-virtual {p1, v1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 64
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->music_on_hold_file_desc:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    const-string v1, "description"

    invoke-virtual {p1, v1, v0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    const-string v0, "type"

    const-string v1, "audio/*"

    .line 65
    invoke-virtual {p1, v0, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 67
    new-instance v0, Lcz/acrobits/forms/widget/FilePickerWidget;

    invoke-direct {v0, p1}, Lcz/acrobits/forms/widget/FilePickerWidget;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    iput-object v0, p0, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->mFilePicker:Lcz/acrobits/forms/widget/FilePickerWidget;

    .line 68
    invoke-virtual {v0, p0}, Lcz/acrobits/forms/widget/FilePickerWidget;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->mFilePickerView:Landroid/view/View;

    .line 70
    sget p1, Lcz/acrobits/gui/R$id;->content:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/LinearLayout;

    .line 71
    iget-object v0, p0, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->mFilePickerView:Landroid/view/View;

    invoke-virtual {p1, v0}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 73
    iget-object p1, p0, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->mSwitch:Lcz/acrobits/widget/SwitchBar;

    invoke-direct {p0}, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->loadEnabled()Z

    move-result v0

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/SwitchBar;->setChecked(Z)V

    .line 74
    iget-object p1, p0, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->mFilePicker:Lcz/acrobits/forms/widget/FilePickerWidget;

    new-instance v0, Lcz/acrobits/forms/activity/MusicOnHoldActivity$1;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/MusicOnHoldActivity$1;-><init>(Lcz/acrobits/forms/activity/MusicOnHoldActivity;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/forms/widget/FilePickerWidget;->bindListener(Lcz/acrobits/forms/Item$Listener;)V

    .line 97
    invoke-direct {p0}, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->updatePicker()V

    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 106
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-eq v0, v1, :cond_0

    .line 112
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1

    .line 109
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->finish()V

    const/4 p1, 0x1

    return p1
.end method

.method protected onPause()V
    .locals 0

    .line 120
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Playback;->stop()V

    .line 121
    invoke-super {p0}, Lcz/acrobits/forms/activity/Activity;->onPause()V

    return-void
.end method

.method saveFile(Landroid/net/Uri;)Z
    .locals 4

    .line 185
    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getFileNameFromUri(Landroid/content/Context;Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v0

    .line 186
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    const/4 v2, 0x0

    if-eqz v1, :cond_0

    return v2

    .line 189
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    .line 191
    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v3, v0

    check-cast v3, Ljava/lang/String;

    const/4 v3, 0x2

    invoke-interface {v1, p1, v0, v2, v3}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->save(Landroid/net/Uri;Ljava/lang/String;II)Landroid/net/Uri;

    .line 192
    invoke-interface {v1, v0, v2, v3}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getFile(Ljava/lang/String;II)Ljava/io/File;

    move-result-object p1

    if-nez p1, :cond_1

    return v2

    .line 197
    :cond_1
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/content/GuiContext;->isSupportedAudioFile(Ljava/io/File;)Z

    move-result v0

    if-nez v0, :cond_3

    .line 199
    invoke-virtual {p1}, Ljava/io/File;->exists()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 200
    invoke-virtual {p1}, Ljava/io/File;->delete()Z

    :cond_2
    return v2

    .line 205
    :cond_3
    invoke-direct {p0}, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->loadFile()Ljava/io/File;

    move-result-object v0

    invoke-virtual {p1, v0}, Ljava/io/File;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_4

    .line 206
    invoke-direct {p0}, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->clearFile()V

    .line 208
    :cond_4
    iget-object v0, p0, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->mStorage:Lcz/acrobits/forms/storage/PreferencesStorage;

    sget-object v1, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->KEY_FILE:Ljava/lang/String;

    invoke-virtual {p1}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object p1

    const/4 v2, 0x0

    invoke-virtual {v0, v1, p1, v2}, Lcz/acrobits/forms/storage/PreferencesStorage;->save(Ljava/lang/String;Ljava/lang/Object;Ljava/lang/Integer;)V

    const/4 p1, 0x1

    return p1
.end method
