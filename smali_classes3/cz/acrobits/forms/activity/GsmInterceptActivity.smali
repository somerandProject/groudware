.class public Lcz/acrobits/forms/activity/GsmInterceptActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "GsmInterceptActivity.java"


# instance fields
.field private mDefaultMessageView:Lcz/acrobits/widget/SettingsItem;

.field private mDuration:I

.field private mPlayMessageView:Lcz/acrobits/widget/SettingsItem;

.field mPlayerRunnable:Ljava/lang/Runnable;

.field private mRecordMessageView:Lcz/acrobits/widget/SettingsItem;

.field mRecorderRunnable:Ljava/lang/Runnable;


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 22
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    .line 113
    new-instance v0, Lcz/acrobits/forms/activity/GsmInterceptActivity$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/GsmInterceptActivity$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/forms/activity/GsmInterceptActivity;)V

    iput-object v0, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mPlayerRunnable:Ljava/lang/Runnable;

    .line 114
    new-instance v0, Lcz/acrobits/forms/activity/GsmInterceptActivity$$ExternalSyntheticLambda4;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/GsmInterceptActivity$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/forms/activity/GsmInterceptActivity;)V

    iput-object v0, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mRecorderRunnable:Ljava/lang/Runnable;

    return-void
.end method

.method private getPlaybackStream()Ljava/io/InputStream;
    .locals 2

    .line 197
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->gsmInterruptionMessage:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/io/File;

    if-eqz v0, :cond_0

    .line 201
    :try_start_0
    new-instance v1, Ljava/io/FileInputStream;

    invoke-direct {v1, v0}, Ljava/io/FileInputStream;-><init>(Ljava/io/File;)V
    :try_end_0
    .catch Ljava/io/FileNotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    return-object v1

    :catch_0
    move-exception v0

    .line 205
    invoke-virtual {v0}, Ljava/io/FileNotFoundException;->printStackTrace()V

    .line 207
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$raw;->gsminterruption:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->openRawResource(I)Ljava/io/InputStream;

    move-result-object v0

    return-object v0
.end method

