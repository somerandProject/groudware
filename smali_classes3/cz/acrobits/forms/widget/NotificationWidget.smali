.class public Lcz/acrobits/forms/widget/NotificationWidget;
.super Lcz/acrobits/forms/widget/SoundWidget;
.source "NotificationWidget.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mIsTextTonesCopiedOnStorage:Z


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 23
    const-class v0, Lcz/acrobits/forms/widget/NotificationWidget;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Widget;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/widget/NotificationWidget;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    .line 31
    sget-object v0, Lcz/acrobits/forms/widget/NotificationWidget;->LOG:Lcz/acrobits/ali/Log;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/forms/widget/SoundWidget;-><init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V

    .line 33
    invoke-static {}, Lcz/acrobits/ringtone/RingtoneHandler;->getInstance()Lcz/acrobits/ringtone/RingtoneHandler;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/ringtone/RingtoneHandler;->isHandlerCopiedTextTonesOnStorage()Z

    move-result p1

    iput-boolean p1, p0, Lcz/acrobits/forms/widget/NotificationWidget;->mIsTextTonesCopiedOnStorage:Z

    return-void
.end method


# virtual methods
.method protected getAddToneText()I
    .locals 1

    .line 73
    sget v0, Lcz/acrobits/gui/R$string;->noti_tone_add:I

    return v0
.end method

.method protected getDefaultSoundUri()Landroid/net/Uri;
    .locals 1

    .line 49
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/NotificationWidget;->getRingtoneType()I

    move-result v0

    invoke-static {v0}, Lcz/acrobits/ringtone/RingtoneHandler;->getDefaultRingtoneUri(I)Landroid/net/Uri;

    move-result-object v0

    return-object v0
.end method

.method protected getImportToneActivityTitle()Ljava/lang/String;
    .locals 2

    .line 65
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->noti_tone_select:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method protected getRingtoneType()I
    .locals 1

    const/4 v0, 0x2

    return v0
.end method

.method protected getTone()Ljava/lang/String;
    .locals 1

    .line 57
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->notificationTone:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    return-object v0
.end method

.method public synthetic lambda$onPermissionResult$0$cz-acrobits-forms-widget-NotificationWidget(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 0

    .line 89
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/SoundWidget;->onPermissionResult(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    return-void
.end method

.method protected onImportRingtone(Ljava/lang/String;Landroid/net/Uri;)V
    .locals 3

    .line 98
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    const/4 v1, 0x3

    const/4 v2, 0x1

    invoke-interface {v0, p2, p1, v1, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->save(Landroid/net/Uri;Ljava/lang/String;II)Landroid/net/Uri;

    return-void
.end method

.method protected onPermissionResult(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 4

    .line 81
    iget-boolean v0, p0, Lcz/acrobits/forms/widget/NotificationWidget;->mIsTextTonesCopiedOnStorage:Z

    if-eqz v0, :cond_0

    .line 83
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/SoundWidget;->onPermissionResult(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    goto :goto_0

    .line 87
    :cond_0
    invoke-static {}, Lcz/acrobits/ringtone/RingtoneHandler;->getInstance()Lcz/acrobits/ringtone/RingtoneHandler;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/ringtone/RingtoneHandler;->copyApplicationTexttonesOnStorage()V

    .line 89
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/forms/widget/NotificationWidget$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/forms/widget/NotificationWidget$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/widget/NotificationWidget;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    const-wide/16 v2, 0x96

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    :goto_0
    return-void
.end method
