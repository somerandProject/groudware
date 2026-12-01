.class public Lcz/acrobits/forms/widget/RingtoneWidget;
.super Lcz/acrobits/forms/widget/SoundWidget;
.source "RingtoneWidget.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 20
    const-class v0, Lcz/acrobits/forms/widget/RingtoneWidget;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Widget;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/widget/RingtoneWidget;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    .line 31
    sget-object v0, Lcz/acrobits/forms/widget/RingtoneWidget;->LOG:Lcz/acrobits/ali/Log;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/forms/widget/SoundWidget;-><init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method


# virtual methods
.method protected getDefaultSoundUri()Landroid/net/Uri;
    .locals 1

    .line 47
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/RingtoneWidget;->getRingtoneType()I

    move-result v0

    invoke-static {v0}, Lcz/acrobits/ringtone/RingtoneHandler;->getDefaultRingtoneUri(I)Landroid/net/Uri;

    move-result-object v0

    return-object v0
.end method

.method protected getRingtoneType()I
    .locals 1

    const/4 v0, 0x1

    return v0
.end method

.method protected getTone()Ljava/lang/String;
    .locals 1

    .line 55
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->ringTone:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    return-object v0
.end method