.method private handlePlayback()V
    .locals 3

    .line 120
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Playback;->isPlaying()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 122
    invoke-direct {p0}, Lcz/acrobits/forms/activity/GsmInterceptActivity;->stopPlayback()V

    goto :goto_0

    .line 126
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Recording;->isRecording()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 128
    invoke-direct {p0}, Lcz/acrobits/forms/activity/GsmInterceptActivity;->stopRecording()V

    .line 131
    :cond_1
    iget-object v0, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mPlayMessageView:Lcz/acrobits/widget/SettingsItem;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->stop_playback:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/widget/SettingsItem;->setTitle(Ljava/lang/CharSequence;)V

    .line 133
    invoke-direct {p0}, Lcz/acrobits/forms/activity/GsmInterceptActivity;->getPlaybackStream()Ljava/io/InputStream;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Playback;->start(Ljava/io/InputStream;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 135
    invoke-direct {p0}, Lcz/acrobits/forms/activity/GsmInterceptActivity;->getPlaybackStream()Ljava/io/InputStream;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Playback;->getDuration(Ljava/io/InputStream;)Ljava/lang/Integer;

    move-result-object v0

    if-nez v0, :cond_2

    .line 138
    invoke-direct {p0}, Lcz/acrobits/forms/activity/GsmInterceptActivity;->stopPlayback()V

    .line 139
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/GsmInterceptActivity;->updatePlaybackTimer()V

    return-void

    .line 143
    :cond_2
    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    iput v0, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mDuration:I

    .line 144
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/GsmInterceptActivity;->updatePlaybackTimer()V

    :cond_3
    :goto_0
    return-void
.end method

.method private handleRecording()V
    .locals 4

    .line 153
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Recording;->isRecording()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 154
    invoke-direct {p0}, Lcz/acrobits/forms/activity/GsmInterceptActivity;->stopRecording()V

    goto :goto_0

    .line 157
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/forms/activity/GsmInterceptActivity;->stopPlayback()V

    .line 158
    new-instance v0, Ljava/io/File;

    const/4 v1, 0x0

    const-string v2, "message"

    invoke-virtual {p0, v2, v1}, Lcz/acrobits/forms/activity/GsmInterceptActivity;->getDir(Ljava/lang/String;I)Ljava/io/File;

    move-result-object v1

    const-string v2, "GSMMessage.wav"

    invoke-direct {v0, v1, v2}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    .line 159
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Recording;->start(Ljava/io/File;)Z

    move-result v1

    if-eqz v1, :cond_1

    .line 161
    iget-object v1, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mRecordMessageView:Lcz/acrobits/widget/SettingsItem;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/R$string;->stop_recording:I

    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/widget/SettingsItem;->setTitle(Ljava/lang/CharSequence;)V

    .line 162
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/content/GuiContext;->gsmInterruptionMessage:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1, v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    .line 163
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/GsmInterceptActivity;->updateRecordingTimer()V

    :cond_1
    :goto_0
    return-void
.end method

.method private setDefaultPlaybackMessage()V
    .locals 2

    .line 190
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->gsmInterruptionMessage:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    return-void
.end method

.method private stopPlayback()V
    .locals 3

    .line 172
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Playback;->stop()V

    .line 173
    iget-object v0, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mPlayMessageView:Lcz/acrobits/widget/SettingsItem;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->play_current_message:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/widget/SettingsItem;->setTitle(Ljava/lang/CharSequence;)V

    .line 174
    iget-object v0, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mPlayMessageView:Lcz/acrobits/widget/SettingsItem;

    const-string v1, ""

    invoke-virtual {v0, v1}, Lcz/acrobits/widget/SettingsItem;->setValue(Ljava/lang/CharSequence;)V

    return-void
.end method

.method private stopRecording()V
    .locals 3

    .line 181
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Recording;->stop()V

    .line 182
    iget-object v0, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mRecordMessageView:Lcz/acrobits/widget/SettingsItem;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->record_new:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/widget/SettingsItem;->setTitle(Ljava/lang/CharSequence;)V

    .line 183
    iget-object v0, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mRecordMessageView:Lcz/acrobits/widget/SettingsItem;

    const-string v1, ""

    invoke-virtual {v0, v1}, Lcz/acrobits/widget/SettingsItem;->setValue(Ljava/lang/CharSequence;)V

    return-void
.end method


# virtual methods
.method public synthetic lambda$onCreate$0$cz-acrobits-forms-activity-GsmInterceptActivity(Landroid/view/View;)V
    .locals 0

    .line 50
    invoke-direct {p0}, Lcz/acrobits/forms/activity/GsmInterceptActivity;->handlePlayback()V

    return-void
.end method

.method public synthetic lambda$onCreate$1$cz-acrobits-forms-activity-GsmInterceptActivity(Landroid/view/View;)V
    .locals 0

    .line 51
    invoke-direct {p0}, Lcz/acrobits/forms/activity/GsmInterceptActivity;->handleRecording()V

    return-void
.end method

.method public synthetic lambda$onCreate$2$cz-acrobits-forms-activity-GsmInterceptActivity(Landroid/view/View;)V
    .locals 0

    .line 53
    invoke-direct {p0}, Lcz/acrobits/forms/activity/GsmInterceptActivity;->setDefaultPlaybackMessage()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 37
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 38
    sget p1, Lcz/acrobits/gui/R$layout;->gsm_intercept:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/GsmInterceptActivity;->setContentView(I)V

    .line 40
    sget p1, Lcz/acrobits/gui/R$id;->play_message:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/GsmInterceptActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/widget/SettingsItem;

    iput-object p1, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mPlayMessageView:Lcz/acrobits/widget/SettingsItem;

    .line 41
    sget p1, Lcz/acrobits/gui/R$id;->record_message:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/GsmInterceptActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/widget/SettingsItem;

    iput-object p1, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mRecordMessageView:Lcz/acrobits/widget/SettingsItem;

    .line 42
    sget p1, Lcz/acrobits/gui/R$id;->default_message:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/GsmInterceptActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/widget/SettingsItem;

    iput-object p1, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mDefaultMessageView:Lcz/acrobits/widget/SettingsItem;

    .line 44
    iget-object p1, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mPlayMessageView:Lcz/acrobits/widget/SettingsItem;

    const-string v0, ""

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/SettingsItem;->setValue(Ljava/lang/CharSequence;)V

    .line 45
    iget-object p1, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mRecordMessageView:Lcz/acrobits/widget/SettingsItem;

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/SettingsItem;->setValue(Ljava/lang/CharSequence;)V

    .line 46
    iget-object p1, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mDefaultMessageView:Lcz/acrobits/widget/SettingsItem;

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/SettingsItem;->setValue(Ljava/lang/CharSequence;)V

    .line 48
    iget-object p1, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mRecordMessageView:Lcz/acrobits/widget/SettingsItem;

    const/high16 v0, -0x10000

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/SettingsItem;->setValueViewTextColor(I)V

    .line 50
    iget-object p1, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mPlayMessageView:Lcz/acrobits/widget/SettingsItem;

    new-instance v0, Lcz/acrobits/forms/activity/GsmInterceptActivity$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/GsmInterceptActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/GsmInterceptActivity;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/SettingsItem;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 51
    iget-object p1, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mRecordMessageView:Lcz/acrobits/widget/SettingsItem;

    new-instance v0, Lcz/acrobits/forms/activity/GsmInterceptActivity$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/GsmInterceptActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/activity/GsmInterceptActivity;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/SettingsItem;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 53
    iget-object p1, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mDefaultMessageView:Lcz/acrobits/widget/SettingsItem;

    new-instance v0, Lcz/acrobits/forms/activity/GsmInterceptActivity$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/GsmInterceptActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/activity/GsmInterceptActivity;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/SettingsItem;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 73
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-eq v0, v1, :cond_0

    .line 79
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1

    .line 76
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/GsmInterceptActivity;->finish()V

    const/4 p1, 0x1

    return p1
.end method

.method protected onStop()V
    .locals 1

    .line 61
    invoke-super {p0}, Lcz/acrobits/forms/activity/Activity;->onStop()V

    .line 62
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Playback;->isPlaying()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 63
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Playback;->stop()V

    .line 64
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Recording;->isRecording()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 65
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Recording;->stop()V

    :cond_1
    return-void
.end method

.method public updatePlaybackTimer()V
    .locals 4

    .line 86
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Playback;->isPlaying()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 88
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Playback;->getPosition()I

    move-result v0

    .line 89
    iget-object v1, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mPlayMessageView:Lcz/acrobits/widget/SettingsItem;

    div-int/lit16 v2, v0, 0x3e8

    int-to-long v2, v2

    invoke-static {p0, v2, v3}, Lcz/acrobits/util/DateTimeFormatter;->formatDuration(Landroid/content/Context;J)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/widget/SettingsItem;->setValue(Ljava/lang/CharSequence;)V

    .line 91
    iget v1, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mDuration:I

    if-lt v0, v1, :cond_1

    .line 92
    invoke-direct {p0}, Lcz/acrobits/forms/activity/GsmInterceptActivity;->stopPlayback()V

    .line 94
    :cond_1
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mPlayerRunnable:Ljava/lang/Runnable;

    const-wide/16 v2, 0xc8

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method public updateRecordingTimer()V
    .locals 4

    .line 101
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Recording;->isRecording()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 104
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Recording;->getDuration()I

    move-result v0

    .line 105
    iget-object v1, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mRecordMessageView:Lcz/acrobits/widget/SettingsItem;

    div-int/lit16 v0, v0, 0x3e8

    int-to-long v2, v0

    invoke-static {p0, v2, v3}, Lcz/acrobits/util/DateTimeFormatter;->formatDuration(Landroid/content/Context;J)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/widget/SettingsItem;->setValue(Ljava/lang/CharSequence;)V

    const/16 v1, 0x3c

    if-lt v0, v1, :cond_1

    .line 108
    invoke-direct {p0}, Lcz/acrobits/forms/activity/GsmInterceptActivity;->stopRecording()V

    .line 110
    :cond_1
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/forms/activity/GsmInterceptActivity;->mRecorderRunnable:Ljava/lang/Runnable;

    const-wide/16 v2, 0xc8

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method
