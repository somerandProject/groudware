.class public Lcz/acrobits/libsoftphone/data/DialAction;
.super Ljava/lang/Object;
.source "DialAction.java"

# interfaces
.implements Landroid/os/Parcelable;


# static fields
.field public static final AUTO_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

.field public static final AUTO_MEDIA_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

.field public static final CALL_THROUGH:Lcz/acrobits/libsoftphone/data/DialAction;

.field public static final COPY_NUMBER:Lcz/acrobits/libsoftphone/data/DialAction;

.field public static final CREATOR:Landroid/os/Parcelable$Creator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/os/Parcelable$Creator<",
            "Lcz/acrobits/libsoftphone/data/DialAction;",
            ">;"
        }
    .end annotation
.end field

.field public static final FORCE_OFFNET_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

.field public static final FORCE_OFFNET_TEXT:Lcz/acrobits/libsoftphone/data/DialAction;

.field public static final GSM_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

.field public static final OFF:Lcz/acrobits/libsoftphone/data/DialAction;

.field public static final OPEN_URL:Lcz/acrobits/libsoftphone/data/DialAction;

.field public static final SHARE_AUDIO:Lcz/acrobits/libsoftphone/data/DialAction;

.field public static final SHARE_IMAGE:Lcz/acrobits/libsoftphone/data/DialAction;

.field public static final SHARE_LOCATION:Lcz/acrobits/libsoftphone/data/DialAction;

.field public static final SHARE_VIDEO:Lcz/acrobits/libsoftphone/data/DialAction;

.field public static final SHOW_CUSTOM_OPTIONS:Lcz/acrobits/libsoftphone/data/DialAction;

.field public static final SHOW_GSM_OPTIONS:Lcz/acrobits/libsoftphone/data/DialAction;

.field public static final SHOW_OPTIONS:Lcz/acrobits/libsoftphone/data/DialAction;

.field public static final TEXT:Lcz/acrobits/libsoftphone/data/DialAction;

.field public static final VIDEO_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

.field public static final VOICE_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

.field public static final WEB_CALLBACK:Lcz/acrobits/libsoftphone/data/DialAction;


# instance fields
.field public final id:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 19
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    const-string v1, "autoCall"

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->AUTO_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 20
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    const-string v1, "autoMediaCall"

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->AUTO_MEDIA_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 21
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    const-string v1, "voiceCall"

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->VOICE_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 22
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    const-string v1, "videoCall"

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->VIDEO_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 23
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    const-string v1, "gsmCall"

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->GSM_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 24
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    const-string v1, "forceOffnet"

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->FORCE_OFFNET_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 26
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    const-string v1, "webCallback"

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->WEB_CALLBACK:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 27
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    const-string v1, "callThrough"

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->CALL_THROUGH:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 29
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    const-string v1, "text"

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->TEXT:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 30
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    const-string v1, "forceOffnetText"

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->FORCE_OFFNET_TEXT:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 32
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    const-string v1, "options"

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->SHOW_OPTIONS:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 33
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    const-string v1, "gsmOptions"

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->SHOW_GSM_OPTIONS:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 34
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    const-string v1, "customOptions"

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->SHOW_CUSTOM_OPTIONS:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 36
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    const-string v1, "shareImage"

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->SHARE_IMAGE:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 37
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    const-string v1, "shareAudio"

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->SHARE_AUDIO:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 38
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    const-string v1, "shareVideo"

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->SHARE_VIDEO:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 39
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    const-string v1, "shareLocation"

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->SHARE_LOCATION:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 41
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    const-string v1, "copyNumber"

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->COPY_NUMBER:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 42
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    const-string v1, "openUrl"

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->OPEN_URL:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 43
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    const-string v1, "off"

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->OFF:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 174
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction$1;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/data/DialAction$1;-><init>()V

    sput-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method public constructor <init>(Landroid/os/Parcel;)V
    .locals 0

    .line 194
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 195
    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 60
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 61
    iput-object p1, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    return-void
.end method

.method public static from(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/DialAction;
    .locals 1

    if-nez p0, :cond_0

    const/4 p0, 0x0

    goto :goto_0

    .line 53
    :cond_0
    new-instance v0, Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/data/DialAction;-><init>(Ljava/lang/String;)V

    move-object p0, v0

    :goto_0
    return-object p0
.end method

.method public static isEmpty(Lcz/acrobits/libsoftphone/data/DialAction;)Z
    .locals 0

    if-eqz p0, :cond_1

    .line 156
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/DialAction;->isEmpty()Z

    move-result p0

    if-eqz p0, :cond_0

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 p0, 0x1

    :goto_1
    return p0
.end method


# virtual methods
.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public equals(Lcz/acrobits/libsoftphone/data/DialAction;)Z
    .locals 0

    if-eqz p1, :cond_0

    .line 77
    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/data/DialAction;->is(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 70
    instance-of v0, p1, Lcz/acrobits/libsoftphone/data/DialAction;

    if-eqz v0, :cond_0

    check-cast p1, Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/data/DialAction;->equals(Lcz/acrobits/libsoftphone/data/DialAction;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public getLabel()Ljava/lang/String;
    .locals 2

    .line 105
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->AUTO_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    const-string v0, "acrobits_dial_action_auto_call"

    .line 106
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 107
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->AUTO_MEDIA_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    const-string v0, "acrobits_dial_action_auto_media_call"

    .line 108
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 109
    :cond_1
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->VOICE_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_2

    const-string v0, "acrobits_dial_action_voice_call"

    .line 110
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 111
    :cond_2
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->VIDEO_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_3

    const-string v0, "acrobits_dial_action_video_call"

    .line 112
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 113
    :cond_3
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->GSM_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_4

    const-string v0, "acrobits_dial_action_gsm_call"

    .line 114
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 115
    :cond_4
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->WEB_CALLBACK:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_5

    const-string v0, "acrobits_dial_action_web_callback"

    .line 116
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 117
    :cond_5
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->CALL_THROUGH:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_6

    const-string v0, "acrobits_dial_action_call_through"

    .line 118
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 119
    :cond_6
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->TEXT:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_7

    const-string v0, "acrobits_dial_action_text"

    .line 120
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 121
    :cond_7
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->SHOW_OPTIONS:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_8

    const-string v0, "acrobits_dial_action_options"

    .line 122
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 123
    :cond_8
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->SHOW_GSM_OPTIONS:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_9

    const-string v0, "acrobits_dial_action_gsm_options"

    .line 124
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 125
    :cond_9
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->OFF:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_a

    const-string v0, "acrobits_dial_action_off"

    .line 126
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 127
    :cond_a
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->SHARE_IMAGE:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_b

    const-string v0, "acrobits_dial_action_share_image"

    .line 128
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 129
    :cond_b
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->SHARE_AUDIO:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_c

    const-string v0, "acrobits_dial_action_share_audio"

    .line 130
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 131
    :cond_c
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->SHARE_VIDEO:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_d

    const-string v0, "acrobits_dial_action_share_video"

    .line 132
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 133
    :cond_d
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->SHARE_LOCATION:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_e

    const-string v0, "acrobits_dial_action_share_location"

    .line 134
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 135
    :cond_e
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->COPY_NUMBER:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_f

    const-string v0, "acrobits_dial_action_copy_number"

    .line 136
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 137
    :cond_f
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->FORCE_OFFNET_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_10

    const-string v0, "acrobits_dial_action_force_offnet_call"

    .line 138
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 139
    :cond_10
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->FORCE_OFFNET_TEXT:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_11

    const-string v0, "acrobits_dial_action_force_offnet_text"

    .line 140
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    :cond_11
    const-string v0, ""

    return-object v0
.end method

.method public is(Ljava/lang/String;)Z
    .locals 1

    .line 84
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    return p1
.end method

.method public isEmpty()Z
    .locals 1

    .line 149
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 93
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    return-object v0
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 0

    .line 171
    iget-object p2, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    return-void
.end method
